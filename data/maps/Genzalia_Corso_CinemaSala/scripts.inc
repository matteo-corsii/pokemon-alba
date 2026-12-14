Genzalia_Corso_CinemaSala_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Genzalia_Corso_CinemaSala_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Genzalia_Corso_CinemaSala_OnFrame
	.byte 0

Genzalia_Corso_CinemaSala_OnTransition:
	goto_if_unset FLAG_GENZALIA_CINEMA_PROJECTION_AUTHORIZED, Genzalia_Corso_CinemaSala_OnTransition_Reject
	clearflag FLAG_GENZALIA_CINEMA_PROJECTION_AUTHORIZED
	setvar VAR_0x8005, 1
	end

Genzalia_Corso_CinemaSala_OnTransition_Reject:
	setvar VAR_0x8005, 0
	end

Genzalia_Corso_CinemaSala_OnFrame:
	map_script_2 VAR_0x8005, 1, Genzalia_Corso_CinemaSala_EventScript_StartProjection
	map_script_2 VAR_0x8005, 0, Genzalia_Corso_CinemaSala_EventScript_RejectUnscheduledEntry
	.2byte 0

Genzalia_Corso_CinemaSala_EventScript_StartProjection::
	lockall
	setvar VAR_0x8005, 0
	applymovement LOCALID_PLAYER, Genzalia_Corso_CinemaSala_Movement_ToSeat
	waitmovement 0
	delay 30
	setvar VAR_0x8004, 1
	special Script_DoRayquazaScene
	waitstate
	setvar VAR_0x8004, 0
	setvar VAR_0x8005, 0
	msgbox Genzalia_Corso_CinemaSala_Text_Thanks, MSGBOX_DEFAULT
	fadescreen FADE_TO_BLACK
	warp MAP_GENZALIA_CORSO_CINEMA_HALL, 14, 10
	waitstate
	end

Genzalia_Corso_CinemaSala_EventScript_RejectUnscheduledEntry::
	lockall
	setvar VAR_0x8004, 0
	setvar VAR_0x8005, 0
	warp MAP_GENZALIA_CORSO_CINEMA_HALL, 14, 10
	waitstate
	end

Genzalia_Corso_CinemaSala_Movement_ToSeat:
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	face_right
	step_end

Genzalia_Corso_CinemaSala_Text_Thanks:
	.string "Grazie per aver scelto il Cinema\n"
	.string "Genzanium!$"
