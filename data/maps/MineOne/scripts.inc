@ Written by world/build.py. Edit world/, not this file.
MineOne_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MineOne_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, MineOne_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, MineOne_OnFrame
	.byte 0

MineOne_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_unset FLAG_CH_MINE_WICK, MineOne_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call MineOne_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call_if_unset FLAG_CH_MINE_CRANK, MineOne_EventScript_Show_TEMP_14
	setflag FLAG_TEMP_15
	call_if_unset FLAG_CH_MINECALF, MineOne_EventScript_Show_TEMP_15
	call MineOne_EventScript_Dark
	setflashlevel VAR_0x8005
	setflag FLAG_CH_NOTAGS
	call_if_eq VAR_0x8009, 150, MineOne_EventScript_Queue
	end

MineOne_OnLoad:
	call_if_set FLAG_CH_MINE_DRY, MineOne_EventScript_Alt_dry
	call_if_set FLAG_CH_MINE_WINCH, MineOne_EventScript_Alt_winch
	call_if_set FLAG_CH_MINE_HOME, MineOne_EventScript_Alt_home
	end

MineOne_OnFrame:
	map_script_2 VAR_0x8009, 150, MineOne_EventScript_Board
	.2byte 0

MineOne_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

MineOne_EventScript_Show_TEMP_13::
	goto_if_eq VAR_0x8000, TIME_EVENING, MineOne_EventScript_Show_TEMP_130
	goto_if_eq VAR_0x8000, TIME_NIGHT, MineOne_EventScript_Show_TEMP_130
	goto MineOne_EventScript_Show_TEMP_13No
MineOne_EventScript_Show_TEMP_130:
	goto_if_set FLAG_CH_MINE_HOME, MineOne_EventScript_Show_TEMP_13No
	clearflag FLAG_TEMP_13
MineOne_EventScript_Show_TEMP_13No:
	return

MineOne_EventScript_Show_TEMP_14::
	clearflag FLAG_TEMP_14
	return

MineOne_EventScript_Show_TEMP_15::
	clearflag FLAG_TEMP_15
	return

MineOne_EventScript_Dark::
	setvar VAR_0x8005, 5
	call_if_set FLAG_CH_MINE_WICK, MineOne_EventScript_Dark_lit
	return
MineOne_EventScript_Dark_lit::
	setvar VAR_0x8005, 2
	return

MineOne_EventScript_Tags::
	lockall
	goto_if_set FLAG_CH_MINE_HOME, MineOne_EventScript_Tags_home
	setspeaker NULL
	msgbox MineOne_Text_1, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MineOne_Text_2, MSGBOX_DEFAULT
	releaseall
	end
MineOne_EventScript_Tags_home::
	setspeaker NULL
	msgbox MineOne_Text_3, MSGBOX_DEFAULT
	releaseall
	end

MineOne_EventScript_Shelf::
	lockall
	goto_if_set FLAG_CH_MINE_SHELF, MineOne_EventScript_Shelf_left
	goto_if_set FLAG_CH_MINE_TIN, MineOne_EventScript_Shelf_put
	setspeaker NULL
	msgbox MineOne_Text_4, MSGBOX_DEFAULT
	releaseall
	end
MineOne_EventScript_Shelf_put::
	setspeaker NULL
	msgbox MineOne_Text_5, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MineOne_Text_6, MSGBOX_DEFAULT
	setflag FLAG_CH_MINE_SHELF
	releaseall
	end
MineOne_EventScript_Shelf_left::
	call_if_set FLAG_CH_MINE_HOME, MineOne_EventScript_Shelf_gone
	goto_if_set FLAG_CH_MINE_HOME, MineOne_EventScript_Shelf_end
	setspeaker NULL
	msgbox MineOne_Text_7, MSGBOX_DEFAULT
MineOne_EventScript_Shelf_end::
	releaseall
	end
MineOne_EventScript_Shelf_gone::
	setspeaker NULL
	msgbox MineOne_Text_8, MSGBOX_DEFAULT
	return

MineOne_EventScript_Wick::
	lockall
	setspeaker NULL
	msgbox MineOne_Text_9, MSGBOX_DEFAULT
	waitse
	playmoncry SPECIES_LITWICK, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox MineOne_Text_10, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MINE_ONE_WICK, MineOne_Movement_11
	waitmovement 0
	playse SE_M_FLAME_WHEEL
	setflag FLAG_CH_MINE_WICK
	removeobject LOCALID_MINE_ONE_WICK
	animateflash 2
	setflashlevel 2
	setspeaker NULL
	msgbox MineOne_Text_12, MSGBOX_DEFAULT
	releaseall
	end

MineOne_EventScript_Pump::
	lockall
	goto_if_set FLAG_CH_MINE_DRY, MineOne_EventScript_Pump_going
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_EVENING, MineOne_EventScript_Pump_on
	goto_if_eq VAR_0x8000, TIME_NIGHT, MineOne_EventScript_Pump_on
	setspeaker NULL
	msgbox MineOne_Text_13, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MineOne_Text_14, MSGBOX_DEFAULT
	releaseall
	end
MineOne_EventScript_Pump_going::
	setspeaker NULL
	msgbox MineOne_Text_15, MSGBOX_DEFAULT
	releaseall
	end
MineOne_EventScript_Pump_on::
	setspeaker NULL
	msgbox MineOne_Text_16, MSGBOX_DEFAULT
	setvar VAR_TEMP_3, 0
	message MineOne_EventScript_Pump_first
	waitmessage
	goto MineOne_EventScript_Pump_ask
MineOne_EventScript_Pump_again::
	message MineOne_EventScript_Pump_next
	waitmessage
MineOne_EventScript_Pump_ask::
	dynmultichoice 0, 0, FALSE, 3, 0, DYN_MULTICHOICE_CB_NONE, MineOne_EventScript_Pump_t0, MineOne_EventScript_Pump_t1, MineOne_EventScript_Pump_t2, MineOne_EventScript_Pump_t3
	closemessage
	goto_if_eq VAR_RESULT, 3, MineOne_EventScript_Pump_no
	goto_if_eq VAR_RESULT, MULTI_B_PRESSED, MineOne_EventScript_Pump_no
	playse SE_CLICK
	delay 20
	goto_if_eq VAR_TEMP_3, 0, MineOne_EventScript_Pump_one
	goto_if_eq VAR_TEMP_3, 1, MineOne_EventScript_Pump_two
	goto_if_ne VAR_RESULT, 1, MineOne_EventScript_Pump_cough
	goto MineOne_EventScript_Pump_start
MineOne_EventScript_Pump_one::
	goto_if_ne VAR_RESULT, 0, MineOne_EventScript_Pump_cough
	setvar VAR_TEMP_3, 1
	goto MineOne_EventScript_Pump_again
MineOne_EventScript_Pump_two::
	goto_if_ne VAR_RESULT, 2, MineOne_EventScript_Pump_cough
	setvar VAR_TEMP_3, 2
	goto MineOne_EventScript_Pump_again
MineOne_EventScript_Pump_cough::
	playse SE_M_BUBBLE3
	setspeaker NULL
	msgbox MineOne_Text_17, MSGBOX_DEFAULT
MineOne_EventScript_Pump_no::
	releaseall
	end
MineOne_EventScript_Pump_start::
	playse SE_M_ROCK_THROW
	delay 30
	setvar VAR_0x8004, 0
	setvar VAR_0x8005, 2
	setvar VAR_0x8006, 8
	setvar VAR_0x8007, 4
	special ShakeCamera
	setflag FLAG_CH_MINE_DRY
	call MineOne_EventScript_Alt_dry
	special DrawWholeMapView
	waitstate
	setspeaker NULL
	msgbox MineOne_Text_18, MSGBOX_DEFAULT
	releaseall
	end
MineOne_EventScript_Pump_first::
	.string "Which tap?$"
MineOne_EventScript_Pump_next::
	.string "That’s got it going. And then?$"
MineOne_EventScript_Pump_t0::
	.string "The left$"
MineOne_EventScript_Pump_t1::
	.string "The middle$"
MineOne_EventScript_Pump_t2::
	.string "The right$"
MineOne_EventScript_Pump_t3::
	.string "Leave it$"

MineOne_EventScript_Stamp::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GOLETT, CRY_MODE_NORMAL
	setspeaker NULL
	goto_if_set FLAG_CH_MINE_DRY, MineOne_EventScript_Stamp_c0
	setspeaker NULL
	msgbox MineOne_Text_19, MSGBOX_DEFAULT
	waitmoncry
	release
	end
MineOne_EventScript_Stamp_c0::
	setspeaker NULL
	msgbox MineOne_Text_20, MSGBOX_DEFAULT
	waitmoncry
	release
	end

MineOne_EventScript_Nanku::
	lock
	faceplayer
	goto_if_set FLAG_CH_MINE_DRY, MineOne_EventScript_Nanku_c0
	setspeaker Name_Nanku
	msgbox MineOne_Text_21, MSGBOX_DEFAULT
	release
	end
MineOne_EventScript_Nanku_c0::
	setspeaker Name_Nanku
	msgbox MineOne_Text_22, MSGBOX_DEFAULT
	release
	end

MineOne_EventScript_Winch::
	lockall
	goto_if_set FLAG_CH_MINE_WINCH, MineOne_EventScript_Winch_done
	setspeaker NULL
	msgbox MineOne_Text_23, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_MINE_CRANK, MineOne_EventScript_Winch_have
	setspeaker NULL
	msgbox MineOne_Text_24, MSGBOX_DEFAULT
	releaseall
	end
MineOne_EventScript_Winch_have::
	setspeaker NULL
	msgbox MineOne_Text_25, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MineOne_EventScript_Winch_no
	closemessage
	playse SE_CLICK
	delay 30
	playse SE_TRUCK_MOVE
	delay 60
	setflag FLAG_CH_MINE_WINCH
	call MineOne_EventScript_Alt_winch
	special DrawWholeMapView
	playse SE_TRUCK_STOP
	setspeaker NULL
	msgbox MineOne_Text_26, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MineOne_Text_27, MSGBOX_DEFAULT
MineOne_EventScript_Winch_no::
	releaseall
	end
MineOne_EventScript_Winch_done::
	setspeaker NULL
	msgbox MineOne_Text_28, MSGBOX_DEFAULT
	releaseall
	end

MineOne_EventScript_Dog1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GREAVARD, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox MineOne_Text_29, MSGBOX_DEFAULT
	waitmoncry
	release
	end

MineOne_EventScript_Dig1::
	lockall
	setspeaker NULL
	msgbox MineOne_Text_30, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MineOne_Text_31, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MineOne_EventScript_Dig1_no
	closemessage
	playse SE_M_DIG
	delay 40
	playse SE_M_DIG
	delay 40
	setspeaker NULL
	msgbox MineOne_Text_32, MSGBOX_DEFAULT
MineOne_EventScript_Dig1_no::
	releaseall
	end

MineOne_EventScript_Dig2::
	lockall
	setspeaker NULL
	msgbox MineOne_Text_33, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MineOne_Text_34, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MineOne_EventScript_Dig2_no
	closemessage
	playse SE_M_DIG
	delay 40
	playse SE_M_DIG
	delay 40
	setspeaker NULL
	msgbox MineOne_Text_35, MSGBOX_DEFAULT
MineOne_EventScript_Dig2_no::
	releaseall
	end

MineOne_EventScript_Dig3::
	lockall
	setspeaker NULL
	msgbox MineOne_Text_36, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MineOne_Text_37, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MineOne_EventScript_Dig3_no
	closemessage
	playse SE_M_DIG
	delay 40
	playse SE_M_DIG
	delay 40
	goto_if_set FLAG_CH_MINE_CRANK, MineOne_EventScript_Dig3_had
	setflag FLAG_CH_MINE_CRANK
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	goto MineOne_EventScript_Dig3_say
MineOne_EventScript_Dig3_had::
	setspeaker NULL
	msgbox MineOne_Text_38, MSGBOX_DEFAULT
	releaseall
	end
MineOne_EventScript_Dig3_say::
	setspeaker NULL
	msgbox MineOne_Text_39, MSGBOX_DEFAULT
MineOne_EventScript_Dig3_no::
	releaseall
	end

MineOne_EventScript_Phagua::
	trainerbattle_single TRAINER_CH_PHAGUA, MineOne_Text_40, MineOne_Text_41
	setspeaker Name_Phagua
	msgbox MineOne_Text_42, MSGBOX_DEFAULT
	release
	end

MineOne_EventScript_Lodro::
	trainerbattle_single TRAINER_CH_LODRO, MineOne_Text_43, MineOne_Text_44
	setspeaker Name_Lodro
	msgbox MineOne_Text_45, MSGBOX_DEFAULT
	release
	end

MineOne_EventScript_Sign24::
	msgbox MineOne_Text_46, MSGBOX_SIGN
	end

MineOne_EventScript_Sign25::
	msgbox MineOne_Text_47, MSGBOX_SIGN
	end

MineOne_EventScript_Sign26::
	msgbox MineOne_Text_48, MSGBOX_SIGN
	end

MineOne_EventScript_Calf::
	lockall
	waitse
	playmoncry SPECIES_PHANPY, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox MineOne_Text_49, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MineOne_Text_50, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MineOne_Text_51, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MineOne_EventScript_Calf_no
	closemessage
	applymovement LOCALID_MINE_ONE_CALF, MineOne_Movement_52
	waitmovement 0
	playse SE_LAVARIDGE_FALL_WARP
	delay 40
	setflag FLAG_CH_MINECALF
	removeobject LOCALID_MINE_ONE_CALF
	setspeaker NULL
	msgbox MineOne_Text_53, MSGBOX_DEFAULT
MineOne_EventScript_Calf_no::
	releaseall
	end

MineOne_EventScript_Queue::
	clearflag FLAG_CH_NOTAGS
	return

MineOne_EventScript_Board::
	lockall
	setvar VAR_0x8009, 0
	fadenewbgm MUS_RG_SLOW_PALLET
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	setspeaker NULL
	msgbox MineOne_Text_54, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_MINE_ONE_T1, MineOne_Movement_55
	waitmovement 0
	playse SE_CLICK
	delay 16
	setspeaker NULL
	msgbox MineOne_Text_56, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MINE_ONE_T1, MineOne_Movement_57
	playse SE_CLICK
	delay 26
	playse SE_CLICK
	delay 24
	playse SE_CLICK
	delay 22
	playse SE_CLICK
	delay 20
	playse SE_CLICK
	delay 18
	playse SE_CLICK
	delay 16
	playse SE_CLICK
	delay 14
	playse SE_CLICK
	delay 14
	playse SE_CLICK
	delay 13
	playse SE_CLICK
	delay 13
	playse SE_CLICK
	delay 12
	playse SE_CLICK
	delay 12
	playse SE_CLICK
	delay 12
	playse SE_CLICK
	delay 14
	playse SE_CLICK
	delay 16
	playse SE_CLICK
	delay 20
	playse SE_CLICK
	delay 26
	setspeaker NULL
	msgbox MineOne_Text_58, MSGBOX_DEFAULT
	closemessage
	delay 160
	setspeaker NULL
	msgbox MineOne_Text_59, MSGBOX_DEFAULT
	closemessage
	delay 120
	setspeaker NULL
	msgbox MineOne_Text_60, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MineOne_Text_61, MSGBOX_DEFAULT
	closemessage
	delay 80
	playse SE_CLICK
	delay 60
	setspeaker NULL
	msgbox MineOne_Text_62, MSGBOX_DEFAULT
	setflag FLAG_CH_MINE_HOME
	call MineOne_EventScript_Alt_home
	special DrawWholeMapView
	closemessage
	delay 60
	playbgm MUS_RG_LAVENDER, FALSE
	fadescreen FADE_TO_BLACK
	delay 40
	setvar VAR_0x8009, 151
	warp MAP_MINE_HEAD, 22, 26
	waitstate
	releaseall
	end

MineOne_EventScript_Alt_dry::
	setmetatile 27, 17, 294, 0
	setmetatile 28, 17, 135, 0
	setmetatile 29, 17, 66, 0
	setmetatile 30, 17, 75, 0
	setmetatile 11, 18, 421, 0
	setmetatile 12, 18, 422, 0
	setmetatile 13, 18, 423, 0
	setmetatile 27, 18, 424, 0
	setmetatile 28, 18, 135, 0
	setmetatile 29, 18, 97, 0
	setmetatile 30, 18, 98, 0
	setmetatile 10, 19, 425, 0
	setmetatile 11, 19, 426, 0
	setmetatile 12, 19, 427, 0
	setmetatile 13, 19, 428, 0
	setmetatile 27, 19, 156, 0
	setmetatile 28, 19, 135, 0
	setmetatile 29, 19, 118, 0
	setmetatile 30, 19, 119, 0
	setmetatile 10, 20, 429, 1
	setmetatile 11, 20, 430, 1
	setmetatile 27, 20, 431, 0
	setmetatile 28, 20, 316, 0
	setmetatile 29, 20, 432, 0
	setmetatile 30, 20, 433, 0
	setmetatile 12, 24, 45, 0
	setmetatile 13, 24, 46, 0
	setmetatile 14, 24, 39, 0
	setmetatile 15, 24, 40, 0
	setmetatile 16, 24, 45, 0
	setmetatile 11, 25, 60, 0
	setmetatile 12, 25, 146, 0
	setmetatile 13, 25, 434, 1
	setmetatile 14, 25, 435, 1
	setmetatile 15, 25, 436, 1
	setmetatile 16, 25, 146, 0
	setmetatile 17, 25, 66, 0
	setmetatile 11, 26, 95, 0
	setmetatile 12, 26, 96, 0
	setmetatile 13, 26, 437, 1
	setmetatile 14, 26, 438, 1
	setmetatile 15, 26, 439, 1
	setmetatile 16, 26, 96, 0
	setmetatile 17, 26, 97, 0
	setmetatile 12, 27, 117, 0
	setmetatile 13, 27, 118, 0
	setmetatile 14, 27, 100, 0
	setmetatile 15, 27, 116, 0
	setmetatile 16, 27, 117, 0
	return

MineOne_EventScript_Alt_winch::
	setmetatile 12, 7, 440, 0
	setmetatile 13, 7, 441, 0
	setmetatile 14, 7, 442, 0
	setmetatile 15, 7, 443, 0
	setmetatile 12, 8, 444, 1
	setmetatile 13, 8, 445, 1
	setmetatile 14, 8, 446, 1
	setmetatile 15, 8, 447, 1
	setmetatile 12, 9, 448, 1
	setmetatile 13, 9, 449, 1
	setmetatile 14, 9, 450, 1
	setmetatile 15, 9, 451, 1
	setmetatile 27, 10, 299, 0
	setmetatile 28, 10, 96, 0
	setmetatile 29, 10, 97, 0
	setmetatile 30, 10, 98, 0
	setmetatile 27, 11, 452, 0
	setmetatile 28, 11, 135, 0
	setmetatile 29, 11, 118, 0
	setmetatile 30, 11, 119, 0
	setmetatile 21, 12, 453, 0
	setmetatile 22, 12, 454, 0
	setmetatile 23, 12, 455, 0
	setmetatile 24, 12, 456, 0
	setmetatile 21, 13, 457, 1
	setmetatile 22, 13, 458, 1
	setmetatile 23, 13, 457, 1
	setmetatile 24, 13, 458, 1
	return

MineOne_EventScript_Alt_home::
	setmetatile 11, 34, 459, 1
	setmetatile 12, 34, 460, 1
	setmetatile 13, 34, 461, 1
	setmetatile 14, 34, 462, 1
	setmetatile 10, 35, 463, 1
	setmetatile 11, 35, 464, 1
	setmetatile 12, 35, 465, 1
	setmetatile 13, 35, 466, 1
	setmetatile 14, 35, 467, 1
	setmetatile 15, 35, 468, 1
	setmetatile 10, 36, 469, 0
	setmetatile 11, 36, 470, 0
	setmetatile 12, 36, 471, 0
	setmetatile 14, 36, 472, 0
	setmetatile 15, 36, 473, 0
	return

MineOne_Text_1:
	.string "Forty-eight hooks. You take a brass\n"
	.string "tag going in, and you hang it back up\l"
	.string "when you come out. You run your finger\l"
	.string "along. There are twenty-nine tags.$"

MineOne_Text_2:
	.string "The other nineteen hooks are clean.\n"
	.string "Nothing gets a chance to settle on\l"
	.string "them.$"

MineOne_Text_3:
	.string "Forty-eight hooks. Forty-eight tags.\n"
	.string "The last one’s still swinging.$"

MineOne_Text_4:
	.string "Two shelves of lamps, all of them\n"
	.string "trimmed and filled. There’s a clean\l"
	.string "round place on the wood, about the size\l"
	.string "of a lunch tin.$"

MineOne_Text_5:
	.string "There’s a clean round place on the wood.\n"
	.string "You put the tin down on it. It fits.$"

MineOne_Text_6:
	.string "You look for Drilbur. You look for quite\n"
	.string "a long time. There’s no hole. There\l"
	.string "aren’t any tracks. There’s nobody here\l"
	.string "at all, except the lamps.$"

MineOne_Text_7:
	.string "The tin’s where you left it. The lid’s\n"
	.string "been put on straight. You’d put it on a\l"
	.string "bit crooked.$"

MineOne_Text_8:
	.string "It isn’t here. There’s a round place, and\n"
	.string "it’s already got a bit of dust on it.$"

MineOne_Text_9:
	.string "One of these lamps is looking at you.$"

MineOne_Text_10:
	.string "It hops down. It has a good look at the\n"
	.string "dark, and then a good look at you. It\l"
	.string "seems to come to the conclusion that\l"
	.string "you haven’t thought this through.$"

MineOne_Movement_11:
	jump_up
	step_end

MineOne_Text_12:
	.string "It’s sitting on your bag. It weighs\n"
	.string "about as much as a lunch. You can see a\l"
	.string "good deal further.$"

MineOne_Text_13:
	.string "A pump, as big as a room. It’s cold. There\n"
	.string "are three brass taps along the front,\l"
	.string "and somebody’s scratched on the plate:\l"
	.string "“LEFT. RIGHT. MIDDLE. IN THAT ORDER,\l"
	.string "NANKU.”$"

MineOne_Text_14:
	.string "You turn one. Nothing. Whoever works\n"
	.string "this isn’t on till later.$"

MineOne_Text_15:
	.string "The wheel goes round. It’s doing it very\n"
	.string "quietly, for something that size. It’s\l"
	.string "as if it’s been told that people are\l"
	.string "listening.$"

MineOne_Text_16:
	.string "The big wheel’s shaking a bit, like a dog\n"
	.string "that’s heard its lead. Three brass taps.\l"
	.string "“LEFT. RIGHT. MIDDLE. IN THAT ORDER,\l"
	.string "NANKU.”$"

MineOne_Text_17:
	.string "It coughs. About a bucket of red water\n"
	.string "comes out of the top, and most of it\l"
	.string "goes in your collar.$"

MineOne_Text_18:
	.string "It catches. It goes round once,\n"
	.string "thinking about it, and then it just\l"
	.string "goes. You can hear the water leaving,\l"
	.string "all along the gallery, like a big class\l"
	.string "going out to play.$"

MineOne_Text_19:
	.string "Golett’s holding the pipe on. Its\n"
	.string "thumb’s worn a groove in it. Somebody\l"
	.string "must have said, “Hold that a minute.”$"

MineOne_Text_20:
	.string "Golett’s still got its hand on the pipe.\n"
	.string "The pipe doesn’t need holding any more.\l"
	.string "You could tell it. It’s so proud, though.$"

MineOne_Text_21:
	.string "Middle first. Then left. No. She’ll cough\n"
	.string "on me again, and I’ve got a clean shirt\l"
	.string "on, for once. …You try. You’ve got the\l"
	.string "hands for it.$"

MineOne_Text_22:
	.string "Left, right, middle! I KNEW it was. Don’t\n"
	.string "tell the sirdar you had to do it.$"

MineOne_Text_23:
	.string "A winch, with a mile of rope on it. The\n"
	.string "other end’s round two full tubs, and\l"
	.string "they’re parked right in front of the\l"
	.string "stairs.$"

MineOne_Text_24:
	.string "There’s a square hole in the side, where\n"
	.string "a handle goes. There isn’t a handle.\l"
	.string "There are a lot of paw marks.$"

MineOne_Text_25:
	.string "You’ve got a handle. It’s a bit chewed.\n"
	.string "Put it in?$"

MineOne_Text_26:
	.string "You put your whole weight on it. Then it\n"
	.string "gets easier, all at once, as if\l"
	.string "somebody’d come and taken the other\l"
	.string "side.$"

MineOne_Text_27:
	.string "The tubs roll back. The stairs are clear.$"

MineOne_Text_28:
	.string "The rope’s wound up neat. You didn’t do\n"
	.string "that.$"

MineOne_Text_29:
	.string "Greavard’s sitting next to the winch. It\n"
	.string "looks at the hole where the handle\l"
	.string "goes. It looks at you. You’ve never seen\l"
	.string "anything look so innocent.$"

MineOne_Text_30:
	.string "Somebody’s been digging here. It isn’t\n"
	.string "fresh, but it’s been done with a lot of\l"
	.string "love.$"

MineOne_Text_31:
	.string "Have a look?$"

MineOne_Text_32:
	.string "It’s a boot. Left foot, size nine. It’s\n"
	.string "been chewed all over, by somebody who\l"
	.string "really missed the person.$"

MineOne_Text_33:
	.string "Somebody’s been digging here. It isn’t\n"
	.string "fresh, but it’s been done with a lot of\l"
	.string "love.$"

MineOne_Text_34:
	.string "Have a look?$"

MineOne_Text_35:
	.string "It’s a cricket ball, and a spoon, and\n"
	.string "another boot. Left foot. You put it all\l"
	.string "back exactly as it was. It’s somebody’s\l"
	.string "collection.$"

MineOne_Text_36:
	.string "Somebody’s been digging here. It isn’t\n"
	.string "fresh, but it’s been done with a lot of\l"
	.string "love.$"

MineOne_Text_37:
	.string "Have a look?$"

MineOne_Text_38:
	.string "There’s only the hole, now.$"

MineOne_Text_39:
	.string "It’s a brass handle, as long as your arm.\n"
	.string "Paw marks lead off from here, very fast.$"

MineOne_Text_40:
	.string "{SPEAKER SP_NAME_PHAGUA}Shut the door, you’re letting the light\n"
	.string "in! …No, there isn’t one. Sit down, then.\l"
	.string "We’re a hand short. Do you play?$"

MineOne_Text_41:
	.string "You had that up your sleeve.$"

MineOne_Text_42:
	.string "Who won, in the end? The hockey. We were\n"
	.string "one up, when we went down. I’ve got two\l"
	.string "rupees on it.\p"
	.string "…You don’t know? How can you not KNOW?$"

MineOne_Text_43:
	.string "{SPEAKER SP_NAME_LODRO}You’re the relief! No? Then who’s that\n"
	.string "breathing? It’s YOU. You’re ever so\l"
	.string "loud. Go on, then, quick, before the\l"
	.string "sirdar sees me standing about.$"

MineOne_Text_44:
	.string "Right. Back to it.$"

MineOne_Text_45:
	.string "Funny sort of a shift. I’ve filled that\n"
	.string "tub, ooh, I don’t know. And I look round,\l"
	.string "and it wants filling.\p"
	.string "My wife’ll have my dinner on. She’s\n"
	.string "expecting. If it’s a boy, he’s going to\l"
	.string "be a CLERK.$"

MineOne_Text_46:
	.string "A bamboo flute, on the bench. Whoever it\n"
	.string "was got up in the middle of a tune.\l"
	.string "There’s a mark in the dust for every\l"
	.string "finger.$"

MineOne_Text_47:
	.string "Four hands of cards, face down. It’s\n"
	.string "somebody’s turn.$"

MineOne_Text_48:
	.string "A yellow helmet. There’s a photograph\n"
	.string "stuck inside, where you’d only see it\l"
	.string "when you took it off.$"

MineOne_Text_49:
	.string "Phanpy, a very small one, right in the\n"
	.string "middle of the light. There’s a hole in\l"
	.string "the roof, and a bit of sky, and some\l"
	.string "grass that was up there this morning.$"

MineOne_Text_50:
	.string "It isn’t hurt. It’s been standing in the\n"
	.string "one bright place, holding its own ear,\l"
	.string "waiting to be told what happens next.$"

MineOne_Text_51:
	.string "Pick it up?$"

MineOne_Movement_52:
	jump_up
	step_end

MineOne_Text_53:
	.string "It weighs as much as a sack of rice, and\n"
	.string "it’s got its trunk down the back of your\l"
	.string "shirt. Somebody up there’s missing one.$"

MineOne_Text_54:
	.string "They’re queuing up. Nobody’s told them\n"
	.string "to. There’s a bit of shoving.$"

MineOne_Movement_55:
	walk_left
	walk_in_place_faster_up
	step_end

MineOne_Text_56:
	.string "A tag goes on a hook. Click.$"

MineOne_Movement_57:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

MineOne_Text_58:
	.string "You count them. You can’t help it.\n"
	.string "Sixteen. Seventeen. Eighteen.$"

MineOne_Text_59:
	.string "There’s one hook left.$"

MineOne_Text_60:
	.string "Somebody comes back in. You hear the\n"
	.string "boots. He goes over to the shelf by the\l"
	.string "lamps, in a hurry, like a person who’s got\l"
	.string "all the way to the gate and slapped his\l"
	.string "pocket.$"

MineOne_Text_61:
	.string "There’s a rattle. It’s the sort of noise\n"
	.string "a lunch tin makes.$"

MineOne_Text_62:
	.string "Click.$"
