@ Written by world/build.py. Edit world/, not this file.
BhubaneswarNews_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BhubaneswarNews_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BhubaneswarNews_OnFrame
	.byte 0

BhubaneswarNews_OnTransition:
	setflag FLAG_CH_OFFSTAGE
	call BhubaneswarNews_EventScript_Hour
	end

BhubaneswarNews_OnFrame:
	map_script_2 VAR_TEMP_5, 0, BhubaneswarNews_EventScript_Scene
	.2byte 0

BhubaneswarNews_EventScript_Hour::
	copyvar VAR_0x8006, VAR_0x8004
	setvar VAR_0x8004, 19
	callnative ChakraLife_WaitFor
	copyvar VAR_0x8004, VAR_0x8006
	return

BhubaneswarNews_EventScript_Scene::
	lockall
	setvar VAR_TEMP_5, 1
	applymovement LOCALID_PLAYER, BhubaneswarNews_Movement_1
	waitmovement 0
	delay 60
	setspeaker Name_Udaya
	msgbox BhubaneswarNews_Text_2, MSGBOX_DEFAULT
	closemessage
	delay 30
	setspeaker Name_Udaya
	msgbox BhubaneswarNews_Text_3, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_BHUBANESWAR_NEWS_KAMALA, BhubaneswarNews_Movement_4
	waitmovement 0
	setspeaker NULL
	msgbox BhubaneswarNews_Text_5, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BHUBANESWAR_NEWS_EAR1, BhubaneswarNews_Movement_6
	applymovement LOCALID_BHUBANESWAR_NEWS_EAR2, BhubaneswarNews_Movement_7
	waitmovement 0
	setspeaker NULL
	msgbox BhubaneswarNews_Text_8, MSGBOX_DEFAULT
	closemessage
	delay 50
	setspeaker Name_Udaya
	msgbox BhubaneswarNews_Text_9, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_BHUBANESWAR_NEWS_MAN, BhubaneswarNews_Movement_10
	waitmovement 0
	delay 30
	applymovement LOCALID_BHUBANESWAR_NEWS_UDAYA, BhubaneswarNews_Movement_11
	waitmovement 0
	setspeaker NULL
	msgbox BhubaneswarNews_Text_12, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Homecomer
	msgbox BhubaneswarNews_Text_13, MSGBOX_DEFAULT
	closemessage
	fadeoutbgm 3
	delay 120
	setspeaker NULL
	msgbox BhubaneswarNews_Text_14, MSGBOX_DEFAULT
	closemessage
	delay 80
	applymovement LOCALID_BHUBANESWAR_NEWS_UDAYA, BhubaneswarNews_Movement_15
	waitmovement 0
	setspeaker Name_Udaya
	msgbox BhubaneswarNews_Text_16, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_BHUBANESWAR_NEWS_KAMALA, BhubaneswarNews_Movement_17
	waitmovement 0
	delay 70
	playbgm MUS_OLDALE, FALSE
	applymovement LOCALID_BHUBANESWAR_NEWS_PHULA, BhubaneswarNews_Movement_18
	waitmovement 0
	setspeaker NULL
	msgbox BhubaneswarNews_Text_19, MSGBOX_DEFAULT
	closemessage
	addobject LOCALID_BHUBANESWAR_NEWS_L1
	playse SE_M_MORNING_SUN
	applymovement LOCALID_BHUBANESWAR_NEWS_L1, BhubaneswarNews_Movement_20
	waitmovement 0
	delay 20
	addobject LOCALID_BHUBANESWAR_NEWS_L2
	applymovement LOCALID_BHUBANESWAR_NEWS_L2, BhubaneswarNews_Movement_21
	waitmovement 0
	delay 20
	addobject LOCALID_BHUBANESWAR_NEWS_L3
	applymovement LOCALID_BHUBANESWAR_NEWS_L3, BhubaneswarNews_Movement_22
	waitmovement 0
	delay 60
	applymovement LOCALID_BHUBANESWAR_NEWS_BARSHA, BhubaneswarNews_Movement_23
	waitmovement 0
	setspeaker NULL
	msgbox BhubaneswarNews_Text_24, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Udaya
	msgbox BhubaneswarNews_Text_25, MSGBOX_DEFAULT
	closemessage
	delay 60
	setflag FLAG_CH_MET_NEWS
	fadeoutbgm 4
	fadescreen FADE_TO_BLACK
	delay 60
	setvar VAR_0x8004, 0
	callnative ChakraLife_WaitFor
	playbgm MUS_DUMMY, FALSE
	warp MAP_BHUBANESWAR_NEW, 65, 38
	waitstate
	releaseall
	end

BhubaneswarNews_Movement_1:
	walk_in_place_faster_up
	step_end

BhubaneswarNews_Text_2:
	.string "This is Bhubaneswar. Here is the news.$"

BhubaneswarNews_Text_3:
	.string "A Miltank was moved off the wide road\n"
	.string "this morning. She has gone back.$"

BhubaneswarNews_Movement_4:
	walk_in_place_faster_left
	walk_in_place_faster_down
	walk_in_place_faster_right
	walk_in_place_faster_down
	delay_8
	walk_in_place_faster_left
	walk_in_place_faster_right
	walk_in_place_faster_down
	step_end

BhubaneswarNews_Text_5:
	.string "Kamala’s watching his mouth. She’s\n"
	.string "saying it with her hands.$"

BhubaneswarNews_Movement_6:
	jump_in_place_up
	step_end

BhubaneswarNews_Movement_7:
	jump_in_place_up
	step_end

BhubaneswarNews_Text_8:
	.string "There are two at the end who aren’t\n"
	.string "looking at him at all. They’re looking at\l"
	.string "her. They got the joke about the\l"
	.string "Miltank before anybody.$"

BhubaneswarNews_Text_9:
	.string "And for fishermen. The sea will be quiet\n"
	.string "tonight. …That’s all it says. I always\l"
	.string "wanted to read one like that.$"

BhubaneswarNews_Movement_10:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

BhubaneswarNews_Movement_11:
	walk_in_place_faster_left
	step_end

BhubaneswarNews_Text_12:
	.string "Somebody’s come up to the front. He’s\n"
	.string "got a fish basket, and he’s taken his\l"
	.string "hat off.$"

BhubaneswarNews_Text_13:
	.string "I’m home, Babu.$"

BhubaneswarNews_Text_14:
	.string "He looks at his page. He can’t find the\n"
	.string "place.$"

BhubaneswarNews_Movement_15:
	walk_in_place_faster_down
	step_end

BhubaneswarNews_Text_16:
	.string "…Fishermen are home.$"

BhubaneswarNews_Movement_17:
	walk_in_place_faster_left
	walk_in_place_faster_up
	walk_in_place_faster_down
	step_end

BhubaneswarNews_Movement_18:
	walk_in_place_faster_right
	step_end

BhubaneswarNews_Text_19:
	.string "Phula’s got three lamps ready. She\n"
	.string "doesn’t ask who they’re for. She gives\l"
	.string "them to Barsha.$"

BhubaneswarNews_Movement_20:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	set_invisible
	step_end

BhubaneswarNews_Movement_21:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	set_invisible
	step_end

BhubaneswarNews_Movement_22:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	set_invisible
	step_end

BhubaneswarNews_Movement_23:
	walk_in_place_faster_down
	step_end

BhubaneswarNews_Text_24:
	.string "She lets them go one at a time. She\n"
	.string "doesn’t start the next one until she\l"
	.string "can’t see the last.$"

BhubaneswarNews_Text_25:
	.string "…The wind is from the south-west. It is\n"
	.string "very light.$"
