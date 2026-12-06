Genzalia_Piazza_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Genzalia_Piazza_OnTransition
	.byte 0

Genzalia_Piazza_OnTransition:
	setflag FLAG_HIDE_GENZALIA_PIAZZA_LAURO
	call_if_eq VAR_GENZALIA_INFIORATA_STATE, 1, Genzalia_Piazza_ShowLauro
	call_if_set FLAG_GENZALIA_INFIORATA_COMPLETE, Genzalia_Piazza_SetCompletedState
	end

Genzalia_Piazza_ShowLauro:
	clearflag FLAG_HIDE_GENZALIA_PIAZZA_LAURO
	addobject LOCALID_GENZALIA_PIAZZA_LAURO
	return

Genzalia_Piazza_SetCompletedState:
	setvar VAR_GENZALIA_INFIORATA_STATE, 2
	return

Genzalia_Piazza_EventScript_Anziano::
	msgbox Genzalia_Piazza_Text_Anziano, MSGBOX_NPC
	end

Genzalia_Piazza_EventScript_Bambina::
	msgbox Genzalia_Piazza_Text_Bambina, MSGBOX_NPC
	end

Genzalia_Piazza_EventScript_Turista::
	msgbox Genzalia_Piazza_Text_Turista, MSGBOX_NPC
	end

Genzalia_Piazza_EventScript_Infioratore::
	msgbox Genzalia_Piazza_Text_Infioratore, MSGBOX_NPC
	end

Genzalia_Piazza_EventScript_Signora::
	msgbox Genzalia_Piazza_Text_Signora, MSGBOX_NPC
	end

Genzalia_Piazza_EventScript_Bambino::
	msgbox Genzalia_Piazza_Text_Bambino, MSGBOX_NPC
	end

Genzalia_Piazza_EventScript_Cittadino::
	msgbox Genzalia_Piazza_Text_Cittadino, MSGBOX_NPC
	end

Genzalia_Piazza_EventScript_Nico::
	msgbox Genzalia_Piazza_Text_NicoPost, MSGBOX_NPC
	end

Genzalia_Piazza_EventScript_Lia::
	msgbox Genzalia_Piazza_Text_LiaPost, MSGBOX_NPC
	end

Genzalia_Piazza_EventScript_SignoraInfioratrice::
	msgbox Genzalia_Piazza_Text_SignoraPost, MSGBOX_NPC
	end

Genzalia_Piazza_EventScript_Lauro::
	goto_if_eq VAR_GENZALIA_INFIORATA_STATE, 1, Genzalia_Piazza_EventScript_GiveExpShare
	msgbox Genzalia_Piazza_Text_LauroPost, MSGBOX_NPC
	end

Genzalia_Piazza_EventScript_StartInfiorata::
	lockall
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
	applymovement LOCALID_GENZALIA_PIAZZA_NICO, Common_Movement_FacePlayer
	applymovement LOCALID_GENZALIA_PIAZZA_LIA, Common_Movement_FacePlayer
	applymovement LOCALID_GENZALIA_PIAZZA_SIGNORA_INFIORATRICE, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Genzalia_Piazza_Text_Scene1, MSGBOX_DEFAULT
	msgbox Genzalia_Piazza_Text_Scene2, MSGBOX_DEFAULT
	switch VAR_STARTER_MON
	case 0, Genzalia_Piazza_EventScript_BattleGrass
	case 1, Genzalia_Piazza_EventScript_BattleFire
	case 2, Genzalia_Piazza_EventScript_BattleWater
	goto Genzalia_Piazza_EventScript_BattleGrass
	end

Genzalia_Piazza_EventScript_BattleGrass::
	trainerbattle_earlyrival TRAINER_NICO_GENZALIA_GRASS, RIVAL_BATTLE_HEAL_AFTER, Genzalia_Piazza_Text_NicoDefeated, Genzalia_Piazza_Text_NicoVictory
	goto Genzalia_Piazza_EventScript_AfterBattle

Genzalia_Piazza_EventScript_BattleFire::
	trainerbattle_earlyrival TRAINER_NICO_GENZALIA_FIRE, RIVAL_BATTLE_HEAL_AFTER, Genzalia_Piazza_Text_NicoDefeated, Genzalia_Piazza_Text_NicoVictory
	goto Genzalia_Piazza_EventScript_AfterBattle

Genzalia_Piazza_EventScript_BattleWater::
	trainerbattle_earlyrival TRAINER_NICO_GENZALIA_WATER, RIVAL_BATTLE_HEAL_AFTER, Genzalia_Piazza_Text_NicoDefeated, Genzalia_Piazza_Text_NicoVictory
	goto Genzalia_Piazza_EventScript_AfterBattle

Genzalia_Piazza_EventScript_AfterBattle::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_LOST, Genzalia_Piazza_EventScript_AfterLoss
	msgbox Genzalia_Piazza_Text_Victory, MSGBOX_DEFAULT
	goto Genzalia_Piazza_EventScript_GiveExpShare

Genzalia_Piazza_EventScript_AfterLoss::
	msgbox Genzalia_Piazza_Text_Loss, MSGBOX_DEFAULT

Genzalia_Piazza_EventScript_GiveExpShare::
	setvar VAR_GENZALIA_INFIORATA_STATE, 1
	clearflag FLAG_HIDE_GENZALIA_PIAZZA_LAURO
	addobject LOCALID_GENZALIA_PIAZZA_LAURO
	applymovement LOCALID_GENZALIA_PIAZZA_LAURO, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Genzalia_Piazza_Text_LauroArrival, MSGBOX_DEFAULT
	msgbox Genzalia_Piazza_Text_LauroResearch, MSGBOX_DEFAULT
	msgbox Genzalia_Piazza_Text_LauroGift, MSGBOX_DEFAULT
	checkitem ITEM_EXP_SHARE
	goto_if_eq VAR_RESULT, TRUE, Genzalia_Piazza_EventScript_ExpShareAlreadyOwned
	checkitemspace ITEM_EXP_SHARE
	goto_if_eq VAR_RESULT, FALSE, Genzalia_Piazza_EventScript_ExpShareNoRoom
	giveitem_msg Genzalia_Piazza_Text_ReceivedExpShare, ITEM_EXP_SHARE
	setflag FLAG_RECEIVED_EXP_SHARE
	setflag FLAG_GENZALIA_EXP_SHARE_RECEIVED
	setflag FLAG_GENZALIA_EXP_SHARE_ENABLED
	msgbox Genzalia_Piazza_Text_ExpShareExplain, MSGBOX_DEFAULT
	goto Genzalia_Piazza_EventScript_FinishInfiorata

Genzalia_Piazza_EventScript_ExpShareAlreadyOwned::
	setflag FLAG_RECEIVED_EXP_SHARE
	setflag FLAG_GENZALIA_EXP_SHARE_RECEIVED
	setflag FLAG_GENZALIA_EXP_SHARE_ENABLED
	msgbox Genzalia_Piazza_Text_ExpShareExplain, MSGBOX_DEFAULT
	goto Genzalia_Piazza_EventScript_FinishInfiorata

Genzalia_Piazza_EventScript_ExpShareNoRoom::
	msgbox Genzalia_Piazza_Text_ExpShareNoRoom, MSGBOX_DEFAULT
	releaseall
	end

Genzalia_Piazza_EventScript_FinishInfiorata::
	msgbox Genzalia_Piazza_Text_Nemora, MSGBOX_DEFAULT
	msgbox Genzalia_Piazza_Text_Conclusion, MSGBOX_DEFAULT
	setflag FLAG_HIDE_GENZALIA_PIAZZA_LAURO
	removeobject LOCALID_GENZALIA_PIAZZA_LAURO
	setflag FLAG_GENZALIA_INFIORATA_COMPLETE
	setvar VAR_GENZALIA_INFIORATA_STATE, 2
	releaseall
	end

Genzalia_Piazza_Text_Anziano:
	.string "Una volta ci conoscevamo tutti in\n"
	.string "questa piazza. Adesso faccio fatica\p"
	.string "persino a riconoscere i figli dei miei\n"
	.string "vicini!$"
Genzalia_Piazza_Text_Bambina:
	.string "Quando sarò grande voglio imparare\n"
	.string "a disegnare con i petali. Comincerò\p"
	.string "da Infiorala!$"
Genzalia_Piazza_Text_Turista:
	.string "Ho girato parecchie città di\n"
	.string "Ausonia, ma non avevo mai visto una\p"
	.string "strada trasformata in un'opera\n"
	.string "d'arte.$"
Genzalia_Piazza_Text_Infioratore:
	.string "Il difficile non è disegnare con i\n"
	.string "petali. È trovare la sfumatura di\p"
	.string "colore giusta.$"
Genzalia_Piazza_Text_Signora:
	.string "Il pane come si fa qui a Genzalia non\n"
	.string "si fa da nessun'altra parte!$"
Genzalia_Piazza_Text_Bambino:
	.string "Mia madre mi ha detto di non correre\n"
	.string "vicino ai tappeti di fiori. Me l'avrà\p"
	.string "ripetuto cento volte!$"
Genzalia_Piazza_Text_Cittadino:
	.string "Se prosegui verso nord raggiungerai\n"
	.string "Palazzo Sforzesco. È uno degli\p"
	.string "edifici più importanti di Genzalia.$"
Genzalia_Piazza_Text_NicoPost:
	.string "Guarda che è una bellissima\n"
	.string "Infiorala!$"
Genzalia_Piazza_Text_LiaPost:
	.string "Certo, Nico. Certo.$"
Genzalia_Piazza_Text_SignoraPost:
	.string "L'importante è partecipare,\n"
	.string "giovanotto.$"
Genzalia_Piazza_Text_LauroPost:
	.string "Le ricerche sul lago proseguono.$"
Genzalia_Piazza_Text_Scene1:
	.string "Ehi, finalmente sei arrivato! Vieni a\n"
	.string "vedere il mio capolavoro! Capolavoro\p"
	.string "mi sembra una parola un po'\n"
	.string "esagerata... Allora? Hai capito cosa\p"
	.string "rappresenta? Una Baccarancia? Come\n"
	.string "una Baccarancia?! È Infiorala! A\p"
	.string "dire il vero, sembra una Baccarancia\n"
	.string "schiacciata. Ma avete tutti\p"
	.string "qualcosa contro di me oggi?!\n"
	.string "Tranquillo, giovanotto. L'importante\p"
	.string "è partecipare. E magari esercitarsi\n"
	.string "un altro po'... Un bel po'.$"
Genzalia_Piazza_Text_Scene2:
	.string "Va bene, ho capito. Fare\n"
	.string "l'infioratore non è proprio il mio\p"
	.string "forte. Ma almeno in una cosa me la\n"
	.string "cavo meglio! Fammi indovinare...\p"
	.string "Esatto! Una lotta Pokémon! Dai,\n"
	.string "voglio vedere quanto sei migliorato!\p"
	.string "Almeno spostatevi dai fiori. Non\n"
	.string "vorrete distruggere anche quelli\p"
	.string "degli altri!$"
Genzalia_Piazza_Text_NicoDefeated:
	.string "Niente da fare! Oggi non ne azzecco\n"
	.string "una!$"
Genzalia_Piazza_Text_NicoVictory:
	.string "Oggi ho ancora molto da imparare.$"
Genzalia_Piazza_Text_Victory:
	.string "Almeno nella lotta si capiva cosa\n"
	.string "stessi facendo. Lia, ti prego...$"
Genzalia_Piazza_Text_Loss:
	.string "Ah! Finalmente qualcosa che mi\n"
	.string "riesce bene! Peccato che non ci sia\p"
	.string "una categoria dedicata alle lotte\n"
	.string "nell'Infiorata. Sarebbe stata la mia\p"
	.string "occasione!$"
Genzalia_Piazza_Text_LauroArrival:
	.string "Vi si sente parlare dall'altra parte\n"
	.string "della Piazza! Professore! Che ci fa a\p"
	.string "Genzalia? Sono qui per alcune\n"
	.string "ricerche. Ma non potevo perdermi\p"
	.string "l'Infiorata. Nico, hai partecipato\n"
	.string "anche tu? Professore, per favore,\p"
	.string "non mi chieda nulla.$"
Genzalia_Piazza_Text_LauroResearch:
	.string "A proposito, ho qualcosa per te.\n"
	.string "Durante le tue ricerche incontrerai\p"
	.string "Pokémon molto diversi tra loro. È\n"
	.string "importante imparare a conoscere e\p"
	.string "allenare tutta la squadra. Non\n"
	.string "soltanto i Pokémon più forti.$"
Genzalia_Piazza_Text_LauroGift:
	.string "È importante imparare a conoscere e\n"
	.string "allenare tutta la squadra, non\p"
	.string "soltanto i Pokémon più forti. Credo\n"
	.string "che questo possa esserti utile.$"
Genzalia_Piazza_Text_ReceivedExpShare:
	.string "Hai ricevuto il Condividi Esperienza!$"
Genzalia_Piazza_Text_ExpShareExplain:
	.string "Grazie a questo strumento, anche i\n"
	.string "Pokémon che non partecipano\p"
	.string "direttamente alle lotte potranno\n"
	.string "fare esperienza. Prenditi cura di\p"
	.string "tutti loro, mi raccomando.$"
Genzalia_Piazza_Text_ExpShareNoRoom:
	.string "La Borsa è piena. Libera uno spazio e\n"
	.string "torna da me per ricevere il Condividi\p"
	.string "Esperienza.$"
Genzalia_Piazza_Text_Nemora:
	.string "Professore, le sue ricerche\n"
	.string "riguardano il Lago di Nemora?\p"
	.string "Esattamente. Il livello dell'acqua\n"
	.string "continua a diminuire. Studio le\p"
	.string "conseguenze sui Pokémon. Ho letto\n"
	.string "che un tempo lo chiamavano lo\p"
	.string "Specchio della Cacciatrice. La\n"
	.string "Cacciatrice? È un'antica leggenda\p"
	.string "del territorio, tramandata da\n"
	.string "generazioni. Secondo lei potrebbe\p"
	.string "esserci qualcosa di vero? Le\n"
	.string "leggende nascono spesso da\p"
	.string "qualcosa che un tempo non siamo\n"
	.string "riusciti a comprendere. Allora\p"
	.string "andiamo al lago? Non così in fretta,\n"
	.string "Nico! Avete ancora parecchie cose\p"
	.string "da fare a Genzalia. Giusto! Devo\n"
	.string "ancora sfidare Ortensia! E non\p"
	.string "abbiamo nemmeno visitato Genzalia\n"
	.string "Bassa. Prendetevi il tempo\p"
	.string "necessario. Quando avrete concluso\n"
	.string "i vostri impegni, raggiungetemi al\p"
	.string "Lago di Nemora. D'accordo,\n"
	.string "professore! Perfetto! Sempre meglio\p"
	.string "che sistemare altri petali. Bene\n"
	.string "ragazzi. A presto!$"
Genzalia_Piazza_Text_Conclusion:
	.string "Beh, direi che per oggi ho dato\n"
	.string "abbastanza all'arte. Vieni, ti aiuto\p"
	.string "a sistemare il tuo disegno. Guarda\n"
	.string "che è una bellissima Infiorala!\p"
	.string "Certo, Nico. Certo.$"
