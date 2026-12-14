Genzalia_Bassa_FantasyPub_MapScripts::
	.byte 0

	.set GENZALIA_COINS_50_PRICE, 500
	.set GENZALIA_COINS_500_PRICE, 5000

Genzalia_Bassa_FantasyPub_EventScript_CoinsClerk::
	lock
	faceplayer
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, Genzalia_Bassa_FantasyPub_EventScript_NeedCoinCase
	checkcoins VAR_RESULT
	goto_if_ge VAR_RESULT, (MAX_COINS + 1 - 50), Genzalia_Bassa_FantasyPub_EventScript_CoinGiftAlreadyFull
	goto_if_set FLAG_GENZALIA_FANTASY_PUB_FREE_COINS, Genzalia_Bassa_FantasyPub_EventScript_ChooseCoins
	addcoins 50
	setflag FLAG_GENZALIA_FANTASY_PUB_FREE_COINS
	msgbox Genzalia_Bassa_FantasyPub_Text_FreeCoins, MSGBOX_DEFAULT

Genzalia_Bassa_FantasyPub_EventScript_ChooseCoins::
	showmoneybox 0, 0
	showcoinsbox 1, 6
	multichoice 15, 0, MULTI_GENZALIA_FANTASY_PUB_COINS, FALSE
	switch VAR_RESULT
	case 0, Genzalia_Bassa_FantasyPub_EventScript_Buy50Coins
	case 1, Genzalia_Bassa_FantasyPub_EventScript_Buy500Coins
	goto Genzalia_Bassa_FantasyPub_EventScript_CancelCoins
	end

Genzalia_Bassa_FantasyPub_EventScript_Buy50Coins::
	checkcoins VAR_RESULT
	goto_if_ge VAR_RESULT, (MAX_COINS + 1 - 50), Genzalia_Bassa_FantasyPub_EventScript_CoinCaseFull
	checkmoney GENZALIA_COINS_50_PRICE
	goto_if_eq VAR_RESULT, FALSE, Genzalia_Bassa_FantasyPub_EventScript_NotEnoughMoney
	addcoins 50
	removemoney GENZALIA_COINS_50_PRICE
	updatemoneybox
	updatecoinsbox 1, 6
	playse SE_SHOP
	msgbox Genzalia_Bassa_FantasyPub_Text_ThankYouCoins, MSGBOX_DEFAULT
	goto Genzalia_Bassa_FantasyPub_EventScript_CloseCoinBoxes
	end

Genzalia_Bassa_FantasyPub_EventScript_Buy500Coins::
	checkcoins VAR_RESULT
	goto_if_ge VAR_RESULT, (MAX_COINS + 1 - 500), Genzalia_Bassa_FantasyPub_EventScript_CoinCaseFull
	checkmoney GENZALIA_COINS_500_PRICE
	goto_if_eq VAR_RESULT, FALSE, Genzalia_Bassa_FantasyPub_EventScript_NotEnoughMoney
	addcoins 500
	removemoney GENZALIA_COINS_500_PRICE
	updatemoneybox
	updatecoinsbox 1, 6
	playse SE_SHOP
	msgbox Genzalia_Bassa_FantasyPub_Text_ThankYouCoins, MSGBOX_DEFAULT
	goto Genzalia_Bassa_FantasyPub_EventScript_CloseCoinBoxes
	end

Genzalia_Bassa_FantasyPub_EventScript_CoinGiftAlreadyFull::
	setflag FLAG_GENZALIA_FANTASY_PUB_FREE_COINS
	msgbox Genzalia_Bassa_FantasyPub_Text_CoinCaseFull, MSGBOX_DEFAULT
	goto Genzalia_Bassa_FantasyPub_EventScript_ChooseCoins

Genzalia_Bassa_FantasyPub_EventScript_CoinCaseFull::
	msgbox Genzalia_Bassa_FantasyPub_Text_CoinCaseFull, MSGBOX_DEFAULT
	goto Genzalia_Bassa_FantasyPub_EventScript_CloseCoinBoxes

Genzalia_Bassa_FantasyPub_EventScript_NotEnoughMoney::
	msgbox Genzalia_Bassa_FantasyPub_Text_NotEnoughMoney, MSGBOX_DEFAULT
	goto Genzalia_Bassa_FantasyPub_EventScript_CloseCoinBoxes

Genzalia_Bassa_FantasyPub_EventScript_CancelCoins::
	msgbox Genzalia_Bassa_FantasyPub_Text_CancelCoins, MSGBOX_DEFAULT

Genzalia_Bassa_FantasyPub_EventScript_CloseCoinBoxes::
	hidemoneybox
	hidecoinsbox 0, 5
	release
	end

Genzalia_Bassa_FantasyPub_EventScript_NeedCoinCase::
	msgbox Genzalia_Bassa_FantasyPub_Text_NeedCoinCase, MSGBOX_DEFAULT
	release
	end

Genzalia_Bassa_FantasyPub_EventScript_PrizeClerk::
	lock
	faceplayer
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, Genzalia_Bassa_FantasyPub_EventScript_NeedCoinCase
	showcoinsbox 1, 1

Genzalia_Bassa_FantasyPub_EventScript_ChoosePrize::
	multichoice 12, 0, MULTI_GENZALIA_FANTASY_PUB_PRIZES, FALSE
	switch VAR_RESULT
	case 0, Genzalia_Bassa_FantasyPub_EventScript_ChoosePokemonPrize
	case 1, Genzalia_Bassa_FantasyPub_EventScript_ChooseTMPrize
	case 2, Genzalia_Bassa_FantasyPub_EventScript_ChooseItemPrize
	goto Genzalia_Bassa_FantasyPub_EventScript_EndPrize
	end

Genzalia_Bassa_FantasyPub_EventScript_ChoosePokemonPrize::
	multichoice 11, 0, MULTI_GENZALIA_FANTASY_PUB_POKEMON, FALSE
	switch VAR_RESULT
	case 0, Genzalia_Bassa_FantasyPub_EventScript_ScraggyPrize
	case 1, Genzalia_Bassa_FantasyPub_EventScript_SneaselPrize
	case 2, Genzalia_Bassa_FantasyPub_EventScript_SneaselHisuiPrize
	goto Genzalia_Bassa_FantasyPub_EventScript_ChoosePrize
	end

Genzalia_Bassa_FantasyPub_EventScript_ScraggyPrize::
	goto_if_set FLAG_GENZALIA_FANTASY_PUB_SCRAGGY, Genzalia_Bassa_FantasyPub_EventScript_PrizeAlreadyReceived
	setvar VAR_TEMP_1, SPECIES_SCRAGGY
	setvar VAR_TEMP_2, 800
	setvar VAR_TEMP_3, 0
	goto Genzalia_Bassa_FantasyPub_EventScript_GivePrizeMon

Genzalia_Bassa_FantasyPub_EventScript_SneaselPrize::
	goto_if_set FLAG_GENZALIA_FANTASY_PUB_SNEASEL, Genzalia_Bassa_FantasyPub_EventScript_PrizeAlreadyReceived
	setvar VAR_TEMP_1, SPECIES_SNEASEL
	setvar VAR_TEMP_2, 2000
	setvar VAR_TEMP_3, 1
	goto Genzalia_Bassa_FantasyPub_EventScript_GivePrizeMon

Genzalia_Bassa_FantasyPub_EventScript_SneaselHisuiPrize::
	goto_if_set FLAG_GENZALIA_FANTASY_PUB_SNEASEL_HISUI, Genzalia_Bassa_FantasyPub_EventScript_PrizeAlreadyReceived
	setvar VAR_TEMP_1, SPECIES_SNEASEL_HISUI
	setvar VAR_TEMP_2, 2000
	setvar VAR_TEMP_3, 2
	goto Genzalia_Bassa_FantasyPub_EventScript_GivePrizeMon

Genzalia_Bassa_FantasyPub_EventScript_GivePrizeMon::
	checkcoins VAR_RESULT
	goto_if_lt VAR_RESULT, VAR_TEMP_2, Genzalia_Bassa_FantasyPub_EventScript_NotEnoughCoins
	givemon VAR_TEMP_1, 20
	goto_if_eq VAR_RESULT, 2, Genzalia_Bassa_FantasyPub_EventScript_PartyFull
	removecoins VAR_TEMP_2
	updatecoinsbox 0, 5
	switch VAR_TEMP_3
	case 0, Genzalia_Bassa_FantasyPub_EventScript_SetScraggyReceived
	case 1, Genzalia_Bassa_FantasyPub_EventScript_SetSneaselReceived
	setflag FLAG_GENZALIA_FANTASY_PUB_SNEASEL_HISUI
	goto Genzalia_Bassa_FantasyPub_EventScript_PrizeReceived

Genzalia_Bassa_FantasyPub_EventScript_SetScraggyReceived::
	setflag FLAG_GENZALIA_FANTASY_PUB_SCRAGGY
	goto Genzalia_Bassa_FantasyPub_EventScript_PrizeReceived

Genzalia_Bassa_FantasyPub_EventScript_SetSneaselReceived::
	setflag FLAG_GENZALIA_FANTASY_PUB_SNEASEL

Genzalia_Bassa_FantasyPub_EventScript_PrizeReceived::
	bufferspeciesname STR_VAR_1, VAR_TEMP_1
	message gText_PlayerObtainedTheMon
	waitmessage
	goto Genzalia_Bassa_FantasyPub_EventScript_EndPrize

Genzalia_Bassa_FantasyPub_EventScript_PartyFull::
	msgbox gText_NoMoreRoomForPokemon, MSGBOX_DEFAULT
	goto Genzalia_Bassa_FantasyPub_EventScript_EndPrize

Genzalia_Bassa_FantasyPub_EventScript_PrizeAlreadyReceived::
	msgbox Genzalia_Bassa_FantasyPub_Text_PrizeAlreadyReceived, MSGBOX_DEFAULT
	goto Genzalia_Bassa_FantasyPub_EventScript_ChoosePrize

Genzalia_Bassa_FantasyPub_EventScript_NotEnoughCoins::
	msgbox Genzalia_Bassa_FantasyPub_Text_NotEnoughCoins, MSGBOX_DEFAULT
	goto Genzalia_Bassa_FantasyPub_EventScript_ChoosePrize

Genzalia_Bassa_FantasyPub_EventScript_ChooseItemPrize::
	multichoice 10, 0, MULTI_GAME_CORNER_BATTLE_ITEM_PRIZES, FALSE
	switch VAR_RESULT
	case 0, Genzalia_Bassa_FantasyPub_EventScript_SmokeBall
	case 1, Genzalia_Bassa_FantasyPub_EventScript_MiracleSeed
	case 2, Genzalia_Bassa_FantasyPub_EventScript_Charcoal
	case 3, Genzalia_Bassa_FantasyPub_EventScript_MysticWater
	case 4, Genzalia_Bassa_FantasyPub_EventScript_YellowFlute
	goto Genzalia_Bassa_FantasyPub_EventScript_ChoosePrize
	end

Genzalia_Bassa_FantasyPub_EventScript_SmokeBall::
	setvar VAR_TEMP_1, ITEM_SMOKE_BALL
	setvar VAR_TEMP_2, 800
	goto Genzalia_Bassa_FantasyPub_EventScript_BuyItem

Genzalia_Bassa_FantasyPub_EventScript_MiracleSeed::
	setvar VAR_TEMP_1, ITEM_MIRACLE_SEED
	setvar VAR_TEMP_2, 1000
	goto Genzalia_Bassa_FantasyPub_EventScript_BuyItem

Genzalia_Bassa_FantasyPub_EventScript_Charcoal::
	setvar VAR_TEMP_1, ITEM_CHARCOAL
	setvar VAR_TEMP_2, 1000
	goto Genzalia_Bassa_FantasyPub_EventScript_BuyItem

Genzalia_Bassa_FantasyPub_EventScript_MysticWater::
	setvar VAR_TEMP_1, ITEM_MYSTIC_WATER
	setvar VAR_TEMP_2, 1000
	goto Genzalia_Bassa_FantasyPub_EventScript_BuyItem

Genzalia_Bassa_FantasyPub_EventScript_YellowFlute::
	setvar VAR_TEMP_1, ITEM_YELLOW_FLUTE
	setvar VAR_TEMP_2, 1600
	goto Genzalia_Bassa_FantasyPub_EventScript_BuyItem

Genzalia_Bassa_FantasyPub_EventScript_BuyItem::
	checkcoins VAR_RESULT
	goto_if_lt VAR_RESULT, VAR_TEMP_2, Genzalia_Bassa_FantasyPub_EventScript_NotEnoughCoins
	checkitemspace VAR_TEMP_1
	goto_if_eq VAR_RESULT, FALSE, Genzalia_Bassa_FantasyPub_EventScript_BagFull
	removecoins VAR_TEMP_2
	additem VAR_TEMP_1
	updatecoinsbox 0, 5
	msgbox Genzalia_Bassa_FantasyPub_Text_ItemReceived, MSGBOX_DEFAULT
	goto Genzalia_Bassa_FantasyPub_EventScript_ChoosePrize

Genzalia_Bassa_FantasyPub_EventScript_BagFull::
	call Common_EventScript_BagIsFull
	goto Genzalia_Bassa_FantasyPub_EventScript_ChoosePrize

Genzalia_Bassa_FantasyPub_EventScript_ChooseTMPrize::
	multichoice 12, 0, MULTI_GENZALIA_FANTASY_PUB_TMS, FALSE
	switch VAR_RESULT
	case 0, Genzalia_Bassa_FantasyPub_EventScript_TMDoubleTeam
	case 1, Genzalia_Bassa_FantasyPub_EventScript_TMPsychic
	case 2, Genzalia_Bassa_FantasyPub_EventScript_TMFlamethrower
	case 3, Genzalia_Bassa_FantasyPub_EventScript_TMThunderbolt
	case 4, Genzalia_Bassa_FantasyPub_EventScript_TMIceBeam
	case 5, Genzalia_Bassa_FantasyPub_EventScript_TMShadowBall
	goto Genzalia_Bassa_FantasyPub_EventScript_ChoosePrize
	end

Genzalia_Bassa_FantasyPub_EventScript_TMDoubleTeam::
	setvar VAR_TEMP_1, ITEM_TM_DOUBLE_TEAM
	setvar VAR_TEMP_2, 1500
	goto Genzalia_Bassa_FantasyPub_EventScript_BuyItem

Genzalia_Bassa_FantasyPub_EventScript_TMPsychic::
	setvar VAR_TEMP_1, ITEM_TM_PSYCHIC
	setvar VAR_TEMP_2, 3500
	goto Genzalia_Bassa_FantasyPub_EventScript_BuyItem

Genzalia_Bassa_FantasyPub_EventScript_TMFlamethrower::
	setvar VAR_TEMP_1, ITEM_TM_FLAMETHROWER
	setvar VAR_TEMP_2, 4000
	goto Genzalia_Bassa_FantasyPub_EventScript_BuyItem

Genzalia_Bassa_FantasyPub_EventScript_TMThunderbolt::
	setvar VAR_TEMP_1, ITEM_TM_THUNDERBOLT
	setvar VAR_TEMP_2, 4000
	goto Genzalia_Bassa_FantasyPub_EventScript_BuyItem

Genzalia_Bassa_FantasyPub_EventScript_TMIceBeam::
	setvar VAR_TEMP_1, ITEM_TM_ICE_BEAM
	setvar VAR_TEMP_2, 4000
	goto Genzalia_Bassa_FantasyPub_EventScript_BuyItem

Genzalia_Bassa_FantasyPub_EventScript_TMShadowBall::
	setvar VAR_TEMP_1, ITEM_TM_SHADOW_BALL
	setvar VAR_TEMP_2, 4500
	goto Genzalia_Bassa_FantasyPub_EventScript_BuyItem

Genzalia_Bassa_FantasyPub_EventScript_EndPrize::
	hidecoinsbox 0, 0
	release
	end

Genzalia_Bassa_FantasyPub_EventScript_Barista::
	msgbox Genzalia_Bassa_FantasyPub_Text_Barista, MSGBOX_NPC
	end

Genzalia_Bassa_FantasyPub_EventScript_Trainer::
	lock
	faceplayer
	msgbox Genzalia_Bassa_FantasyPub_Text_Trainer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Genzalia_Bassa_FantasyPub_EventScript_TrainerNo
	msgbox Genzalia_Bassa_FantasyPub_Text_TrainerReady, MSGBOX_DEFAULT
	release
	end

Genzalia_Bassa_FantasyPub_EventScript_TrainerNo::
	msgbox Genzalia_Bassa_FantasyPub_Text_TrainerNo, MSGBOX_DEFAULT
	release
	end

Genzalia_Bassa_FantasyPub_Text_FreeCoins:
	.string "Ecco 50 COINS per iniziare a giocare!$"

Genzalia_Bassa_FantasyPub_Text_ThankYouCoins:
	.string "Grazie! Le COINS sono state aggiunte al\n"
	.string "tuo COIN CASE.$"

Genzalia_Bassa_FantasyPub_Text_CoinCaseFull:
	.string "Il tuo COIN CASE e pieno.$"

Genzalia_Bassa_FantasyPub_Text_NotEnoughMoney:
	.string "Non hai abbastanza denaro.$"

Genzalia_Bassa_FantasyPub_Text_CancelCoins:
	.string "A presto!$"

Genzalia_Bassa_FantasyPub_Text_NeedCoinCase:
	.string "Ti serve un COIN CASE per custodire le\n"
	.string "COINS.$"

Genzalia_Bassa_FantasyPub_Text_NotEnoughCoins:
	.string "Non hai abbastanza COINS.$"

Genzalia_Bassa_FantasyPub_Text_PrizeAlreadyReceived:
	.string "Hai gia ritirato questo premio.$"

Genzalia_Bassa_FantasyPub_Text_ItemReceived:
	.string "Ecco il tuo premio! Torna quando vuoi.$"

Genzalia_Bassa_FantasyPub_Text_Barista:
	.string "Benvenuto al Fantasy Pub!\p"
	.string "Qui si gioca, si chiacchiera e si guarda\n"
	.string "la partita con gli amici.$"

Genzalia_Bassa_FantasyPub_Text_Trainer:
	.string "Una sfida amichevole?\p"
	.string "Per ora sto ancora preparando la mia\n"
	.string "squadra. Vuoi tornare piu tardi?$"

Genzalia_Bassa_FantasyPub_Text_TrainerReady:
	.string "D'accordo! La prossima volta sara una\n"
	.string "sfida vera, senza scuse.$"

Genzalia_Bassa_FantasyPub_Text_TrainerNo:
	.string "Nessun problema. Goditi il locale!$"
