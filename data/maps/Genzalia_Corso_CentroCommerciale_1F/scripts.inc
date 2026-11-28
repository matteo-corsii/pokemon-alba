Genzalia_Corso_CentroCommerciale_1F_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Genzalia_Corso_CentroCommerciale_1F_OnResume
	.byte 0

Genzalia_Corso_CentroCommerciale_1F_OnResume:
	setvar VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_1F
	end

Genzalia_Corso_CentroCommerciale_1F_EventScript_Greeter::
	msgbox Genzalia_Corso_CentroCommerciale_1F_Text_Greeter, MSGBOX_NPC
	end

Genzalia_Corso_CentroCommerciale_1F_EventScript_PokefanF::
	msgbox Genzalia_Corso_CentroCommerciale_1F_Text_PokefanF, MSGBOX_NPC
	end

Genzalia_Corso_CentroCommerciale_1F_EventScript_LittleGirl::
	msgbox Genzalia_Corso_CentroCommerciale_1F_Text_LittleGirl, MSGBOX_NPC
	end

Genzalia_Corso_CentroCommerciale_1F_EventScript_PokefanM::
	msgbox Genzalia_Corso_CentroCommerciale_1F_Text_PokefanM, MSGBOX_NPC
	end

Genzalia_Corso_CentroCommerciale_1F_EventScript_Azumarill::
	msgbox Genzalia_Corso_CentroCommerciale_1F_Text_Azumarill, MSGBOX_NPC
	end

Genzalia_Corso_CentroCommerciale_1F_Text_Greeter:
	.string "Benvenuto al Centro Commerciale di\n"
	.string "Genzalia!$"

Genzalia_Corso_CentroCommerciale_1F_Text_PokefanF:
	.string "Qui trovo sempre qualcosa di carino per\n"
	.string "la mia famiglia.$"

Genzalia_Corso_CentroCommerciale_1F_Text_LittleGirl:
	.string "Mamma sta scegliendo dei mobili per casa.$"

Genzalia_Corso_CentroCommerciale_1F_Text_PokefanM:
	.string "Un centro commerciale così grande è\n"
	.string "comodo per tutti.$"

Genzalia_Corso_CentroCommerciale_1F_Text_Azumarill:
	.string "Azu!$"
