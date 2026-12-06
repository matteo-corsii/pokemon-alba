Genzalia_Bassa_AirKin_MapScripts::
	.byte 0

Genzalia_Bassa_AirKin_EventScript_Direttore::
	msgbox Genzalia_Bassa_AirKin_Text_Direttore, MSGBOX_NPC
	end

Genzalia_Bassa_AirKin_EventScript_Tecnico::
	msgbox Genzalia_Bassa_AirKin_Text_Tecnico, MSGBOX_NPC
	end

Genzalia_Bassa_AirKin_Text_Direttore:
	.string "Qui produciamo componenti affidabili.\p"
	.string "La nuova regolamentazione sull'acqua ci\n"
	.string "chiede attenzione, ma crea anche lavoro.$"

Genzalia_Bassa_AirKin_Text_Tecnico:
	.string "Ogni goccia viene recuperata e filtrata.\p"
	.string "La fabbrica funziona meglio quando tutti\n"
	.string "fanno la propria parte.$"
