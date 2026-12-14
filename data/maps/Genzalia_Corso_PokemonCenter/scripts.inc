Genzalia_Corso_PokemonCenter_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

Genzalia_Corso_PokemonCenter_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_GENZALIA_CORSO_POKEMON_CENTER_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

Genzalia_Corso_PokemonCenter_EventScript_Visitatore1::
	msgbox Genzalia_Corso_PokemonCenter_Text_Visitatore1, MSGBOX_NPC
	end

Genzalia_Corso_PokemonCenter_EventScript_Visitatore2::
	msgbox Genzalia_Corso_PokemonCenter_Text_Visitatore2, MSGBOX_NPC
	end

Genzalia_Corso_PokemonCenter_EventScript_Visitatore3::
	msgbox Genzalia_Corso_PokemonCenter_Text_Visitatore3, MSGBOX_NPC
	end

Genzalia_Corso_PokemonCenter_Text_Visitatore1:
	.string "Sono arrivato da Galloro stamattina.\p"
	.string "Prima di proseguire verso la Piazza, faccio\n"
	.string "riposare un po' i miei Pokémon!$"

Genzalia_Corso_PokemonCenter_Text_Visitatore2:
	.string "Il mio Pokémon vorrebbe continuare a\n"
	.string "camminare anche quando è stanco.\p"
	.string "Ma un bravo Allenatore deve capire\n"
	.string "quando è il momento di fermarsi!$"

Genzalia_Corso_PokemonCenter_Text_Visitatore3:
	.string "Ho sentito parlare della Capopalestra\n"
	.string "Ortensia.\p"
	.string "Pare che tenga moltissimo ai suoi giardini!\p"
	.string "Prima di sfidarla, voglio conoscere meglio\n"
	.string "Genzalia.$"
