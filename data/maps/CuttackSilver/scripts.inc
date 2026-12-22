@ Written by world/build.py. Edit world/, not this file.
CuttackSilver_MapScripts::
	.byte 0

CuttackSilver_EventScript_Bansidhar::
	lock
	faceplayer
	setspeaker Name_Bansidhar
	msgbox CuttackSilver_Text_1, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_CHARM_A, CuttackSilver_EventScript_Bansidhar_b
	checkitem ITEM_BIG_PEARL
	goto_if_eq VAR_RESULT, TRUE, CuttackSilver_EventScript_Bansidhar_A
CuttackSilver_EventScript_Bansidhar_b::
	goto_if_set FLAG_CH_CHARM_B, CuttackSilver_EventScript_Bansidhar_c
	checkitem ITEM_STARDUST
	goto_if_eq VAR_RESULT, TRUE, CuttackSilver_EventScript_Bansidhar_B
CuttackSilver_EventScript_Bansidhar_c::
	goto_if_set FLAG_CH_CHARM_C, CuttackSilver_EventScript_Bansidhar_none
	checkitem ITEM_PEARL
	goto_if_eq VAR_RESULT, TRUE, CuttackSilver_EventScript_Bansidhar_C
CuttackSilver_EventScript_Bansidhar_none::
	setspeaker Name_Bansidhar
	msgbox CuttackSilver_Text_2, MSGBOX_DEFAULT
	release
	end
CuttackSilver_EventScript_Bansidhar_no::
	setspeaker Name_Bansidhar
	msgbox CuttackSilver_Text_3, MSGBOX_DEFAULT
	release
	end
CuttackSilver_EventScript_Bansidhar_A::
	setspeaker NULL
	msgbox CuttackSilver_Text_4, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CuttackSilver_EventScript_Bansidhar_no
	removeitem ITEM_BIG_PEARL
	goto CuttackSilver_EventScript_Bansidhar_makeA
CuttackSilver_EventScript_Bansidhar_B::
	setspeaker NULL
	msgbox CuttackSilver_Text_5, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CuttackSilver_EventScript_Bansidhar_no
	removeitem ITEM_STARDUST
	goto CuttackSilver_EventScript_Bansidhar_makeB
CuttackSilver_EventScript_Bansidhar_C::
	setspeaker NULL
	msgbox CuttackSilver_Text_6, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CuttackSilver_EventScript_Bansidhar_no
	removeitem ITEM_PEARL
	goto CuttackSilver_EventScript_Bansidhar_makeC
CuttackSilver_EventScript_Bansidhar_makeA::
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	playse SE_M_METRONOME
	delay 60
	fadescreenswapbuffers FADE_FROM_BLACK
	setspeaker NULL
	giveitem ITEM_AMULET_COIN
	setflag FLAG_CH_CHARM_A
	setspeaker Name_Bansidhar
	msgbox CuttackSilver_Text_7, MSGBOX_DEFAULT
	release
	end
CuttackSilver_EventScript_Bansidhar_makeB::
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	playse SE_M_METRONOME
	delay 60
	fadescreenswapbuffers FADE_FROM_BLACK
	setspeaker NULL
	giveitem ITEM_BRIGHT_POWDER
	setflag FLAG_CH_CHARM_B
	setspeaker Name_Bansidhar
	msgbox CuttackSilver_Text_8, MSGBOX_DEFAULT
	release
	end
CuttackSilver_EventScript_Bansidhar_makeC::
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	playse SE_M_METRONOME
	delay 60
	fadescreenswapbuffers FADE_FROM_BLACK
	setspeaker NULL
	giveitem ITEM_SILK_SCARF
	setflag FLAG_CH_CHARM_C
	setspeaker Name_Bansidhar
	msgbox CuttackSilver_Text_9, MSGBOX_DEFAULT
	release
	end

CuttackSilver_EventScript_Tapas::
	lock
	faceplayer
	goto_if_set FLAG_CH_BELLS, CuttackSilver_EventScript_Tapas_c0
	setspeaker Name_Tapas
	msgbox CuttackSilver_Text_10, MSGBOX_DEFAULT
	release
	end
CuttackSilver_EventScript_Tapas_c0::
	setspeaker Name_Tapas
	msgbox CuttackSilver_Text_11, MSGBOX_DEFAULT
	release
	end

CuttackSilver_EventScript_Forge::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CHARCADET, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox CuttackSilver_Text_12, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CuttackSilver_Text_1:
	.string "Don’t breathe out. …There. That was\n"
	.string "eleven hours, and you nearly sneezed on\l"
	.string "it.$"

CuttackSilver_Text_2:
	.string "The river leaves things on its\n"
	.string "sandbanks. Pearls, stardust. Bring me\l"
	.string "one of a kind I haven’t had, and I’ll\l"
	.string "make you something nobody else has\l"
	.string "got.$"

CuttackSilver_Text_3:
	.string "Keep it, then. It’s pretty as it is. The\n"
	.string "river did most of the work.$"

CuttackSilver_Text_4:
	.string "A Big Pearl! That’s from the deep\n"
	.string "channel. I can set it in a coin that\l"
	.string "brings luck with money. Shall I?$"

CuttackSilver_Text_5:
	.string "Stardust. Swept up off a sandbank, I’d\n"
	.string "say. I could spin it so fine that people\l"
	.string "can’t quite look at you. Shall I?$"

CuttackSilver_Text_6:
	.string "A small river pearl. Nice and round. It’d\n"
	.string "make a scarf-pin, for somebody who hits\l"
	.string "things honestly. Shall I?$"

CuttackSilver_Text_7:
	.string "It’ll jingle when somebody owes you\n"
	.string "something.$"

CuttackSilver_Text_8:
	.string "There. You’re slightly difficult to look\n"
	.string "at. In a good way.$"

CuttackSilver_Text_9:
	.string "Plain. Strong. I like plain. Nobody ever\n"
	.string "orders plain.$"

CuttackSilver_Text_10:
	.string "He pulls the wire and I bend it. My hands\n"
	.string "are steadier. He says so himself, once a\l"
	.string "year, on my birthday.$"

CuttackSilver_Text_11:
	.string "I made the new bell. Baba said the\n"
	.string "letters were too small. I said, they\l"
	.string "aren’t for people. They’re for the boat.$"

CuttackSilver_Text_12:
	.string "Charcadet keeps the little flame at\n"
	.string "exactly the size of a grain of rice. It’s\l"
	.string "holding its breath.$"
