@ Written by world/build.py. Edit world/, not this file.
ChandiShore_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ChandiShore_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, ChandiShore_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, ChandiShore_OnFrame
	.byte 0

ChandiShore_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_MORNING, ChandiShore_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_DAY, ChandiShore_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_eq VAR_0x8000, TIME_EVENING, ChandiShore_EventScript_Show_TEMP_13
	call_if_eq VAR_0x8000, TIME_NIGHT, ChandiShore_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call_if_set FLAG_CH_TIDE_DONE, ChandiShore_EventScript_Show_TEMP_14
	setflag FLAG_CH_SEEN_CHANDI
	setflag FLAG_CH_NOSHORE
	call_if_eq VAR_0x8009, 156, ChandiShore_EventScript_In
	end

ChandiShore_OnLoad:
	call ChandiShore_EventScript_Tide
	end

ChandiShore_OnFrame:
	map_script_2 VAR_0x8009, 110, ChandiShore_EventScript_BenchDawn
	map_script_2 VAR_0x8009, 111, ChandiShore_EventScript_BenchNoon
	map_script_2 VAR_0x8009, 112, ChandiShore_EventScript_BenchDusk
	map_script_2 VAR_0x8009, 113, ChandiShore_EventScript_BenchNight
	map_script_2 VAR_0x8009, 156, ChandiShore_EventScript_Safe
	.2byte 0

ChandiShore_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

ChandiShore_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

ChandiShore_EventScript_Show_TEMP_14::
	clearflag FLAG_TEMP_14
	return

ChandiShore_EventScript_Tide::
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_EVENING, ChandiShore_EventScript_Tide_in
	goto_if_eq VAR_0x8000, TIME_NIGHT, ChandiShore_EventScript_Tide_in
	return
ChandiShore_EventScript_Tide_in::
	setvar VAR_TEMP_3, 1
	call ChandiShore_EventScript_Alt_sea
	return

ChandiShore_EventScript_Bench::
	lockall
	message ChandiShore_EventScript_Bench_ask
	waitmessage
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, ChandiShore_EventScript_Bench_t0, ChandiShore_EventScript_Bench_t1, ChandiShore_EventScript_Bench_t2, ChandiShore_EventScript_Bench_t3, ChandiShore_EventScript_Bench_t4
	closemessage
	goto_if_eq VAR_RESULT, 0, ChandiShore_EventScript_Bench_h0
	goto_if_eq VAR_RESULT, 1, ChandiShore_EventScript_Bench_h1
	goto_if_eq VAR_RESULT, 2, ChandiShore_EventScript_Bench_h2
	goto_if_eq VAR_RESULT, 3, ChandiShore_EventScript_Bench_h3
	releaseall
	end
ChandiShore_EventScript_Bench_h0::
	setvar VAR_0x8004, 6
	setvar VAR_0x8009, 110
	goto ChandiShore_EventScript_Bench_sit
ChandiShore_EventScript_Bench_h1::
	setvar VAR_0x8004, 12
	setvar VAR_0x8009, 111
	goto ChandiShore_EventScript_Bench_sit
ChandiShore_EventScript_Bench_h2::
	setvar VAR_0x8004, 18
	setvar VAR_0x8009, 112
	goto ChandiShore_EventScript_Bench_sit
ChandiShore_EventScript_Bench_h3::
	setvar VAR_0x8004, 22
	setvar VAR_0x8009, 113
	goto ChandiShore_EventScript_Bench_sit
ChandiShore_EventScript_Bench_sit::
	setspeaker NULL
	msgbox ChandiShore_Text_1, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 60
	callnative ChakraLife_WaitFor
	warp MAP_CHANDI_SHORE, 17, 26
	waitstate
	releaseall
	end
ChandiShore_EventScript_Bench_ask::
	.string "You could watch until…$"
ChandiShore_EventScript_Bench_t0::
	.string "Dawn$"
ChandiShore_EventScript_Bench_t1::
	.string "Noon$"
ChandiShore_EventScript_Bench_t2::
	.string "Dusk$"
ChandiShore_EventScript_Bench_t3::
	.string "Night$"
ChandiShore_EventScript_Bench_t4::
	.string "Not now$"

ChandiShore_EventScript_BenchDawn::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox ChandiShore_Text_2, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, ChandiShore_EventScript_BenchDawn_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox ChandiShore_Text_3, MSGBOX_DEFAULT
ChandiShore_EventScript_BenchDawn_told::
	closemessage
	releaseall
	end

ChandiShore_EventScript_BenchNoon::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox ChandiShore_Text_4, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, ChandiShore_EventScript_BenchNoon_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox ChandiShore_Text_5, MSGBOX_DEFAULT
ChandiShore_EventScript_BenchNoon_told::
	closemessage
	releaseall
	end

ChandiShore_EventScript_BenchDusk::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox ChandiShore_Text_6, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, ChandiShore_EventScript_BenchDusk_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox ChandiShore_Text_7, MSGBOX_DEFAULT
ChandiShore_EventScript_BenchDusk_told::
	closemessage
	releaseall
	end

ChandiShore_EventScript_BenchNight::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox ChandiShore_Text_8, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, ChandiShore_EventScript_BenchNight_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox ChandiShore_Text_9, MSGBOX_DEFAULT
ChandiShore_EventScript_BenchNight_told::
	closemessage
	releaseall
	end

ChandiShore_EventScript_Board::
	lockall
	goto_if_set FLAG_CH_TIDE_DONE, ChandiShore_EventScript_Board_after
	setspeaker NULL
	msgbox ChandiShore_Text_10, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandiShore_Text_11, MSGBOX_DEFAULT
	releaseall
	end
ChandiShore_EventScript_Board_after::
	setspeaker NULL
	msgbox ChandiShore_Text_12, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandiShore_Text_13, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandiShore_Text_14, MSGBOX_DEFAULT
	releaseall
	end

ChandiShore_EventScript_Chaiwala::
	lock
	faceplayer
	setspeaker Name_Chaiwala
	msgbox ChandiShore_Text_15, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	pokemart ChandiShore_EventScript_Chaiwala_Shelf
	goto ChandiShore_EventScript_Chaiwala_Bye
ChandiShore_EventScript_Chaiwala_Bye::
	setspeaker Name_Chaiwala
	msgbox ChandiShore_Text_16, MSGBOX_DEFAULT
	release
	end
	.align 2
ChandiShore_EventScript_Chaiwala_Shelf::
	.2byte ITEM_FRESH_WATER
	.2byte ITEM_SODA_POP
	.2byte ITEM_LEMONADE
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_REPEL
	.2byte ITEM_NET_BALL
	.2byte ITEM_DIVE_BALL
	.2byte ITEM_HEAL_BALL
	.2byte ITEM_PEARL
	pokemartlistend

ChandiShore_EventScript_Ghanu::
	lock
	faceplayer
	goto_if_set FLAG_CH_TIDE_DONE, ChandiShore_EventScript_Ghanu_c0
	goto_if_ge VAR_TEMP_3, 1, ChandiShore_EventScript_Ghanu_c1
	setspeaker Name_Ghanu
	msgbox ChandiShore_Text_17, MSGBOX_DEFAULT
	release
	end
ChandiShore_EventScript_Ghanu_c0::
	setspeaker Name_Ghanu
	msgbox ChandiShore_Text_18, MSGBOX_DEFAULT
	release
	end
ChandiShore_EventScript_Ghanu_c1::
	setspeaker Name_Ghanu
	msgbox ChandiShore_Text_19, MSGBOX_DEFAULT
	release
	end

ChandiShore_EventScript_Das::
	lock
	faceplayer
	goto_if_set FLAG_CH_TIDE_DONE, ChandiShore_EventScript_Das_after
	setspeaker Name_Das
	msgbox ChandiShore_Text_20, MSGBOX_DEFAULT
	setspeaker Name_Das
	msgbox ChandiShore_Text_21, MSGBOX_DEFAULT
	release
	end
ChandiShore_EventScript_Das_after::
	setspeaker Name_Das
	msgbox ChandiShore_Text_22, MSGBOX_DEFAULT
	setspeaker Name_Das
	msgbox ChandiShore_Text_23, MSGBOX_DEFAULT
	release
	end

ChandiShore_EventScript_Tia::
	lock
	faceplayer
	goto_if_ge VAR_TEMP_3, 1, ChandiShore_EventScript_Tia_c0
	setspeaker Name_Tia
	msgbox ChandiShore_Text_24, MSGBOX_DEFAULT
	release
	end
ChandiShore_EventScript_Tia_c0::
	setspeaker Name_Tia
	msgbox ChandiShore_Text_25, MSGBOX_DEFAULT
	release
	end

ChandiShore_EventScript_Slow::
	lock
	faceplayer
	setspeaker Name_Slow
	msgbox ChandiShore_Text_26, MSGBOX_DEFAULT
	release
	end

ChandiShore_EventScript_Slow2::
	lock
	faceplayer
	setspeaker NULL
	msgbox ChandiShore_Text_27, MSGBOX_DEFAULT
	release
	end

ChandiShore_EventScript_Gull::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox ChandiShore_Text_28, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ChandiShore_EventScript_Psy::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PSYDUCK, CRY_MODE_NORMAL
	setspeaker NULL
	goto_if_ge VAR_TEMP_3, 1, ChandiShore_EventScript_Psy_c0
	setspeaker NULL
	msgbox ChandiShore_Text_29, MSGBOX_DEFAULT
	waitmoncry
	release
	end
ChandiShore_EventScript_Psy_c0::
	setspeaker NULL
	msgbox ChandiShore_Text_30, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ChandiShore_EventScript_Sign8::
	msgbox ChandiShore_Text_31, MSGBOX_SIGN
	end

ChandiShore_EventScript_In::
	clearflag FLAG_CH_NOSHORE
	return

ChandiShore_EventScript_Safe::
	lockall
	setvar VAR_0x8009, 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox ChandiShore_Text_32, MSGBOX_DEFAULT
	closemessage
	delay 30
	applymovement LOCALID_CHANDI_SHORE_KAN, ChandiShore_Movement_33
	waitmovement 0
	setspeaker Name_Kanha
	msgbox ChandiShore_Text_34, MSGBOX_DEFAULT
	applymovement LOCALID_CHANDI_SHORE_SUD, ChandiShore_Movement_35
	waitmovement 0
	setspeaker Name_Sudam
	msgbox ChandiShore_Text_36, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker NULL
	msgbox ChandiShore_Text_37, MSGBOX_DEFAULT
	setspeaker Name_Sudam
	msgbox ChandiShore_Text_38, MSGBOX_DEFAULT
	closemessage
	delay 70
	setspeaker Name_Kanha
	msgbox ChandiShore_Text_39, MSGBOX_DEFAULT
	setspeaker Name_Sudam
	msgbox ChandiShore_Text_40, MSGBOX_DEFAULT
	setspeaker Name_Sudam
	msgbox ChandiShore_Text_41, MSGBOX_DEFAULT
	closemessage
	delay 80
	playse SE_CLICK
	delay 20
	playse SE_CLICK
	delay 20
	playse SE_CLICK
	delay 60
	setspeaker NULL
	msgbox ChandiShore_Text_42, MSGBOX_DEFAULT
	closemessage
	delay 80
	applymovement LOCALID_CHANDI_SHORE_SUD, ChandiShore_Movement_43
	waitmovement 0
	setspeaker NULL
	msgbox ChandiShore_Text_44, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandiShore_Text_45, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	setflag FLAG_CH_NOSHORE
	removeobject LOCALID_CHANDI_SHORE_SUD
	removeobject LOCALID_CHANDI_SHORE_KAN
	removeobject LOCALID_CHANDI_SHORE_MIT
	removeobject LOCALID_CHANDI_SHORE_HAP
	delay 30
	fadescreenswapbuffers FADE_FROM_BLACK
	releaseall
	end

ChandiShore_EventScript_Saji::
	lock
	faceplayer
	goto_if_set FLAG_CH_SAJI_BOAT, ChandiShore_EventScript_Saji_again
	setspeaker Name_Saji
	msgbox ChandiShore_Text_46, MSGBOX_DEFAULT
	setspeaker Name_Saji
	msgbox ChandiShore_Text_47, MSGBOX_DEFAULT
	closemessage
	delay 50
	setspeaker Name_Saji
	msgbox ChandiShore_Text_48, MSGBOX_DEFAULT
	applymovement LOCALID_CHANDI_SHORE_SAJI, ChandiShore_Movement_49
	waitmovement 0
	delay 50
	setspeaker Name_Saji
	msgbox ChandiShore_Text_50, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Saji
	msgbox ChandiShore_Text_51, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandiShore_Text_52, MSGBOX_DEFAULT
	setspeaker Name_Saji
	msgbox ChandiShore_Text_53, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_MYSTIC_WATER
	goto_if_eq VAR_RESULT, FALSE, ChandiShore_EventScript_Saji_bagfull
	setflag FLAG_CH_SAJI_BOAT
	release
	end
ChandiShore_EventScript_Saji_again::
	setspeaker Name_Saji
	msgbox ChandiShore_Text_54, MSGBOX_DEFAULT
	setspeaker Name_Saji
	msgbox ChandiShore_Text_55, MSGBOX_DEFAULT
	release
	end
ChandiShore_EventScript_Saji_bagfull::
	setspeaker Name_Saji
	msgbox ChandiShore_Text_56, MSGBOX_DEFAULT
	release
	end

ChandiShore_EventScript_Alt_sea::
	setmetatile 9, 31, 448, 1
	setmetatile 10, 31, 449, 1
	setmetatile 11, 31, 420, 1
	setmetatile 12, 31, 450, 1
	setmetatile 9, 32, 556, 1
	setmetatile 10, 32, 465, 1
	setmetatile 11, 32, 466, 1
	setmetatile 12, 32, 557, 1
	setmetatile 9, 33, 210, 0
	setmetatile 10, 33, 210, 0
	setmetatile 11, 33, 210, 0
	setmetatile 12, 33, 210, 0
	setmetatile 21, 33, 492, 1
	setmetatile 22, 33, 558, 1
	setmetatile 23, 33, 558, 1
	setmetatile 24, 33, 558, 1
	setmetatile 25, 33, 558, 1
	setmetatile 26, 33, 558, 1
	setmetatile 27, 33, 558, 1
	setmetatile 28, 33, 558, 1
	setmetatile 29, 33, 558, 1
	setmetatile 30, 33, 507, 1
	setmetatile 6, 34, 559, 1
	setmetatile 9, 34, 210, 0
	setmetatile 10, 34, 210, 0
	setmetatile 11, 34, 210, 0
	setmetatile 12, 34, 210, 0
	setmetatile 20, 34, 492, 1
	setmetatile 21, 34, 536, 1
	setmetatile 22, 34, 560, 1
	setmetatile 23, 34, 561, 1
	setmetatile 24, 34, 562, 1
	setmetatile 25, 34, 563, 1
	setmetatile 26, 34, 560, 1
	setmetatile 27, 34, 561, 1
	setmetatile 28, 34, 562, 1
	setmetatile 29, 34, 563, 1
	setmetatile 30, 34, 524, 1
	setmetatile 31, 34, 558, 1
	setmetatile 32, 34, 558, 1
	setmetatile 33, 34, 507, 1
	setmetatile 47, 34, 564, 1
	setmetatile 5, 35, 473, 1
	setmetatile 6, 35, 473, 1
	setmetatile 7, 35, 558, 1
	setmetatile 8, 35, 558, 1
	setmetatile 9, 35, 558, 1
	setmetatile 10, 35, 558, 1
	setmetatile 11, 35, 558, 1
	setmetatile 12, 35, 558, 1
	setmetatile 13, 35, 558, 1
	setmetatile 14, 35, 558, 1
	setmetatile 15, 35, 558, 1
	setmetatile 16, 35, 558, 1
	setmetatile 17, 35, 558, 1
	setmetatile 18, 35, 558, 1
	setmetatile 19, 35, 558, 1
	setmetatile 20, 35, 536, 1
	setmetatile 21, 35, 565, 1
	setmetatile 22, 35, 566, 1
	setmetatile 23, 35, 567, 1
	setmetatile 24, 35, 568, 1
	setmetatile 25, 35, 565, 1
	setmetatile 26, 35, 566, 1
	setmetatile 27, 35, 567, 1
	setmetatile 28, 35, 568, 1
	setmetatile 29, 35, 565, 1
	setmetatile 30, 35, 566, 1
	setmetatile 31, 35, 567, 1
	setmetatile 32, 35, 568, 1
	setmetatile 33, 35, 524, 1
	setmetatile 34, 35, 558, 1
	setmetatile 35, 35, 558, 1
	setmetatile 36, 35, 558, 1
	setmetatile 37, 35, 558, 1
	setmetatile 38, 35, 558, 1
	setmetatile 39, 35, 558, 1
	setmetatile 40, 35, 558, 1
	setmetatile 41, 35, 558, 1
	setmetatile 42, 35, 558, 1
	setmetatile 43, 35, 558, 1
	setmetatile 44, 35, 558, 1
	setmetatile 45, 35, 558, 1
	setmetatile 46, 35, 558, 1
	setmetatile 47, 35, 473, 1
	setmetatile 48, 35, 473, 1
	setmetatile 5, 36, 482, 1
	setmetatile 6, 36, 483, 1
	setmetatile 7, 36, 561, 1
	setmetatile 8, 36, 562, 1
	setmetatile 9, 36, 563, 1
	setmetatile 10, 36, 560, 1
	setmetatile 11, 36, 561, 1
	setmetatile 12, 36, 562, 1
	setmetatile 13, 36, 563, 1
	setmetatile 14, 36, 560, 1
	setmetatile 15, 36, 561, 1
	setmetatile 16, 36, 562, 1
	setmetatile 17, 36, 563, 1
	setmetatile 18, 36, 560, 1
	setmetatile 19, 36, 561, 1
	setmetatile 20, 36, 562, 1
	setmetatile 21, 36, 563, 1
	setmetatile 22, 36, 560, 1
	setmetatile 23, 36, 561, 1
	setmetatile 24, 36, 562, 1
	setmetatile 25, 36, 563, 1
	setmetatile 26, 36, 560, 1
	setmetatile 27, 36, 561, 1
	setmetatile 28, 36, 562, 1
	setmetatile 29, 36, 563, 1
	setmetatile 30, 36, 560, 1
	setmetatile 31, 36, 561, 1
	setmetatile 32, 36, 562, 1
	setmetatile 33, 36, 563, 1
	setmetatile 34, 36, 560, 1
	setmetatile 35, 36, 561, 1
	setmetatile 36, 36, 562, 1
	setmetatile 37, 36, 563, 1
	setmetatile 38, 36, 560, 1
	setmetatile 39, 36, 561, 1
	setmetatile 40, 36, 562, 1
	setmetatile 41, 36, 563, 1
	setmetatile 42, 36, 560, 1
	setmetatile 43, 36, 561, 1
	setmetatile 44, 36, 562, 1
	setmetatile 45, 36, 563, 1
	setmetatile 46, 36, 560, 1
	setmetatile 47, 36, 484, 1
	setmetatile 48, 36, 481, 1
	setmetatile 6, 37, 496, 1
	setmetatile 7, 37, 567, 1
	setmetatile 8, 37, 568, 1
	setmetatile 9, 37, 565, 1
	setmetatile 10, 37, 566, 1
	setmetatile 11, 37, 567, 1
	setmetatile 12, 37, 568, 1
	setmetatile 13, 37, 565, 1
	setmetatile 14, 37, 566, 1
	setmetatile 15, 37, 567, 1
	setmetatile 16, 37, 568, 1
	setmetatile 17, 37, 565, 1
	setmetatile 18, 37, 566, 1
	setmetatile 19, 37, 567, 1
	setmetatile 20, 37, 568, 1
	setmetatile 21, 37, 565, 1
	setmetatile 22, 37, 566, 1
	setmetatile 23, 37, 567, 1
	setmetatile 24, 37, 568, 1
	setmetatile 25, 37, 565, 1
	setmetatile 26, 37, 566, 1
	setmetatile 27, 37, 567, 1
	setmetatile 28, 37, 568, 1
	setmetatile 29, 37, 565, 1
	setmetatile 30, 37, 566, 1
	setmetatile 31, 37, 567, 1
	setmetatile 32, 37, 568, 1
	setmetatile 33, 37, 565, 1
	setmetatile 34, 37, 566, 1
	setmetatile 35, 37, 567, 1
	setmetatile 36, 37, 568, 1
	setmetatile 37, 37, 565, 1
	setmetatile 38, 37, 566, 1
	setmetatile 39, 37, 567, 1
	setmetatile 40, 37, 568, 1
	setmetatile 41, 37, 565, 1
	setmetatile 42, 37, 566, 1
	setmetatile 43, 37, 567, 1
	setmetatile 44, 37, 568, 1
	setmetatile 45, 37, 565, 1
	setmetatile 46, 37, 566, 1
	setmetatile 6, 38, 483, 1
	setmetatile 7, 38, 561, 1
	setmetatile 8, 38, 562, 1
	setmetatile 9, 38, 563, 1
	setmetatile 10, 38, 560, 1
	setmetatile 11, 38, 561, 1
	setmetatile 12, 38, 562, 1
	setmetatile 13, 38, 563, 1
	setmetatile 14, 38, 560, 1
	setmetatile 15, 38, 561, 1
	setmetatile 16, 38, 562, 1
	setmetatile 17, 38, 563, 1
	setmetatile 18, 38, 560, 1
	setmetatile 19, 38, 561, 1
	setmetatile 20, 38, 562, 1
	setmetatile 21, 38, 563, 1
	setmetatile 22, 38, 560, 1
	setmetatile 23, 38, 561, 1
	setmetatile 24, 38, 562, 1
	setmetatile 25, 38, 563, 1
	setmetatile 26, 38, 560, 1
	setmetatile 27, 38, 561, 1
	setmetatile 28, 38, 562, 1
	setmetatile 29, 38, 563, 1
	setmetatile 30, 38, 560, 1
	setmetatile 31, 38, 561, 1
	setmetatile 32, 38, 562, 1
	setmetatile 33, 38, 563, 1
	setmetatile 34, 38, 560, 1
	setmetatile 35, 38, 561, 1
	setmetatile 36, 38, 562, 1
	setmetatile 37, 38, 563, 1
	setmetatile 38, 38, 560, 1
	setmetatile 39, 38, 561, 1
	setmetatile 40, 38, 562, 1
	setmetatile 41, 38, 563, 1
	setmetatile 42, 38, 560, 1
	setmetatile 43, 38, 561, 1
	setmetatile 44, 38, 562, 1
	setmetatile 45, 38, 563, 1
	setmetatile 46, 38, 560, 1
	setmetatile 7, 39, 567, 1
	setmetatile 8, 39, 568, 1
	setmetatile 9, 39, 565, 1
	setmetatile 10, 39, 566, 1
	setmetatile 11, 39, 567, 1
	setmetatile 12, 39, 568, 1
	setmetatile 13, 39, 565, 1
	setmetatile 14, 39, 566, 1
	setmetatile 15, 39, 567, 1
	setmetatile 16, 39, 568, 1
	setmetatile 17, 39, 565, 1
	setmetatile 18, 39, 566, 1
	setmetatile 19, 39, 567, 1
	setmetatile 20, 39, 568, 1
	setmetatile 21, 39, 565, 1
	setmetatile 22, 39, 566, 1
	setmetatile 23, 39, 567, 1
	setmetatile 24, 39, 568, 1
	setmetatile 25, 39, 565, 1
	setmetatile 26, 39, 566, 1
	setmetatile 27, 39, 567, 1
	setmetatile 28, 39, 568, 1
	setmetatile 29, 39, 565, 1
	setmetatile 30, 39, 566, 1
	setmetatile 31, 39, 567, 1
	setmetatile 32, 39, 568, 1
	setmetatile 33, 39, 565, 1
	setmetatile 34, 39, 566, 1
	setmetatile 35, 39, 567, 1
	setmetatile 36, 39, 568, 1
	setmetatile 37, 39, 565, 1
	setmetatile 38, 39, 566, 1
	setmetatile 39, 39, 567, 1
	setmetatile 40, 39, 568, 1
	setmetatile 41, 39, 565, 1
	setmetatile 42, 39, 566, 1
	setmetatile 43, 39, 567, 1
	setmetatile 44, 39, 568, 1
	setmetatile 45, 39, 565, 1
	setmetatile 46, 39, 566, 1
	setmetatile 7, 40, 561, 1
	setmetatile 8, 40, 562, 1
	setmetatile 9, 40, 563, 1
	setmetatile 10, 40, 560, 1
	setmetatile 11, 40, 561, 1
	setmetatile 12, 40, 562, 1
	setmetatile 13, 40, 563, 1
	setmetatile 14, 40, 560, 1
	setmetatile 15, 40, 561, 1
	setmetatile 16, 40, 562, 1
	setmetatile 17, 40, 563, 1
	setmetatile 18, 40, 560, 1
	setmetatile 19, 40, 561, 1
	setmetatile 20, 40, 562, 1
	setmetatile 21, 40, 563, 1
	setmetatile 22, 40, 560, 1
	setmetatile 23, 40, 561, 1
	setmetatile 24, 40, 562, 1
	setmetatile 25, 40, 563, 1
	setmetatile 26, 40, 560, 1
	setmetatile 27, 40, 561, 1
	setmetatile 28, 40, 562, 1
	setmetatile 29, 40, 563, 1
	setmetatile 30, 40, 560, 1
	setmetatile 31, 40, 561, 1
	setmetatile 32, 40, 562, 1
	setmetatile 33, 40, 563, 1
	setmetatile 34, 40, 560, 1
	setmetatile 35, 40, 561, 1
	setmetatile 36, 40, 562, 1
	setmetatile 37, 40, 563, 1
	setmetatile 38, 40, 560, 1
	setmetatile 39, 40, 561, 1
	setmetatile 40, 40, 562, 1
	setmetatile 41, 40, 563, 1
	setmetatile 42, 40, 560, 1
	setmetatile 43, 40, 561, 1
	setmetatile 44, 40, 562, 1
	setmetatile 45, 40, 563, 1
	setmetatile 46, 40, 560, 1
	setmetatile 8, 41, 494, 1
	setmetatile 9, 41, 495, 1
	setmetatile 10, 41, 496, 1
	setmetatile 11, 41, 497, 1
	setmetatile 12, 41, 494, 1
	setmetatile 13, 41, 495, 1
	setmetatile 14, 41, 496, 1
	setmetatile 15, 41, 497, 1
	setmetatile 16, 41, 494, 1
	setmetatile 17, 41, 495, 1
	setmetatile 18, 41, 496, 1
	setmetatile 19, 41, 497, 1
	setmetatile 20, 41, 494, 1
	setmetatile 21, 41, 495, 1
	setmetatile 22, 41, 496, 1
	setmetatile 23, 41, 497, 1
	setmetatile 24, 41, 494, 1
	setmetatile 25, 41, 495, 1
	setmetatile 26, 41, 496, 1
	setmetatile 27, 41, 497, 1
	setmetatile 28, 41, 494, 1
	setmetatile 29, 41, 495, 1
	setmetatile 30, 41, 496, 1
	setmetatile 31, 41, 497, 1
	setmetatile 32, 41, 494, 1
	setmetatile 33, 41, 495, 1
	setmetatile 34, 41, 496, 1
	setmetatile 35, 41, 497, 1
	setmetatile 36, 41, 494, 1
	setmetatile 37, 41, 495, 1
	setmetatile 38, 41, 496, 1
	setmetatile 39, 41, 497, 1
	setmetatile 40, 41, 494, 1
	setmetatile 41, 41, 495, 1
	setmetatile 42, 41, 496, 1
	setmetatile 43, 41, 497, 1
	setmetatile 44, 41, 494, 1
	setmetatile 45, 41, 495, 1
	setmetatile 8, 42, 481, 1
	setmetatile 9, 42, 482, 1
	setmetatile 10, 42, 483, 1
	setmetatile 11, 42, 484, 1
	setmetatile 12, 42, 481, 1
	setmetatile 13, 42, 482, 1
	setmetatile 14, 42, 483, 1
	setmetatile 15, 42, 484, 1
	setmetatile 16, 42, 481, 1
	setmetatile 17, 42, 482, 1
	setmetatile 18, 42, 483, 1
	setmetatile 19, 42, 484, 1
	setmetatile 20, 42, 481, 1
	setmetatile 21, 42, 482, 1
	setmetatile 22, 42, 483, 1
	setmetatile 23, 42, 484, 1
	setmetatile 24, 42, 481, 1
	setmetatile 25, 42, 482, 1
	setmetatile 26, 42, 483, 1
	setmetatile 27, 42, 484, 1
	setmetatile 28, 42, 481, 1
	setmetatile 29, 42, 482, 1
	setmetatile 30, 42, 483, 1
	setmetatile 31, 42, 484, 1
	setmetatile 32, 42, 481, 1
	setmetatile 33, 42, 482, 1
	setmetatile 34, 42, 483, 1
	setmetatile 35, 42, 484, 1
	setmetatile 36, 42, 481, 1
	setmetatile 37, 42, 482, 1
	setmetatile 38, 42, 483, 1
	setmetatile 39, 42, 484, 1
	setmetatile 40, 42, 481, 1
	setmetatile 41, 42, 482, 1
	setmetatile 42, 42, 483, 1
	setmetatile 43, 42, 484, 1
	setmetatile 44, 42, 481, 1
	setmetatile 45, 42, 482, 1
	setmetatile 8, 43, 494, 1
	setmetatile 9, 43, 495, 1
	setmetatile 10, 43, 496, 1
	setmetatile 11, 43, 497, 1
	setmetatile 12, 43, 494, 1
	setmetatile 13, 43, 495, 1
	setmetatile 14, 43, 496, 1
	setmetatile 15, 43, 497, 1
	setmetatile 16, 43, 494, 1
	setmetatile 17, 43, 495, 1
	setmetatile 18, 43, 496, 1
	setmetatile 19, 43, 497, 1
	setmetatile 20, 43, 494, 1
	setmetatile 21, 43, 495, 1
	setmetatile 22, 43, 496, 1
	setmetatile 23, 43, 497, 1
	setmetatile 24, 43, 494, 1
	setmetatile 25, 43, 495, 1
	setmetatile 26, 43, 496, 1
	setmetatile 27, 43, 497, 1
	setmetatile 28, 43, 494, 1
	setmetatile 29, 43, 495, 1
	setmetatile 30, 43, 496, 1
	setmetatile 31, 43, 497, 1
	setmetatile 32, 43, 494, 1
	setmetatile 33, 43, 495, 1
	setmetatile 34, 43, 496, 1
	setmetatile 35, 43, 497, 1
	setmetatile 36, 43, 494, 1
	setmetatile 37, 43, 495, 1
	setmetatile 38, 43, 496, 1
	setmetatile 39, 43, 497, 1
	setmetatile 40, 43, 494, 1
	setmetatile 41, 43, 495, 1
	setmetatile 42, 43, 496, 1
	setmetatile 43, 43, 497, 1
	setmetatile 44, 43, 494, 1
	setmetatile 45, 43, 495, 1
	setmetatile 8, 44, 481, 1
	setmetatile 9, 44, 482, 1
	setmetatile 10, 44, 483, 1
	setmetatile 11, 44, 484, 1
	setmetatile 12, 44, 481, 1
	setmetatile 13, 44, 482, 1
	setmetatile 14, 44, 483, 1
	setmetatile 15, 44, 484, 1
	setmetatile 16, 44, 481, 1
	setmetatile 17, 44, 482, 1
	setmetatile 18, 44, 483, 1
	setmetatile 19, 44, 484, 1
	setmetatile 20, 44, 481, 1
	setmetatile 21, 44, 482, 1
	setmetatile 22, 44, 483, 1
	setmetatile 23, 44, 484, 1
	setmetatile 24, 44, 481, 1
	setmetatile 25, 44, 482, 1
	setmetatile 26, 44, 483, 1
	setmetatile 27, 44, 484, 1
	setmetatile 28, 44, 481, 1
	setmetatile 29, 44, 482, 1
	setmetatile 30, 44, 483, 1
	setmetatile 31, 44, 484, 1
	setmetatile 32, 44, 481, 1
	setmetatile 33, 44, 482, 1
	setmetatile 34, 44, 483, 1
	setmetatile 35, 44, 484, 1
	setmetatile 36, 44, 481, 1
	setmetatile 37, 44, 482, 1
	setmetatile 38, 44, 483, 1
	setmetatile 39, 44, 484, 1
	setmetatile 40, 44, 481, 1
	setmetatile 41, 44, 482, 1
	setmetatile 42, 44, 483, 1
	setmetatile 43, 44, 484, 1
	setmetatile 44, 44, 481, 1
	setmetatile 45, 44, 482, 1
	setmetatile 8, 45, 494, 1
	setmetatile 9, 45, 495, 1
	setmetatile 10, 45, 496, 1
	setmetatile 11, 45, 497, 1
	setmetatile 12, 45, 494, 1
	setmetatile 13, 45, 495, 1
	setmetatile 14, 45, 496, 1
	setmetatile 15, 45, 497, 1
	setmetatile 16, 45, 494, 1
	setmetatile 17, 45, 495, 1
	setmetatile 18, 45, 496, 1
	setmetatile 19, 45, 497, 1
	setmetatile 20, 45, 494, 1
	setmetatile 21, 45, 495, 1
	setmetatile 22, 45, 496, 1
	setmetatile 23, 45, 497, 1
	setmetatile 24, 45, 494, 1
	setmetatile 25, 45, 495, 1
	setmetatile 26, 45, 496, 1
	setmetatile 27, 45, 497, 1
	setmetatile 28, 45, 494, 1
	setmetatile 29, 45, 495, 1
	setmetatile 30, 45, 496, 1
	setmetatile 31, 45, 497, 1
	setmetatile 32, 45, 494, 1
	setmetatile 33, 45, 495, 1
	setmetatile 34, 45, 496, 1
	setmetatile 35, 45, 497, 1
	setmetatile 36, 45, 494, 1
	setmetatile 37, 45, 495, 1
	setmetatile 38, 45, 496, 1
	setmetatile 39, 45, 497, 1
	setmetatile 40, 45, 494, 1
	setmetatile 41, 45, 495, 1
	setmetatile 42, 45, 496, 1
	setmetatile 43, 45, 497, 1
	setmetatile 44, 45, 494, 1
	setmetatile 45, 45, 495, 1
	return

ChandiShore_Text_1:
	.string "You sit down, only for a minute.$"

ChandiShore_Text_2:
	.string "The sea’s going out. It does it quite\n"
	.string "politely, a bit at a time, like somebody\l"
	.string "leaving a sleeping baby.$"

ChandiShore_Text_3:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

ChandiShore_Text_4:
	.string "There isn’t any sea. There’s a man on a\n"
	.string "bicycle, where the sea was.$"

ChandiShore_Text_5:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

ChandiShore_Text_6:
	.string "Somebody pulls in the last boat. Behind\n"
	.string "it, without any fuss, the sea comes\l"
	.string "home.$"

ChandiShore_Text_7:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

ChandiShore_Text_8:
	.string "It’s all water. You can hear it putting\n"
	.string "things back where it likes them.$"

ChandiShore_Text_9:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

ChandiShore_Text_10:
	.string "“LOW 11.40. BELL 11.20. BAIDHAR.” It’s in\n"
	.string "chalk, and it’s been ruled with a ruler.$"

ChandiShore_Text_11:
	.string "Under that: “GONE OUT: 66. COME IN: ”,\n"
	.string "and a space. He does it every day.$"

ChandiShore_Text_12:
	.string "“LOW 11.40. BELL 11.40.”$"

ChandiShore_Text_13:
	.string "“IF THE CRABS GO, GO.”$"

ChandiShore_Text_14:
	.string "In the corner, not rubbed out: “GONE\n"
	.string "OUT 66. COME IN 66.”$"

ChandiShore_Text_15:
	.string "Moori? Chai? Sunglasses? I’ve got it all\n"
	.string "worked out. You go down there, you get\l"
	.string "thirsty. I don’t have to move at all.$"

ChandiShore_Text_16:
	.string "Bring the cup back. The sea’s had eleven\n"
	.string "off me.$"

ChandiShore_Text_17:
	.string "Five rupees the hour. You bring it back\n"
	.string "when your feet get wet.\p"
	.string "It’s forty cycles. My father had four\n"
	.string "hundred, in Balasore, and a shop with a\l"
	.string "bell on the door. He lent them to\l"
	.string "anybody who asked. ANYBODY. …I’ve got\l"
	.string "forty.$"

ChandiShore_Text_18:
	.string "Forty. I count them twice now. And then\n"
	.string "I count the PEOPLE. You’d be surprised,\l"
	.string "nobody’d ever thought of that.$"

ChandiShore_Text_19:
	.string "Forty. All in. They’ve had a good wash.\n"
	.string "The salt gets in the chains, though. I\l"
	.string "sit here all night with a tin of oil and a\l"
	.string "toothbrush.$"

ChandiShore_Text_20:
	.string "Edison, New Jersey. Thirty-one years. I\n"
	.string "told my daughter, “In my place the sea\l"
	.string "goes away and you can walk on it.” She\l"
	.string "said, “Papa, that’s a STORY.”$"

ChandiShore_Text_21:
	.string "So here we are. I’ve brought the sandals\n"
	.string "I left in. They’re a bit tight.$"

ChandiShore_Text_22:
	.string "She won’t leave now. She’s asked Baidhar\n"
	.string "if he needs an assistant. She’s NINE.$"

ChandiShore_Text_23:
	.string "I told her, it’s not a real job, sitting\n"
	.string "by a bell. She said, “Then how come\l"
	.string "you’re all still here?”$"

ChandiShore_Text_24:
	.string "Papa cried when we got out of the taxi.\n"
	.string "He said it was the onions. There weren’t\l"
	.string "any onions. It was a TAXI.\p"
	.string "He keeps saying “that’s where the well\n"
	.string "was” and it’s just a wall.$"

ChandiShore_Text_25:
	.string "It’s BACK. Did you see it? I looked away\n"
	.string "for ONE second, to eat a banana.$"

ChandiShore_Text_26:
	.string "My wife’s out there. She’ll walk to the\n"
	.string "edge of it, have a look, and walk back.\l"
	.string "Four kilometres. She’s seventy-four.\p"
	.string "I don’t go. I hold the shawl. Somebody’s\n"
	.string "got to be the one that’s here.$"

ChandiShore_Text_27:
	.string "Oh, she’s back. She’s in there having a\n"
	.string "bath. She brought me a stone.\p"
	.string "She always brings me a stone. I’ve got\n"
	.string "nine thousand, about.$"

ChandiShore_Text_28:
	.string "Wingull’s got its eye on the moori. It’s\n"
	.string "pretending to read the tide board.$"

ChandiShore_Text_29:
	.string "Psyduck’s come to swim. It’s looking at\n"
	.string "the place where the swimming was. It’s\l"
	.string "got a rubber ring on.$"

ChandiShore_Text_30:
	.string "Psyduck’s standing exactly where the\n"
	.string "sea stops. It’s frowning. It’s as if it\l"
	.string "had a hand in it.$"

ChandiShore_Text_31:
	.string "Through the shutter: four hundred\n"
	.string "bicycle bells, on nails, in rows. Forty of\l"
	.string "them have bicycles.$"

ChandiShore_Text_32:
	.string "Everybody’s got somebody else’s towel.\n"
	.string "There’s tea. Nobody’s asked for the\l"
	.string "money.$"

ChandiShore_Movement_33:
	walk_in_place_faster_left
	step_end

ChandiShore_Text_34:
	.string "I lost your bicycle. I mean, I lost\n"
	.string "Ghanu’s. I’ll pay for it. I’ve got eleven\l"
	.string "rupees.$"

ChandiShore_Movement_35:
	walk_in_place_faster_right
	step_end

ChandiShore_Text_36:
	.string "Hold out your arm.$"

ChandiShore_Text_37:
	.string "He’s taking off one of his watches. It\n"
	.string "isn’t the one that goes. The strap’s\l"
	.string "worn right through in one place, and\l"
	.string "mended.$"

ChandiShore_Text_38:
	.string "It was my brother’s. He was about as big\n"
	.string "as you. No. A bit bigger. He’d got a\l"
	.string "bucket.$"

ChandiShore_Text_39:
	.string "It doesn’t work.$"

ChandiShore_Text_40:
	.string "No. It’s had a long rest.$"

ChandiShore_Text_41:
	.string "You’ll need to wind it.$"

ChandiShore_Text_42:
	.string "Everybody on the steps has gone quiet.\n"
	.string "It’s a very small noise. You wouldn’t\l"
	.string "have thought you could hear it over the\l"
	.string "sea.$"

ChandiShore_Movement_43:
	walk_in_place_faster_up
	step_end

ChandiShore_Text_44:
	.string "He goes over to the board, and he picks\n"
	.string "up the chalk. He’s got to try twice.$"

ChandiShore_Text_45:
	.string "GONE OUT, 66. COME IN, 66.$"

ChandiShore_Text_46:
	.string "I was only here for the train. It was\n"
	.string "cancelled. That’s all it was.$"

ChandiShore_Text_47:
	.string "The boat was just LYING there.$"

ChandiShore_Text_48:
	.string "You saw it. What went past. That’s him.\n"
	.string "That’s what we’ve all been getting\l"
	.string "ready for. That’s what took…$"

ChandiShore_Movement_49:
	walk_in_place_faster_down
	step_end

ChandiShore_Text_50:
	.string "It didn’t even look round. It wasn’t\n"
	.string "after anybody. It just went BY.$"

ChandiShore_Text_51:
	.string "I told them I’d got a chest. I have got a\n"
	.string "chest. They said to come back when it’s\l"
	.string "better.$"

ChandiShore_Text_52:
	.string "He’s painting something on the side of\n"
	.string "the boat. He’s done an M, and an A. It’s\l"
	.string "going to be a long name for a small boat.$"

ChandiShore_Text_53:
	.string "Here. It was in the net. I don’t need it.\n"
	.string "I’m not going anywhere.$"

ChandiShore_Text_54:
	.string "Six people. That’s what it’s for. I’m\n"
	.string "never going to put in more than six.$"

ChandiShore_Text_55:
	.string "…I’d put in seven.$"

ChandiShore_Text_56:
	.string "You’re full up. I’ll keep it dry for you.$"
