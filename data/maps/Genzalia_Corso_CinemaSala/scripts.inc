Genzalia_Corso_CinemaSala_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Genzalia_Corso_CinemaSala_OnFrame
	.2byte 0

Genzalia_Corso_CinemaSala_OnFrame:
	goto_if_eq VAR_0x8005, 0x475A, Genzalia_Corso_CinemaSala_EventScript_StartProjection
	goto Genzalia_Corso_CinemaSala_EventScript_RejectUnscheduledEntry

Genzalia_Corso_CinemaSala_EventScript_StartProjection::
	lockall
	setvar VAR_0x8005, 1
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
	walk_north
	walk_north
	walk_east
	walk_east
	walk_east
	face_east
	step_end

Genzalia_Corso_CinemaSala_Text_Thanks:
	.string "Grazie per aver scelto il Cinema\n"
	.string "Genzanium!$"
