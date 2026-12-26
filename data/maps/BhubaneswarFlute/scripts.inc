@ Written by world/build.py. Edit world/, not this file.
BhubaneswarFlute_MapScripts::
	.byte 0

BhubaneswarFlute_EventScript_Nilakantha::
	lock
	faceplayer
	goto_if_set FLAG_CH_SIXAGAIN, BhubaneswarFlute_EventScript_Nilakantha_air
	goto_if_set FLAG_CH_FLUTE, BhubaneswarFlute_EventScript_Nilakantha_after
	setspeaker Name_Nilakantha
	msgbox BhubaneswarFlute_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Charulata
	msgbox BhubaneswarFlute_Text_2, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BHUBANESWAR_FLUTE_NILAKANTHA, BhubaneswarFlute_Movement_3
	applymovement LOCALID_BHUBANESWAR_FLUTE_CHARULATA, BhubaneswarFlute_Movement_4
	waitmovement 0
	playfanfare MUS_RG_POKE_FLUTE
	waitfanfare
	setspeaker NULL
	msgbox BhubaneswarFlute_Text_5, MSGBOX_DEFAULT
	setspeaker Name_Charulata
	msgbox BhubaneswarFlute_Text_6, MSGBOX_DEFAULT
	setspeaker Name_Charulata
	msgbox BhubaneswarFlute_Text_7, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_BLUE_FLUTE
	goto_if_eq VAR_RESULT, FALSE, BhubaneswarFlute_EventScript_Nilakantha_bagfull
	setflag FLAG_CH_FLUTE
	release
	end
BhubaneswarFlute_EventScript_Nilakantha_bagfull::
	setspeaker Name_Charulata
	msgbox BhubaneswarFlute_Text_8, MSGBOX_DEFAULT
	release
	end
BhubaneswarFlute_EventScript_Nilakantha_after::
	setspeaker Name_Nilakantha
	msgbox BhubaneswarFlute_Text_9, MSGBOX_DEFAULT
	release
	end
BhubaneswarFlute_EventScript_Nilakantha_air::
	setspeaker Name_Nilakantha
	msgbox BhubaneswarFlute_Text_10, MSGBOX_DEFAULT
	release
	end

BhubaneswarFlute_EventScript_Charulata::
	lock
	faceplayer
	goto_if_set FLAG_CH_SIXAGAIN, BhubaneswarFlute_EventScript_Charulata_air
	goto_if_set FLAG_CH_SIXOCLOCK, BhubaneswarFlute_EventScript_Charulata_six
	goto_if_set FLAG_CH_FLUTE, BhubaneswarFlute_EventScript_Charulata_after
	setspeaker Name_Charulata
	msgbox BhubaneswarFlute_Text_11, MSGBOX_DEFAULT
	release
	end
BhubaneswarFlute_EventScript_Charulata_after::
	setspeaker Name_Charulata
	msgbox BhubaneswarFlute_Text_12, MSGBOX_DEFAULT
	setspeaker Name_Charulata
	msgbox BhubaneswarFlute_Text_13, MSGBOX_DEFAULT
	release
	end
BhubaneswarFlute_EventScript_Charulata_six::
	setspeaker NULL
	msgbox BhubaneswarFlute_Text_14, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Charulata
	msgbox BhubaneswarFlute_Text_15, MSGBOX_DEFAULT
	setspeaker Name_Charulata
	msgbox BhubaneswarFlute_Text_16, MSGBOX_DEFAULT
	setflag FLAG_CH_SIXAGAIN
	release
	end
BhubaneswarFlute_EventScript_Charulata_air::
	setspeaker Name_Charulata
	msgbox BhubaneswarFlute_Text_17, MSGBOX_DEFAULT
	release
	end

BhubaneswarFlute_EventScript_Sign1::
	msgbox BhubaneswarFlute_Text_18, MSGBOX_SIGN
	end

BhubaneswarFlute_Text_1:
	.string "Shh, I’ve nearly got it. …No. That was\n"
	.string "the kettle.$"

BhubaneswarFlute_Text_2:
	.string "Come here. You blow. I’ll do the fingers.$"

BhubaneswarFlute_Movement_3:
	walk_in_place_faster_left
	step_end

BhubaneswarFlute_Movement_4:
	walk_in_place_faster_right
	step_end

BhubaneswarFlute_Text_5:
	.string "It’s one flute. He’s got the breath, and\n"
	.string "she’s got the tune.$"

BhubaneswarFlute_Text_6:
	.string "I played on the radio for thirty years.\n"
	.string "Then my chest went. So he’s lending me\l"
	.string "his.$"

BhubaneswarFlute_Text_7:
	.string "This was my first. It only ever knew how\n"
	.string "to wake people up. You have it.$"

BhubaneswarFlute_Text_8:
	.string "No room for a FLUTE? What have you got\n"
	.string "in there?$"

BhubaneswarFlute_Text_9:
	.string "Forty years I sat and listened. I never\n"
	.string "knew it was such hard WORK.$"

BhubaneswarFlute_Text_10:
	.string "It’s at SIX. In the MORNING. She’s never\n"
	.string "told me about that.$"

BhubaneswarFlute_Text_11:
	.string "He’s been at it since March. The\n"
	.string "neighbours are being very kind. The\l"
	.string "lift’s broken. They can’t get away.$"

BhubaneswarFlute_Text_12:
	.string "He breathes in all the wrong places.\n"
	.string "I’ve put them into the tune.$"

BhubaneswarFlute_Text_13:
	.string "You never know who’s listening, on the\n"
	.string "radio. I used to think, there’s somebody\l"
	.string "up in the hills. Koraput way. I don’t\l"
	.string "know why I thought that.$"

BhubaneswarFlute_Text_14:
	.string "You tell her about a house in Koraput,\n"
	.string "and the goats, and somebody who\l"
	.string "breathes in just before the high bit.$"

BhubaneswarFlute_Text_15:
	.string "…Every morning?$"

BhubaneswarFlute_Text_16:
	.string "I’m going to ring them up. The radio. I’m\n"
	.string "going to say there’s two of us now, and\l"
	.string "we want our six o’clock back.$"

BhubaneswarFlute_Text_17:
	.string "They said, “We’ve had a letter every\n"
	.string "winter, asking where you’d gone. It’s\l"
	.string "only got a drawing of a goat on it.”$"

BhubaneswarFlute_Text_18:
	.string "A photograph, over the radio. It’s a girl\n"
	.string "with a flute, and a microphone as big as\l"
	.string "her head.$"
