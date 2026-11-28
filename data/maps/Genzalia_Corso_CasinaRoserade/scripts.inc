Genzalia_Corso_CasinaRoserade_MapScripts::
	.byte 0

Genzalia_Corso_CasinaRoserade_EventScript_ClienteAbituale::
	msgbox Genzalia_Corso_CasinaRoserade_Text_ClienteAbituale, MSGBOX_NPC
	end

Genzalia_Corso_CasinaRoserade_EventScript_ClientePassaggio::
	msgbox Genzalia_Corso_CasinaRoserade_Text_ClientePassaggio, MSGBOX_NPC
	end

Genzalia_Corso_CasinaRoserade_Text_ClienteAbituale:
	.string "Vengo qui ogni venerdì.\p"
	.string "Marta cambia spesso il menù, ma io\n"
	.string "finisco sempre per ordinare la stessa cosa.\p"
	.string "Dice che sono prevedibile. Io dico che\n"
	.string "so quello che mi piace.$"

Genzalia_Corso_CasinaRoserade_Text_ClientePassaggio:
	.string "Avevo sentito parlare di questo posto a\n"
	.string "Galloro.\p"
	.string "Non pensavo che le Bacche potessero\n"
	.string "essere usate anche in piatti così ricercati!$"

Genzalia_Corso_CasinaRoserade_EventScript_Marta::
	checktrainerflag TRAINER_MARTA
	goto_if_eq VAR_RESULT, TRUE, Genzalia_Corso_CasinaRoserade_EventScript_MartaRematch
	msgbox Genzalia_Corso_CasinaRoserade_Text_MartaOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Genzalia_Corso_CasinaRoserade_EventScript_MartaDeclined
	trainerbattle_single TRAINER_MARTA, Genzalia_Corso_CasinaRoserade_Text_MartaBattle, Genzalia_Corso_CasinaRoserade_Text_MartaDefeat, Genzalia_Corso_CasinaRoserade_EventScript_MartaAfterBattle
	end

Genzalia_Corso_CasinaRoserade_EventScript_MartaRematch::
	msgbox Genzalia_Corso_CasinaRoserade_Text_MartaRematch, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Genzalia_Corso_CasinaRoserade_EventScript_MartaDeclined
	trainerbattle_single TRAINER_MARTA, Genzalia_Corso_CasinaRoserade_Text_MartaBattle, Genzalia_Corso_CasinaRoserade_Text_MartaDefeat, Genzalia_Corso_CasinaRoserade_EventScript_MartaAfterBattle
	end

Genzalia_Corso_CasinaRoserade_EventScript_MartaAfterBattle::
	cleartrainerflag TRAINER_MARTA
	msgbox Genzalia_Corso_CasinaRoserade_Text_MartaVictory, MSGBOX_DEFAULT
	end

Genzalia_Corso_CasinaRoserade_EventScript_MartaDeclined::
	msgbox Genzalia_Corso_CasinaRoserade_Text_MartaDeclined, MSGBOX_DEFAULT
	end

Genzalia_Corso_CasinaRoserade_Text_MartaOffer:
	.string "Benvenuto alla Casina delle Roserade!\p"
	.string "Sei qui per mangiare o per curiosare?\p"
	.string "Ah, un Allenatore!\p"
	.string "Ne ho riconosciuti tanti dalle scarpe\n"
	.string "sporche e dallo zaino pieno.\p"
	.string "Qui cucino io, ma non sono l'unica a\n"
	.string "lavorare sodo.\p"
	.string "I miei tre Pokémon mi accompagnano da\n"
	.string "anni. Sono una bella squadra, sai?\p"
	.string "E non soltanto in cucina!\p"
	.string "Ti va di fare una lotta?$"

Genzalia_Corso_CasinaRoserade_Text_MartaBattle:
	.string "Bene! Vediamo cosa sai fare!$"

Genzalia_Corso_CasinaRoserade_Text_MartaDefeat:
	.string "Ah! Questa sì che è stata una bella lotta!\p"
	.string "Mi hai fatto sudare più del forno acceso\n"
	.string "a ferragosto!\p"
	.string "I miei Roserade non se la prenderanno.\n"
	.string "Sono abituati a lavorare con una cuoca\n"
	.string "testarda!$"

Genzalia_Corso_CasinaRoserade_Text_MartaVictory:
	.string "Ecco cosa succede quando lasciamo i\n"
	.string "fornelli per un po'!\p"
	.string "Dai, non fare quella faccia. Una rivincita\n"
	.string "non si nega a nessuno.$"

Genzalia_Corso_CasinaRoserade_Text_MartaRematch:
	.string "Di nuovo qui?\p"
	.string "Spero tu abbia più fame di lotte che di\n"
	.string "pranzo!\p"
	.string "Allora, ci sfidiamo?$"

Genzalia_Corso_CasinaRoserade_Text_MartaDeclined:
	.string "Come preferisci! Ma se cambi idea, sai\n"
	.string "dove trovarmi.$"
