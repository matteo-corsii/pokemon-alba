Genzalia_Bassa_BottegaPietre_MapScripts::
	.byte 0

Genzalia_Bassa_BottegaPietre_EventScript_Commerciante::
	lock
	faceplayer
	message Genzalia_Bassa_BottegaPietre_Text_Commerciante
	waitmessage
	pokemart Genzalia_Bassa_BottegaPietre_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

Genzalia_Bassa_BottegaPietre_Text_Commerciante:
	.string "Pietre evolutive selezionate a mano.\p"
	.string "Scegli quella piu adatta al tuo\n"
	.string "Pokémon.$"

	.align 2
Genzalia_Bassa_BottegaPietre_Pokemart:
	.2byte ITEM_FIRE_STONE
	.2byte ITEM_WATER_STONE
	.2byte ITEM_THUNDER_STONE
	.2byte ITEM_LEAF_STONE
	pokemartlistend
