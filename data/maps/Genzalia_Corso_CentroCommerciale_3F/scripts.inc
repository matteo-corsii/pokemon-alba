Genzalia_Corso_CentroCommerciale_3F_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Genzalia_Corso_CentroCommerciale_3F_OnResume
	.byte 0

Genzalia_Corso_CentroCommerciale_3F_OnResume:
	setvar VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_3F
	end

Genzalia_Corso_CentroCommerciale_3F_EventScript_ClerkLeft::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Genzalia_Corso_CentroCommerciale_3F_Pokemart_Vitamins
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Genzalia_Corso_CentroCommerciale_3F_Pokemart_Vitamins:
	.2byte ITEM_PROTEIN
	.2byte ITEM_CALCIUM
	.2byte ITEM_IRON
	.2byte ITEM_ZINC
	.2byte ITEM_CARBOS
	.2byte ITEM_HP_UP
	pokemartlistend

Genzalia_Corso_CentroCommerciale_3F_EventScript_ClerkRight::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Genzalia_Corso_CentroCommerciale_3F_Pokemart_StatBoosters
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Genzalia_Corso_CentroCommerciale_3F_Pokemart_StatBoosters:
	.2byte ITEM_X_SPEED
	.2byte ITEM_X_SP_ATK
	.2byte ITEM_X_ATTACK
	.2byte ITEM_X_DEFENSE
	.2byte ITEM_DIRE_HIT
	.2byte ITEM_GUARD_SPEC
	.2byte ITEM_X_ACCURACY
	pokemartlistend

Genzalia_Corso_CentroCommerciale_3F_EventScript_TriathleteM::
	msgbox Genzalia_Corso_CentroCommerciale_3F_Text_TriathleteM, MSGBOX_NPC
	end

Genzalia_Corso_CentroCommerciale_3F_EventScript_PokefanM::
	msgbox Genzalia_Corso_CentroCommerciale_3F_Text_PokefanM, MSGBOX_NPC
	end

Genzalia_Corso_CentroCommerciale_3F_EventScript_Woman::
	msgbox Genzalia_Corso_CentroCommerciale_3F_Text_Woman, MSGBOX_NPC
	end

Genzalia_Corso_CentroCommerciale_3F_Text_TriathleteM:
	.string "Gli strumenti aiutano, ma anche i Pokémon\n"
	.string "hanno bisogno di allenarsi e riposare!$"

Genzalia_Corso_CentroCommerciale_3F_Text_PokefanM:
	.string "Vorrei che i miei Pokémon avessero più\n"
	.string "resistenza.$"

Genzalia_Corso_CentroCommerciale_3F_Text_Woman:
	.string "Ho dato un Carburante al mio Pokémon e la\n"
	.string "sua Velocità è aumentata.$"
