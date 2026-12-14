Genzalia_Corso_CentroCommerciale_Terrazza_MapScripts::
	.byte 0


Genzalia_Corso_CentroCommerciale_Terrazza_EventScript_Visitatore::
	msgbox Genzalia_Corso_CentroCommerciale_Terrazza_Text_Visitatore, MSGBOX_NPC
	end

Genzalia_Corso_CentroCommerciale_Terrazza_Text_Visitatore:
	.string "Da quassù il Corso sembra\n"
	.string "molto più tranquillo!\p"
	.string "Eppure, quando sei laggiù,\n"
	.string "c'è sempre un gran movimento!$"

Genzalia_Corso_CentroCommerciale_Terrazza_EventScript_Signore::
	msgbox Genzalia_Corso_CentroCommerciale_Terrazza_Text_Signore, MSGBOX_NPC
	end

Genzalia_Corso_CentroCommerciale_Terrazza_EventScript_VisitatoreAssetato::
	msgbox Genzalia_Corso_CentroCommerciale_Terrazza_Text_VisitatoreAssetato, MSGBOX_NPC
	end

Genzalia_Corso_CentroCommerciale_Terrazza_Text_Signore:
	.string "Mia moglie è ancora dentro a fare\n"
	.string "acquisti.\p"
	.string "Io preferisco aspettarla qui!$"

Genzalia_Corso_CentroCommerciale_Terrazza_Text_VisitatoreAssetato:
	.string "Accidenti, che sete!\p"
	.string "Mi ci vorrebbe proprio una bella Acqua\n"
	.string "Fresca!$"
