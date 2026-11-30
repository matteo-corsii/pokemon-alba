Genzalia_Corso_CinemaHall_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Genzalia_Corso_CinemaHall_OnTransition
	.byte 0

Genzalia_Corso_CinemaHall_OnTransition:
	setvar VAR_0x8005, 0
	clearflag FLAG_GENZALIA_CINEMA_PROJECTION_AUTHORIZED
	end

Genzalia_Corso_CinemaHall_EventScript_Ernesto::
	msgbox Genzalia_Corso_CinemaHall_Text_Ernesto, MSGBOX_NPC
	end

Genzalia_Corso_CinemaHall_EventScript_Claudia::
	lock
	faceplayer
	msgbox Genzalia_Corso_CinemaHall_Text_Claudia, MSGBOX_YESNO
	switch VAR_RESULT
	case YES, Genzalia_Corso_CinemaHall_EventScript_Claudia_Accept
	case NO, Genzalia_Corso_CinemaHall_EventScript_Claudia_Decline
	case MULTI_B_PRESSED, Genzalia_Corso_CinemaHall_EventScript_Claudia_Decline

Genzalia_Corso_CinemaHall_EventScript_Claudia_Accept::
	msgbox Genzalia_Corso_CinemaHall_Text_Accept, MSGBOX_DEFAULT
	setflag FLAG_GENZALIA_CINEMA_PROJECTION_AUTHORIZED
	fadescreen FADE_TO_BLACK
	warp MAP_GENZALIA_CORSO_CINEMA_SALA, 1, 14
	waitstate
	end

Genzalia_Corso_CinemaHall_EventScript_Claudia_Decline::
	msgbox Genzalia_Corso_CinemaHall_Text_Decline, MSGBOX_DEFAULT
	release
	end

Genzalia_Corso_CinemaHall_EventScript_Signore::
	msgbox Genzalia_Corso_CinemaHall_Text_Signore, MSGBOX_NPC
	end

Genzalia_Corso_CinemaHall_EventScript_Ragazza::
	msgbox Genzalia_Corso_CinemaHall_Text_Ragazza, MSGBOX_NPC
	end

Genzalia_Corso_CinemaHall_EventScript_Ragazzo::
	msgbox Genzalia_Corso_CinemaHall_Text_Ragazzo, MSGBOX_NPC
	end

Genzalia_Corso_CinemaHall_Text_Ernesto:
	.string "Benvenuto al Cinema Genzanium!\p"
	.string "Abbiamo due sale e una bella programmazione\n"
	.string "per tutti i gusti!\p"
	.string "Non c'è niente di meglio che godersi un bel\n"
	.string "film sul grande schermo!$"

Genzalia_Corso_CinemaHall_Text_Claudia:
	.string "Benvenuto al Genzanium! Abbiamo\n"
	.string "due sale, sai?\p"
	.string "Non siamo un cinema enorme,\n"
	.string "ma cerchiamo sempre di proporre\n"
	.string "qualcosa di bello!\p"
	.string "Oggi proiettiamo La leggenda di\n"
	.string "Rayquaza.\p"
	.string "Vuoi vedere il film?$"

Genzalia_Corso_CinemaHall_Text_Accept:
	.string "Perfetto! Buona visione!$"

Genzalia_Corso_CinemaHall_Text_Decline:
	.string "Come preferisci! Ti aspettiamo\n"
	.string "alla prossima proiezione!$"

Genzalia_Corso_CinemaHall_Text_Signore:
	.string "Io vengo sempre alle proiezioni del\n"
	.string "pomeriggio.\p"
	.string "È bello anche quando il film l'hai già visto.$"

Genzalia_Corso_CinemaHall_Text_Ragazza:
	.string "Spero che oggi ci sia qualcosa sui Pokémon!\p"
	.string "L'ultima volta sono rimasta fino alla fine\n"
	.string "dei titoli.$"

Genzalia_Corso_CinemaHall_Text_Ragazzo:
	.string "Mi avevano detto che questo cinema era\n"
	.string "vecchio.\p"
	.string "Ma a me piace proprio per questo.$"
