@ Written by world/build.py. Edit world/, not this file.
RourkelaNight_MapScripts::
	.byte 0

RourkelaNight_EventScript_Mamata::
	lock
	faceplayer
	goto_if_set FLAG_CH_GREENDONE, RourkelaNight_EventScript_Mamata_parcel
	goto_if_set FLAG_CH_GREEN, RourkelaNight_EventScript_Mamata_quiet
	setspeaker Name_Mamata
	msgbox RourkelaNight_Text_1, MSGBOX_DEFAULT
	goto_if_unset FLAG_CH_BANGLE, RourkelaNight_EventScript_Mamata_end
	setspeaker NULL
	msgbox RourkelaNight_Text_2, MSGBOX_DEFAULT
	setspeaker Name_Mamata
	msgbox RourkelaNight_Text_3, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Mamata
	msgbox RourkelaNight_Text_4, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaNight_Text_5, MSGBOX_DEFAULT
	setflag FLAG_CH_GREEN
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message RourkelaNight_Text_6
	waitfanfare
	waitmessage
	waitbuttonpress
	setspeaker Name_Mamata
	msgbox RourkelaNight_Text_7, MSGBOX_DEFAULT
RourkelaNight_EventScript_Mamata_end::
	release
	end
RourkelaNight_EventScript_Mamata_quiet::
	setspeaker Name_Mamata
	msgbox RourkelaNight_Text_8, MSGBOX_DEFAULT
	release
	end
RourkelaNight_EventScript_Mamata_parcel::
	setspeaker Name_Mamata
	msgbox RourkelaNight_Text_9, MSGBOX_DEFAULT
	setspeaker Name_Mamata
	msgbox RourkelaNight_Text_10, MSGBOX_DEFAULT
	release
	end

RourkelaNight_EventScript_Debendra::
	lock
	faceplayer
	goto_if_set FLAG_CH_GREENDONE, RourkelaNight_EventScript_Debendra_c0
	setspeaker Name_Debendra
	msgbox RourkelaNight_Text_11, MSGBOX_DEFAULT
	release
	end
RourkelaNight_EventScript_Debendra_c0::
	setspeaker Name_Debendra
	msgbox RourkelaNight_Text_12, MSGBOX_DEFAULT
	release
	end

RourkelaNight_Text_1:
	.string "Good night! …Good morning? I never know\n"
	.string "which. Mind, I clink. It’s only the one.\l"
	.string "He says he can hear me from the gate.$"

RourkelaNight_Text_2:
	.string "It’s green. You tell her there’s a rod in\n"
	.string "Cuttack with thirty-nine on it.$"

RourkelaNight_Text_3:
	.string "I broke FORTY. On her stairs. I thought,\n"
	.string "she’ll never… Thirty-nine?$"

RourkelaNight_Text_4:
	.string "…She picked them UP?$"

RourkelaNight_Text_5:
	.string "She has to use soap to get it off.$"

RourkelaNight_Text_6:
	.string "You’re given a green glass bangle.$"

RourkelaNight_Text_7:
	.string "Don’t say who. Just put it in her hand.$"

RourkelaNight_Text_8:
	.string "It’s too quiet. He keeps coming in and\n"
	.string "saying, “Where are you?” I’m HERE, I\l"
	.string "say.$"

RourkelaNight_Text_9:
	.string "A parcel came. One green bangle, no\n"
	.string "letter. It won’t go over my hand. It’s a\l"
	.string "GIRL’s size. She knows it won’t.$"

RourkelaNight_Text_10:
	.string "…There’s a bus on Saturday.$"

RourkelaNight_Text_11:
	.string "It’s her breakfast, and it’s my supper.\n"
	.string "We have it at the same time. It’s the\l"
	.string "only way.\p"
	.string "My father was a potter. These are from\n"
	.string "a shop.$"

RourkelaNight_Text_12:
	.string "My father’s sent forty cups. FORTY!\n"
	.string "We’ve got one shelf.\p"
	.string "I’ve had my tea out of every one.$"
