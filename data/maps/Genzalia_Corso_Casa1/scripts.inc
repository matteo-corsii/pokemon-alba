Genzalia_Corso_Casa1_MapScripts::
	.byte 0

Genzalia_Corso_Casa1_EventScript_Madre::
	msgbox Genzalia_Corso_Casa1_Text_Madre, MSGBOX_NPC
	end

Genzalia_Corso_Casa1_EventScript_Figlio::
	msgbox Genzalia_Corso_Casa1_Text_Figlio, MSGBOX_NPC
	end

Genzalia_Corso_Casa1_Text_Madre:
	.string "Mio figlio esce di casa con il pallone e\n"
	.string "torna quando è quasi ora di cena!\p"
	.string "Almeno so sempre dove cercarlo: al campo\n"
	.string "della PGS!$"

Genzalia_Corso_Casa1_Text_Figlio:
	.string "Oggi pomeriggio vado al campo!\p"
	.string "Prima o poi voglio giocare una partita\n"
	.string "davanti a tutti!$"
