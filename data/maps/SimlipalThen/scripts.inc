@ Written by world/build.py. Edit world/, not this file.
SimlipalThen_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SimlipalThen_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SimlipalThen_OnFrame
	.byte 0

SimlipalThen_OnTransition:
	call_if_ne VAR_0x8009, 144, SimlipalThen_EventScript_Late
	end

SimlipalThen_OnFrame:
	map_script_2 VAR_TEMP_1, 9, SimlipalThen_EventScript_Lost
	map_script_2 VAR_0x8009, 144, SimlipalThen_EventScript_Start
	.2byte 0

SimlipalThen_EventScript_Late::
	setvar VAR_TEMP_1, 9
	return

SimlipalThen_EventScript_Lost::
	lockall
	setvar VAR_TEMP_1, 0
	fadescreen FADE_TO_BLACK
	warp MAP_SIMLIPAL_GROVE, 18, 20
	waitstate
	releaseall
	end

SimlipalThen_EventScript_Start::
	lockall
	setvar VAR_0x8009, 146
	setvar VAR_TEMP_1, 1
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 70
	setspeaker NULL
	msgbox SimlipalThen_Text_1, MSGBOX_DEFAULT
	closemessage
	delay 30
	setspeaker NULL
	msgbox SimlipalThen_Text_2, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox SimlipalThen_Text_3, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalThen_Text_4, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_THEN_LAMP, SimlipalThen_Movement_5
	applymovement LOCALID_SIMLIPAL_THEN_MAN, SimlipalThen_Movement_6
	waitmovement 0
	waitmovement 0
	delay 30
	applymovement LOCALID_SIMLIPAL_THEN_LAMP, SimlipalThen_Movement_7
	applymovement LOCALID_SIMLIPAL_THEN_MAN, SimlipalThen_Movement_8
	waitmovement 0
	waitmovement 0
	delay 30
	applymovement LOCALID_SIMLIPAL_THEN_LAMP, SimlipalThen_Movement_9
	applymovement LOCALID_SIMLIPAL_THEN_MAN, SimlipalThen_Movement_10
	waitmovement 0
	waitmovement 0
	releaseall
	end

SimlipalThen_EventScript_Door1::
	lockall
	setvar VAR_TEMP_1, 2
	setobjectxyperm LOCALID_SIMLIPAL_THEN_MAN, 16, 39
	setobjectxyperm LOCALID_SIMLIPAL_THEN_LAMP, 17, 39
	addobject LOCALID_SIMLIPAL_THEN_MAN
	addobject LOCALID_SIMLIPAL_THEN_LAMP
	delay 20
	applymovement LOCALID_SIMLIPAL_THEN_LAMP, SimlipalThen_Movement_11
	applymovement LOCALID_SIMLIPAL_THEN_MAN, SimlipalThen_Movement_12
	waitmovement 0
	waitmovement 0
	delay 60
	setspeaker NULL
	msgbox SimlipalThen_Text_13, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalThen_Text_14, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_SIMLIPAL_THEN_LAMP, SimlipalThen_Movement_15
	applymovement LOCALID_SIMLIPAL_THEN_MAN, SimlipalThen_Movement_16
	waitmovement 0
	waitmovement 0
	delay 20
	applymovement LOCALID_SIMLIPAL_THEN_LAMP, SimlipalThen_Movement_17
	applymovement LOCALID_SIMLIPAL_THEN_MAN, SimlipalThen_Movement_18
	waitmovement 0
	waitmovement 0
	releaseall
	end

SimlipalThen_EventScript_YardLane::
	lockall
	applymovement LOCALID_PLAYER, SimlipalThen_Movement_19
	waitmovement 0
	goto SimlipalThen_EventScript_Yard

SimlipalThen_EventScript_Yard::
	lockall
	setvar VAR_TEMP_1, 3
	setobjectxyperm LOCALID_SIMLIPAL_THEN_MAN, 21, 31
	setobjectxyperm LOCALID_SIMLIPAL_THEN_LAMP, 22, 31
	addobject LOCALID_SIMLIPAL_THEN_MAN
	addobject LOCALID_SIMLIPAL_THEN_LAMP
	delay 20
	setspeaker NULL
	msgbox SimlipalThen_Text_20, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalThen_Text_21, MSGBOX_DEFAULT
	closemessage
	delay 30
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	applymovement LOCALID_SIMLIPAL_THEN_LAMP, SimlipalThen_Movement_22
	applymovement LOCALID_SIMLIPAL_THEN_MAN, SimlipalThen_Movement_23
	waitmovement 0
	waitmovement 0
	applymovement LOCALID_SIMLIPAL_THEN_LAMP, SimlipalThen_Movement_24
	applymovement LOCALID_SIMLIPAL_THEN_MAN, SimlipalThen_Movement_25
	waitmovement 0
	waitmovement 0
	releaseall
	end

SimlipalThen_EventScript_Door2::
	lockall
	setvar VAR_TEMP_1, 4
	setobjectxyperm LOCALID_SIMLIPAL_THEN_MAN, 16, 38
	setobjectxyperm LOCALID_SIMLIPAL_THEN_LAMP, 17, 38
	addobject LOCALID_SIMLIPAL_THEN_MAN
	addobject LOCALID_SIMLIPAL_THEN_LAMP
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox SimlipalThen_Text_26, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox SimlipalThen_Text_27, MSGBOX_DEFAULT
	closemessage
	delay 30
	setspeaker Name_Child
	msgbox SimlipalThen_Text_28, MSGBOX_DEFAULT
	closemessage
	delay 90
	setspeaker Name_Woman
	msgbox SimlipalThen_Text_29, MSGBOX_DEFAULT
	closemessage
	delay 100
	applymovement LOCALID_SIMLIPAL_THEN_MAN, SimlipalThen_Movement_30
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox SimlipalThen_Text_31, MSGBOX_DEFAULT
	closemessage
	delay 50
	applymovement LOCALID_PLAYER, SimlipalThen_Movement_32
	waitmovement 0
	applymovement LOCALID_PLAYER, SimlipalThen_Movement_33
	waitmovement 0
	applymovement LOCALID_SIMLIPAL_THEN_LAMP, SimlipalThen_Movement_34
	applymovement LOCALID_SIMLIPAL_THEN_MAN, SimlipalThen_Movement_35
	waitmovement 0
	waitmovement 0
	applymovement LOCALID_SIMLIPAL_THEN_LAMP, SimlipalThen_Movement_36
	applymovement LOCALID_SIMLIPAL_THEN_MAN, SimlipalThen_Movement_37
	waitmovement 0
	waitmovement 0
	releaseall
	end

SimlipalThen_EventScript_Bridge::
	lockall
	setvar VAR_TEMP_1, 5
	setobjectxyperm LOCALID_SIMLIPAL_THEN_MAN, 36, 38
	setobjectxyperm LOCALID_SIMLIPAL_THEN_LAMP, 37, 38
	addobject LOCALID_SIMLIPAL_THEN_MAN
	addobject LOCALID_SIMLIPAL_THEN_LAMP
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	delay 30
	setspeaker NULL
	msgbox SimlipalThen_Text_38, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalThen_Text_39, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SimlipalThen_EventScript_Bridge_quiet
	closemessage
	delay 30
	setspeaker NULL
	msgbox SimlipalThen_Text_40, MSGBOX_DEFAULT
	goto SimlipalThen_EventScript_Bridge_on
SimlipalThen_EventScript_Bridge_quiet::
	closemessage
	delay 30
	setspeaker NULL
	msgbox SimlipalThen_Text_41, MSGBOX_DEFAULT
SimlipalThen_EventScript_Bridge_on::
	closemessage
	delay 30
	applymovement LOCALID_SIMLIPAL_THEN_MAN, SimlipalThen_Movement_42
	waitmovement 0
	delay 80
	setspeaker NULL
	msgbox SimlipalThen_Text_43, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_SIMLIPAL_THEN_LAMP, SimlipalThen_Movement_44
	applymovement LOCALID_SIMLIPAL_THEN_MAN, SimlipalThen_Movement_45
	waitmovement 0
	waitmovement 0
	applymovement LOCALID_SIMLIPAL_THEN_LAMP, SimlipalThen_Movement_46
	applymovement LOCALID_SIMLIPAL_THEN_MAN, SimlipalThen_Movement_47
	waitmovement 0
	waitmovement 0
	delay 60
	setspeaker NULL
	msgbox SimlipalThen_Text_48, MSGBOX_DEFAULT
	closemessage
	delay 90
	fadescreen FADE_TO_BLACK
	delay 80
	setvar VAR_0x8009, 145
	setvar VAR_0x8004, 6
	callnative ChakraLife_WaitFor
	warp MAP_SIMLIPAL_GROVE, 18, 18
	waitstate
	releaseall
	end

SimlipalThen_Text_1:
	.string "It’s night. There’s mist right down to\n"
	.string "the ground. You know this lane. You know\l"
	.string "where the pump is, and the tree.$"

SimlipalThen_Text_2:
	.string "But every house is white. All of them.\n"
	.string "Plain white, one after another, as if it\l"
	.string "was one house going round and round.$"

SimlipalThen_Text_3:
	.string "There’s a man in front of you, with a\n"
	.string "lamp. He’s got it in his left hand.\l"
	.string "There’s a leaf in the other one, folded\l"
	.string "up, and it’s dripping.$"

SimlipalThen_Text_4:
	.string "He doesn’t see you. You don’t think\n"
	.string "you’re there.$"

SimlipalThen_Movement_5:
	walk_slow_right
	walk_slow_right
	step_end

SimlipalThen_Movement_6:
	walk_slow_right
	walk_slow_right
	step_end

SimlipalThen_Movement_7:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

SimlipalThen_Movement_8:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

SimlipalThen_Movement_9:
	walk_slow_right
	walk_slow_right
	step_end

SimlipalThen_Movement_10:
	walk_slow_right
	walk_slow_right
	step_end

SimlipalThen_Movement_11:
	walk_slow_up
	walk_in_place_faster_up
	step_end

SimlipalThen_Movement_12:
	walk_slow_up
	walk_in_place_faster_up
	step_end

SimlipalThen_Text_13:
	.string "He’s stopped, outside a door. You know\n"
	.string "which door. There ought to be big gold\l"
	.string "flowers all along the bottom of that\l"
	.string "wall.$"

SimlipalThen_Text_14:
	.string "He holds the lamp up. White. He looks at\n"
	.string "the one before it. White. He looks at\l"
	.string "the one after it.$"

SimlipalThen_Movement_15:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

SimlipalThen_Movement_16:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

SimlipalThen_Movement_17:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

SimlipalThen_Movement_18:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

SimlipalThen_Movement_19:
	walk_down
	step_end

SimlipalThen_Text_20:
	.string "He’s counting on his fingers. You can\n"
	.string "see his lips move. “From the pump. The\l"
	.string "pump, and then four. Or was that…”$"

SimlipalThen_Text_21:
	.string "A person gets very tired, in the mist.\n"
	.string "And it all looks the same when you’re\l"
	.string "tired.$"

SimlipalThen_Movement_22:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

SimlipalThen_Movement_23:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

SimlipalThen_Movement_24:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_in_place_faster_up
	step_end

SimlipalThen_Movement_25:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_in_place_faster_up
	step_end

SimlipalThen_Text_26:
	.string "It’s the same door. He’s standing in\n"
	.string "front of it again. He puts the leaf\l"
	.string "under his arm, and he lifts up his hand\l"
	.string "to knock.$"

SimlipalThen_Text_27:
	.string "And you hear it, because you’re\n"
	.string "standing by the window. He’s standing\l"
	.string "by the falls, and the falls are loud.$"

SimlipalThen_Text_28:
	.string "Ma? Is that him?$"

SimlipalThen_Text_29:
	.string "It’s somebody going past, Jhano. He’d\n"
	.string "know his own door.$"

SimlipalThen_Movement_30:
	walk_in_place_faster_right
	delay_16
	walk_in_place_faster_up
	step_end

SimlipalThen_Text_31:
	.string "He’s put his hand down. You don’t like to\n"
	.string "wake people up, at this time of night.\l"
	.string "Not when it’s the wrong house.$"

SimlipalThen_Movement_32:
	walk_down
	step_end

SimlipalThen_Movement_33:
	walk_in_place_faster_left
	step_end

SimlipalThen_Movement_34:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

SimlipalThen_Movement_35:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

SimlipalThen_Movement_36:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_in_place_faster_right
	step_end

SimlipalThen_Movement_37:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_in_place_faster_right
	step_end

SimlipalThen_Text_38:
	.string "He’s nearly at the other side. There’s\n"
	.string "only the rangers’ post over there, and\l"
	.string "then the road, and then trees.$"

SimlipalThen_Text_39:
	.string "Call out to him?$"

SimlipalThen_Text_40:
	.string "You shout. You shout as loud as you can.\n"
	.string "It comes out as a leaf, turning over.$"

SimlipalThen_Text_41:
	.string "You don’t. It wouldn’t have come out as\n"
	.string "anything, anyway.$"

SimlipalThen_Movement_42:
	walk_in_place_faster_left
	step_end

SimlipalThen_Text_43:
	.string "He’s looked round. He looks straight at\n"
	.string "where you’d be. He lifts the lamp up a\l"
	.string "bit, the way you do to a neighbour.$"

SimlipalThen_Movement_44:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

SimlipalThen_Movement_45:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

SimlipalThen_Movement_46:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

SimlipalThen_Movement_47:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

SimlipalThen_Text_48:
	.string "It goes on for a long time, that lamp. It\n"
	.string "goes in and out of the trees. It’s\l"
	.string "looking for a house.$"
