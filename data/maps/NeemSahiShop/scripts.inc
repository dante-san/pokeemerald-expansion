@ Written by world/build.py. Edit world/, not this file.
NeemSahiShop_MapScripts::
	.byte 0

NeemSahiShop_EventScript_Satyabhama::
	lock
	faceplayer
	goto_if_set FLAG_CH_SHOPSODA, NeemSahiShop_EventScript_Satyabhama_after
	setspeaker Name_Satyabhama
	msgbox NeemSahiShop_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Satyabhama
	msgbox NeemSahiShop_Text_2, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_SODA_POP
	goto_if_eq VAR_RESULT, FALSE, NeemSahiShop_EventScript_Satyabhama_bagfull
	setflag FLAG_CH_SHOPSODA
	release
	end
NeemSahiShop_EventScript_Satyabhama_bagfull::
	setspeaker Name_Satyabhama
	msgbox NeemSahiShop_Text_3, MSGBOX_DEFAULT
	release
	end
NeemSahiShop_EventScript_Satyabhama_after::
	goto_if_ge VAR_ACT1_STATE, ACT1_LAMPS, NeemSahiShop_EventScript_Satyabhama_lamps
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, NeemSahiShop_EventScript_Satyabhama_later
	setspeaker Name_Satyabhama
	msgbox NeemSahiShop_Text_4, MSGBOX_DEFAULT
	setspeaker Name_Satyabhama
	msgbox NeemSahiShop_Text_5, MSGBOX_DEFAULT
	release
	end
NeemSahiShop_EventScript_Satyabhama_later::
	setspeaker Name_Satyabhama
	msgbox NeemSahiShop_Text_6, MSGBOX_DEFAULT
	setspeaker Name_Satyabhama
	msgbox NeemSahiShop_Text_7, MSGBOX_DEFAULT
	release
	end
NeemSahiShop_EventScript_Satyabhama_lamps::
	setspeaker Name_Satyabhama
	msgbox NeemSahiShop_Text_8, MSGBOX_DEFAULT
	setspeaker Name_Satyabhama
	msgbox NeemSahiShop_Text_9, MSGBOX_DEFAULT
	release
	end

NeemSahiShop_EventScript_Sign1::
	msgbox NeemSahiShop_Text_10, MSGBOX_SIGN
	end

NeemSahiShop_EventScript_Card::
	lockall
	goto_if_ge VAR_ACT1_STATE, ACT1_LAMPS, NeemSahiShop_EventScript_Card_lamps
	setspeaker NULL
	msgbox NeemSahiShop_Text_11, MSGBOX_DEFAULT
	closemessage
	releaseall
	end
NeemSahiShop_EventScript_Card_lamps::
	setspeaker NULL
	msgbox NeemSahiShop_Text_12, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NeemSahiShop_Text_13, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

NeemSahiShop_Text_1:
	.string "We’re shut. Five minutes, it says.$"

NeemSahiShop_Text_2:
	.string "What did you want? …Take it. Take it!\n"
	.string "We’re only SHUT.$"

NeemSahiShop_Text_3:
	.string "Your bag’s full. Come back. We’ll still be\n"
	.string "shut.$"

NeemSahiShop_Text_4:
	.string "He took the ladder, the night of the big\n"
	.string "wind. He turned the card round. “Five\l"
	.string "minutes.”$"

NeemSahiShop_Text_5:
	.string "Twenty-three people went up it, on to\n"
	.string "the school roof. Somebody’s got to hold\l"
	.string "the bottom.$"

NeemSahiShop_Text_6:
	.string "They always say they’ll bring it back. I\n"
	.string "tell them, don’t. Give it to next door.$"

NeemSahiShop_Text_7:
	.string "If you can’t reach a thing, in this lane,\n"
	.string "you’ve got to go round asking for\l"
	.string "Shankar’s ladder. Out loud. Every time.$"

NeemSahiShop_Text_8:
	.string "It’s got as far as Sanjabati, they say.\n"
	.string "They’d all their lamps to hang, and\l"
	.string "nobody could reach. …Was somebody\l"
	.string "holding the bottom?$"

NeemSahiShop_Text_9:
	.string "Good. That’s all right, then.$"

NeemSahiShop_Text_10:
	.string "Two hooks. Between them the wall’s a\n"
	.string "different colour, in the shape of\l"
	.string "something long, with rungs.$"

NeemSahiShop_Text_11:
	.string "You can see the back of the card from\n"
	.string "here. It says “OPEN”. The string’s been\l"
	.string "mended, but nobody’s turned it round.$"

NeemSahiShop_Text_12:
	.string "From in here, the card says “BACK IN\n"
	.string "FIVE MINUTES”.$"

NeemSahiShop_Text_13:
	.string "…So from outside, it says “OPEN”.$"
