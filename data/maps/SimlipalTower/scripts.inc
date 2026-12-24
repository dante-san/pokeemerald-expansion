@ Written by world/build.py. Edit world/, not this file.
SimlipalTower_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SimlipalTower_OnTransition
	.byte 0

SimlipalTower_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_MORNING, SimlipalTower_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_DAY, SimlipalTower_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_eq VAR_0x8000, TIME_MORNING, SimlipalTower_EventScript_Show_TEMP_13
	call_if_eq VAR_0x8000, TIME_DAY, SimlipalTower_EventScript_Show_TEMP_13
	call_if_eq VAR_0x8000, TIME_EVENING, SimlipalTower_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call_if_eq VAR_0x8000, TIME_NIGHT, SimlipalTower_EventScript_Show_TEMP_14
	setflag FLAG_CH_NOLAMPS
	end

SimlipalTower_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

SimlipalTower_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

SimlipalTower_EventScript_Show_TEMP_14::
	clearflag FLAG_TEMP_14
	return

SimlipalTower_EventScript_Nirmal2::
	lock
	faceplayer
	goto_if_set FLAG_CH_BIRDTOLD, SimlipalTower_EventScript_Nirmal2_told
	goto_if_set FLAG_CH_BIRD, SimlipalTower_EventScript_Nirmal2_tell
	setspeaker Name_Nirmal
	msgbox SimlipalTower_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Nirmal
	msgbox SimlipalTower_Text_2, MSGBOX_DEFAULT
	release
	end
SimlipalTower_EventScript_Nirmal2_tell::
	setspeaker NULL
	msgbox SimlipalTower_Text_3, MSGBOX_DEFAULT
	closemessage
	delay 70
	setspeaker Name_Nirmal
	msgbox SimlipalTower_Text_4, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Nirmal
	msgbox SimlipalTower_Text_5, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Nirmal
	msgbox SimlipalTower_Text_6, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Nirmal
	msgbox SimlipalTower_Text_7, MSGBOX_DEFAULT
	setflag FLAG_CH_BIRDTOLD
	setspeaker Name_Nirmal
	msgbox SimlipalTower_Text_8, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_SCOPE_LENS
	release
	end
SimlipalTower_EventScript_Nirmal2_told::
	setspeaker Name_Nirmal
	msgbox SimlipalTower_Text_9, MSGBOX_DEFAULT
	release
	end

SimlipalTower_EventScript_Sumi2::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, SimlipalTower_EventScript_Sumi2_new
	setspeaker Name_Sumi
	msgbox SimlipalTower_Text_10, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_TOWER_SUMI2, SimlipalTower_Movement_11
	waitmovement 0
	delay 30
	setspeaker NULL
	msgbox SimlipalTower_Text_12, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalTower_Text_13, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalTower_Text_14, MSGBOX_DEFAULT
	setspeaker Name_Sumi
	msgbox SimlipalTower_Text_15, MSGBOX_DEFAULT
	setspeaker Name_Sumi
	msgbox SimlipalTower_Text_16, MSGBOX_DEFAULT
	release
	end
SimlipalTower_EventScript_Sumi2_new::
	setspeaker Name_Sumi
	msgbox SimlipalTower_Text_17, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_TOWER_SUMI2, SimlipalTower_Movement_18
	waitmovement 0
	delay 30
	setspeaker NULL
	msgbox SimlipalTower_Text_19, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalTower_Text_20, MSGBOX_DEFAULT
	setspeaker Name_Sumi
	msgbox SimlipalTower_Text_21, MSGBOX_DEFAULT
	release
	end

SimlipalTower_EventScript_Doubt::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, SimlipalTower_EventScript_Doubt_c0
	setspeaker NULL
	msgbox SimlipalTower_Text_22, MSGBOX_DEFAULT
	release
	end
SimlipalTower_EventScript_Doubt_c0::
	setspeaker NULL
	msgbox SimlipalTower_Text_23, MSGBOX_DEFAULT
	release
	end

SimlipalTower_EventScript_Barun2::
	lock
	faceplayer
	goto_if_unset FLAG_CH_MET_LAMPS, SimlipalTower_EventScript_Barun2_no_SevenAfter
	goto SimlipalTower_EventScript_SevenAfter
SimlipalTower_EventScript_Barun2_no_SevenAfter::
	goto_if_set FLAG_UNUSED_0x926, SimlipalTower_EventScript_Barun2_after
	setspeaker Name_Barun
	msgbox SimlipalTower_Text_24, MSGBOX_DEFAULT
	setspeaker Name_Barun
	msgbox SimlipalTower_Text_25, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalTower_Text_26, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SimlipalTower_EventScript_Barun2_no
	closemessage
	applymovement LOCALID_SIMLIPAL_TOWER_BARUN2, SimlipalTower_Movement_27
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	clearflag FLAG_CH_NOLAMPS
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, SimlipalTower_Movement_28
	waitmovement 0
	addobject LOCALID_SIMLIPAL_TOWER_L1
	addobject LOCALID_SIMLIPAL_TOWER_L2
	addobject LOCALID_SIMLIPAL_TOWER_L3
	addobject LOCALID_SIMLIPAL_TOWER_L4
	addobject LOCALID_SIMLIPAL_TOWER_L5
	addobject LOCALID_SIMLIPAL_TOWER_L6
	delay 60
	applymovement LOCALID_SIMLIPAL_TOWER_L1, SimlipalTower_Movement_29
	delay 46
	applymovement LOCALID_SIMLIPAL_TOWER_L2, SimlipalTower_Movement_30
	delay 46
	applymovement LOCALID_SIMLIPAL_TOWER_L3, SimlipalTower_Movement_31
	delay 46
	applymovement LOCALID_SIMLIPAL_TOWER_L4, SimlipalTower_Movement_32
	delay 46
	applymovement LOCALID_SIMLIPAL_TOWER_L5, SimlipalTower_Movement_33
	delay 46
	applymovement LOCALID_SIMLIPAL_TOWER_L6, SimlipalTower_Movement_34
	delay 46
	setspeaker NULL
	msgbox SimlipalTower_Text_35, MSGBOX_DEFAULT
	waitmovement 0
	setspeaker Name_Barun
	msgbox SimlipalTower_Text_36, MSGBOX_DEFAULT
	closemessage
	removeobject LOCALID_SIMLIPAL_TOWER_L1
	removeobject LOCALID_SIMLIPAL_TOWER_L2
	removeobject LOCALID_SIMLIPAL_TOWER_L3
	removeobject LOCALID_SIMLIPAL_TOWER_L4
	removeobject LOCALID_SIMLIPAL_TOWER_L5
	removeobject LOCALID_SIMLIPAL_TOWER_L6
	delay 90
	goto_if_set FLAG_CH_JHOME, SimlipalTower_EventScript_Barun2_home
	applymovement LOCALID_SIMLIPAL_TOWER_BARUN2, SimlipalTower_Movement_37
	waitmovement 0
	delay 20
	addobject LOCALID_SIMLIPAL_TOWER_L7
	delay 20
	applymovement LOCALID_SIMLIPAL_TOWER_L7, SimlipalTower_Movement_38
	waitmovement 0
	delay 20
	applymovement LOCALID_SIMLIPAL_TOWER_L7, SimlipalTower_Movement_39
	waitmovement 0
	setspeaker NULL
	msgbox SimlipalTower_Text_40, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_TOWER_L7, SimlipalTower_Movement_41
	waitmovement 0
	removeobject LOCALID_SIMLIPAL_TOWER_L7
	delay 40
	applymovement LOCALID_CAMERA, SimlipalTower_Movement_42
	waitmovement 0
	special RemoveCameraObject
	setspeaker NULL
	msgbox SimlipalTower_Text_43, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SimlipalTower_EventScript_Barun2_six
	setspeaker Name_Barun
	msgbox SimlipalTower_Text_44, MSGBOX_DEFAULT
	goto SimlipalTower_EventScript_Barun2_book
SimlipalTower_EventScript_Barun2_six::
	setspeaker Name_Barun
	msgbox SimlipalTower_Text_45, MSGBOX_DEFAULT
SimlipalTower_EventScript_Barun2_book::
	closemessage
	setflag FLAG_UNUSED_0x926
	delay 30
	setspeaker NULL
	msgbox SimlipalTower_Text_46, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalTower_Text_47, MSGBOX_DEFAULT
	release
	end
SimlipalTower_EventScript_Barun2_home::
	delay 90
	applymovement LOCALID_CAMERA, SimlipalTower_Movement_48
	waitmovement 0
	special RemoveCameraObject
	setspeaker NULL
	msgbox SimlipalTower_Text_49, MSGBOX_DEFAULT
	setspeaker Name_Barun
	msgbox SimlipalTower_Text_50, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_UNUSED_0x926
	delay 40
	setspeaker NULL
	msgbox SimlipalTower_Text_51, MSGBOX_DEFAULT
	release
	end
SimlipalTower_EventScript_Barun2_no::
	setspeaker Name_Barun
	msgbox SimlipalTower_Text_52, MSGBOX_DEFAULT
	release
	end
SimlipalTower_EventScript_Barun2_after::
	setspeaker Name_Barun
	msgbox SimlipalTower_Text_53, MSGBOX_DEFAULT
	setspeaker Name_Barun
	msgbox SimlipalTower_Text_54, MSGBOX_DEFAULT
	release
	end

SimlipalTower_EventScript_SevenAfter::
	setspeaker Name_Barun
	msgbox SimlipalTower_Text_55, MSGBOX_DEFAULT
	release
	end

SimlipalTower_Text_1:
	.string "From up here, they all sound like number\n"
	.string "two hundred and thirty-one.$"

SimlipalTower_Text_2:
	.string "My mum gave me the list. She’d done two\n"
	.string "hundred and thirty, and she’d run out of\l"
	.string "breath. She put a line for the last one,\l"
	.string "and she said, “You’ll have to be quiet\l"
	.string "for it, mind.” I was ELEVEN. I’d never\l"
	.string "been quiet in my life.$"

SimlipalTower_Text_3:
	.string "You tell her there’s a small green bird,\n"
	.string "up in Dalagaon, at the rail over the\l"
	.string "road. And you tell her about the marks.$"

SimlipalTower_Text_4:
	.string "Since eighty-eight?$"

SimlipalTower_Text_5:
	.string "In FIVES?$"

SimlipalTower_Text_6:
	.string "That’s how my mum did them. That’s how\n"
	.string "she showed me. She used to sit under\l"
	.string "that tree, with a flask, and I’d go, “Is\l"
	.string "it that one? Is it THAT one?” And she’d\l"
	.string "say, “Shh. It’s having a look at us.”$"

SimlipalTower_Text_7:
	.string "I thought she was being FUNNY.$"

SimlipalTower_Text_8:
	.string "Here. You have this. I’ve been looking\n"
	.string "through it the wrong way for\l"
	.string "thirty-eight years.$"

SimlipalTower_Text_9:
	.string "I haven’t filled it in. I got the pencil\n"
	.string "out, and I looked at the line. I’m not\l"
	.string "done being looked at yet.$"

SimlipalTower_Text_10:
	.string "One bar! ONE BAR! Nobody breathe. …It’s\n"
	.string "gone. It’s back! Look, it’s him, it’s the\l"
	.string "man on the boat. It’s nineteen million\l"
	.string "now.$"

SimlipalTower_Movement_11:
	walk_in_place_faster_up
	step_end

SimlipalTower_Text_12:
	.string "It’s very small, and it stops, and it\n"
	.string "starts again. A beach at night. A man\l"
	.string "standing on a boat, holding a net.$"

SimlipalTower_Text_13:
	.string "“…I’m not angry with the sea. I’ve tried.\n"
	.string "I only want to know who I’m supposed to\l"
	.string "ask.”$"

SimlipalTower_Text_14:
	.string "Then it stops for good, with his mouth\n"
	.string "open.$"

SimlipalTower_Text_15:
	.string "He came and mended my mother’s roof,\n"
	.string "you know. Nine years ago, after the\l"
	.string "wind. He didn’t know us. He was just\l"
	.string "going past, with some fish.$"

SimlipalTower_Text_16:
	.string "I put my hand up. When I watched it. I\n"
	.string "was on a BUS. I felt so stupid. I’d do it\l"
	.string "again.$"

SimlipalTower_Text_17:
	.string "He’s not in Paradip any more. They’re\n"
	.string "walking. All the families from the beach,\l"
	.string "up along the river, and every village\l"
	.string "they stop at, somebody comes out with\l"
	.string "rice, and somebody comes out with a\l"
	.string "name.$"

SimlipalTower_Movement_18:
	walk_in_place_faster_up
	step_end

SimlipalTower_Text_19:
	.string "A road in the evening. A lot of feet.\n"
	.string "He’s carrying somebody else’s child,\l"
	.string "asleep on his shoulder. He’s walking\l"
	.string "carefully, so as not to wake them.$"

SimlipalTower_Text_20:
	.string "“There was a village by the sea.\n"
	.string "Somebody waited there twelve years for\l"
	.string "us to come back. We all thought\l"
	.string "somebody’d gone. There isn’t a\l"
	.string "somebody. It’s got to be us.”$"

SimlipalTower_Text_21:
	.string "How do you say no to that? I can’t. I’ve\n"
	.string "been trying to, all day.$"

SimlipalTower_Text_22:
	.string "He’s right to be sad. I’d never say he\n"
	.string "wasn’t. But it’s the same rain, brother.\l"
	.string "What fell on them, fell on my field a\l"
	.string "week later, and I ate from it. I don’t\l"
	.string "know what to DO with that. So I come up\l"
	.string "here, and I look at the trees.$"

SimlipalTower_Text_23:
	.string "I walked down to give them rice. I don’t\n"
	.string "think he’s right. But he looked hungry.\l"
	.string "Those are two different things.$"

SimlipalTower_Text_24:
	.string "Evening. Mind the hatch. I do the\n"
	.string "counting.$"

SimlipalTower_Text_25:
	.string "Six lamps go out at ten, and six lamps\n"
	.string "come home at four. If it’s six, I go to\l"
	.string "bed. It’s the best job in the hills.$"

SimlipalTower_Text_26:
	.string "“They’re just setting off now. Want to\n"
	.string "count them with me?”$"

SimlipalTower_Movement_27:
	walk_in_place_faster_up
	step_end

SimlipalTower_Movement_28:
	walk_slow_up
	step_end

SimlipalTower_Movement_29:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	set_invisible
	step_end

SimlipalTower_Movement_30:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_slow_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	set_invisible
	step_end

SimlipalTower_Movement_31:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	set_invisible
	step_end

SimlipalTower_Movement_32:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_slow_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	set_invisible
	step_end

SimlipalTower_Movement_33:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	set_invisible
	step_end

SimlipalTower_Movement_34:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_slow_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	set_invisible
	step_end

SimlipalTower_Text_35:
	.string "One. Two. There’s Lakhan, he always\n"
	.string "swings his. Four. Five…$"

SimlipalTower_Text_36:
	.string "…Six. There. That’s everybody.$"

SimlipalTower_Movement_37:
	walk_in_place_faster_down
	step_end

SimlipalTower_Movement_38:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	delay_16
	delay_16
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_up
	delay_16
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

SimlipalTower_Movement_39:
	delay_16
	delay_16
	step_end

SimlipalTower_Text_40:
	.string "It’s stopped, right in front of the\n"
	.string "tower. It’s lower than the others, and\l"
	.string "it isn’t swinging at all.$"

SimlipalTower_Movement_41:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_up
	walk_slow_right
	walk_slow_right
	set_invisible
	step_end

SimlipalTower_Movement_42:
	walk_slow_down
	step_end

SimlipalTower_Text_43:
	.string "“So. How many did you get?” Seven?$"

SimlipalTower_Text_44:
	.string "Six. I always write six.$"

SimlipalTower_Text_45:
	.string "Six. Good. Same as me.$"

SimlipalTower_Text_46:
	.string "He writes it in the book. “6.” It’s six on\n"
	.string "every page, all the way back, in his\l"
	.string "writing, and then in somebody else’s,\l"
	.string "and then in somebody else’s.$"

SimlipalTower_Text_47:
	.string "And beside every single one, very small,\n"
	.string "in pencil, there’s one more little mark.$"

SimlipalTower_Movement_48:
	walk_slow_down
	step_end

SimlipalTower_Text_49:
	.string "You both go on looking, at the same bit\n"
	.string "of dark. The forest breathes in, and it\l"
	.string "breathes out.$"

SimlipalTower_Text_50:
	.string "…Six.$"

SimlipalTower_Text_51:
	.string "He writes it in the book. “6.” He holds\n"
	.string "the pencil over the page for a bit, next\l"
	.string "to it. Then he puts the pencil behind\l"
	.string "his ear.$"

SimlipalTower_Text_52:
	.string "Then sit. You can hold the biscuits.\n"
	.string "That’s the second best job.$"

SimlipalTower_Text_53:
	.string "Six out. Now I wait for six in.$"

SimlipalTower_Text_54:
	.string "…No, I’ve never gone down to look.\n"
	.string "Whoever it is, they’re very good at it.\l"
	.string "They’ve never once been late.$"

SimlipalTower_Text_55:
	.string "I’ve ruled a new line in the book. Under\n"
	.string "the six. It’s mostly empty. …It’s a good\l"
	.string "straight line, though.$"
