@ Written by world/build.py. Edit world/, not this file.
NuaDipajalaWater_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, NuaDipajalaWater_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, NuaDipajalaWater_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, NuaDipajalaWater_OnFrame
	.byte 0

NuaDipajalaWater_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call NuaDipajalaWater_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call NuaDipajalaWater_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call NuaDipajalaWater_EventScript_Show_TEMP_14
	setflag FLAG_TEMP_15
	call NuaDipajalaWater_EventScript_Show_TEMP_15
	setflag FLAG_TEMP_16
	call NuaDipajalaWater_EventScript_Show_TEMP_16
	setflag FLAG_TEMP_17
	call NuaDipajalaWater_EventScript_Show_TEMP_17
	setflag FLAG_TEMP_18
	call NuaDipajalaWater_EventScript_Show_TEMP_18
	setflag FLAG_TEMP_19
	call NuaDipajalaWater_EventScript_Show_TEMP_19
	setflag FLAG_TEMP_1A
	call_if_set FLAG_CH_PH_BUSY, NuaDipajalaWater_EventScript_Show_TEMP_1A
	setflag FLAG_TEMP_1B
	call NuaDipajalaWater_EventScript_Show_TEMP_1B
	call_if_eq VAR_0x8009, 132, NuaDipajalaWater_EventScript_OnPost
	end

NuaDipajalaWater_OnLoad:
	call_if_set FLAG_CH_PH_BUSY, NuaDipajalaWater_EventScript_Mast0
	end

NuaDipajalaWater_OnFrame:
	map_script_2 VAR_0x8009, 110, NuaDipajalaWater_EventScript_BenchDawn
	map_script_2 VAR_0x8009, 111, NuaDipajalaWater_EventScript_BenchNoon
	map_script_2 VAR_0x8009, 112, NuaDipajalaWater_EventScript_BenchDusk
	map_script_2 VAR_0x8009, 113, NuaDipajalaWater_EventScript_BenchNight
	map_script_2 VAR_0x8009, 132, NuaDipajalaWater_EventScript_Post
	.2byte 0

NuaDipajalaWater_EventScript_Show_TEMP_12::
	goto_if_eq VAR_0x8000, TIME_NIGHT, NuaDipajalaWater_EventScript_Show_TEMP_120
	goto NuaDipajalaWater_EventScript_Show_TEMP_12No
NuaDipajalaWater_EventScript_Show_TEMP_120:
	goto_if_set FLAG_CH_PH_BUSY, NuaDipajalaWater_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
NuaDipajalaWater_EventScript_Show_TEMP_12No:
	return

NuaDipajalaWater_EventScript_Show_TEMP_13::
	goto_if_eq VAR_0x8000, TIME_NIGHT, NuaDipajalaWater_EventScript_Show_TEMP_130
	goto NuaDipajalaWater_EventScript_Show_TEMP_13No
NuaDipajalaWater_EventScript_Show_TEMP_130:
	goto_if_set FLAG_CH_RIT_KARP, NuaDipajalaWater_EventScript_Show_TEMP_13No
	goto_if_set FLAG_CH_PH_BUSY, NuaDipajalaWater_EventScript_Show_TEMP_13No
	clearflag FLAG_TEMP_13
NuaDipajalaWater_EventScript_Show_TEMP_13No:
	return

NuaDipajalaWater_EventScript_Show_TEMP_14::
	goto_if_eq VAR_0x8000, TIME_NIGHT, NuaDipajalaWater_EventScript_Show_TEMP_140
	goto NuaDipajalaWater_EventScript_Show_TEMP_14No
NuaDipajalaWater_EventScript_Show_TEMP_140:
	goto_if_unset FLAG_CH_RIT_KARP, NuaDipajalaWater_EventScript_Show_TEMP_14No
	goto_if_set FLAG_CH_PH_BUSY, NuaDipajalaWater_EventScript_Show_TEMP_14No
	clearflag FLAG_TEMP_14
NuaDipajalaWater_EventScript_Show_TEMP_14No:
	return

NuaDipajalaWater_EventScript_Show_TEMP_15::
	goto_if_eq VAR_0x8000, TIME_NIGHT, NuaDipajalaWater_EventScript_Show_TEMP_150
	goto NuaDipajalaWater_EventScript_Show_TEMP_15No
NuaDipajalaWater_EventScript_Show_TEMP_150:
	goto_if_set FLAG_CH_RIT_DRA, NuaDipajalaWater_EventScript_Show_TEMP_15No
	goto_if_set FLAG_CH_PH_BUSY, NuaDipajalaWater_EventScript_Show_TEMP_15No
	clearflag FLAG_TEMP_15
NuaDipajalaWater_EventScript_Show_TEMP_15No:
	return

NuaDipajalaWater_EventScript_Show_TEMP_16::
	goto_if_eq VAR_0x8000, TIME_NIGHT, NuaDipajalaWater_EventScript_Show_TEMP_160
	goto NuaDipajalaWater_EventScript_Show_TEMP_16No
NuaDipajalaWater_EventScript_Show_TEMP_160:
	goto_if_unset FLAG_CH_RIT_DRA, NuaDipajalaWater_EventScript_Show_TEMP_16No
	goto_if_set FLAG_CH_PH_BUSY, NuaDipajalaWater_EventScript_Show_TEMP_16No
	clearflag FLAG_TEMP_16
NuaDipajalaWater_EventScript_Show_TEMP_16No:
	return

NuaDipajalaWater_EventScript_Show_TEMP_17::
	goto_if_eq VAR_0x8000, TIME_MORNING, NuaDipajalaWater_EventScript_Show_TEMP_170
	goto NuaDipajalaWater_EventScript_Show_TEMP_17No
NuaDipajalaWater_EventScript_Show_TEMP_170:
	goto_if_set FLAG_CH_PH_BUSY, NuaDipajalaWater_EventScript_Show_TEMP_17No
	clearflag FLAG_TEMP_17
NuaDipajalaWater_EventScript_Show_TEMP_17No:
	return

NuaDipajalaWater_EventScript_Show_TEMP_18::
	goto_if_eq VAR_0x8000, TIME_MORNING, NuaDipajalaWater_EventScript_Show_TEMP_180
	goto NuaDipajalaWater_EventScript_Show_TEMP_18No
NuaDipajalaWater_EventScript_Show_TEMP_180:
	goto_if_set FLAG_CH_RIT_RIO, NuaDipajalaWater_EventScript_Show_TEMP_18No
	goto_if_set FLAG_CH_PH_BUSY, NuaDipajalaWater_EventScript_Show_TEMP_18No
	clearflag FLAG_TEMP_18
NuaDipajalaWater_EventScript_Show_TEMP_18No:
	return

NuaDipajalaWater_EventScript_Show_TEMP_19::
	goto_if_eq VAR_0x8000, TIME_MORNING, NuaDipajalaWater_EventScript_Show_TEMP_190
	goto NuaDipajalaWater_EventScript_Show_TEMP_19No
NuaDipajalaWater_EventScript_Show_TEMP_190:
	goto_if_unset FLAG_CH_RIT_RIO, NuaDipajalaWater_EventScript_Show_TEMP_19No
	goto_if_set FLAG_CH_PH_BUSY, NuaDipajalaWater_EventScript_Show_TEMP_19No
	clearflag FLAG_TEMP_19
NuaDipajalaWater_EventScript_Show_TEMP_19No:
	return

NuaDipajalaWater_EventScript_Show_TEMP_1A::
	clearflag FLAG_TEMP_1A
	return

NuaDipajalaWater_EventScript_Show_TEMP_1B::
	goto_if_unset FLAG_CH_PH_BUSY, NuaDipajalaWater_EventScript_Show_TEMP_1BNo
	goto_if_set FLAG_CH_PH_M1, NuaDipajalaWater_EventScript_Show_TEMP_1BNo
	clearflag FLAG_TEMP_1B
NuaDipajalaWater_EventScript_Show_TEMP_1BNo:
	return

NuaDipajalaWater_EventScript_Binodini::
	lock
	faceplayer
	goto_if_set FLAG_CH_PH_BUSY, NuaDipajalaWater_EventScript_Binodini_busy
	goto_if_set FLAG_CH_PH_SEEN, NuaDipajalaWater_EventScript_Binodini_back
	setflag FLAG_CH_PH_SEEN
	setspeaker Name_Binodini
	msgbox NuaDipajalaWater_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Binodini
	msgbox NuaDipajalaWater_Text_2, MSGBOX_DEFAULT
	setspeaker Name_Binodini
	msgbox NuaDipajalaWater_Text_3, MSGBOX_DEFAULT
	setspeaker Name_Binodini
	msgbox NuaDipajalaWater_Text_4, MSGBOX_DEFAULT
	setspeaker Name_Binodini
	msgbox NuaDipajalaWater_Text_5, MSGBOX_DEFAULT
	goto NuaDipajalaWater_EventScript_Binodini_book
NuaDipajalaWater_EventScript_Binodini_busy::
	setspeaker Name_Binodini
	msgbox NuaDipajalaWater_Text_6, MSGBOX_DEFAULT
	setspeaker Name_Binodini
	msgbox NuaDipajalaWater_Text_7, MSGBOX_DEFAULT
	setspeaker Name_Binodini
	msgbox NuaDipajalaWater_Text_8, MSGBOX_DEFAULT
	release
	end
NuaDipajalaWater_EventScript_Binodini_back::
	goto_if_unset FLAG_CH_RIT_KARP, NuaDipajalaWater_EventScript_Binodini_book
	goto_if_unset FLAG_CH_RIT_BULB, NuaDipajalaWater_EventScript_Binodini_book
	goto_if_unset FLAG_CH_RIT_VEE, NuaDipajalaWater_EventScript_Binodini_book
	goto_if_unset FLAG_CH_RIT_RIO, NuaDipajalaWater_EventScript_Binodini_book
	goto_if_unset FLAG_CH_RIT_DRA, NuaDipajalaWater_EventScript_Binodini_book
	goto_if_unset FLAG_CH_RIT_RALTS, NuaDipajalaWater_EventScript_Binodini_book
	goto_if_unset FLAG_CH_PH_PICK1, NuaDipajalaWater_EventScript_Binodini_pick1
	goto_if_unset FLAG_CH_PH_FREE, NuaDipajalaWater_EventScript_Binodini_done
	goto_if_unset FLAG_CH_PH_PICK2, NuaDipajalaWater_EventScript_Binodini_pick2
NuaDipajalaWater_EventScript_Binodini_done::
	setspeaker Name_Binodini
	msgbox NuaDipajalaWater_Text_9, MSGBOX_DEFAULT
	release
	end
NuaDipajalaWater_EventScript_Binodini_book::
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_10, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, NuaDipajalaWater_EventScript_Binodini_no
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_11, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_12, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_13, MSGBOX_DEFAULT
	setspeaker Name_Binodini
	msgbox NuaDipajalaWater_Text_14, MSGBOX_DEFAULT
	release
	end
NuaDipajalaWater_EventScript_Binodini_no::
	setspeaker Name_Binodini
	msgbox NuaDipajalaWater_Text_15, MSGBOX_DEFAULT
	release
	end
NuaDipajalaWater_EventScript_Binodini_pick1::
	setvar VAR_0x8008, 1
	setspeaker Name_Binodini
	msgbox NuaDipajalaWater_Text_16, MSGBOX_DEFAULT
	setspeaker Name_Binodini
	msgbox NuaDipajalaWater_Text_17, MSGBOX_DEFAULT
	goto NuaDipajalaWater_EventScript_Binodini_which
NuaDipajalaWater_EventScript_Binodini_pick2::
	setvar VAR_0x8008, 2
	setspeaker Name_Binodini
	msgbox NuaDipajalaWater_Text_18, MSGBOX_DEFAULT
	setspeaker Name_Binodini
	msgbox NuaDipajalaWater_Text_19, MSGBOX_DEFAULT
NuaDipajalaWater_EventScript_Binodini_which::
	message NuaDipajalaWater_EventScript_Binodini_ask
	waitmessage
	call_if_unset FLAG_CH_G_KARP, NuaDipajalaWater_EventScript_Binodini_p0
	call_if_unset FLAG_CH_G_BULB, NuaDipajalaWater_EventScript_Binodini_p1
	call_if_unset FLAG_CH_G_VEE, NuaDipajalaWater_EventScript_Binodini_p2
	call_if_unset FLAG_CH_G_RIO, NuaDipajalaWater_EventScript_Binodini_p3
	call_if_unset FLAG_CH_G_DRA, NuaDipajalaWater_EventScript_Binodini_p4
	call_if_unset FLAG_CH_G_RAL, NuaDipajalaWater_EventScript_Binodini_p5
	dynmultistack 0, 0, FALSE, 7, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	closemessage
	goto_if_eq VAR_RESULT, 0, NuaDipajalaWater_EventScript_Binodini_g0
	goto_if_eq VAR_RESULT, 1, NuaDipajalaWater_EventScript_Binodini_g1
	goto_if_eq VAR_RESULT, 2, NuaDipajalaWater_EventScript_Binodini_g2
	goto_if_eq VAR_RESULT, 3, NuaDipajalaWater_EventScript_Binodini_g3
	goto_if_eq VAR_RESULT, 4, NuaDipajalaWater_EventScript_Binodini_g4
	goto_if_eq VAR_RESULT, 5, NuaDipajalaWater_EventScript_Binodini_g5
	setspeaker Name_Binodini
	msgbox NuaDipajalaWater_Text_20, MSGBOX_DEFAULT
	release
	end
NuaDipajalaWater_EventScript_Binodini_full::
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_21, MSGBOX_DEFAULT
	release
	end
NuaDipajalaWater_EventScript_Binodini_given::
	call_if_eq VAR_0x8008, 1, NuaDipajalaWater_EventScript_Binodini_one
	call_if_eq VAR_0x8008, 2, NuaDipajalaWater_EventScript_Binodini_two
	setspeaker Name_Binodini
	msgbox NuaDipajalaWater_Text_22, MSGBOX_DEFAULT
	release
	end
NuaDipajalaWater_EventScript_Binodini_one::
	setflag FLAG_CH_PH_PICK1
	return
NuaDipajalaWater_EventScript_Binodini_two::
	setflag FLAG_CH_PH_PICK2
	return
NuaDipajalaWater_EventScript_Binodini_p0::
	dynmultipush NuaDipajalaWater_EventScript_Binodini_t0, 0
	return
NuaDipajalaWater_EventScript_Binodini_g0::
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_23, MSGBOX_DEFAULT
	givemon SPECIES_MAGIKARP, 20, ITEM_NONE
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, NuaDipajalaWater_EventScript_Binodini_full
	setflag FLAG_CH_G_KARP
	setspeaker NULL
	playfanfare MUS_LEVEL_UP
	message NuaDipajalaWater_Text_24
	waitfanfare
	waitmessage
	waitbuttonpress
	goto NuaDipajalaWater_EventScript_Binodini_given
NuaDipajalaWater_EventScript_Binodini_t0::
	.string "Magikarp$"
NuaDipajalaWater_EventScript_Binodini_p1::
	dynmultipush NuaDipajalaWater_EventScript_Binodini_t1, 1
	return
NuaDipajalaWater_EventScript_Binodini_g1::
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_25, MSGBOX_DEFAULT
	givemon SPECIES_BULBASAUR, 20, ITEM_NONE
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, NuaDipajalaWater_EventScript_Binodini_full
	setflag FLAG_CH_G_BULB
	setspeaker NULL
	playfanfare MUS_LEVEL_UP
	message NuaDipajalaWater_Text_26
	waitfanfare
	waitmessage
	waitbuttonpress
	goto NuaDipajalaWater_EventScript_Binodini_given
NuaDipajalaWater_EventScript_Binodini_t1::
	.string "Bulbasaur$"
NuaDipajalaWater_EventScript_Binodini_p2::
	dynmultipush NuaDipajalaWater_EventScript_Binodini_t2, 2
	return
NuaDipajalaWater_EventScript_Binodini_g2::
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_27, MSGBOX_DEFAULT
	givemon SPECIES_EEVEE, 20, ITEM_NONE
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, NuaDipajalaWater_EventScript_Binodini_full
	setflag FLAG_CH_G_VEE
	setspeaker NULL
	playfanfare MUS_LEVEL_UP
	message NuaDipajalaWater_Text_28
	waitfanfare
	waitmessage
	waitbuttonpress
	goto NuaDipajalaWater_EventScript_Binodini_given
NuaDipajalaWater_EventScript_Binodini_t2::
	.string "Eevee$"
NuaDipajalaWater_EventScript_Binodini_p3::
	dynmultipush NuaDipajalaWater_EventScript_Binodini_t3, 3
	return
NuaDipajalaWater_EventScript_Binodini_g3::
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_29, MSGBOX_DEFAULT
	givemon SPECIES_RIOLU, 20, ITEM_NONE
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, NuaDipajalaWater_EventScript_Binodini_full
	setflag FLAG_CH_G_RIO
	setspeaker NULL
	playfanfare MUS_LEVEL_UP
	message NuaDipajalaWater_Text_30
	waitfanfare
	waitmessage
	waitbuttonpress
	goto NuaDipajalaWater_EventScript_Binodini_given
NuaDipajalaWater_EventScript_Binodini_t3::
	.string "Riolu$"
NuaDipajalaWater_EventScript_Binodini_p4::
	dynmultipush NuaDipajalaWater_EventScript_Binodini_t4, 4
	return
NuaDipajalaWater_EventScript_Binodini_g4::
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_31, MSGBOX_DEFAULT
	givemon SPECIES_DRATINI, 20, ITEM_NONE
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, NuaDipajalaWater_EventScript_Binodini_full
	setflag FLAG_CH_G_DRA
	setspeaker NULL
	playfanfare MUS_LEVEL_UP
	message NuaDipajalaWater_Text_32
	waitfanfare
	waitmessage
	waitbuttonpress
	goto NuaDipajalaWater_EventScript_Binodini_given
NuaDipajalaWater_EventScript_Binodini_t4::
	.string "Dratini$"
NuaDipajalaWater_EventScript_Binodini_p5::
	dynmultipush NuaDipajalaWater_EventScript_Binodini_t5, 5
	return
NuaDipajalaWater_EventScript_Binodini_g5::
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_33, MSGBOX_DEFAULT
	givemon SPECIES_RALTS, 20, ITEM_NONE
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, NuaDipajalaWater_EventScript_Binodini_full
	setflag FLAG_CH_G_RAL
	setspeaker NULL
	playfanfare MUS_LEVEL_UP
	message NuaDipajalaWater_Text_34
	waitfanfare
	waitmessage
	waitbuttonpress
	goto NuaDipajalaWater_EventScript_Binodini_given
NuaDipajalaWater_EventScript_Binodini_t5::
	.string "Ralts$"
NuaDipajalaWater_EventScript_Binodini_ask::
	.string "Who’s behind you?$"

NuaDipajalaWater_EventScript_Bench::
	lockall
	message NuaDipajalaWater_EventScript_Bench_ask
	waitmessage
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, NuaDipajalaWater_EventScript_Bench_t0, NuaDipajalaWater_EventScript_Bench_t1, NuaDipajalaWater_EventScript_Bench_t2, NuaDipajalaWater_EventScript_Bench_t3, NuaDipajalaWater_EventScript_Bench_t4
	closemessage
	goto_if_eq VAR_RESULT, 0, NuaDipajalaWater_EventScript_Bench_h0
	goto_if_eq VAR_RESULT, 1, NuaDipajalaWater_EventScript_Bench_h1
	goto_if_eq VAR_RESULT, 2, NuaDipajalaWater_EventScript_Bench_h2
	goto_if_eq VAR_RESULT, 3, NuaDipajalaWater_EventScript_Bench_h3
	releaseall
	end
NuaDipajalaWater_EventScript_Bench_h0::
	setvar VAR_0x8004, 6
	setvar VAR_0x8009, 110
	goto NuaDipajalaWater_EventScript_Bench_sit
NuaDipajalaWater_EventScript_Bench_h1::
	setvar VAR_0x8004, 12
	setvar VAR_0x8009, 111
	goto NuaDipajalaWater_EventScript_Bench_sit
NuaDipajalaWater_EventScript_Bench_h2::
	setvar VAR_0x8004, 18
	setvar VAR_0x8009, 112
	goto NuaDipajalaWater_EventScript_Bench_sit
NuaDipajalaWater_EventScript_Bench_h3::
	setvar VAR_0x8004, 22
	setvar VAR_0x8009, 113
	goto NuaDipajalaWater_EventScript_Bench_sit
NuaDipajalaWater_EventScript_Bench_sit::
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_35, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 60
	callnative ChakraLife_WaitFor
	warp MAP_NUA_DIPAJALA_WATER, 36, 26
	waitstate
	releaseall
	end
NuaDipajalaWater_EventScript_Bench_ask::
	.string "Sit until…$"
NuaDipajalaWater_EventScript_Bench_t0::
	.string "Dawn$"
NuaDipajalaWater_EventScript_Bench_t1::
	.string "Noon$"
NuaDipajalaWater_EventScript_Bench_t2::
	.string "Dusk$"
NuaDipajalaWater_EventScript_Bench_t3::
	.string "Night$"
NuaDipajalaWater_EventScript_Bench_t4::
	.string "Not now$"

NuaDipajalaWater_EventScript_BenchDawn::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_36, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, NuaDipajalaWater_EventScript_BenchDawn_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_37, MSGBOX_DEFAULT
NuaDipajalaWater_EventScript_BenchDawn_told::
	closemessage
	releaseall
	end

NuaDipajalaWater_EventScript_BenchNoon::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_38, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, NuaDipajalaWater_EventScript_BenchNoon_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_39, MSGBOX_DEFAULT
NuaDipajalaWater_EventScript_BenchNoon_told::
	closemessage
	releaseall
	end

NuaDipajalaWater_EventScript_BenchDusk::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_40, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, NuaDipajalaWater_EventScript_BenchDusk_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_41, MSGBOX_DEFAULT
NuaDipajalaWater_EventScript_BenchDusk_told::
	closemessage
	releaseall
	end

NuaDipajalaWater_EventScript_BenchNight::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_42, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, NuaDipajalaWater_EventScript_BenchNight_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_43, MSGBOX_DEFAULT
NuaDipajalaWater_EventScript_BenchNight_told::
	closemessage
	releaseall
	end

NuaDipajalaWater_EventScript_Sign3::
	msgbox NuaDipajalaWater_Text_44, MSGBOX_SIGN
	end

NuaDipajalaWater_EventScript_Sign4::
	msgbox NuaDipajalaWater_Text_45, MSGBOX_SIGN
	end

NuaDipajalaWater_EventScript_Karp0::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MAGIKARP, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_46, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWater_EventScript_Karp1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MAGIKARP, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_47, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWater_EventScript_Karp2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MAGIKARP, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_48, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWater_EventScript_Karp3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MAGIKARP, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_49, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWater_EventScript_Karp4::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MAGIKARP, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_50, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWater_EventScript_Karp5::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MAGIKARP, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_51, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWater_EventScript_Karp6::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MAGIKARP, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_52, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWater_EventScript_Karp7::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MAGIKARP, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_53, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWater_EventScript_Gyar::
	lockall
	waitse
	playmoncry SPECIES_GYARADOS, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_54, MSGBOX_DEFAULT
	waitmoncry
	releaseall
	end

NuaDipajalaWater_EventScript_Small::
	lockall
	goto_if_set FLAG_CH_PH_BUSY, NuaDipajalaWater_EventScript_Small_no
	goto_if_set FLAG_CH_RIT_KARP, NuaDipajalaWater_EventScript_Small_no
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_NIGHT, NuaDipajalaWater_EventScript_Small_no
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_55, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_56, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_57, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, NuaDipajalaWater_EventScript_Small_no
	closemessage
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	playse SE_PUDDLE
	delay 50
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_58, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_59, MSGBOX_DEFAULT
	closemessage
	delay 70
	playmoncry SPECIES_MAGIKARP, CRY_MODE_NORMAL
	waitmoncry
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, NuaDipajalaWater_Movement_60
	applymovement LOCALID_NUA_DIPAJALA_WATER_SMALL, NuaDipajalaWater_Movement_61
	waitmovement 0
	playse SE_LEDGE
	applymovement LOCALID_NUA_DIPAJALA_WATER_SMALL, NuaDipajalaWater_Movement_62
	waitmovement 0
	playse SE_LEDGE
	applymovement LOCALID_NUA_DIPAJALA_WATER_SMALL, NuaDipajalaWater_Movement_63
	waitmovement 0
	waitmovement 0
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_64, MSGBOX_DEFAULT
	closemessage
	playse SE_PUDDLE
	applymovement LOCALID_NUA_DIPAJALA_WATER_SMALL, NuaDipajalaWater_Movement_65
	waitmovement 0
	delay 60
	playse SE_M_MORNING_SUN
	delay 60
	fadescreenswapbuffers FADE_TO_WHITE
	removeobject LOCALID_NUA_DIPAJALA_WATER_SMALL
	addobject LOCALID_NUA_DIPAJALA_WATER_GYAR
	delay 20
	fadescreenswapbuffers FADE_FROM_WHITE
	waitse
	playmoncry SPECIES_GYARADOS, CRY_MODE_NORMAL
	waitmoncry
	playfanfare MUS_EVOLVED
	waitfanfare
	delay 40
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_66, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_67, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CAMERA, NuaDipajalaWater_Movement_68
	waitmovement 0
	special RemoveCameraObject
	setflag FLAG_CH_RIT_KARP
	clearflag FLAG_TEMP_14
NuaDipajalaWater_EventScript_Small_no::
	closemessage
	releaseall
	end

NuaDipajalaWater_EventScript_Dra0::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DRATINI, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_69, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWater_EventScript_Dra1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DRATINI, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_70, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWater_EventScript_Dra2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DRATINI, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_71, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWater_EventScript_Dra3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DRATINI, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_72, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWater_EventScript_Drag::
	lockall
	waitse
	playmoncry SPECIES_DRAGONAIR, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_73, MSGBOX_DEFAULT
	waitmoncry
	releaseall
	end

NuaDipajalaWater_EventScript_Stuck::
	lockall
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_74, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_75, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_76, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, NuaDipajalaWater_EventScript_Stuck_no
	closemessage
	delay 40
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_77, MSGBOX_DEFAULT
	closemessage
	delay 90
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_78, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_79, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_NUA_DIPAJALA_WATER_STUCK, NuaDipajalaWater_Movement_80
	waitmovement 0
	setobjectxyperm LOCALID_NUA_DIPAJALA_WATER_DRAG, 24, 13
	playse SE_M_MORNING_SUN
	delay 60
	fadescreenswapbuffers FADE_TO_WHITE
	removeobject LOCALID_NUA_DIPAJALA_WATER_STUCK
	addobject LOCALID_NUA_DIPAJALA_WATER_DRAG
	delay 20
	fadescreenswapbuffers FADE_FROM_WHITE
	waitse
	playmoncry SPECIES_DRAGONAIR, CRY_MODE_NORMAL
	waitmoncry
	playfanfare MUS_EVOLVED
	waitfanfare
	applymovement LOCALID_NUA_DIPAJALA_WATER_DRAG, NuaDipajalaWater_Movement_81
	waitmovement 0
	setobjectxyperm LOCALID_NUA_DIPAJALA_WATER_DRAG, 24, 10
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_82, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_83, MSGBOX_DEFAULT
	setflag FLAG_CH_RIT_DRA
	clearflag FLAG_TEMP_16
NuaDipajalaWater_EventScript_Stuck_no::
	closemessage
	releaseall
	end

NuaDipajalaWater_EventScript_Rio0::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_RIOLU, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_84, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWater_EventScript_Rio1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_RIOLU, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_85, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWater_EventScript_Rio2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_RIOLU, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_86, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWater_EventScript_Luca::
	lockall
	waitse
	playmoncry SPECIES_LUCARIO, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_87, MSGBOX_DEFAULT
	waitmoncry
	releaseall
	end

NuaDipajalaWater_EventScript_Blind::
	lockall
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_88, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_89, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_90, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, NuaDipajalaWater_EventScript_Blind_no
	closemessage
	fadescreen FADE_TO_BLACK
	delay 30
	setvar VAR_0x8009, 132
	warp MAP_NUA_DIPAJALA_WATER, 66, 45
	waitstate
NuaDipajalaWater_EventScript_Blind_no::
	closemessage
	releaseall
	end

NuaDipajalaWater_EventScript_OnPost::
	setobjectxyperm LOCALID_NUA_DIPAJALA_WATER_BLIND, 58, 45
	return

NuaDipajalaWater_EventScript_Post::
	lockall
	setvar VAR_0x8009, 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_91, MSGBOX_DEFAULT
	closemessage
	delay 50
	playse SE_LEDGE
	applymovement LOCALID_NUA_DIPAJALA_WATER_BLIND, NuaDipajalaWater_Movement_92
	waitmovement 0
	delay 40
	playse SE_LEDGE
	applymovement LOCALID_NUA_DIPAJALA_WATER_BLIND, NuaDipajalaWater_Movement_93
	waitmovement 0
	delay 40
	playse SE_LEDGE
	applymovement LOCALID_NUA_DIPAJALA_WATER_BLIND, NuaDipajalaWater_Movement_94
	waitmovement 0
	delay 70
	applymovement LOCALID_NUA_DIPAJALA_WATER_BLIND, NuaDipajalaWater_Movement_95
	waitmovement 0
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_96, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_97, MSGBOX_DEFAULT
	closemessage
	delay 80
	applymovement LOCALID_NUA_DIPAJALA_WATER_BLIND, NuaDipajalaWater_Movement_98
	waitmovement 0
	playse SE_LEDGE
	applymovement LOCALID_NUA_DIPAJALA_WATER_BLIND, NuaDipajalaWater_Movement_99
	waitmovement 0
	delay 30
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_100, MSGBOX_DEFAULT
	closemessage
	playse SE_M_MORNING_SUN
	delay 60
	fadescreenswapbuffers FADE_TO_WHITE
	removeobject LOCALID_NUA_DIPAJALA_WATER_BLIND
	addobject LOCALID_NUA_DIPAJALA_WATER_LUCA
	delay 20
	fadescreenswapbuffers FADE_FROM_WHITE
	waitse
	playmoncry SPECIES_LUCARIO, CRY_MODE_NORMAL
	waitmoncry
	playfanfare MUS_EVOLVED
	waitfanfare
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_101, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_102, MSGBOX_DEFAULT
	setflag FLAG_CH_RIT_RIO
	clearflag FLAG_TEMP_19
	closemessage
	releaseall
	end

NuaDipajalaWater_EventScript_Mast0::
	goto_if_unset FLAG_CH_PH_M1, NuaDipajalaWater_EventScript_Alt_mast
	return

NuaDipajalaWater_EventScript_Meghji::
	trainerbattle_single TRAINER_CH_MEGHJI, NuaDipajalaWater_Text_103, NuaDipajalaWater_Text_104
	setspeaker Name_Meghji
	msgbox NuaDipajalaWater_Text_105, MSGBOX_DEFAULT
	release
	end

NuaDipajalaWater_EventScript_Dawa::
	trainerbattle_single TRAINER_CH_DAWA, NuaDipajalaWater_Text_106, NuaDipajalaWater_Text_107
	setspeaker Name_Dawa
	msgbox NuaDipajalaWater_Text_108, MSGBOX_DEFAULT
	release
	end

NuaDipajalaWater_EventScript_Mast::
	lockall
	goto_if_unset FLAG_CH_PH_BUSY, NuaDipajalaWater_EventScript_Mast_no
	goto_if_set FLAG_CH_PH_M1, NuaDipajalaWater_EventScript_Mast_no
	goto_if_not_defeated TRAINER_CH_DAWA, NuaDipajalaWater_EventScript_Mast_her
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_109, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_110, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, NuaDipajalaWater_EventScript_Mast_no
	closemessage
	playse SE_SWITCH
	delay 40
	setflag FLAG_CH_PH_M1
	call NuaDipajalaWater_EventScript_Undo_mast
	special DrawWholeMapView
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_111, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_112, MSGBOX_DEFAULT
	releaseall
	end
NuaDipajalaWater_EventScript_Mast_her::
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_113, MSGBOX_DEFAULT
NuaDipajalaWater_EventScript_Mast_no::
	closemessage
	releaseall
	end

NuaDipajalaWater_EventScript_W1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DRATINI, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_114, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWater_EventScript_W2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_RIOLU, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_115, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWater_EventScript_W3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MAGIKARP, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWater_Text_116, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWater_EventScript_Alt_mast::
	setmetatile 45, 35, 616, 0
	setmetatile 45, 36, 617, 0
	setmetatile 45, 37, 618, 1
	return

NuaDipajalaWater_EventScript_Undo_mast::
	setmetatile 45, 35, 304, 0
	setmetatile 45, 36, 142, 0
	setmetatile 45, 37, 141, 0
	return

NuaDipajalaWater_Text_1:
	.string "Four thousand and eleven. Four\n"
	.string "thousand and twelve. …Four thousand\l"
	.string "and thirteen. Yes, that’s you. You’ve\l"
	.string "been counted.$"

NuaDipajalaWater_Text_2:
	.string "They come to change. They could do it\n"
	.string "anywhere. They could do it in a DITCH.\l"
	.string "But it’s here they come, every year,\l"
	.string "from all over. The village went, and I\l"
	.string "thought, well, that’s that. And they\l"
	.string "walked round it.$"

NuaDipajalaWater_Text_3:
	.string "My husband kept the count for\n"
	.string "thirty-one years, in that book. I used\l"
	.string "to say to him, “Who’s going to READ it?”$"

NuaDipajalaWater_Text_4:
	.string "He went the spring after we moved. It\n"
	.string "was his heart, the doctor said. I said,\l"
	.string "well, yes. We MOVED it.$"

NuaDipajalaWater_Text_5:
	.string "So I’ve done the last eleven. And every\n"
	.string "night I put one extra. He couldn’t stand\l"
	.string "being left out of a count.$"

NuaDipajalaWater_Text_6:
	.string "Something’s calling them. Can you hear\n"
	.string "it? I can’t, I can only feel it in my\l"
	.string "teeth. It started on Tuesday, up in the\l"
	.string "wood, and there’s one here.$"

NuaDipajalaWater_Text_7:
	.string "They’ve all come. ALL of them, at noon,\n"
	.string "on the wrong day. And they’re only\l"
	.string "standing about. They don’t know what\l"
	.string "they’ve come for.$"

NuaDipajalaWater_Text_8:
	.string "I asked those people to stop. They were\n"
	.string "so polite. They gave me a chair.$"

NuaDipajalaWater_Text_9:
	.string "Six ways of doing it, and you’ve sat\n"
	.string "through every one. He’d have liked you.\l"
	.string "He’d have made you hold the lamp.$"

NuaDipajalaWater_Text_10:
	.string "“They’ve all got their own hour, and\n"
	.string "their own way. It’s in the book. Do you\l"
	.string "want to look?”$"

NuaDipajalaWater_Text_11:
	.string "“DAWN. The posts, on the flats. They\n"
	.string "keep their eyes shut. So should you, but\l"
	.string "I can’t, I’m counting.”\p"
	.string "“NOON. The bed, in the wood. Each brings\n"
	.string "its own. Wipe your feet.”$"

NuaDipajalaWater_Text_12:
	.string "“SUNDOWN. Where the eight paths meet.\n"
	.string "Say nothing. That’s the whole of it.”\p"
	.string "“SUNDOWN. The floor. See B. about those\n"
	.string "bells.”$"

NuaDipajalaWater_Text_13:
	.string "“NIGHT. The ring water. The small one\n"
	.string "never gets round. I’d like to help it. I\l"
	.string "don’t suppose it’s allowed.”\p"
	.string "“NIGHT. The still water, when the moon’s\n"
	.string "over. HOLD. DON’T PULL.”$"

NuaDipajalaWater_Text_14:
	.string "There’s a bench by the still water, and\n"
	.string "another one in the wood. Sit. It’ll come\l"
	.string "round. Everything does.$"

NuaDipajalaWater_Text_15:
	.string "You go and look, then. He always said\n"
	.string "that the book was no good if you hadn’t\l"
	.string "got wet.$"

NuaDipajalaWater_Text_16:
	.string "That’s all six. In all these years\n"
	.string "there’s only been him and me who’ve seen\l"
	.string "all six.$"

NuaDipajalaWater_Text_17:
	.string "And you’ve got somebody following you.\n"
	.string "No, don’t turn round. It’ll be one of the\l"
	.string "ones who weren’t ready this year. They\l"
	.string "pick somebody to wait WITH.$"

NuaDipajalaWater_Text_18:
	.string "They came back! On Thursday, at the\n"
	.string "right time, every one of them. I\l"
	.string "counted. I had to do it twice. I was\l"
	.string "crying, and I’d got to nine hundred, and\l"
	.string "I had to do him again.$"

NuaDipajalaWater_Text_19:
	.string "And there’s another one after you. It\n"
	.string "heard about the last one, I should\l"
	.string "think.$"

NuaDipajalaWater_Text_20:
	.string "No hurry. It’ll wait. That’s what it’s for.$"

NuaDipajalaWater_Text_21:
	.string "There’s no room for it, not with you and\n"
	.string "not in your box.$"

NuaDipajalaWater_Text_22:
	.string "There. I’ll put it down in the book.\n"
	.string "“Went off with a friend.”$"

NuaDipajalaWater_Text_23:
	.string "It has been going round and round your\n"
	.string "feet, against nothing at all.$"

NuaDipajalaWater_Text_24:
	.string "Magikarp joined {PLAYER}!$"

NuaDipajalaWater_Text_25:
	.string "It’s got a mouthful of earth. It puts it\n"
	.string "down on your shoe, very carefully.$"

NuaDipajalaWater_Text_26:
	.string "Bulbasaur joined {PLAYER}!$"

NuaDipajalaWater_Text_27:
	.string "It isn’t in any hurry to be anything. It\n"
	.string "sits down on your foot.$"

NuaDipajalaWater_Text_28:
	.string "Eevee joined {PLAYER}!$"

NuaDipajalaWater_Text_29:
	.string "It shuts its eyes, and walks straight\n"
	.string "to you.$"

NuaDipajalaWater_Text_30:
	.string "Riolu joined {PLAYER}!$"

NuaDipajalaWater_Text_31:
	.string "It lays its old skin over your arm, for\n"
	.string "you to hold.$"

NuaDipajalaWater_Text_32:
	.string "Dratini joined {PLAYER}!$"

NuaDipajalaWater_Text_33:
	.string "It’s got one arm up. It’s waiting for you\n"
	.string "to do the next bit.$"

NuaDipajalaWater_Text_34:
	.string "Ralts joined {PLAYER}!$"

NuaDipajalaWater_Text_35:
	.string "You sit down. Nobody minds.$"

NuaDipajalaWater_Text_36:
	.string "The mist’s lying in all the low places.\n"
	.string "Out on the flats somebody’s jumping,\l"
	.string "and landing, and jumping.$"

NuaDipajalaWater_Text_37:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

NuaDipajalaWater_Text_38:
	.string "It’s hot. Up in the wood there’s a smell\n"
	.string "of earth, as if it had rained. It hasn’t.$"

NuaDipajalaWater_Text_39:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

NuaDipajalaWater_Text_40:
	.string "The light’s gone long. They’re coming up\n"
	.string "out of the reeds, and going off to the\l"
	.string "wood in twos and threes.$"

NuaDipajalaWater_Text_41:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

NuaDipajalaWater_Text_42:
	.string "The moon’s up. Down in the ring, the\n"
	.string "water’s started to make a noise like\l"
	.string "applause.$"

NuaDipajalaWater_Text_43:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

NuaDipajalaWater_Text_44:
	.string "A line with skins on it, hung up to dry,\n"
	.string "like very long stockings. They weigh\l"
	.string "nothing. Every peg’s got a year on it, in\l"
	.string "pencil, in the same handwriting. The\l"
	.string "last eleven are in a different one.$"

NuaDipajalaWater_Text_45:
	.string "A bench. “For whoever’s counting.”$"

NuaDipajalaWater_Text_46:
	.string "Magikarp goes by, going as hard as it\n"
	.string "can. It’s staying almost exactly where\l"
	.string "it is.$"

NuaDipajalaWater_Text_47:
	.string "Magikarp goes by, going as hard as it\n"
	.string "can. It’s staying almost exactly where\l"
	.string "it is.$"

NuaDipajalaWater_Text_48:
	.string "Magikarp goes by, going as hard as it\n"
	.string "can. It’s staying almost exactly where\l"
	.string "it is.$"

NuaDipajalaWater_Text_49:
	.string "Magikarp goes by, going as hard as it\n"
	.string "can. It’s staying almost exactly where\l"
	.string "it is.$"

NuaDipajalaWater_Text_50:
	.string "Magikarp goes by, going as hard as it\n"
	.string "can. It’s staying almost exactly where\l"
	.string "it is.$"

NuaDipajalaWater_Text_51:
	.string "Magikarp goes by, going as hard as it\n"
	.string "can. It’s staying almost exactly where\l"
	.string "it is.$"

NuaDipajalaWater_Text_52:
	.string "Magikarp goes by, going as hard as it\n"
	.string "can. It’s staying almost exactly where\l"
	.string "it is.$"

NuaDipajalaWater_Text_53:
	.string "Magikarp goes by, going as hard as it\n"
	.string "can. It’s staying almost exactly where\l"
	.string "it is.$"

NuaDipajalaWater_Text_54:
	.string "Gyarados lies all the way round the\n"
	.string "still water, twice. It isn’t going\l"
	.string "anywhere. It looks as if it had been\l"
	.string "tired for years, and has just sat down.$"

NuaDipajalaWater_Text_55:
	.string "Magikarp. There must be hundreds, going\n"
	.string "round and round the ring, dead against\l"
	.string "the current. Nobody’s chasing them. In\l"
	.string "the middle there’s a little pool where\l"
	.string "the water doesn’t move at all, and they\l"
	.string "all keep looking at it.$"

NuaDipajalaWater_Text_56:
	.string "This one’s the smallest. It goes\n"
	.string "forwards by one length, and back by\l"
	.string "two.$"

NuaDipajalaWater_Text_57:
	.string "Put your hand in the water, in front of\n"
	.string "it?$"

NuaDipajalaWater_Text_58:
	.string "It’s cold, and it’s a lot stronger than\n"
	.string "it looks. It piles up against your wrist.\l"
	.string "And behind your hand, about as big as a\l"
	.string "dinner plate, there’s a bit of water\l"
	.string "that isn’t going anywhere.$"

NuaDipajalaWater_Text_59:
	.string "Magikarp swims into it. It stops. You\n"
	.string "don’t think it’s ever stopped before.$"

NuaDipajalaWater_Movement_60:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

NuaDipajalaWater_Movement_61:
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

NuaDipajalaWater_Movement_62:
	jump_left
	step_end

NuaDipajalaWater_Movement_63:
	jump_left
	delay_8
	delay_8
	jump_left
	step_end

NuaDipajalaWater_Text_64:
	.string "It does the last bit over dry land. You\n"
	.string "wouldn’t call it swimming. It’s more a row\l"
	.string "of small accidents.$"

NuaDipajalaWater_Movement_65:
	walk_down
	step_end

NuaDipajalaWater_Text_66:
	.string "The others don’t stop. They go round\n"
	.string "once more, all together, and they all\l"
	.string "slap the water at once.$"

NuaDipajalaWater_Text_67:
	.string "Gyarados looks all the way back across\n"
	.string "the ring, at your hand. Then it lays its\l"
	.string "whole head down flat, in the still water,\l"
	.string "and shuts its eyes.$"

NuaDipajalaWater_Movement_68:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

NuaDipajalaWater_Text_69:
	.string "Dratini’s got its head up out of the\n"
	.string "water, quite still. They’re all looking at\l"
	.string "the same place, in the middle. There\l"
	.string "isn’t anything there.$"

NuaDipajalaWater_Text_70:
	.string "Dratini’s got its head up out of the\n"
	.string "water, quite still. They’re all looking at\l"
	.string "the same place, in the middle. There\l"
	.string "isn’t anything there.$"

NuaDipajalaWater_Text_71:
	.string "Dratini’s got its head up out of the\n"
	.string "water, quite still. They’re all looking at\l"
	.string "the same place, in the middle. There\l"
	.string "isn’t anything there.$"

NuaDipajalaWater_Text_72:
	.string "Dratini’s got its head up out of the\n"
	.string "water, quite still. They’re all looking at\l"
	.string "the same place, in the middle. There\l"
	.string "isn’t anything there.$"

NuaDipajalaWater_Text_73:
	.string "Dragonair goes past the peg with your\n"
	.string "skin on it, the one you hung up. It has a\l"
	.string "look, as you’d look at an old school\l"
	.string "photograph.$"

NuaDipajalaWater_Text_74:
	.string "Dratini. It’s half out of its old skin,\n"
	.string "and half not. It’s come up to the bank\l"
	.string "backwards. The loose end’s lying on the\l"
	.string "grass by your foot.$"

NuaDipajalaWater_Text_75:
	.string "There’s a post here with a bit of slate\n"
	.string "on it. HOLD. DON’T PULL. The DON’T has\l"
	.string "been gone over a good many times.$"

NuaDipajalaWater_Text_76:
	.string "Hold it?$"

NuaDipajalaWater_Text_77:
	.string "You take hold of the end. It’s like\n"
	.string "holding on to a breath. And Dratini\l"
	.string "turns round, to look at the water, and\l"
	.string "waits. So you wait too.$"

NuaDipajalaWater_Text_78:
	.string "The moon comes out from the trees, down\n"
	.string "there in the pool. It takes its time. It\l"
	.string "gets to the middle. They were all\l"
	.string "looking at the right place.$"

NuaDipajalaWater_Text_79:
	.string "And it goes. It doesn’t pull. It only\n"
	.string "swims away from who it was, straight at\l"
	.string "the moon, and you stay where you are.$"

NuaDipajalaWater_Movement_80:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

NuaDipajalaWater_Movement_81:
	walk_in_place_faster_up
	delay_8
	walk_up
	walk_up
	walk_up
	step_end

NuaDipajalaWater_Text_82:
	.string "You’re left holding it. It’s longer than\n"
	.string "you are, and it weighs about as much as\l"
	.string "a letter.$"

NuaDipajalaWater_Text_83:
	.string "There’s an empty peg. Somebody’s\n"
	.string "already written this year on it.$"

NuaDipajalaWater_Text_84:
	.string "Riolu’s waiting for its turn. It’s got its\n"
	.string "eyes shut already. It’s practising.$"

NuaDipajalaWater_Text_85:
	.string "Riolu’s waiting for its turn. It’s got its\n"
	.string "eyes shut already. It’s practising.$"

NuaDipajalaWater_Text_86:
	.string "Riolu’s waiting for its turn. It’s got its\n"
	.string "eyes shut already. It’s practising.$"

NuaDipajalaWater_Text_87:
	.string "Lucario’s standing where the last post\n"
	.string "was. It’s got its arms out. There’s\l"
	.string "another one coming.$"

NuaDipajalaWater_Text_88:
	.string "Riolu, at the start of a row of old\n"
	.string "posts, out across the mud. Its eyes are\l"
	.string "tight shut. It’s got one foot out over\l"
	.string "nothing, feeling for the first one.$"

NuaDipajalaWater_Text_89:
	.string "Seven posts. You count the gaps. There\n"
	.string "ought to be one more, by the far bank.\l"
	.string "It’ll have gone in the winter. Nobody’s\l"
	.string "told Riolu.$"

NuaDipajalaWater_Text_90:
	.string "Go and stand where the last one was?$"

NuaDipajalaWater_Text_91:
	.string "You stand up very straight, and put\n"
	.string "your arms out. You try to think like a\l"
	.string "post.$"

NuaDipajalaWater_Movement_92:
	jump_2_right
	step_end

NuaDipajalaWater_Movement_93:
	jump_2_right
	step_end

NuaDipajalaWater_Movement_94:
	jump_2_right
	step_end

NuaDipajalaWater_Movement_95:
	emote_question_mark
	step_end

NuaDipajalaWater_Text_96:
	.string "It’s stopped. It’s on the seventh post,\n"
	.string "with one foot out. It’s listening. You\l"
	.string "nearly say something. You don’t.$"

NuaDipajalaWater_Text_97:
	.string "It isn’t listening for a voice. It’s\n"
	.string "listening for whether there’s somebody\l"
	.string "there.$"

NuaDipajalaWater_Movement_98:
	delay_16
	step_end

NuaDipajalaWater_Movement_99:
	jump_right
	step_end

NuaDipajalaWater_Text_100:
	.string "A hand comes down on your arm. It stays\n"
	.string "there, quite still, making sure.$"

NuaDipajalaWater_Text_101:
	.string "Lucario opens its eyes. It looks at you\n"
	.string "for a long time, the way you’d look at a\l"
	.string "place that you’d only ever heard about.$"

NuaDipajalaWater_Text_102:
	.string "Then it moves you to one side, very\n"
	.string "politely, and stands there itself, and\l"
	.string "puts its arms out.$"

NuaDipajalaWater_Text_103:
	.string "{SPEAKER SP_NAME_MEGHJI}Stop there, please. …PLEASE. Nobody’s\n"
	.string "hurting them. It’s only a sound. It’s\l"
	.string "only so that they’ll come when they’re\l"
	.string "asked!$"

NuaDipajalaWater_Text_104:
	.string "You came without being asked.$"

NuaDipajalaWater_Text_105:
	.string "There was one bell at my sister’s\n"
	.string "school. It was for lunch, and it was for\l"
	.string "fire, and it was for going home. You’d\l"
	.string "have thought they’d have a different\l"
	.string "one for…\p"
	.string "He gave me a job, after. Holding the\n"
	.string "other end of the tape. He never asked\l"
	.string "me why I couldn’t read the numbers.$"

NuaDipajalaWater_Text_106:
	.string "{SPEAKER SP_NAME_DAWA}Don’t touch the dial! We’ve got the\n"
	.string "Dratini now, as well. That’s four kinds.\l"
	.string "FOUR. On the first try!$"

NuaDipajalaWater_Text_107:
	.string "It’s still ringing.$"

NuaDipajalaWater_Text_108:
	.string "My phone was on silent, that night. It’s\n"
	.string "never been on silent since. Listen.\p"
	.string "…It’s never rung, either.$"

NuaDipajalaWater_Text_109:
	.string "One of their masts. It’s warm. There\n"
	.string "isn’t any sound you can hear, but\l"
	.string "there’s a cup of water on the grass by\l"
	.string "it, and the water’s shivering.$"

NuaDipajalaWater_Text_110:
	.string "Turn it off?$"

NuaDipajalaWater_Text_111:
	.string "It folds up like an umbrella. The water\n"
	.string "in the cup goes flat.$"

NuaDipajalaWater_Text_112:
	.string "Down here they’ve stopped, and they’re\n"
	.string "looking about. But they’re still all\l"
	.string "facing north. The rest of it’s up there,\l"
	.string "in the wood.$"

NuaDipajalaWater_Text_113:
	.string "She’s standing right in front of it.$"

NuaDipajalaWater_Text_114:
	.string "Dratini’s come right up out of the\n"
	.string "water. Its skin’s dry. It’s looking for\l"
	.string "the moon. It’s the middle of the day.$"

NuaDipajalaWater_Text_115:
	.string "Riolu’s got its eyes shut. It’s walking\n"
	.string "into the mast, and stopping, and walking\l"
	.string "into the mast.$"

NuaDipajalaWater_Text_116:
	.string "Magikarp’s lying on the grass, all facing\n"
	.string "the same way. There isn’t any current,\l"
	.string "so they’re just facing.$"
