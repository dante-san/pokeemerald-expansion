@ Written by world/build.py. Edit world/, not this file.
FourBus_MapScripts::
	.byte 0

FourBus_EventScript_Back::
	lockall
	setspeaker NULL
	msgbox FourBus_Text_1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FourBus_EventScript_Back_no
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_EXIT
	warp MAP_CHAKRA_HALL, 23, 23
	waitstate
FourBus_EventScript_Back_no::
	closemessage
	releaseall
	end

FourBus_EventScript_Stairs::
	lockall
	goto_if_lt VAR_CH_CLIMB, 4, FourBus_EventScript_Stairs_no
	fadescreen FADE_TO_BLACK
	playse SE_EXIT
	warp MAP_CHAKRA_TOP, 12, 14
	waitstate
	releaseall
	end
FourBus_EventScript_Stairs_no::
	setspeaker NULL
	msgbox FourBus_Text_2, MSGBOX_DEFAULT
	releaseall
	end

FourBus_EventScript_Goat::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GOGOAT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox FourBus_Text_3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FourBus_EventScript_Sign6::
	msgbox FourBus_Text_4, MSGBOX_SIGN
	end

FourBus_EventScript_Sign7::
	msgbox FourBus_Text_5, MSGBOX_SIGN
	end

FourBus_EventScript_Sign8::
	msgbox FourBus_Text_6, MSGBOX_SIGN
	end

FourBus_EventScript_Sign9::
	msgbox FourBus_Text_7, MSGBOX_SIGN
	end

FourBus_EventScript_Sign10::
	msgbox FourBus_Text_8, MSGBOX_SIGN
	end

FourBus_EventScript_Sign11::
	msgbox FourBus_Text_9, MSGBOX_SIGN
	end

FourBus_EventScript_Sign12::
	msgbox FourBus_Text_10, MSGBOX_SIGN
	end

FourBus_EventScript_Sign13::
	msgbox FourBus_Text_11, MSGBOX_SIGN
	end

FourBus_EventScript_Sign14::
	msgbox FourBus_Text_12, MSGBOX_SIGN
	end

FourBus_EventScript_Sign15::
	msgbox FourBus_Text_13, MSGBOX_SIGN
	end

FourBus_EventScript_Sign16::
	msgbox FourBus_Text_14, MSGBOX_SIGN
	end

FourBus_EventScript_Sign17::
	msgbox FourBus_Text_15, MSGBOX_SIGN
	end

FourBus_EventScript_Sign18::
	msgbox FourBus_Text_16, MSGBOX_SIGN
	end

FourBus_EventScript_Sign19::
	msgbox FourBus_Text_17, MSGBOX_SIGN
	end

FourBus_EventScript_Sign20::
	msgbox FourBus_Text_18, MSGBOX_SIGN
	end

FourBus_EventScript_Sign21::
	msgbox FourBus_Text_19, MSGBOX_SIGN
	end

FourBus_EventScript_Bikash25::
	lock
	goto_if_ge VAR_CH_CLIMB, 4, FourBus_EventScript_Bikash25_after
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, FourBus_EventScript_Bikash25_again
	setspeaker NULL
	msgbox FourBus_Text_20, MSGBOX_DEFAULT
	applymovement LOCALID_FOUR_BUS_BIKASH25, FourBus_Movement_21
	waitmovement 0
	setspeaker Name_Bikash25
	msgbox FourBus_Text_22, MSGBOX_DEFAULT
	setspeaker Name_Bikash25
	msgbox FourBus_Text_23, MSGBOX_DEFAULT
	delay 40
	setspeaker NULL
	msgbox FourBus_Text_24, MSGBOX_DEFAULT
	setspeaker Name_Bikash25
	msgbox FourBus_Text_25, MSGBOX_DEFAULT
	setspeaker Name_Bikash25
	msgbox FourBus_Text_26, MSGBOX_DEFAULT
	setspeaker Name_Bikash25
	msgbox FourBus_Text_27, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Bikash25
	msgbox FourBus_Text_28, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Bikash25
	msgbox FourBus_Text_29, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox FourBus_Text_30, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Bikash25
	msgbox FourBus_Text_31, MSGBOX_DEFAULT
FourBus_EventScript_Bikash25_go::
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_FOUR_BUS_BIKASH25
	trainerbattle_no_intro TRAINER_CH_BIKASH25, FourBus_Text_32
	setvar VAR_CH_CLIMB, 4
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, FourBus_EventScript_Bikash25_after
	applymovement LOCALID_FOUR_BUS_BIKASH25, FourBus_Movement_33
	waitmovement 0
	delay 30
	setspeaker Name_Bikash25
	msgbox FourBus_Text_34, MSGBOX_DEFAULT
	setspeaker Name_Bikash25
	msgbox FourBus_Text_35, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Bikash25
	msgbox FourBus_Text_36, MSGBOX_DEFAULT
	release
	end
FourBus_EventScript_Bikash25_again::
	faceplayer
	setspeaker NULL
	msgbox FourBus_Text_37, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FourBus_EventScript_Bikash25_go
	release
	end
FourBus_EventScript_Bikash25_after::
	faceplayer
	setspeaker Name_Bikash25
	msgbox FourBus_Text_38, MSGBOX_DEFAULT
	release
	end

FourBus_Text_1:
	.string "Go down? You’d have to start again from\n"
	.string "the bottom.$"

FourBus_Text_2:
	.string "“Not while it’s moving!” It isn’t moving.$"

FourBus_Text_3:
	.string "It lives here. It’s eaten the timetable.$"

FourBus_Text_4:
	.string "A blue scarf, folded up. There’s a label.\n"
	.string "“Back row. Paradip. She’ll want it.”$"

FourBus_Text_5:
	.string "A blue scarf, folded up. There’s a label.\n"
	.string "“Back row. Paradip. She’ll want it.”$"

FourBus_Text_6:
	.string "An umbrella. “Somebody’s father. Tenth\n"
	.string "of June.”$"

FourBus_Text_7:
	.string "An umbrella. “Somebody’s father. Tenth\n"
	.string "of June.”$"

FourBus_Text_8:
	.string "A coat. It’s Bikash’s. It’s got a very\n"
	.string "small biscuit in the pocket, for\l"
	.string "whoever’s hiding under it.$"

FourBus_Text_9:
	.string "A coat. It’s Bikash’s. It’s got a very\n"
	.string "small biscuit in the pocket, for\l"
	.string "whoever’s hiding under it.$"

FourBus_Text_10:
	.string "Half a comic. “He got off at Barkul in\n"
	.string "the MIDDLE of it. Must find the other\l"
	.string "half.”$"

FourBus_Text_11:
	.string "Half a comic. “He got off at Barkul in\n"
	.string "the MIDDLE of it. Must find the other\l"
	.string "half.”$"

FourBus_Text_12:
	.string "One steel cup. “62.”$"

FourBus_Text_13:
	.string "One steel cup. “62.”$"

FourBus_Text_14:
	.string "A tooth, in a matchbox. “KUKU. URGENT.”$"

FourBus_Text_15:
	.string "A tooth, in a matchbox. “KUKU. URGENT.”$"

FourBus_Text_16:
	.string "There’s nothing on this one. It’s been\n"
	.string "dusted.$"

FourBus_Text_17:
	.string "There’s nothing on this one. It’s been\n"
	.string "dusted.$"

FourBus_Text_18:
	.string "A cushion. It’s got four dents in it.\n"
	.string "It’s been kept for four people.$"

FourBus_Text_19:
	.string "A cushion. It’s got four dents in it.\n"
	.string "It’s been kept for four people.$"

FourBus_Text_20:
	.string "It’s the bus. It’s Bikash’s bus. It’s on\n"
	.string "the third floor.$"

FourBus_Movement_21:
	walk_in_place_faster_down
	step_end

FourBus_Text_22:
	.string "Don’t ask how. I took it to bits. It’s\n"
	.string "four hundred and six bits. I had one\l"
	.string "LEFT OVER.$"

FourBus_Text_23:
	.string "Nineteen years, I’ve been doing this. I\n"
	.string "take everybody up to the door, and I\l"
	.string "say, good luck, and they go in. They\l"
	.string "come out, and I take them home. They\l"
	.string "cry, mostly. And not one of them’s ever\l"
	.string "said, “Bikash. Where do YOU go, on\l"
	.string "Saturdays?”$"

FourBus_Text_24:
	.string "He laughs so much that he has to hold\n"
	.string "on to the rail. Then he stops.$"

FourBus_Text_25:
	.string "I’ve got to ask you something, first.$"

FourBus_Text_26:
	.string "That night. Eleven trips. Everybody\n"
	.string "says it. “ELEVEN, Bikash!” I had the\l"
	.string "auto, then. It floated.$"

FourBus_Text_27:
	.string "I went past that house on the fourth\n"
	.string "one. I’d got nine in. I put my hand up.\l"
	.string "And she put her hand up. She was on the\l"
	.string "step, with the two of them. I thought,\l"
	.string "it’s a good step. I’ll get them on the\l"
	.string "next one.$"

FourBus_Text_28:
	.string "So I stop, now. For everybody. I’m forty\n"
	.string "minutes late, everywhere, every day.\l"
	.string "I’ve never gone past anyone since.$"

FourBus_Text_29:
	.string "Is that all right? D’you think that’s all\n"
	.string "right?$"

FourBus_Text_30:
	.string "You think about it. You tell him that\n"
	.string "nobody’s ever minded.$"

FourBus_Text_31:
	.string "…Right. Tickets, please.$"

FourBus_Text_32:
	.string "End of the line!$"

FourBus_Movement_33:
	walk_in_place_faster_down
	step_end

FourBus_Text_34:
	.string "I got them, this time. Did you see? He\n"
	.string "was coming up the road, with one under\l"
	.string "each arm, and I’d got the door open\l"
	.string "before he’d…$"

FourBus_Text_35:
	.string "Well. He ran past me. He didn’t want a\n"
	.string "lift. He only wanted to run it.$"

FourBus_Text_36:
	.string "Out by the front, please. Mind the step.\n"
	.string "She’s up there now. She’ll have a cup of\l"
	.string "tea on something that she shouldn’t.$"

FourBus_Text_37:
	.string "“Again? …Oh, go on, then.”$"

FourBus_Text_38:
	.string "I’m going that way. Wherever it is. I’m\n"
	.string "going that way.$"
