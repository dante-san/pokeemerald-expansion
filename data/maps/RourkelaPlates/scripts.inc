@ Written by world/build.py. Edit world/, not this file.
RourkelaPlates_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RourkelaPlates_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, RourkelaPlates_OnFrame
	.byte 0

RourkelaPlates_OnTransition:
	setflag FLAG_CH_OFFSTAGE
	call RourkelaPlates_EventScript_Hour
	end

RourkelaPlates_OnFrame:
	map_script_2 VAR_TEMP_5, 0, RourkelaPlates_EventScript_Scene
	.2byte 0

RourkelaPlates_EventScript_Hour::
	copyvar VAR_0x8006, VAR_0x8004
	setvar VAR_0x8004, 22
	callnative ChakraLife_WaitFor
	copyvar VAR_0x8004, VAR_0x8006
	return

RourkelaPlates_EventScript_Scene::
	lockall
	setvar VAR_TEMP_5, 1
	applymovement LOCALID_PLAYER, RourkelaPlates_Movement_1
	waitmovement 0
	delay 50
	setspeaker Name_Munna
	msgbox RourkelaPlates_Text_2, MSGBOX_DEFAULT
	setspeaker Name_Agnes
	msgbox RourkelaPlates_Text_3, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_ROURKELA_PLATES_NABA, RourkelaPlates_Movement_4
	waitmovement 0
	setspeaker NULL
	msgbox RourkelaPlates_Text_5, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_ROURKELA_PLATES_SUKANTI, RourkelaPlates_Movement_6
	waitmovement 0
	setspeaker Name_Sukanti
	msgbox RourkelaPlates_Text_7, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_ROURKELA_PLATES_NABA, RourkelaPlates_Movement_8
	waitmovement 0
	delay 30
	setspeaker NULL
	msgbox RourkelaPlates_Text_9, MSGBOX_DEFAULT
	setspeaker Name_Naba
	msgbox RourkelaPlates_Text_10, MSGBOX_DEFAULT
	setspeaker Name_Sukanti
	msgbox RourkelaPlates_Text_11, MSGBOX_DEFAULT
	closemessage
	delay 50
	applymovement LOCALID_ROURKELA_PLATES_ETWARI, RourkelaPlates_Movement_12
	waitmovement 0
	setspeaker Name_Etwari
	msgbox RourkelaPlates_Text_13, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaPlates_Text_14, MSGBOX_DEFAULT
	setspeaker Name_Etwari
	msgbox RourkelaPlates_Text_15, MSGBOX_DEFAULT
	closemessage
	delay 80
	applymovement LOCALID_ROURKELA_PLATES_TARA, RourkelaPlates_Movement_16
	waitmovement 0
	setspeaker Name_Tara
	msgbox RourkelaPlates_Text_17, MSGBOX_DEFAULT
	closemessage
	fadeoutbgm 2
	playse SE_CLICK
	setvar VAR_0x8004, 1
	callnative ChakraLights
	delay 40
	playse SE_CLICK
	setvar VAR_0x8004, 2
	callnative ChakraLights
	delay 40
	playse SE_CLICK
	setvar VAR_0x8004, 3
	callnative ChakraLights
	delay 120
	setspeaker NULL
	msgbox RourkelaPlates_Text_18, MSGBOX_DEFAULT
	closemessage
	delay 60
	playse SE_TRUCK_MOVE
	delay 60
	applymovement LOCALID_ROURKELA_PLATES_MASTER, RourkelaPlates_Movement_19
	waitmovement 0
	applymovement LOCALID_ROURKELA_PLATES_MASTER, RourkelaPlates_Movement_20
	waitmovement 0
	setspeaker NULL
	msgbox RourkelaPlates_Text_21, MSGBOX_DEFAULT
	closemessage
	playse SE_RG_SS_ANNE_HORN
	delay 90
	setspeaker NULL
	msgbox RourkelaPlates_Text_22, MSGBOX_DEFAULT
	setspeaker Name_Master
	msgbox RourkelaPlates_Text_23, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaPlates_Text_24, MSGBOX_DEFAULT
	closemessage
	delay 100
	playse SE_M_HYPER_BEAM2
	setvar VAR_0x8004, 0
	callnative ChakraLights
	playbgm MUS_RG_CELADON, FALSE
	delay 60
	applymovement LOCALID_ROURKELA_PLATES_MUNNA, RourkelaPlates_Movement_25
	waitmovement 0
	setspeaker NULL
	msgbox RourkelaPlates_Text_26, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_ROURKELA_PLATES_SUKANTI, RourkelaPlates_Movement_27
	waitmovement 0
	delay 40
	setspeaker Name_Sukanti
	msgbox RourkelaPlates_Text_28, MSGBOX_DEFAULT
	closemessage
	delay 60
	setflag FLAG_CH_MET_PLATES
	fadeoutbgm 4
	fadescreen FADE_TO_BLACK
	delay 60
	setvar VAR_0x8004, 0
	callnative ChakraLife_WaitFor
	playbgm MUS_DUMMY, FALSE
	warp MAP_ROURKELA, 21, 36
	waitstate
	releaseall
	end

RourkelaPlates_Movement_1:
	walk_in_place_faster_up
	step_end

RourkelaPlates_Text_2:
	.string "There’s nineteen too many! I counted!$"

RourkelaPlates_Text_3:
	.string "No, there aren’t.$"

RourkelaPlates_Movement_4:
	walk_slow_left
	step_end

RourkelaPlates_Text_5:
	.string "Nabakishore’s at the edge of the light,\n"
	.string "with his hat in his hands. He’s looking\l"
	.string "for somewhere to sit where nobody’ll\l"
	.string "see him.$"

RourkelaPlates_Movement_6:
	walk_in_place_faster_right
	step_end

RourkelaPlates_Text_7:
	.string "Dash! That one’s his. …You can have it.$"

RourkelaPlates_Movement_8:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_in_place_faster_up
	step_end

RourkelaPlates_Text_9:
	.string "She gives him a piece of jaggery. It’s a\n"
	.string "very big piece.$"

RourkelaPlates_Text_10:
	.string "It’s too much.$"

RourkelaPlates_Text_11:
	.string "I know. Don’t tell me.$"

RourkelaPlates_Movement_12:
	walk_in_place_faster_down
	step_end

RourkelaPlates_Text_13:
	.string "Turi Munda. Charwa Kisan. Bandhan Ekka.$"

RourkelaPlates_Text_14:
	.string "After every name, somebody at the\n"
	.string "table says, “Here.” It’s somebody\l"
	.string "different each time.$"

RourkelaPlates_Text_15:
	.string "…Mansid Kaka. …Mansid Kaka.$"

RourkelaPlates_Movement_16:
	emote_exclamation_mark
	step_end

RourkelaPlates_Text_17:
	.string "It’s TIME! Papa’s got his hand on it!$"

RourkelaPlates_Text_18:
	.string "One minute. You can hear the spoons\n"
	.string "stop.$"

RourkelaPlates_Movement_19:
	emote_exclamation_mark
	step_end

RourkelaPlates_Movement_20:
	walk_in_place_faster_down
	step_end

RourkelaPlates_Text_21:
	.string "Down at the bottom of the town there’s\n"
	.string "a train going by. All its windows are lit.\l"
	.string "It doesn’t stop.$"

RourkelaPlates_Text_22:
	.string "It whistles, the whole way.$"

RourkelaPlates_Text_23:
	.string "…That’s not in the timetable.$"

RourkelaPlates_Text_24:
	.string "He takes his cap off.$"

RourkelaPlates_Movement_25:
	emote_exclamation_mark
	step_end

RourkelaPlates_Text_26:
	.string "The lamps come back. There are nineteen\n"
	.string "plates down the middle of the table.\l"
	.string "They’re empty.$"

RourkelaPlates_Movement_27:
	walk_in_place_faster_up
	step_end

RourkelaPlates_Text_28:
	.string "…They’ve WASHED them.$"
