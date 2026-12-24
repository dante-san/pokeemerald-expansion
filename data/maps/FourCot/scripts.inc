@ Written by world/build.py. Edit world/, not this file.
FourCot_MapScripts::
	.byte 0

FourCot_EventScript_Back::
	lockall
	setspeaker NULL
	msgbox FourCot_Text_1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FourCot_EventScript_Back_no
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_EXIT
	warp MAP_CHAKRA_HALL, 23, 23
	waitstate
FourCot_EventScript_Back_no::
	closemessage
	releaseall
	end

FourCot_EventScript_Stairs::
	lockall
	goto_if_lt VAR_CH_CLIMB, 2, FourCot_EventScript_Stairs_no
	fadescreen FADE_TO_BLACK
	playse SE_EXIT
	warp MAP_FOUR_BELL, 8, 13
	waitstate
	releaseall
	end
FourCot_EventScript_Stairs_no::
	setspeaker NULL
	msgbox FourCot_Text_2, MSGBOX_DEFAULT
	releaseall
	end

FourCot_EventScript_Snore::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KOMALA, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox FourCot_Text_3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FourCot_EventScript_Sign6::
	msgbox FourCot_Text_4, MSGBOX_SIGN
	end

FourCot_EventScript_Sign7::
	msgbox FourCot_Text_5, MSGBOX_SIGN
	end

FourCot_EventScript_Sign8::
	msgbox FourCot_Text_6, MSGBOX_SIGN
	end

FourCot_EventScript_Sign9::
	msgbox FourCot_Text_7, MSGBOX_SIGN
	end

FourCot_EventScript_Sign10::
	msgbox FourCot_Text_8, MSGBOX_SIGN
	end

FourCot_EventScript_Sign11::
	msgbox FourCot_Text_9, MSGBOX_SIGN
	end

FourCot_EventScript_Sign12::
	msgbox FourCot_Text_10, MSGBOX_SIGN
	end

FourCot_EventScript_Dulari25::
	lock
	goto_if_ge VAR_CH_CLIMB, 2, FourCot_EventScript_Dulari25_after
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, FourCot_EventScript_Dulari25_again
	faceplayer
	setspeaker Name_Dulari25
	msgbox FourCot_Text_11, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox FourCot_Text_12, MSGBOX_DEFAULT
	setspeaker Name_Dulari25
	msgbox FourCot_Text_13, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Dulari25
	msgbox FourCot_Text_14, MSGBOX_DEFAULT
	setspeaker Name_Dulari25
	msgbox FourCot_Text_15, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Dulari25
	msgbox FourCot_Text_16, MSGBOX_DEFAULT
FourCot_EventScript_Dulari25_go::
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_FOUR_COT_DULARI25
	trainerbattle_no_intro TRAINER_CH_DULARI25, FourCot_Text_17
	setvar VAR_CH_CLIMB, 2
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, FourCot_EventScript_Dulari25_after
	delay 30
	setspeaker NULL
	msgbox FourCot_Text_18, MSGBOX_DEFAULT
	setspeaker Name_Dulari25
	msgbox FourCot_Text_19, MSGBOX_DEFAULT
	setspeaker Name_Dulari25
	msgbox FourCot_Text_20, MSGBOX_DEFAULT
	delay 50
	setspeaker Name_Dulari25
	msgbox FourCot_Text_21, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Dulari25
	msgbox FourCot_Text_22, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	special HealPlayerParty
	playfanfare MUS_HEAL
	waitfanfare
	fadescreenswapbuffers FADE_FROM_BLACK
	setspeaker Name_Dulari25
	msgbox FourCot_Text_23, MSGBOX_DEFAULT
	release
	end
FourCot_EventScript_Dulari25_again::
	faceplayer
	setspeaker NULL
	msgbox FourCot_Text_24, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FourCot_EventScript_Dulari25_go
	release
	end
FourCot_EventScript_Dulari25_after::
	faceplayer
	setspeaker Name_Dulari25
	msgbox FourCot_Text_25, MSGBOX_DEFAULT
	release
	end

FourCot_Text_1:
	.string "Go down? You’d have to start again from\n"
	.string "the bottom.$"

FourCot_Text_2:
	.string "“You’re not going up there on an empty\n"
	.string "stomach.”$"

FourCot_Text_3:
	.string "It’s asleep. It’s asleep, and it’s\n"
	.string "holding on to your finger.$"

FourCot_Text_4:
	.string "There’s somebody in this one. You can\n"
	.string "only see his feet. There’s a suitcase\l"
	.string "next to him, from about 1979.$"

FourCot_Text_5:
	.string "There’s somebody in this one. You can\n"
	.string "only see his feet. There’s a suitcase\l"
	.string "next to him, from about 1979.$"

FourCot_Text_6:
	.string "A cot. It’s made up. It’s turned down at\n"
	.string "the corner.$"

FourCot_Text_7:
	.string "A cot. It’s made up. It’s turned down at\n"
	.string "the corner.$"

FourCot_Text_8:
	.string "Rice, and dal, and a fish. There are five\n"
	.string "plates. She didn’t know who’d be coming.$"

FourCot_Text_9:
	.string "Rice, and dal, and a fish. There are five\n"
	.string "plates. She didn’t know who’d be coming.$"

FourCot_Text_10:
	.string "A window, with a lamp in it. On the other\n"
	.string "side of the glass there’s a wall.$"

FourCot_Text_11:
	.string "In you come! Have you eaten?$"

FourCot_Text_12:
	.string "You say yes, thank you.$"

FourCot_Text_13:
	.string "That was too fast. Sit.$"

FourCot_Text_14:
	.string "It’s only a room, isn’t it? They’d got it\n"
	.string "all white. I said, I can’t have people in\l"
	.string "here, they won’t know if it’s night or\l"
	.string "morning. So I had some trees brought up.$"

FourCot_Text_15:
	.string "And they said to me, “There’s nothing\n"
	.string "outside that window, madam.” I KNOW\l"
	.string "there isn’t. You don’t put a lamp in a\l"
	.string "window for what’s there.$"

FourCot_Text_16:
	.string "Ssh. Not so loud. I’ll tell you after.\n"
	.string "We’ll do it quietly.$"

FourCot_Text_17:
	.string "Oh, you’re WIDE awake.$"

FourCot_Text_18:
	.string "She puts one finger up. Somebody’s\n"
	.string "snoring.$"

FourCot_Text_19:
	.string "My cousin. You remember. We put the cot\n"
	.string "out for him, in 1979. He’d written the\l"
	.string "name down wrong. He’s been to every\l"
	.string "village in India that’s CALLED that.$"

FourCot_Text_20:
	.string "He got in on Thursday. He came up all\n"
	.string "those stairs, with his case. He looked\l"
	.string "at the cot, and he looked at me, and he\l"
	.string "said, “I’m sorry I’m late, the road was\l"
	.string "bad.”$"

FourCot_Text_21:
	.string "Ghasi’s with him all day. They’re talking\n"
	.string "about BICYCLES.$"

FourCot_Text_22:
	.string "You’re grey, child. Have that other one.\n"
	.string "Ten minutes. I’ll wake you.$"

FourCot_Text_23:
	.string "There. It’s morning. It isn’t, but it is.\n"
	.string "Up you go.$"

FourCot_Text_24:
	.string "“Again? …Oh, go on, then.”$"

FourCot_Text_25:
	.string "I’ve left the lamp in it. I know, I know.\n"
	.string "He’s here. But now I’ve got into the way\l"
	.string "of it.$"
