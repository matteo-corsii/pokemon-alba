Genzalia_Bassa_Granaio_MapScripts::
	.byte 0

Genzalia_Bassa_Granaio_EventScript_Gestore::
	lock
	faceplayer
	message Genzalia_Bassa_Granaio_Text_Gestore
	waitmessage
	pokemart Genzalia_Bassa_Granaio_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

Genzalia_Bassa_Granaio_EventScript_Cliente::
	msgbox Genzalia_Bassa_Granaio_Text_Cliente, MSGBOX_NPC
	end

Genzalia_Bassa_Granaio_Text_Gestore:
	.string "Pane caldo e panini della casa!\p"
	.string "Sono prodotti semplici, ma fatti con\n"
	.string "ingredienti del territorio.$"

Genzalia_Bassa_Granaio_Text_Cliente:
	.string "Il vecchio granaio e ancora vivo.\p"
	.string "Qui si incontrano agricoltori e ragazzi\n"
	.string "della zona.$"

	.align 2
Genzalia_Bassa_Granaio_Pokemart:
	.2byte ITEM_PANINO_CON_PORCHETTA
	pokemartlistend
