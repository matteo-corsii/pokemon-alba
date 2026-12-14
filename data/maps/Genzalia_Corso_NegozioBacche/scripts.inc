Genzalia_Corso_NegozioBacche_MapScripts::
	.byte 0

Genzalia_Corso_NegozioBacche_EventScript_Proprietaria::
	lock
	faceplayer
	message Genzalia_Corso_NegozioBacche_Text_Proprietaria
	waitmessage
	pokemart Genzalia_Corso_NegozioBacche_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

Genzalia_Corso_NegozioBacche_EventScript_Ragazza1::
	msgbox Genzalia_Corso_NegozioBacche_Text_Ragazza1, MSGBOX_NPC
	end

Genzalia_Corso_NegozioBacche_EventScript_Ragazza2::
	msgbox Genzalia_Corso_NegozioBacche_Text_Ragazza2, MSGBOX_NPC
	end

Genzalia_Corso_NegozioBacche_Text_Proprietaria:
	.string "Benvenuto! Qui trovi tutte le bacche\n"
	.string "conosciute nella regione di Ausonia.\p"
	.string "Dai un'occhiata al nostro assortimento!$"

	.align 2
Genzalia_Corso_NegozioBacche_Pokemart:
	.2byte ITEM_CHERI_BERRY
	.2byte ITEM_CHESTO_BERRY
	.2byte ITEM_PECHA_BERRY
	.2byte ITEM_RAWST_BERRY
	.2byte ITEM_ASPEAR_BERRY
	.2byte ITEM_LEPPA_BERRY
	.2byte ITEM_ORAN_BERRY
	.2byte ITEM_PERSIM_BERRY
	.2byte ITEM_LUM_BERRY
	.2byte ITEM_SITRUS_BERRY
	.2byte ITEM_FIGY_BERRY
	.2byte ITEM_WIKI_BERRY
	.2byte ITEM_MAGO_BERRY
	.2byte ITEM_AGUAV_BERRY
	.2byte ITEM_IAPAPA_BERRY
	.2byte ITEM_RAZZ_BERRY
	.2byte ITEM_BLUK_BERRY
	.2byte ITEM_NANAB_BERRY
	.2byte ITEM_WEPEAR_BERRY
	.2byte ITEM_PINAP_BERRY
	.2byte ITEM_POMEG_BERRY
	.2byte ITEM_KELPSY_BERRY
	.2byte ITEM_QUALOT_BERRY
	.2byte ITEM_HONDEW_BERRY
	.2byte ITEM_GREPA_BERRY
	.2byte ITEM_TAMATO_BERRY
	.2byte ITEM_CORNN_BERRY
	.2byte ITEM_MAGOST_BERRY
	.2byte ITEM_RABUTA_BERRY
	.2byte ITEM_NOMEL_BERRY
	.2byte ITEM_SPELON_BERRY
	.2byte ITEM_PAMTRE_BERRY
	.2byte ITEM_WATMEL_BERRY
	.2byte ITEM_DURIN_BERRY
	.2byte ITEM_BELUE_BERRY
	.2byte ITEM_CHILAN_BERRY
	.2byte ITEM_OCCA_BERRY
	.2byte ITEM_PASSHO_BERRY
	.2byte ITEM_WACAN_BERRY
	.2byte ITEM_RINDO_BERRY
	.2byte ITEM_YACHE_BERRY
	.2byte ITEM_CHOPLE_BERRY
	.2byte ITEM_KEBIA_BERRY
	.2byte ITEM_SHUCA_BERRY
	.2byte ITEM_COBA_BERRY
	.2byte ITEM_PAYAPA_BERRY
	.2byte ITEM_TANGA_BERRY
	.2byte ITEM_CHARTI_BERRY
	.2byte ITEM_KASIB_BERRY
	.2byte ITEM_HABAN_BERRY
	.2byte ITEM_COLBUR_BERRY
	.2byte ITEM_BABIRI_BERRY
	.2byte ITEM_ROSELI_BERRY
	.2byte ITEM_LIECHI_BERRY
	.2byte ITEM_GANLON_BERRY
	.2byte ITEM_SALAC_BERRY
	.2byte ITEM_PETAYA_BERRY
	.2byte ITEM_APICOT_BERRY
	.2byte ITEM_LANSAT_BERRY
	.2byte ITEM_STARF_BERRY
	.2byte ITEM_ENIGMA_BERRY
	.2byte ITEM_MICLE_BERRY
	.2byte ITEM_CUSTAP_BERRY
	.2byte ITEM_JABOCA_BERRY
	.2byte ITEM_ROWAP_BERRY
	.2byte ITEM_KEE_BERRY
	.2byte ITEM_MARANGA_BERRY
	.2byte ITEM_ENIGMA_BERRY_E_READER
	pokemartlistend

Genzalia_Corso_NegozioBacche_Text_Ragazza1:
	.string "Ogni anno aiuto a preparare i fiori per\n"
	.string "l'Infiorata.\p"
	.string "Anche i Pokémon ci danno una mano!\p"
	.string "È il periodo dell'anno che preferisco.$"

Genzalia_Corso_NegozioBacche_Text_Ragazza2:
	.string "Le Bacche hanno bisogno di un terreno\n"
	.string "adatto per crescere.\p"
	.string "Quando ne raccogli qualcuna, ricordati di\n"
	.string "piantarne un'altra.\p"
	.string "La natura va rispettata!$"
