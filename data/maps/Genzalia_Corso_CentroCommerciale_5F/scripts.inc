Genzalia_Corso_CentroCommerciale_5F_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Genzalia_Corso_CentroCommerciale_5F_OnResume
	.byte 0

Genzalia_Corso_CentroCommerciale_5F_OnResume:
	setvar VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_5F
	end

Genzalia_Corso_CentroCommerciale_5F_EventScript_LittleGirl::
	msgbox Genzalia_Corso_CentroCommerciale_5F_Text_LittleGirl, MSGBOX_NPC
	end

Genzalia_Corso_CentroCommerciale_5F_EventScript_PokefanF::
	msgbox Genzalia_Corso_CentroCommerciale_5F_Text_PokefanF, MSGBOX_NPC
	end

Genzalia_Corso_CentroCommerciale_5F_EventScript_ClerkFarLeft::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemartdecoration2 Genzalia_Corso_CentroCommerciale_5F_Pokemart_Dolls
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Genzalia_Corso_CentroCommerciale_5F_Pokemart_Dolls:
	.2byte DECOR_PICHU_DOLL
	.2byte DECOR_PIKACHU_DOLL
	.2byte DECOR_MARILL_DOLL
	.2byte DECOR_JIGGLYPUFF_DOLL
	.2byte DECOR_DUSKULL_DOLL
	.2byte DECOR_WYNAUT_DOLL
	.2byte DECOR_BALTOY_DOLL
	.2byte DECOR_KECLEON_DOLL
	.2byte DECOR_AZURILL_DOLL
	.2byte DECOR_SKITTY_DOLL
	.2byte DECOR_SWABLU_DOLL
	.2byte DECOR_GULPIN_DOLL
	pokemartlistend

Genzalia_Corso_CentroCommerciale_5F_EventScript_ClerkMidLeft::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemartdecoration2 Genzalia_Corso_CentroCommerciale_5F_Pokemart_Cushions
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Genzalia_Corso_CentroCommerciale_5F_Pokemart_Cushions:
	.2byte DECOR_PIKA_CUSHION
	.2byte DECOR_ROUND_CUSHION
	.2byte DECOR_ZIGZAG_CUSHION
	.2byte DECOR_SPIN_CUSHION
	.2byte DECOR_DIAMOND_CUSHION
	.2byte DECOR_BALL_CUSHION
	.2byte DECOR_GRASS_CUSHION
	.2byte DECOR_FIRE_CUSHION
	.2byte DECOR_WATER_CUSHION
	pokemartlistend

Genzalia_Corso_CentroCommerciale_5F_EventScript_ClerkMidRight::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemartdecoration2 Genzalia_Corso_CentroCommerciale_5F_Pokemart_Posters
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Genzalia_Corso_CentroCommerciale_5F_Pokemart_Posters:
	.2byte DECOR_BALL_POSTER
	.2byte DECOR_GREEN_POSTER
	.2byte DECOR_RED_POSTER
	.2byte DECOR_BLUE_POSTER
	.2byte DECOR_CUTE_POSTER
	.2byte DECOR_PIKA_POSTER
	.2byte DECOR_LONG_POSTER
	.2byte DECOR_SEA_POSTER
	.2byte DECOR_SKY_POSTER
	pokemartlistend

Genzalia_Corso_CentroCommerciale_5F_EventScript_ClerkFarRight::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemartdecoration2 Genzalia_Corso_CentroCommerciale_5F_Pokemart_Mats
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Genzalia_Corso_CentroCommerciale_5F_Pokemart_Mats:
	.2byte DECOR_SURF_MAT
	.2byte DECOR_THUNDER_MAT
	.2byte DECOR_FIRE_BLAST_MAT
	.2byte DECOR_POWDER_SNOW_MAT
	.2byte DECOR_ATTRACT_MAT
	.2byte DECOR_FISSURE_MAT
	.2byte DECOR_SPIKES_MAT
	.2byte DECOR_GLITTER_MAT
	.2byte DECOR_JUMP_MAT
	.2byte DECOR_SPIN_MAT
	pokemartlistend

Genzalia_Corso_CentroCommerciale_5F_Text_LittleGirl:
	.string "Non sono ancora grande abbastanza per\n"
	.string "allevare Pokémon, quindi scelgo una\n"
	.string "bambola.$"

Genzalia_Corso_CentroCommerciale_5F_Text_PokefanF:
	.string "Qui ci sono tante bambole carine.\p"
	.string "Dovrei comprarne qualcuna per i miei\n"
	.string "figli.$"
