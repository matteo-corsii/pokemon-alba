Genzalia_Corso_CentroCommerciale_4F_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Genzalia_Corso_CentroCommerciale_4F_OnResume
	.byte 0

Genzalia_Corso_CentroCommerciale_4F_OnResume:
	setvar VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_4F
	end

Genzalia_Corso_CentroCommerciale_4F_EventScript_Gentleman::
	msgbox Genzalia_Corso_CentroCommerciale_4F_Text_Gentleman, MSGBOX_NPC
	end

Genzalia_Corso_CentroCommerciale_4F_EventScript_Woman::
	msgbox Genzalia_Corso_CentroCommerciale_4F_Text_Woman, MSGBOX_NPC
	end

Genzalia_Corso_CentroCommerciale_4F_EventScript_Youngster::
	msgbox Genzalia_Corso_CentroCommerciale_4F_Text_Youngster, MSGBOX_NPC
	end

Genzalia_Corso_CentroCommerciale_4F_EventScript_ClerkLeft::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Genzalia_Corso_CentroCommerciale_4F_Pokemart_AttackTMs
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Genzalia_Corso_CentroCommerciale_4F_Pokemart_AttackTMs:
	.2byte ITEM_TM_FIRE_BLAST
	.2byte ITEM_TM_THUNDER
	.2byte ITEM_TM_BLIZZARD
	.2byte ITEM_TM_HYPER_BEAM
	pokemartlistend

Genzalia_Corso_CentroCommerciale_4F_EventScript_ClerkRight::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Genzalia_Corso_CentroCommerciale_4F_Pokemart_DefenseTMs
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Genzalia_Corso_CentroCommerciale_4F_Pokemart_DefenseTMs:
	.2byte ITEM_TM_PROTECT
	.2byte ITEM_TM_SAFEGUARD
	.2byte ITEM_TM_REFLECT
	.2byte ITEM_TM_LIGHT_SCREEN
	pokemartlistend

Genzalia_Corso_CentroCommerciale_4F_Text_Gentleman:
	.string "Una mossa potente non è sempre la scelta\n"
	.string "migliore.\p"
	.string "Dipende da come vuoi affrontare la\n"
	.string "lotta!$"

Genzalia_Corso_CentroCommerciale_4F_Text_Woman:
	.string "Ci sono così tante MT diverse!$"

Genzalia_Corso_CentroCommerciale_4F_Text_Youngster:
	.string "Un Pokémon può imparare soltanto quattro\n"
	.string "mosse.$"
