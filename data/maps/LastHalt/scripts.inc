@ Written by world/build.py. Edit world/, not this file.
LastHalt_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LastHalt_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, LastHalt_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, LastHalt_OnFrame
	.byte 0

LastHalt_OnTransition:
	setflag FLAG_TEMP_12
	call_if_set FLAG_CH_HALT, LastHalt_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call LastHalt_EventScript_Show_TEMP_13
	setflag FLAG_CH_NOARRIVE
	call_if_eq VAR_0x8009, 152, LastHalt_EventScript_First
	end

LastHalt_OnLoad:
	call_if_set FLAG_CH_HALT, LastHalt_EventScript_Alt_chalk
	end

LastHalt_OnFrame:
	map_script_2 VAR_0x8009, 152, LastHalt_EventScript_Arrive
	.2byte 0

LastHalt_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

LastHalt_EventScript_Show_TEMP_13::
	goto_if_unset FLAG_CH_HALT, LastHalt_EventScript_Show_TEMP_13No
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL6, LastHalt_EventScript_Show_TEMP_13No
	goto_if_ge VAR_ACT1_STATE, ACT1_SAMBALPUR, LastHalt_EventScript_Show_TEMP_13No
	goto_if_set FLAG_CH_HALT_P, LastHalt_EventScript_Show_TEMP_13No
	clearflag FLAG_TEMP_13
LastHalt_EventScript_Show_TEMP_13No:
	return

LastHalt_EventScript_First::
	goto_if_set FLAG_CH_HALT, LastHalt_EventScript_First_no
	clearflag FLAG_CH_NOARRIVE
LastHalt_EventScript_First_no::
	return

LastHalt_EventScript_Arrive::
	lockall
	setvar VAR_0x8009, 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 40
	goto_if_set FLAG_CH_HALT, LastHalt_EventScript_Arrive_again
	setspeaker NULL
	msgbox LastHalt_Text_1, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox LastHalt_Text_2, MSGBOX_DEFAULT
	closemessage
	delay 30
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, LastHalt_Movement_3
	waitmovement 0
	applymovement LOCALID_LAST_HALT_LAMP, LastHalt_Movement_4
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox LastHalt_Text_5, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CAMERA, LastHalt_Movement_6
	waitmovement 0
	special RemoveCameraObject
	applymovement LOCALID_LAST_HALT_A1, LastHalt_Movement_7
	applymovement LOCALID_LAST_HALT_A2, LastHalt_Movement_8
	applymovement LOCALID_LAST_HALT_Q2, LastHalt_Movement_9
	waitmovement 0
	delay 20
	applymovement LOCALID_LAST_HALT_A3, LastHalt_Movement_10
	applymovement LOCALID_LAST_HALT_Q1, LastHalt_Movement_11
	waitmovement 0
	setspeaker NULL
	msgbox LastHalt_Text_12, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_LAST_HALT_A1, LastHalt_Movement_13
	applymovement LOCALID_LAST_HALT_A2, LastHalt_Movement_14
	applymovement LOCALID_LAST_HALT_A3, LastHalt_Movement_15
	applymovement LOCALID_LAST_HALT_Q1, LastHalt_Movement_16
	waitmovement 0
	removeobject LOCALID_LAST_HALT_A1
	removeobject LOCALID_LAST_HALT_A2
	removeobject LOCALID_LAST_HALT_A3
	removeobject LOCALID_LAST_HALT_Q1
	removeobject LOCALID_LAST_HALT_Q2
	removeobject LOCALID_LAST_HALT_LAMP
	applymovement LOCALID_LAST_HALT_A4, LastHalt_Movement_17
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox LastHalt_Text_18, MSGBOX_DEFAULT
	closemessage
	playse SE_M_SCRATCH
	delay 40
	playse SE_M_SCRATCH
	delay 40
	setflag FLAG_CH_HALT
	call LastHalt_EventScript_Alt_chalk
	special DrawWholeMapView
	delay 40
	setspeaker NULL
	msgbox LastHalt_Text_19, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_LAST_HALT_A4, LastHalt_Movement_20
	waitmovement 0
	delay 50
	setspeaker NULL
	msgbox LastHalt_Text_21, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_LAST_HALT_A4, LastHalt_Movement_22
	waitmovement 0
	removeobject LOCALID_LAST_HALT_A4
LastHalt_EventScript_Arrive_again::
	fadedefaultbgm
	releaseall
	end

LastHalt_EventScript_Sign1::
	msgbox LastHalt_Text_23, MSGBOX_SIGN
	end

LastHalt_EventScript_Sign2::
	msgbox LastHalt_Text_24, MSGBOX_SIGN
	end

LastHalt_EventScript_Sign3::
	msgbox LastHalt_Text_25, MSGBOX_SIGN
	end

LastHalt_EventScript_Sign4::
	msgbox LastHalt_Text_26, MSGBOX_SIGN
	end

LastHalt_EventScript_Sign5::
	msgbox LastHalt_Text_27, MSGBOX_SIGN
	end

LastHalt_EventScript_Sign6::
	msgbox LastHalt_Text_28, MSGBOX_SIGN
	end

LastHalt_EventScript_Sign7::
	msgbox LastHalt_Text_29, MSGBOX_SIGN
	end

LastHalt_EventScript_Sign8::
	msgbox LastHalt_Text_30, MSGBOX_SIGN
	end

LastHalt_EventScript_Sign9::
	msgbox LastHalt_Text_31, MSGBOX_SIGN
	end

LastHalt_EventScript_Sign10::
	msgbox LastHalt_Text_32, MSGBOX_SIGN
	end

LastHalt_EventScript_Sign11::
	msgbox LastHalt_Text_33, MSGBOX_SIGN
	end

LastHalt_EventScript_Sign12::
	msgbox LastHalt_Text_34, MSGBOX_SIGN
	end

LastHalt_EventScript_Tin::
	lock
	faceplayer
	setspeaker NULL
	msgbox LastHalt_Text_35, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LastHalt_EventScript_Tin_no
	closemessage
	playse SE_TRUCK_DOOR
	fadescreen FADE_TO_BLACK
	delay 40
	playse SE_TRUCK_MOVE
	delay 60
	warp MAP_MINE_HEAD, 22, 27
	waitstate
	releaseall
	end
LastHalt_EventScript_Tin_no::
	setspeaker NULL
	msgbox LastHalt_Text_36, MSGBOX_DEFAULT
	release
	end

LastHalt_EventScript_Old::
	lock
	faceplayer
	setspeaker NULL
	msgbox LastHalt_Text_37, MSGBOX_DEFAULT
	release
	end

LastHalt_EventScript_Owl::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_HOOTHOOT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox LastHalt_Text_38, MSGBOX_DEFAULT
	waitmoncry
	release
	end

LastHalt_EventScript_Moth::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_VOLBEAT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox LastHalt_Text_39, MSGBOX_DEFAULT
	waitmoncry
	release
	end

LastHalt_EventScript_Prasanta::
	lock
	applymovement LOCALID_LAST_HALT_PRASANTA, LastHalt_Movement_40
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox LastHalt_Text_41, MSGBOX_DEFAULT
	faceplayer
	setspeaker Name_Prasanta
	msgbox LastHalt_Text_42, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox LastHalt_Text_43, MSGBOX_DEFAULT
	closemessage
	delay 50
	setspeaker Name_Prasanta
	msgbox LastHalt_Text_44, MSGBOX_DEFAULT
	applymovement LOCALID_LAST_HALT_PRASANTA, LastHalt_Movement_45
	waitmovement 0
	delay 60
	setspeaker Name_Prasanta
	msgbox LastHalt_Text_46, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox LastHalt_Text_47, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker NULL
	msgbox LastHalt_Text_48, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox LastHalt_Text_49, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_LAST_HALT_PRASANTA, LastHalt_Movement_50
	waitmovement 0
	setspeaker Name_Prasanta
	msgbox LastHalt_Text_51, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Prasanta
	msgbox LastHalt_Text_52, MSGBOX_DEFAULT
	setflag FLAG_CH_HALT_P
	closemessage
	special HealPlayerParty
	playfanfare MUS_HEAL
	waitfanfare
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_LAST_HALT_PRASANTA
	delay 30
	fadescreenswapbuffers FADE_FROM_BLACK
	setspeaker NULL
	msgbox LastHalt_Text_53, MSGBOX_DEFAULT
	releaseall
	end

LastHalt_EventScript_Alt_chalk::
	setmetatile 23, 21, 304, 0
	setmetatile 24, 21, 305, 0
	setmetatile 25, 21, 306, 0
	setmetatile 26, 21, 307, 0
	setmetatile 27, 21, 308, 0
	setmetatile 24, 22, 309, 0
	setmetatile 25, 22, 309, 0
	return

LastHalt_Text_1:
	.string "It’s a station. It would’ve been a\n"
	.string "station. There are pillars, with the iron\l"
	.string "sticking out of the tops, and bricks in\l"
	.string "a stack, with the number still chalked\l"
	.string "on. 1974.$"

LastHalt_Text_2:
	.string "They were going to bring the line up\n"
	.string "here, so that people could get home for\l"
	.string "Sundays. It was the mine that was\l"
	.string "paying.$"

LastHalt_Movement_3:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

LastHalt_Movement_4:
	jump_up
	step_end

LastHalt_Text_5:
	.string "There’s somebody at the top of the\n"
	.string "path, with a lamp. There’s somebody\l"
	.string "behind them. There’s a whole hillside of\l"
	.string "them.$"

LastHalt_Movement_6:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

LastHalt_Movement_7:
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

LastHalt_Movement_8:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

LastHalt_Movement_9:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

LastHalt_Movement_10:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

LastHalt_Movement_11:
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

LastHalt_Text_12:
	.string "Nobody runs. It’d be silly to run. They\n"
	.string "walk very fast.$"

LastHalt_Movement_13:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

LastHalt_Movement_14:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

LastHalt_Movement_15:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

LastHalt_Movement_16:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

LastHalt_Movement_17:
	walk_right
	walk_right
	walk_right
	walk_in_place_faster_up
	step_end

LastHalt_Text_18:
	.string "The last one’s stopped by the board.\n"
	.string "It’s yellow, and it’s got nothing on it.\l"
	.string "He feels in his pocket. He’s got a bit of\l"
	.string "chalk.$"

LastHalt_Text_19:
	.string "SUKNATI.$"

LastHalt_Movement_20:
	walk_up
	walk_in_place_faster_down
	step_end

LastHalt_Text_21:
	.string "He stands back. He looks at it for quite\n"
	.string "a while. You can see him wondering about\l"
	.string "the N.$"

LastHalt_Movement_22:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

LastHalt_Text_23:
	.string "SUKNATI. In chalk, on yellow. He’s gone\n"
	.string "over the N twice. It hasn’t rained up\l"
	.string "here in fifty years, and it isn’t going\l"
	.string "to start now.$"

LastHalt_Text_24:
	.string "SUKNATI. In chalk, on yellow. He’s gone\n"
	.string "over the N twice. It hasn’t rained up\l"
	.string "here in fifty years, and it isn’t going\l"
	.string "to start now.$"

LastHalt_Text_25:
	.string "SUKNATI. In chalk, on yellow. He’s gone\n"
	.string "over the N twice. It hasn’t rained up\l"
	.string "here in fifty years, and it isn’t going\l"
	.string "to start now.$"

LastHalt_Text_26:
	.string "SUKNATI. In chalk, on yellow. He’s gone\n"
	.string "over the N twice. It hasn’t rained up\l"
	.string "here in fifty years, and it isn’t going\l"
	.string "to start now.$"

LastHalt_Text_27:
	.string "SUKNATI. In chalk, on yellow. He’s gone\n"
	.string "over the N twice. It hasn’t rained up\l"
	.string "here in fifty years, and it isn’t going\l"
	.string "to start now.$"

LastHalt_Text_28:
	.string "SUKNATI. In chalk, on yellow. He’s gone\n"
	.string "over the N twice. It hasn’t rained up\l"
	.string "here in fifty years, and it isn’t going\l"
	.string "to start now.$"

LastHalt_Text_29:
	.string "Bricks. “2,000. FOR WAITING ROOM.”\n"
	.string "There’s a Hoothoot’s nest in the middle.\l"
	.string "It’s got a waiting room.$"

LastHalt_Text_30:
	.string "Bricks. “2,000. FOR WAITING ROOM.”\n"
	.string "There’s a Hoothoot’s nest in the middle.\l"
	.string "It’s got a waiting room.$"

LastHalt_Text_31:
	.string "Bricks. “2,000. FOR WAITING ROOM.”\n"
	.string "There’s a Hoothoot’s nest in the middle.\l"
	.string "It’s got a waiting room.$"

LastHalt_Text_32:
	.string "Bricks. “2,000. FOR WAITING ROOM.”\n"
	.string "There’s a Hoothoot’s nest in the middle.\l"
	.string "It’s got a waiting room.$"

LastHalt_Text_33:
	.string "Bricks. “2,000. FOR WAITING ROOM.”\n"
	.string "There’s a Hoothoot’s nest in the middle.\l"
	.string "It’s got a waiting room.$"

LastHalt_Text_34:
	.string "Bricks. “2,000. FOR WAITING ROOM.”\n"
	.string "There’s a Hoothoot’s nest in the middle.\l"
	.string "It’s got a waiting room.$"

LastHalt_Text_35:
	.string "“Going down? She’s just about to turn\n"
	.string "round. She’ll have you back before\l"
	.string "anybody’s missed you.”$"

LastHalt_Text_36:
	.string "“No hurry. That’s the whole idea of it.”$"

LastHalt_Text_37:
	.string "Somebody’s grandmother. She’s got a pot\n"
	.string "on, and she’s counting on her fingers.\p"
	.string "“Nineteen. And eight. And he’ll want\n"
	.string "seconds. …You’re not stopping, are you,\l"
	.string "love? No. I didn’t think so. You’ve still\l"
	.string "got your colour.”$"

LastHalt_Text_38:
	.string "Hoothoot’s got the stationmaster’s\n"
	.string "chair. There isn’t a chair. It’s got the\l"
	.string "place where it’d be.$"

LastHalt_Text_39:
	.string "Volbeat goes on, and off, and on.\n"
	.string "Further down the hill, somebody\l"
	.string "answers.$"

LastHalt_Movement_40:
	walk_in_place_faster_right
	step_end

LastHalt_Text_41:
	.string "He’s at the very end of the platform,\n"
	.string "where the lamp doesn’t quite get to.\l"
	.string "He’s looking at the path. When you come\l"
	.string "up, he starts to say something to you,\l"
	.string "and then he sees that it’s only you.$"

LastHalt_Text_42:
	.string "…Oh. Hello. You got a ticket, then.$"

LastHalt_Text_43:
	.string "Somebody at the works told me. That\n"
	.string "there’s a train, and it’s for the ones\l"
	.string "who never got back. I didn’t believe him.\l"
	.string "I bought a flask, though.$"

LastHalt_Text_44:
	.string "That’s six nights. I sit by the door. I\n"
	.string "look at every one who gets on.$"

LastHalt_Movement_45:
	walk_in_place_faster_right
	step_end

LastHalt_Text_46:
	.string "It’s only the hills. It’s miners, mostly.\n"
	.string "There was a postman.$"

LastHalt_Text_47:
	.string "I asked the guard. He went right\n"
	.string "through his book for me. He was ever so\l"
	.string "kind about it. There’s no line from the\l"
	.string "coast.$"

LastHalt_Text_48:
	.string "He’s got the flask in one hand. He’s got\n"
	.string "two cups.$"

LastHalt_Text_49:
	.string "That’s all right. You can’t put rails on\n"
	.string "it, can you? It moves.$"

LastHalt_Movement_50:
	emote_exclamation_mark
	step_end

LastHalt_Text_51:
	.string "Somebody ought to MAKE it hold still.$"

LastHalt_Text_52:
	.string "Here. Have the other one. It’d only go\n"
	.string "cold.$"

LastHalt_Text_53:
	.string "It was good tea. By the time you’ve\n"
	.string "finished it, there’s nobody there.$"
