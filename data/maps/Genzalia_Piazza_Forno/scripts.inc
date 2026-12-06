Genzalia_Piazza_Forno_MapScripts::
	.byte 0

Genzalia_Piazza_Forno_EventScript_Fornaio::
	msgbox Genzalia_Piazza_Forno_Text_Fornaio, MSGBOX_NPC
	end
Genzalia_Piazza_Forno_EventScript_Cliente1::
	msgbox Genzalia_Piazza_Forno_Text_Cliente1, MSGBOX_NPC
	end
Genzalia_Piazza_Forno_EventScript_Cliente2::
	msgbox Genzalia_Piazza_Forno_Text_Cliente2, MSGBOX_NPC
	end
Genzalia_Piazza_Forno_Text_Fornaio:
	.string "La mia giornata comincia quando il\n"
	.string "resto di Genzalia sta ancora\p"
	.string "dormendo. Il pane non aspetta!$"
Genzalia_Piazza_Forno_Text_Cliente1:
	.string "Ne prendo sempre un po' di più.\n"
	.string "Tanto, prima di arrivare a casa, ne\p"
	.string "ho già mangiato metà.$"
Genzalia_Piazza_Forno_Text_Cliente2:
	.string "Pane fresco, olio e un pizzico di\n"
	.string "sale. Le cose semplici sono sempre le\p"
	.string "migliori.$"
