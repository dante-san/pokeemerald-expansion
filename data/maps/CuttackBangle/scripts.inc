@ Written by world/build.py. Edit world/, not this file.
CuttackBangle_MapScripts::
	.byte 0

CuttackBangle_EventScript_Chanchala::
	lock
	faceplayer
	goto_if_set FLAG_CH_GREENDONE, CuttackBangle_EventScript_Chanchala_after
	goto_if_set FLAG_CH_GREEN, CuttackBangle_EventScript_Chanchala_give
	setspeaker Name_Chanchala
	msgbox CuttackBangle_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Chanchala
	msgbox CuttackBangle_Text_2, MSGBOX_DEFAULT
	setspeaker Name_Chanchala
	msgbox CuttackBangle_Text_3, MSGBOX_DEFAULT
	setspeaker Name_Chanchala
	msgbox CuttackBangle_Text_4, MSGBOX_DEFAULT
	setflag FLAG_CH_BANGLE
	release
	end
CuttackBangle_EventScript_Chanchala_give::
	setspeaker NULL
	msgbox CuttackBangle_Text_5, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CuttackBangle_EventScript_Chanchala_no
	setspeaker NULL
	msgbox CuttackBangle_Text_6, MSGBOX_DEFAULT
	closemessage
	delay 30
	playse SE_M_HEAL_BELL
	delay 70
	setspeaker Name_Chanchala
	msgbox CuttackBangle_Text_7, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_SHELL_BELL
	goto_if_eq VAR_RESULT, FALSE, CuttackBangle_EventScript_Chanchala_bagfull
	setflag FLAG_CH_GREENDONE
	setspeaker Name_Chanchala
	msgbox CuttackBangle_Text_8, MSGBOX_DEFAULT
	release
	end
CuttackBangle_EventScript_Chanchala_bagfull::
	setspeaker Name_Chanchala
	msgbox CuttackBangle_Text_9, MSGBOX_DEFAULT
	release
	end
CuttackBangle_EventScript_Chanchala_no::
	setspeaker Name_Chanchala
	msgbox CuttackBangle_Text_10, MSGBOX_DEFAULT
	release
	end
CuttackBangle_EventScript_Chanchala_after::
	setspeaker Name_Chanchala
	msgbox CuttackBangle_Text_11, MSGBOX_DEFAULT
	setspeaker Name_Chanchala
	msgbox CuttackBangle_Text_12, MSGBOX_DEFAULT
	release
	end

CuttackBangle_EventScript_Chuni::
	lock
	faceplayer
	goto_if_set FLAG_CH_GREENDONE, CuttackBangle_EventScript_Chuni_c0
	setspeaker Name_Chuni
	msgbox CuttackBangle_Text_13, MSGBOX_DEFAULT
	release
	end
CuttackBangle_EventScript_Chuni_c0::
	setspeaker Name_Chuni
	msgbox CuttackBangle_Text_14, MSGBOX_DEFAULT
	release
	end

CuttackBangle_EventScript_Look1::
	lockall
	goto_if_set FLAG_CH_GREENDONE, CuttackBangle_EventScript_Look1_c0
	setspeaker NULL
	msgbox CuttackBangle_Text_15, MSGBOX_DEFAULT
	closemessage
	releaseall
	end
CuttackBangle_EventScript_Look1_c0::
	setspeaker NULL
	msgbox CuttackBangle_Text_16, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

CuttackBangle_Text_1:
	.string "Don’t tell me your name. Shake hands.\n"
	.string "…No bangles! You walk a lot.$"

CuttackBangle_Text_2:
	.string "I can’t see my own nose. But I know\n"
	.string "every wrist in this lane by its clink.$"

CuttackBangle_Text_3:
	.string "There’s one I listen for. She was\n"
	.string "marrying the potter’s boy. She ran down\l"
	.string "my stairs with forty green ones on, and\l"
	.string "fell at the bottom, and she never\l"
	.string "stopped to pick them up.$"

CuttackBangle_Text_4:
	.string "I picked them up. Thirty-nine. I’ve been\n"
	.string "one short for nineteen years.$"

CuttackBangle_Text_5:
	.string "Put the green bangle in her hand?$"

CuttackBangle_Text_6:
	.string "She doesn’t look at it. She holds it up\n"
	.string "to her ear, and turns it, once.$"

CuttackBangle_Text_7:
	.string "…Forty.$"

CuttackBangle_Text_8:
	.string "Is she eating? It’s gone up her arm. It\n"
	.string "never used to go up her arm.$"

CuttackBangle_Text_9:
	.string "Make some room. I want to give you\n"
	.string "something, and I can’t see how full that\l"
	.string "is.$"

CuttackBangle_Text_10:
	.string "You’re holding your breath. What have\n"
	.string "you broken?$"

CuttackBangle_Text_11:
	.string "I’ve sent one back up. Green. Her OLD\n"
	.string "size. She’ll say it doesn’t fit.$"

CuttackBangle_Text_12:
	.string "Good. She’ll have to come in and change\n"
	.string "it.$"

CuttackBangle_Text_13:
	.string "If you drop one, she doesn’t say what\n"
	.string "broke. She says WHO broke it. From the\l"
	.string "other room!$"

CuttackBangle_Text_14:
	.string "Potter Aja next door made forty cups\n"
	.string "today. He’s been a son short for\l"
	.string "nineteen years, too.\p"
	.string "Nobody tells me ANYTHING.$"

CuttackBangle_Text_15:
	.string "Red, gold and green. Every one of the\n"
	.string "green ones has been broken, and tied up\l"
	.string "with thread. There’s an empty place at\l"
	.string "the end.$"

CuttackBangle_Text_16:
	.string "Red, gold and green. There are forty on\n"
	.string "the green rod. The last one isn’t\l"
	.string "mended, because it never broke.$"
