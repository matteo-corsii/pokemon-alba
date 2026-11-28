Genzalia_Corso_CentroCommerciale_Terrazza_MapScripts::
	.byte 0


Genzalia_Corso_CentroCommerciale_Terrazza_EventScript_Visitatore::
	msgbox Genzalia_Corso_CentroCommerciale_Terrazza_Text_Visitatore, MSGBOX_NPC
	end

Genzalia_Corso_CentroCommerciale_Terrazza_Text_Visitatore:
	.string "Da quassù si vede tutto il Corso di\n"
	.string "Genzalia.$"

Genzalia_Corso_CentroCommerciale_Terrazza_EventScript_Signore::
	msgbox Genzalia_Corso_CentroCommerciale_Terrazza_Text_Signore, MSGBOX_NPC
	end

Genzalia_Corso_CentroCommerciale_Terrazza_EventScript_VisitatoreAssetato::
	msgbox Genzalia_Corso_CentroCommerciale_Terrazza_Text_VisitatoreAssetato, MSGBOX_NPC
	end

Genzalia_Corso_CentroCommerciale_Terrazza_Text_Signore:
	.string "Don't they have set dates for their\n"
	.string "clear-out sales?\p"
	.string "I watch TV, but they never show any\n"
	.string "commercials.$"

Genzalia_Corso_CentroCommerciale_Terrazza_Text_VisitatoreAssetato:
	.string "Ohh... I'm bone-dry thirsty!$"
