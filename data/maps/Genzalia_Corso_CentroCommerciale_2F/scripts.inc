Genzalia_Corso_CentroCommerciale_2F_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Genzalia_Corso_CentroCommerciale_2F_OnResume
	.byte 0

Genzalia_Corso_CentroCommerciale_2F_OnResume:
	setvar VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_2F
	end

Genzalia_Corso_CentroCommerciale_2F_EventScript_Cook::
	msgbox Genzalia_Corso_CentroCommerciale_2F_Text_Cook, MSGBOX_NPC
	end

Genzalia_Corso_CentroCommerciale_2F_EventScript_PokefanF::
	msgbox Genzalia_Corso_CentroCommerciale_2F_Text_PokefanF, MSGBOX_NPC
	end

Genzalia_Corso_CentroCommerciale_2F_EventScript_Sailor::
	msgbox Genzalia_Corso_CentroCommerciale_2F_Text_Sailor, MSGBOX_NPC
	end

Genzalia_Corso_CentroCommerciale_2F_EventScript_ClerkLeft::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Genzalia_Corso_CentroCommerciale_2F_Pokemart1
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Genzalia_Corso_CentroCommerciale_2F_Pokemart1:
	.2byte ITEM_POKE_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_FLUFFY_TAIL
	pokemartlistend

Genzalia_Corso_CentroCommerciale_2F_EventScript_ClerkRight::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Genzalia_Corso_CentroCommerciale_2F_Pokemart2
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Genzalia_Corso_CentroCommerciale_2F_Pokemart2:
	.2byte ITEM_POTION
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_REPEL
	.2byte ITEM_SUPER_REPEL
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_WAVE_MAIL
	.2byte ITEM_MECH_MAIL
	pokemartlistend

Genzalia_Corso_CentroCommerciale_2F_Text_Cook:
	.string "Prima di partire porto sempre qualche\n"
	.string "Bacca.\p"
	.string "Non si sa mai quando viene fame!$"

Genzalia_Corso_CentroCommerciale_2F_Text_PokefanF:
	.string "Vorrei fare un regalo a mio marito.\p"
	.string "Chissà cosa gli piacerebbe.$"

Genzalia_Corso_CentroCommerciale_2F_Text_Sailor:
	.string "Sto per partire per un lungo viaggio.\p"
	.string "Devo fare scorta di strumenti.$"
