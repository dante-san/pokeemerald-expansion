@ Written by world/build.py. Edit world/, not this file.
MineTwo_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MineTwo_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, MineTwo_OnLoad
	.byte 0

MineTwo_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call MineTwo_EventScript_Show_TEMP_12
	setflashlevel 2
	setflag FLAG_CH_NOFAR
	end

MineTwo_OnLoad:
	call_if_set FLAG_CH_MINE_OPEN, MineTwo_EventScript_Alt_open
	end

MineTwo_EventScript_Show_TEMP_12::
	goto_if_eq VAR_0x8000, TIME_EVENING, MineTwo_EventScript_Show_TEMP_120
	goto_if_eq VAR_0x8000, TIME_NIGHT, MineTwo_EventScript_Show_TEMP_120
	goto MineTwo_EventScript_Show_TEMP_12No
MineTwo_EventScript_Show_TEMP_120:
	goto_if_set FLAG_CH_MINE_HOME, MineTwo_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
MineTwo_EventScript_Show_TEMP_12No:
	return

MineTwo_EventScript_Josef::
	trainerbattle_single TRAINER_CH_JOSEF, MineTwo_Text_1, MineTwo_Text_2
	setspeaker Name_Josef
	msgbox MineTwo_Text_3, MSGBOX_DEFAULT
	release
	end

MineTwo_EventScript_Rahim::
	trainerbattle_single TRAINER_CH_RAHIM, MineTwo_Text_4, MineTwo_Text_5
	setspeaker Name_Rahim
	msgbox MineTwo_Text_6, MSGBOX_DEFAULT
	release
	end

MineTwo_EventScript_Sign1::
	msgbox MineTwo_Text_7, MSGBOX_SIGN
	end

MineTwo_EventScript_Sign2::
	msgbox MineTwo_Text_8, MSGBOX_SIGN
	end

MineTwo_EventScript_Sign3::
	msgbox MineTwo_Text_9, MSGBOX_SIGN
	end

MineTwo_EventScript_Sign4::
	msgbox MineTwo_Text_10, MSGBOX_SIGN
	end

MineTwo_EventScript_Sign5::
	msgbox MineTwo_Text_11, MSGBOX_SIGN
	end

MineTwo_EventScript_Sign6::
	msgbox MineTwo_Text_12, MSGBOX_SIGN
	end

MineTwo_EventScript_Sign7::
	msgbox MineTwo_Text_13, MSGBOX_SIGN
	end

MineTwo_EventScript_Karma::
	lock
	faceplayer
	goto_if_set FLAG_CH_MINE_THREE, MineTwo_EventScript_Karma_three
	goto_if_set FLAG_CH_MINE_KARMA, MineTwo_EventScript_Karma_far
	setspeaker Name_Karma
	msgbox MineTwo_Text_14, MSGBOX_DEFAULT
	setspeaker Name_Karma
	msgbox MineTwo_Text_15, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MineTwo_Text_16, MSGBOX_DEFAULT
	setspeaker Name_Karma
	msgbox MineTwo_Text_17, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_KARMA, MineTwo_Text_18
	setflag FLAG_CH_MINE_KARMA
	setspeaker NULL
	msgbox MineTwo_Text_19, MSGBOX_DEFAULT
	setspeaker Name_Karma
	msgbox MineTwo_Text_20, MSGBOX_DEFAULT
	setspeaker Name_Karma
	msgbox MineTwo_Text_21, MSGBOX_DEFAULT
	release
	end
MineTwo_EventScript_Karma_far::
	setspeaker Name_Karma
	msgbox MineTwo_Text_22, MSGBOX_DEFAULT
	release
	end
MineTwo_EventScript_Karma_three::
	goto MineTwo_EventScript_Dig

MineTwo_EventScript_Dig::
	lockall
	setspeaker Name_Karma
	msgbox MineTwo_Text_23, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MineTwo_Text_24, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MineTwo_Text_25, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Karma
	msgbox MineTwo_Text_26, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Karma
	msgbox MineTwo_Text_27, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MINE_TWO_KARMA, MineTwo_Movement_28
	waitmovement 0
	delay 30
	setspeaker Name_Karma
	msgbox MineTwo_Text_29, MSGBOX_DEFAULT
	closemessage
	clearflag FLAG_CH_NOFAR
	addobject LOCALID_MINE_TWO_N1
	addobject LOCALID_MINE_TWO_N2
	addobject LOCALID_MINE_TWO_N3
	playbgm MUS_RG_VICTORY_ROAD, FALSE
	applymovement LOCALID_MINE_TWO_N1, MineTwo_Movement_30
	applymovement LOCALID_MINE_TWO_N2, MineTwo_Movement_31
	applymovement LOCALID_MINE_TWO_N3, MineTwo_Movement_32
	waitmovement 0
	applymovement LOCALID_MINE_TWO_KARMA, MineTwo_Movement_33
	waitmovement 0
	setspeaker Name_Karma
	msgbox MineTwo_Text_34, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, MineTwo_Movement_35
	waitmovement 0
	setspeaker Name_Karma
	msgbox MineTwo_Text_36, MSGBOX_DEFAULT
	closemessage
	playse SE_M_ROCK_THROW
	setvar VAR_0x8004, 0
	setvar VAR_0x8005, 2
	setvar VAR_0x8006, 10
	setvar VAR_0x8007, 4
	special ShakeCamera
	waitstate
	delay 30
	playse SE_CLICK
	delay 12
	playse SE_CLICK
	delay 12
	playse SE_CLICK
	delay 40
	setspeaker Name_Far
	msgbox MineTwo_Text_37, MSGBOX_DEFAULT
	setspeaker Name_Karma
	msgbox MineTwo_Text_38, MSGBOX_DEFAULT
	closemessage
	playse SE_M_ROCK_THROW
	setvar VAR_0x8004, 0
	setvar VAR_0x8005, 3
	setvar VAR_0x8006, 14
	setvar VAR_0x8007, 4
	special ShakeCamera
	waitstate
	delay 20
	setspeaker Name_Far
	msgbox MineTwo_Text_39, MSGBOX_DEFAULT
	setspeaker Name_Karma
	msgbox MineTwo_Text_40, MSGBOX_DEFAULT
	closemessage
	playse SE_M_SELF_DESTRUCT
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, 4
	setvar VAR_0x8006, 20
	setvar VAR_0x8007, 3
	special ShakeCamera
	waitstate
	setflag FLAG_CH_MINE_OPEN
	call MineTwo_EventScript_Alt_open
	special DrawWholeMapView
	delay 70
	setspeaker NULL
	msgbox MineTwo_Text_41, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MineTwo_Text_42, MSGBOX_DEFAULT
	closemessage
	addobject LOCALID_MINE_TWO_F1
	addobject LOCALID_MINE_TWO_F2
	addobject LOCALID_MINE_TWO_F3
	addobject LOCALID_MINE_TWO_F4
	fadenewbgm MUS_RG_SLOW_PALLET
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, MineTwo_Movement_43
	waitmovement 0
	applymovement LOCALID_MINE_TWO_F1, MineTwo_Movement_44
	applymovement LOCALID_MINE_TWO_F3, MineTwo_Movement_45
	waitmovement 0
	delay 40
	applymovement LOCALID_MINE_TWO_F2, MineTwo_Movement_46
	applymovement LOCALID_MINE_TWO_F4, MineTwo_Movement_47
	waitmovement 0
	delay 60
	setspeaker NULL
	msgbox MineTwo_Text_48, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Far
	msgbox MineTwo_Text_49, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_CAMERA, MineTwo_Movement_50
	waitmovement 0
	special RemoveCameraObject
	applymovement LOCALID_MINE_TWO_KARMA, MineTwo_Movement_51
	waitmovement 0
	applymovement LOCALID_MINE_TWO_N1, MineTwo_Movement_52
	applymovement LOCALID_MINE_TWO_N2, MineTwo_Movement_53
	waitmovement 0
	setspeaker Name_Karma
	msgbox MineTwo_Text_54, MSGBOX_DEFAULT
	setspeaker Name_Karma
	msgbox MineTwo_Text_55, MSGBOX_DEFAULT
	closemessage
	delay 50
	applymovement LOCALID_MINE_TWO_KARMA, MineTwo_Movement_56
	waitmovement 0
	setspeaker Name_Karma
	msgbox MineTwo_Text_57, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 40
	setvar VAR_0x8009, 150
	warp MAP_MINE_ONE, 18, 38
	waitstate
	releaseall
	end

MineTwo_EventScript_Sign8::
	msgbox MineTwo_Text_58, MSGBOX_SIGN
	end

MineTwo_EventScript_Alt_dig::
	return

MineTwo_EventScript_Alt_open::
	setmetatile 21, 11, 332, 0
	setmetatile 22, 11, 185, 0
	setmetatile 23, 11, 333, 0
	setmetatile 24, 11, 334, 0
	setmetatile 25, 11, 335, 0
	setmetatile 26, 11, 336, 0
	setmetatile 21, 12, 337, 0
	setmetatile 22, 12, 64, 0
	setmetatile 23, 12, 61, 0
	setmetatile 24, 12, 62, 0
	setmetatile 25, 12, 63, 0
	setmetatile 26, 12, 338, 0
	setmetatile 21, 13, 339, 0
	setmetatile 22, 13, 340, 0
	setmetatile 23, 13, 341, 0
	setmetatile 24, 13, 342, 0
	setmetatile 25, 13, 343, 0
	setmetatile 26, 13, 344, 0
	setmetatile 23, 15, 48, 0
	setmetatile 24, 15, 49, 0
	setmetatile 25, 15, 50, 0
	setmetatile 23, 16, 69, 0
	setmetatile 24, 16, 70, 0
	setmetatile 25, 16, 71, 0
	setmetatile 23, 17, 345, 0
	setmetatile 24, 17, 346, 0
	setmetatile 25, 17, 347, 0
	setmetatile 23, 18, 348, 0
	setmetatile 24, 18, 349, 0
	setmetatile 25, 18, 350, 0
	setmetatile 23, 19, 351, 1
	setmetatile 24, 19, 352, 1
	setmetatile 25, 19, 353, 1
	setmetatile 23, 20, 354, 1
	setmetatile 24, 20, 355, 1
	setmetatile 25, 20, 356, 1
	setmetatile 23, 21, 357, 1
	setmetatile 24, 21, 358, 1
	setmetatile 25, 21, 359, 1
	return

MineTwo_Text_1:
	.string "{SPEAKER SP_NAME_JOSEF}Mind the- oh. You went right through\n"
	.string "that. No, that was me. Sorry. It keeps\l"
	.string "HAPPENING. Battle?$"

MineTwo_Text_2:
	.string "I felt that! I haven’t felt anything\n"
	.string "since the lamps went.$"

MineTwo_Text_3:
	.string "Listen. Put your ear on it. There. Three\n"
	.string "knocks. Then nothing. Then three\l"
	.string "knocks.\p"
	.string "That’s Turi. He always did hit things as\n"
	.string "if he was angry with them.$"

MineTwo_Text_4:
	.string "{SPEAKER SP_NAME_RAHIM}I could go up. We could all go up, the\n"
	.string "stairs are just there. I keep thinking,\l"
	.string "I’ll go up in a minute. And then I think,\l"
	.string "Turi’s got my good pick.$"

MineTwo_Text_5:
	.string "Well played. Pass me that, would you?$"

MineTwo_Text_6:
	.string "There’s ten of us, this side. Nine that.\n"
	.string "You wouldn’t think it’d be hard, would\l"
	.string "you? To know what to do.\p"
	.string "It wasn’t.$"

MineTwo_Text_7:
	.string "The drill. Its nose is worn right down.\n"
	.string "On the yellow part, someone’s been\l"
	.string "keeping count in chalk: a line for every\l"
	.string "shift. The lines go all the way round,\l"
	.string "and start again on top.$"

MineTwo_Text_8:
	.string "It’s where the roof came down. It’s been\n"
	.string "dug back, and shored up, and dug back.\l"
	.string "The marks aren’t old.\p"
	.string "You put your ear to it. On the other\n"
	.string "side, somebody’s knocking.$"

MineTwo_Text_9:
	.string "It’s where the roof came down. It’s been\n"
	.string "dug back, and shored up, and dug back.\l"
	.string "The marks aren’t old.\p"
	.string "You put your ear to it. On the other\n"
	.string "side, somebody’s knocking.$"

MineTwo_Text_10:
	.string "It’s where the roof came down. It’s been\n"
	.string "dug back, and shored up, and dug back.\l"
	.string "The marks aren’t old.\p"
	.string "You put your ear to it. On the other\n"
	.string "side, somebody’s knocking.$"

MineTwo_Text_11:
	.string "It’s where the roof came down. It’s been\n"
	.string "dug back, and shored up, and dug back.\l"
	.string "The marks aren’t old.\p"
	.string "You put your ear to it. On the other\n"
	.string "side, somebody’s knocking.$"

MineTwo_Text_12:
	.string "It’s where the roof came down. It’s been\n"
	.string "dug back, and shored up, and dug back.\l"
	.string "The marks aren’t old.\p"
	.string "You put your ear to it. On the other\n"
	.string "side, somebody’s knocking.$"

MineTwo_Text_13:
	.string "It’s where the roof came down. It’s been\n"
	.string "dug back, and shored up, and dug back.\l"
	.string "The marks aren’t old.\p"
	.string "You put your ear to it. On the other\n"
	.string "side, somebody’s knocking.$"

MineTwo_Text_14:
	.string "I’m the sirdar here. You’ve come from\n"
	.string "the top. I can always tell, it’s the\l"
	.string "boots.$"

MineTwo_Text_15:
	.string "You’ve got a paper. Go on. They’ve sent\n"
	.string "you down with a PAPER.$"

MineTwo_Text_16:
	.string "You say you haven’t got one.$"

MineTwo_Text_17:
	.string "They all say that. “It’s only till\n"
	.string "Monday, Karma. It’s for your own good,\l"
	.string "Karma.” Nobody’s stopping. D’you hear?\l"
	.string "Nobody on this shift is putting\l"
	.string "anything DOWN!$"

MineTwo_Text_18:
	.string "…Well. You’re not from the office.$"

MineTwo_Text_19:
	.string "He’s put his hand on the wall. You can\n"
	.string "see the wall through it.$"

MineTwo_Text_20:
	.string "They’re just there. I’ve got nine lads\n"
	.string "on the other side of that. I sent them\l"
	.string "in myself.$"

MineTwo_Text_21:
	.string "You could tell me one thing. Nobody ever\n"
	.string "has. I’d only like to know how FAR it is.$"

MineTwo_Text_22:
	.string "Ask somebody with a pencil. It’ll be\n"
	.string "written down. They write it all down.$"

MineTwo_Text_23:
	.string "That’s Dash’s writing.$"

MineTwo_Text_24:
	.string "He reads the front of it. All the light\n"
	.string "goes out of him. You’d thought there\l"
	.string "wasn’t any more that could.$"

MineTwo_Text_25:
	.string "You reach over, and you turn it round.$"

MineTwo_Text_26:
	.string "…Three.$"

MineTwo_Text_27:
	.string "It says three.$"

MineTwo_Movement_28:
	walk_in_place_faster_down
	step_end

MineTwo_Text_29:
	.string "LADS! It’s THREE! It’s THREE METRES!\n"
	.string "It’s only as far as the TEA ROOM!$"

MineTwo_Movement_30:
	jump_up
	step_end

MineTwo_Movement_31:
	jump_up
	step_end

MineTwo_Movement_32:
	jump_up
	jump_up
	step_end

MineTwo_Movement_33:
	walk_in_place_faster_left
	step_end

MineTwo_Text_34:
	.string "Three metres, on three. You, with the\n"
	.string "boots. Get on the end of that.$"

MineTwo_Movement_35:
	emote_exclamation_mark
	step_end

MineTwo_Text_36:
	.string "ONE.$"

MineTwo_Text_37:
	.string "…?$"

MineTwo_Text_38:
	.string "TWO!$"

MineTwo_Text_39:
	.string "Is that YOU, you lazy- We’ve been\n"
	.string "digging since-$"

MineTwo_Text_40:
	.string "THREE!$"

MineTwo_Text_41:
	.string "The dust takes a long time.$"

MineTwo_Text_42:
	.string "There’s a light in it. It isn’t one of\n"
	.string "yours.$"

MineTwo_Movement_43:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

MineTwo_Movement_44:
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MineTwo_Movement_45:
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MineTwo_Movement_46:
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MineTwo_Movement_47:
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MineTwo_Text_48:
	.string "Nobody says anything. They’ve had\n"
	.string "fifty years to think of something, and\l"
	.string "not one of them’s got anything ready.$"

MineTwo_Text_49:
	.string "…You took your time.$"

MineTwo_Movement_50:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

MineTwo_Movement_51:
	walk_in_place_faster_down
	step_end

MineTwo_Movement_52:
	jump_in_place_up
	step_end

MineTwo_Movement_53:
	jump_in_place_up
	step_end

MineTwo_Text_54:
	.string "Ten. And nine. Nineteen. That’s\n"
	.string "everybody.$"

MineTwo_Text_55:
	.string "That’s the shift, then. Tags on the\n"
	.string "board on your way out. I’m not doing it\l"
	.string "for you.$"

MineTwo_Movement_56:
	emote_exclamation_mark
	step_end

MineTwo_Text_57:
	.string "You’re holding that paper as if it’s\n"
	.string "going to break. Give it back to him. Tell\l"
	.string "him it’s a good clean drawing. Tell him\l"
	.string "we’d have been LOST without it.$"

MineTwo_Text_58:
	.string "A bench. There’s a coat on it, folded,\n"
	.string "with a pair of spectacles on top. They\l"
	.string "thought it’d be a minute.$"
