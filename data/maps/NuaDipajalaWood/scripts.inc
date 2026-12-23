@ Written by world/build.py. Edit world/, not this file.
NuaDipajalaWood_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, NuaDipajalaWood_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, NuaDipajalaWood_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, NuaDipajalaWood_OnFrame
	.byte 0

NuaDipajalaWood_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call NuaDipajalaWood_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call NuaDipajalaWood_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call NuaDipajalaWood_EventScript_Show_TEMP_14
	setflag FLAG_TEMP_15
	call NuaDipajalaWood_EventScript_Show_TEMP_15
	setflag FLAG_TEMP_16
	call NuaDipajalaWood_EventScript_Show_TEMP_16
	setflag FLAG_TEMP_17
	call NuaDipajalaWood_EventScript_Show_TEMP_17
	setflag FLAG_TEMP_18
	call NuaDipajalaWood_EventScript_Show_TEMP_18
	setflag FLAG_TEMP_19
	call_if_set FLAG_CH_PH_BUSY, NuaDipajalaWood_EventScript_Show_TEMP_19
	setflag FLAG_TEMP_1A
	call NuaDipajalaWood_EventScript_Show_TEMP_1A
	setflag FLAG_TEMP_1B
	call_if_set FLAG_CH_NOBODY_J, NuaDipajalaWood_EventScript_Show_TEMP_1B
	end

NuaDipajalaWood_OnLoad:
	call_if_set FLAG_CH_RIT_BULB, NuaDipajalaWood_EventScript_Alt_bloom
	call_if_set FLAG_CH_PH_BUSY, NuaDipajalaWood_EventScript_Masts
	end

NuaDipajalaWood_OnFrame:
	map_script_2 VAR_0x8009, 110, NuaDipajalaWood_EventScript_BenchDawn
	map_script_2 VAR_0x8009, 111, NuaDipajalaWood_EventScript_BenchNoon
	map_script_2 VAR_0x8009, 112, NuaDipajalaWood_EventScript_BenchDusk
	map_script_2 VAR_0x8009, 113, NuaDipajalaWood_EventScript_BenchNight
	map_script_2 VAR_0x8009, 133, NuaDipajalaWood_EventScript_Quiet
	.2byte 0

NuaDipajalaWood_EventScript_Show_TEMP_12::
	goto_if_eq VAR_0x8000, TIME_DAY, NuaDipajalaWood_EventScript_Show_TEMP_120
	goto NuaDipajalaWood_EventScript_Show_TEMP_12No
NuaDipajalaWood_EventScript_Show_TEMP_120:
	goto_if_set FLAG_CH_PH_BUSY, NuaDipajalaWood_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
NuaDipajalaWood_EventScript_Show_TEMP_12No:
	return

NuaDipajalaWood_EventScript_Show_TEMP_13::
	goto_if_eq VAR_0x8000, TIME_DAY, NuaDipajalaWood_EventScript_Show_TEMP_130
	goto NuaDipajalaWood_EventScript_Show_TEMP_13No
NuaDipajalaWood_EventScript_Show_TEMP_130:
	goto_if_set FLAG_CH_RIT_BULB, NuaDipajalaWood_EventScript_Show_TEMP_13No
	goto_if_set FLAG_CH_PH_BUSY, NuaDipajalaWood_EventScript_Show_TEMP_13No
	clearflag FLAG_TEMP_13
NuaDipajalaWood_EventScript_Show_TEMP_13No:
	return

NuaDipajalaWood_EventScript_Show_TEMP_14::
	goto_if_eq VAR_0x8000, TIME_DAY, NuaDipajalaWood_EventScript_Show_TEMP_140
	goto NuaDipajalaWood_EventScript_Show_TEMP_14No
NuaDipajalaWood_EventScript_Show_TEMP_140:
	goto_if_unset FLAG_CH_RIT_BULB, NuaDipajalaWood_EventScript_Show_TEMP_14No
	goto_if_set FLAG_CH_PH_BUSY, NuaDipajalaWood_EventScript_Show_TEMP_14No
	clearflag FLAG_TEMP_14
NuaDipajalaWood_EventScript_Show_TEMP_14No:
	return

NuaDipajalaWood_EventScript_Show_TEMP_15::
	goto_if_eq VAR_0x8000, TIME_EVENING, NuaDipajalaWood_EventScript_Show_TEMP_150
	goto NuaDipajalaWood_EventScript_Show_TEMP_15No
NuaDipajalaWood_EventScript_Show_TEMP_150:
	goto_if_set FLAG_CH_PH_BUSY, NuaDipajalaWood_EventScript_Show_TEMP_15No
	clearflag FLAG_TEMP_15
NuaDipajalaWood_EventScript_Show_TEMP_15No:
	return

NuaDipajalaWood_EventScript_Show_TEMP_16::
	goto_if_eq VAR_0x8000, TIME_EVENING, NuaDipajalaWood_EventScript_Show_TEMP_160
	goto NuaDipajalaWood_EventScript_Show_TEMP_16No
NuaDipajalaWood_EventScript_Show_TEMP_160:
	goto_if_set FLAG_CH_RIT_RALTS, NuaDipajalaWood_EventScript_Show_TEMP_16No
	goto_if_set FLAG_CH_PH_BUSY, NuaDipajalaWood_EventScript_Show_TEMP_16No
	clearflag FLAG_TEMP_16
NuaDipajalaWood_EventScript_Show_TEMP_16No:
	return

NuaDipajalaWood_EventScript_Show_TEMP_17::
	goto_if_eq VAR_0x8000, TIME_EVENING, NuaDipajalaWood_EventScript_Show_TEMP_170
	goto NuaDipajalaWood_EventScript_Show_TEMP_17No
NuaDipajalaWood_EventScript_Show_TEMP_170:
	goto_if_unset FLAG_CH_RIT_RALTS, NuaDipajalaWood_EventScript_Show_TEMP_17No
	goto_if_set FLAG_CH_PH_BUSY, NuaDipajalaWood_EventScript_Show_TEMP_17No
	clearflag FLAG_TEMP_17
NuaDipajalaWood_EventScript_Show_TEMP_17No:
	return

NuaDipajalaWood_EventScript_Show_TEMP_18::
	goto_if_eq VAR_0x8000, TIME_EVENING, NuaDipajalaWood_EventScript_Show_TEMP_180
	goto NuaDipajalaWood_EventScript_Show_TEMP_18No
NuaDipajalaWood_EventScript_Show_TEMP_180:
	goto_if_unset FLAG_CH_KUM_GO, NuaDipajalaWood_EventScript_Show_TEMP_18No
	goto_if_set FLAG_CH_RIT_RALTS, NuaDipajalaWood_EventScript_Show_TEMP_18No
	goto_if_set FLAG_CH_PH_BUSY, NuaDipajalaWood_EventScript_Show_TEMP_18No
	clearflag FLAG_TEMP_18
NuaDipajalaWood_EventScript_Show_TEMP_18No:
	return

NuaDipajalaWood_EventScript_Show_TEMP_19::
	clearflag FLAG_TEMP_19
	return

NuaDipajalaWood_EventScript_Show_TEMP_1A::
	goto_if_unset FLAG_CH_PH_BUSY, NuaDipajalaWood_EventScript_Show_TEMP_1ANo
	goto_if_set FLAG_CH_PH_M2, NuaDipajalaWood_EventScript_Show_TEMP_1ANo
	clearflag FLAG_TEMP_1A
NuaDipajalaWood_EventScript_Show_TEMP_1ANo:
	return

NuaDipajalaWood_EventScript_Show_TEMP_1B::
	clearflag FLAG_TEMP_1B
	return

NuaDipajalaWood_EventScript_Bench::
	lockall
	message NuaDipajalaWood_EventScript_Bench_ask
	waitmessage
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, NuaDipajalaWood_EventScript_Bench_t0, NuaDipajalaWood_EventScript_Bench_t1, NuaDipajalaWood_EventScript_Bench_t2, NuaDipajalaWood_EventScript_Bench_t3, NuaDipajalaWood_EventScript_Bench_t4
	closemessage
	goto_if_eq VAR_RESULT, 0, NuaDipajalaWood_EventScript_Bench_h0
	goto_if_eq VAR_RESULT, 1, NuaDipajalaWood_EventScript_Bench_h1
	goto_if_eq VAR_RESULT, 2, NuaDipajalaWood_EventScript_Bench_h2
	goto_if_eq VAR_RESULT, 3, NuaDipajalaWood_EventScript_Bench_h3
	releaseall
	end
NuaDipajalaWood_EventScript_Bench_h0::
	setvar VAR_0x8004, 6
	setvar VAR_0x8009, 110
	goto NuaDipajalaWood_EventScript_Bench_sit
NuaDipajalaWood_EventScript_Bench_h1::
	setvar VAR_0x8004, 12
	setvar VAR_0x8009, 111
	goto NuaDipajalaWood_EventScript_Bench_sit
NuaDipajalaWood_EventScript_Bench_h2::
	setvar VAR_0x8004, 18
	setvar VAR_0x8009, 112
	goto NuaDipajalaWood_EventScript_Bench_sit
NuaDipajalaWood_EventScript_Bench_h3::
	setvar VAR_0x8004, 22
	setvar VAR_0x8009, 113
	goto NuaDipajalaWood_EventScript_Bench_sit
NuaDipajalaWood_EventScript_Bench_sit::
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_1, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 60
	callnative ChakraLife_WaitFor
	warp MAP_NUA_DIPAJALA_WOOD, 43, 48
	waitstate
	releaseall
	end
NuaDipajalaWood_EventScript_Bench_ask::
	.string "Sit until…$"
NuaDipajalaWood_EventScript_Bench_t0::
	.string "Dawn$"
NuaDipajalaWood_EventScript_Bench_t1::
	.string "Noon$"
NuaDipajalaWood_EventScript_Bench_t2::
	.string "Dusk$"
NuaDipajalaWood_EventScript_Bench_t3::
	.string "Night$"
NuaDipajalaWood_EventScript_Bench_t4::
	.string "Not now$"

NuaDipajalaWood_EventScript_BenchDawn::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_2, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, NuaDipajalaWood_EventScript_BenchDawn_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_3, MSGBOX_DEFAULT
NuaDipajalaWood_EventScript_BenchDawn_told::
	closemessage
	releaseall
	end

NuaDipajalaWood_EventScript_BenchNoon::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_4, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, NuaDipajalaWood_EventScript_BenchNoon_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_5, MSGBOX_DEFAULT
NuaDipajalaWood_EventScript_BenchNoon_told::
	closemessage
	releaseall
	end

NuaDipajalaWood_EventScript_BenchDusk::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_6, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, NuaDipajalaWood_EventScript_BenchDusk_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_7, MSGBOX_DEFAULT
NuaDipajalaWood_EventScript_BenchDusk_told::
	closemessage
	releaseall
	end

NuaDipajalaWood_EventScript_BenchNight::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_8, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, NuaDipajalaWood_EventScript_BenchNight_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_9, MSGBOX_DEFAULT
NuaDipajalaWood_EventScript_BenchNight_told::
	closemessage
	releaseall
	end

NuaDipajalaWood_EventScript_Sign3::
	msgbox NuaDipajalaWood_Text_10, MSGBOX_SIGN
	end

NuaDipajalaWood_EventScript_Bulb0::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BULBASAUR, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_11, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWood_EventScript_Bulb1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BULBASAUR, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_12, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWood_EventScript_Bulb2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BULBASAUR, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_13, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWood_EventScript_Bulb3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BULBASAUR, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_14, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWood_EventScript_Bulb4::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BULBASAUR, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_15, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWood_EventScript_Ivy::
	lockall
	waitse
	playmoncry SPECIES_IVYSAUR, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_16, MSGBOX_DEFAULT
	waitmoncry
	releaseall
	end

NuaDipajalaWood_EventScript_Grey::
	lockall
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_17, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_18, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_19, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, NuaDipajalaWood_EventScript_Grey_no
	closemessage
	delay 60
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_20, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_21, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_22, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, NuaDipajalaWood_EventScript_Grey_no
	closemessage
	playse SE_M_DIG
	delay 50
	playse SE_M_DIG
	delay 50
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_23, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_NUA_DIPAJALA_WOOD_GREY, NuaDipajalaWood_Movement_24
	waitmovement 0
	delay 60
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_25, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_NUA_DIPAJALA_WOOD_GREY, NuaDipajalaWood_Movement_26
	waitmovement 0
	delay 40
	playse SE_M_MORNING_SUN
	call NuaDipajalaWood_EventScript_Alt_bloom
	special DrawWholeMapView
	delay 60
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_27, MSGBOX_DEFAULT
	closemessage
	playse SE_M_MORNING_SUN
	delay 60
	fadescreenswapbuffers FADE_TO_WHITE
	removeobject LOCALID_NUA_DIPAJALA_WOOD_GREY
	addobject LOCALID_NUA_DIPAJALA_WOOD_IVY
	delay 20
	fadescreenswapbuffers FADE_FROM_WHITE
	waitse
	playmoncry SPECIES_IVYSAUR, CRY_MODE_NORMAL
	waitmoncry
	playfanfare MUS_EVOLVED
	waitfanfare
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_28, MSGBOX_DEFAULT
	setflag FLAG_CH_RIT_BULB
	clearflag FLAG_TEMP_14
NuaDipajalaWood_EventScript_Grey_no::
	closemessage
	releaseall
	end

NuaDipajalaWood_EventScript_Vaporeon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_VAPOREON, CRY_MODE_NORMAL
	setspeaker NULL
	goto_if_set FLAG_CH_RIT_VEE, NuaDipajalaWood_EventScript_Vaporeon_c0
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_29, MSGBOX_DEFAULT
	waitmoncry
	release
	end
NuaDipajalaWood_EventScript_Vaporeon_c0::
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_30, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWood_EventScript_Jolteon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_JOLTEON, CRY_MODE_NORMAL
	setspeaker NULL
	goto_if_set FLAG_CH_RIT_VEE, NuaDipajalaWood_EventScript_Jolteon_c0
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_31, MSGBOX_DEFAULT
	waitmoncry
	release
	end
NuaDipajalaWood_EventScript_Jolteon_c0::
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_32, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWood_EventScript_Flareon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_FLAREON, CRY_MODE_NORMAL
	setspeaker NULL
	goto_if_set FLAG_CH_RIT_VEE, NuaDipajalaWood_EventScript_Flareon_c0
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_33, MSGBOX_DEFAULT
	waitmoncry
	release
	end
NuaDipajalaWood_EventScript_Flareon_c0::
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_34, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWood_EventScript_Umbreon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_UMBREON, CRY_MODE_NORMAL
	setspeaker NULL
	goto_if_set FLAG_CH_RIT_VEE, NuaDipajalaWood_EventScript_Umbreon_c0
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_35, MSGBOX_DEFAULT
	waitmoncry
	release
	end
NuaDipajalaWood_EventScript_Umbreon_c0::
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_36, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWood_EventScript_Espeon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ESPEON, CRY_MODE_NORMAL
	setspeaker NULL
	goto_if_set FLAG_CH_RIT_VEE, NuaDipajalaWood_EventScript_Espeon_c0
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_37, MSGBOX_DEFAULT
	waitmoncry
	release
	end
NuaDipajalaWood_EventScript_Espeon_c0::
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_38, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWood_EventScript_Leafeon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LEAFEON, CRY_MODE_NORMAL
	setspeaker NULL
	goto_if_set FLAG_CH_RIT_VEE, NuaDipajalaWood_EventScript_Leafeon_c0
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_39, MSGBOX_DEFAULT
	waitmoncry
	release
	end
NuaDipajalaWood_EventScript_Leafeon_c0::
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_40, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWood_EventScript_Glaceon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GLACEON, CRY_MODE_NORMAL
	setspeaker NULL
	goto_if_set FLAG_CH_RIT_VEE, NuaDipajalaWood_EventScript_Glaceon_c0
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_41, MSGBOX_DEFAULT
	waitmoncry
	release
	end
NuaDipajalaWood_EventScript_Glaceon_c0::
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_42, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWood_EventScript_Sylveon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SYLVEON, CRY_MODE_NORMAL
	setspeaker NULL
	goto_if_set FLAG_CH_RIT_VEE, NuaDipajalaWood_EventScript_Sylveon_c0
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_43, MSGBOX_DEFAULT
	waitmoncry
	release
	end
NuaDipajalaWood_EventScript_Sylveon_c0::
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_44, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWood_EventScript_Vee::
	lockall
	waitse
	playmoncry SPECIES_EEVEE, CRY_MODE_NORMAL
	goto_if_set FLAG_CH_RIT_VEE, NuaDipajalaWood_EventScript_Vee_after
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_45, MSGBOX_DEFAULT
	waitmoncry
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_46, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_47, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, NuaDipajalaWood_EventScript_Vee_no
	closemessage
	delay 60
	applymovement LOCALID_NUA_DIPAJALA_WOOD_VEE, NuaDipajalaWood_Movement_48
	waitmovement 0
	delay 50
	applymovement LOCALID_NUA_DIPAJALA_WOOD_VEE, NuaDipajalaWood_Movement_49
	waitmovement 0
	delay 50
	applymovement LOCALID_NUA_DIPAJALA_WOOD_VEE, NuaDipajalaWood_Movement_50
	waitmovement 0
	delay 50
	applymovement LOCALID_NUA_DIPAJALA_WOOD_VEE, NuaDipajalaWood_Movement_51
	waitmovement 0
	delay 60
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_52, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_53, MSGBOX_DEFAULT
	closemessage
	delay 120
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_54, MSGBOX_DEFAULT
	closemessage
	delay 60
	setobjectxyperm LOCALID_NUA_DIPAJALA_WOOD_VAPOREON, 32, 44
	setobjectxyperm LOCALID_NUA_DIPAJALA_WOOD_JOLTEON, 44, 44
	setobjectxyperm LOCALID_NUA_DIPAJALA_WOOD_SYLVEON, 43, 48
	setobjectxyperm LOCALID_NUA_DIPAJALA_WOOD_UMBREON, 38, 49
	removeobject LOCALID_NUA_DIPAJALA_WOOD_VAPOREON
	removeobject LOCALID_NUA_DIPAJALA_WOOD_JOLTEON
	removeobject LOCALID_NUA_DIPAJALA_WOOD_SYLVEON
	removeobject LOCALID_NUA_DIPAJALA_WOOD_UMBREON
	addobject LOCALID_NUA_DIPAJALA_WOOD_VAPOREON
	addobject LOCALID_NUA_DIPAJALA_WOOD_JOLTEON
	addobject LOCALID_NUA_DIPAJALA_WOOD_SYLVEON
	addobject LOCALID_NUA_DIPAJALA_WOOD_UMBREON
	applymovement LOCALID_NUA_DIPAJALA_WOOD_VAPOREON, NuaDipajalaWood_Movement_55
	applymovement LOCALID_NUA_DIPAJALA_WOOD_JOLTEON, NuaDipajalaWood_Movement_56
	applymovement LOCALID_NUA_DIPAJALA_WOOD_SYLVEON, NuaDipajalaWood_Movement_57
	applymovement LOCALID_NUA_DIPAJALA_WOOD_UMBREON, NuaDipajalaWood_Movement_58
	waitmovement 0
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_59, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_60, MSGBOX_DEFAULT
	closemessage
	delay 60
	playfanfare MUS_EVOLVED
	waitfanfare
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_61, MSGBOX_DEFAULT
	setflag FLAG_CH_RIT_VEE
	fadescreen FADE_TO_BLACK
	delay 40
	setvar VAR_0x8009, 0
	warp MAP_NUA_DIPAJALA_WOOD, 39, 46
	waitstate
NuaDipajalaWood_EventScript_Vee_no::
	closemessage
	releaseall
	end
NuaDipajalaWood_EventScript_Vee_after::
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_62, MSGBOX_DEFAULT
	waitmoncry
	releaseall
	end

NuaDipajalaWood_EventScript_Kir0::
	lockall
	setflag FLAG_CH_PH_DANCE
	goto_if_set FLAG_CH_RIT_RALTS, NuaDipajalaWood_EventScript_Kir0_after
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_63, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_64, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_65, MSGBOX_DEFAULT
	releaseall
	end
NuaDipajalaWood_EventScript_Kir0_after::
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_66, MSGBOX_DEFAULT
	releaseall
	end

NuaDipajalaWood_EventScript_Kir1::
	lockall
	setflag FLAG_CH_PH_DANCE
	goto_if_set FLAG_CH_RIT_RALTS, NuaDipajalaWood_EventScript_Kir1_after
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_67, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_68, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_69, MSGBOX_DEFAULT
	releaseall
	end
NuaDipajalaWood_EventScript_Kir1_after::
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_70, MSGBOX_DEFAULT
	releaseall
	end

NuaDipajalaWood_EventScript_Kir2::
	lockall
	setflag FLAG_CH_PH_DANCE
	goto_if_set FLAG_CH_RIT_RALTS, NuaDipajalaWood_EventScript_Kir2_after
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_71, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_72, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_73, MSGBOX_DEFAULT
	releaseall
	end
NuaDipajalaWood_EventScript_Kir2_after::
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_74, MSGBOX_DEFAULT
	releaseall
	end

NuaDipajalaWood_EventScript_Kir3::
	lockall
	setflag FLAG_CH_PH_DANCE
	goto_if_set FLAG_CH_RIT_RALTS, NuaDipajalaWood_EventScript_Kir3_after
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_75, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_76, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_77, MSGBOX_DEFAULT
	releaseall
	end
NuaDipajalaWood_EventScript_Kir3_after::
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_78, MSGBOX_DEFAULT
	releaseall
	end

NuaDipajalaWood_EventScript_Kir4::
	lockall
	setflag FLAG_CH_PH_DANCE
	goto_if_set FLAG_CH_RIT_RALTS, NuaDipajalaWood_EventScript_Kir4_after
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_79, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_80, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_81, MSGBOX_DEFAULT
	releaseall
	end
NuaDipajalaWood_EventScript_Kir4_after::
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_82, MSGBOX_DEFAULT
	releaseall
	end

NuaDipajalaWood_EventScript_Last2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_RALTS, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_83, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWood_EventScript_Last::
	lockall
	setflag FLAG_CH_PH_DANCE
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_84, MSGBOX_DEFAULT
	releaseall
	end

NuaDipajalaWood_EventScript_Gard::
	lockall
	waitse
	playmoncry SPECIES_GARDEVOIR, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_85, MSGBOX_DEFAULT
	waitmoncry
	releaseall
	end

NuaDipajalaWood_EventScript_Kumudini::
	lock
	faceplayer
	setspeaker Name_Kumudini
	msgbox NuaDipajalaWood_Text_86, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_87, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, NuaDipajalaWood_EventScript_Kumudini_no
	closemessage
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, NuaDipajalaWood_Movement_88
	applymovement LOCALID_NUA_DIPAJALA_WOOD_KUMUDINI, NuaDipajalaWood_Movement_89
	waitmovement 0
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_90, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_NUA_DIPAJALA_WOOD_KUMUDINI, NuaDipajalaWood_Movement_91
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_92, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_93, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Kumudini
	msgbox NuaDipajalaWood_Text_94, MSGBOX_DEFAULT
	closemessage
	playbgm MUS_RG_SLOW_PALLET, FALSE
	applymovement LOCALID_NUA_DIPAJALA_WOOD_KUMUDINI, NuaDipajalaWood_Movement_95
	waitmovement 0
	delay 20
	applymovement LOCALID_NUA_DIPAJALA_WOOD_KUMUDINI, NuaDipajalaWood_Movement_96
	waitmovement 0
	delay 60
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_97, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_NUA_DIPAJALA_WOOD_KIR0, NuaDipajalaWood_Movement_98
	applymovement LOCALID_NUA_DIPAJALA_WOOD_KIR1, NuaDipajalaWood_Movement_99
	applymovement LOCALID_NUA_DIPAJALA_WOOD_KIR2, NuaDipajalaWood_Movement_100
	applymovement LOCALID_NUA_DIPAJALA_WOOD_KIR3, NuaDipajalaWood_Movement_101
	applymovement LOCALID_NUA_DIPAJALA_WOOD_KIR4, NuaDipajalaWood_Movement_102
	waitmovement 0
	waitmovement 0
	delay 60
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_103, MSGBOX_DEFAULT
	closemessage
	playse SE_M_MORNING_SUN
	delay 60
	fadescreenswapbuffers FADE_TO_WHITE
	removeobject LOCALID_NUA_DIPAJALA_WOOD_LAST
	addobject LOCALID_NUA_DIPAJALA_WOOD_GARD
	delay 20
	fadescreenswapbuffers FADE_FROM_WHITE
	waitse
	playmoncry SPECIES_GARDEVOIR, CRY_MODE_NORMAL
	waitmoncry
	playfanfare MUS_EVOLVED
	waitfanfare
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_104, MSGBOX_DEFAULT
	applymovement LOCALID_NUA_DIPAJALA_WOOD_KUMUDINI, NuaDipajalaWood_Movement_105
	waitmovement 0
	setspeaker Name_Kumudini
	msgbox NuaDipajalaWood_Text_106, MSGBOX_DEFAULT
	setspeaker Name_Kumudini
	msgbox NuaDipajalaWood_Text_107, MSGBOX_DEFAULT
	setflag FLAG_CH_RIT_RALTS
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_NUA_DIPAJALA_WOOD_KUMUDINI
	special RemoveCameraObject
	delay 40
	fadedefaultbgm
	fadescreenswapbuffers FADE_FROM_BLACK
	clearflag FLAG_TEMP_17
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_108, MSGBOX_DEFAULT
NuaDipajalaWood_EventScript_Kumudini_no::
	closemessage
	release
	end

NuaDipajalaWood_EventScript_Masts::
	call_if_unset FLAG_CH_PH_M2, NuaDipajalaWood_EventScript_Alt_mast
	call NuaDipajalaWood_EventScript_Alt_horn
	return

NuaDipajalaWood_EventScript_Kanji::
	trainerbattle_single TRAINER_CH_KANJI, NuaDipajalaWood_Text_109, NuaDipajalaWood_Text_110
	setspeaker Name_Kanji
	msgbox NuaDipajalaWood_Text_111, MSGBOX_DEFAULT
	release
	end

NuaDipajalaWood_EventScript_X1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_EEVEE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_112, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWood_EventScript_X2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BULBASAUR, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_113, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWood_EventScript_X3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MAGIKARP, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_114, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWood_EventScript_Pema::
	lock
	faceplayer
	setspeaker Name_Pema
	msgbox NuaDipajalaWood_Text_115, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_NUA_DIPAJALA_WOOD_PEMA, NuaDipajalaWood_Movement_116
	waitmovement 0
	delay 50
	setspeaker Name_Pema
	msgbox NuaDipajalaWood_Text_117, MSGBOX_DEFAULT
	applymovement LOCALID_NUA_DIPAJALA_WOOD_PEMA, NuaDipajalaWood_Movement_118
	waitmovement 0
	setspeaker Name_Pema
	msgbox NuaDipajalaWood_Text_119, MSGBOX_DEFAULT
	setspeaker Name_Pema
	msgbox NuaDipajalaWood_Text_120, MSGBOX_DEFAULT
	closemessage
	delay 70
	setspeaker Name_Pema
	msgbox NuaDipajalaWood_Text_121, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_122, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, NuaDipajalaWood_EventScript_Pema_no
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_PEMA, NuaDipajalaWood_Text_123
	setspeaker Name_Pema
	msgbox NuaDipajalaWood_Text_124, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_NUA_DIPAJALA_WOOD_PEMA, NuaDipajalaWood_Movement_125
	waitmovement 0
	applymovement LOCALID_NUA_DIPAJALA_WOOD_PEMA, NuaDipajalaWood_Movement_126
	waitmovement 0
	delay 80
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_127, MSGBOX_DEFAULT
	setspeaker Name_Pema
	msgbox NuaDipajalaWood_Text_128, MSGBOX_DEFAULT
	closemessage
	playse SE_SWITCH
	setflag FLAG_CH_PH_M2
	call NuaDipajalaWood_EventScript_Undo_mast
	special DrawWholeMapView
	removeobject LOCALID_NUA_DIPAJALA_WOOD_X3
	delay 30
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_129, MSGBOX_DEFAULT
	setspeaker Name_Pema
	msgbox NuaDipajalaWood_Text_130, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_Pema
	msgbox NuaDipajalaWood_Text_131, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_NUA_DIPAJALA_WOOD_PEMA, NuaDipajalaWood_Movement_132
	waitmovement 0
	removeobject LOCALID_NUA_DIPAJALA_WOOD_PEMA
	removeobject LOCALID_NUA_DIPAJALA_WOOD_X1
	removeobject LOCALID_NUA_DIPAJALA_WOOD_X2
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_133, MSGBOX_DEFAULT
	release
	end
NuaDipajalaWood_EventScript_Pema_no::
	setspeaker Name_Pema
	msgbox NuaDipajalaWood_Text_134, MSGBOX_DEFAULT
	release
	end

NuaDipajalaWood_EventScript_Up0::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KIRLIA, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_135, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWood_EventScript_Up1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KIRLIA, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_136, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWood_EventScript_Up2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KIRLIA, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_137, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWood_EventScript_Up3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KIRLIA, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_138, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWood_EventScript_Up4::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KIRLIA, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_139, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaWood_EventScript_Jivan::
	lock
	faceplayer
	goto_if_unset FLAG_CH_PH_M2, NuaDipajalaWood_EventScript_Jivan_early
	setspeaker Name_Jivan
	msgbox NuaDipajalaWood_Text_140, MSGBOX_DEFAULT
	setspeaker Name_Jivan
	msgbox NuaDipajalaWood_Text_141, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Jivan
	msgbox NuaDipajalaWood_Text_142, MSGBOX_DEFAULT
	closemessage
	delay 90
	setspeaker Name_Jivan
	msgbox NuaDipajalaWood_Text_143, MSGBOX_DEFAULT
	setspeaker Name_Jivan
	msgbox NuaDipajalaWood_Text_144, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Jivan
	msgbox NuaDipajalaWood_Text_145, MSGBOX_DEFAULT
	setspeaker Name_Jivan
	msgbox NuaDipajalaWood_Text_146, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_147, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, NuaDipajalaWood_EventScript_Jivan_no
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_JIVAN, NuaDipajalaWood_Text_148
	closemessage
	delay 40
	addobject LOCALID_NUA_DIPAJALA_WOOD_PEMA2
	applymovement LOCALID_NUA_DIPAJALA_WOOD_PEMA2, NuaDipajalaWood_Movement_149
	waitmovement 0
	setspeaker Name_Pema
	msgbox NuaDipajalaWood_Text_150, MSGBOX_DEFAULT
	applymovement LOCALID_NUA_DIPAJALA_WOOD_JIVAN, NuaDipajalaWood_Movement_151
	waitmovement 0
	setspeaker Name_Jivan
	msgbox NuaDipajalaWood_Text_152, MSGBOX_DEFAULT
	closemessage
	delay 50
	setspeaker Name_Pema
	msgbox NuaDipajalaWood_Text_153, MSGBOX_DEFAULT
	closemessage
	delay 70
	applymovement LOCALID_NUA_DIPAJALA_WOOD_JIVAN, NuaDipajalaWood_Movement_154
	waitmovement 0
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_155, MSGBOX_DEFAULT
	setspeaker Name_Jivan
	msgbox NuaDipajalaWood_Text_156, MSGBOX_DEFAULT
	closemessage
	delay 90
	setspeaker Name_Jivan
	msgbox NuaDipajalaWood_Text_157, MSGBOX_DEFAULT
	closemessage
	delay 90
	playse SE_SWITCH
	delay 30
	call NuaDipajalaWood_EventScript_Undo_horn
	special DrawWholeMapView
	delay 60
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_158, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_159, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_NUA_DIPAJALA_WOOD_JIVAN, NuaDipajalaWood_Movement_160
	waitmovement 0
	setspeaker Name_Jivan
	msgbox NuaDipajalaWood_Text_161, MSGBOX_DEFAULT
	setspeaker Name_Pema
	msgbox NuaDipajalaWood_Text_162, MSGBOX_DEFAULT
	setspeaker Name_Jivan
	msgbox NuaDipajalaWood_Text_163, MSGBOX_DEFAULT
	setspeaker Name_Jivan
	msgbox NuaDipajalaWood_Text_164, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_EVIOLITE
	goto_if_eq VAR_RESULT, FALSE, NuaDipajalaWood_EventScript_Jivan_bagfull
	setflag FLAG_CH_PH_GIFT
NuaDipajalaWood_EventScript_Jivan_on::
	setspeaker Name_Jivan
	msgbox NuaDipajalaWood_Text_165, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_PH_FREE
	clearflag FLAG_CH_PH_BUSY
	fadescreen FADE_TO_BLACK
	delay 60
	setvar VAR_0x8009, 133
	warp MAP_NUA_DIPAJALA_WOOD, 47, 25
	waitstate
	release
	end
NuaDipajalaWood_EventScript_Jivan_bagfull::
	setspeaker Name_Jivan
	msgbox NuaDipajalaWood_Text_166, MSGBOX_DEFAULT
	goto NuaDipajalaWood_EventScript_Jivan_on
NuaDipajalaWood_EventScript_Jivan_no::
	setspeaker Name_Jivan
	msgbox NuaDipajalaWood_Text_167, MSGBOX_DEFAULT
	release
	end
NuaDipajalaWood_EventScript_Jivan_early::
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_168, MSGBOX_DEFAULT
	release
	end

NuaDipajalaWood_EventScript_Quiet::
	lockall
	setvar VAR_0x8009, 0
	delay 40
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_169, MSGBOX_DEFAULT
	releaseall
	end

NuaDipajalaWood_EventScript_Wall::
	lockall
	goto_if_unset FLAG_CH_PH_FREE, NuaDipajalaWood_EventScript_Wall_no
	goto_if_set FLAG_CH_PH_GIFT, NuaDipajalaWood_EventScript_Wall_no
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_170, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_EVIOLITE
	goto_if_eq VAR_RESULT, FALSE, NuaDipajalaWood_EventScript_Wall_bagfull
	setflag FLAG_CH_PH_GIFT
NuaDipajalaWood_EventScript_Wall_no::
	releaseall
	end
NuaDipajalaWood_EventScript_Wall_bagfull::
	setspeaker NULL
	msgbox NuaDipajalaWood_Text_171, MSGBOX_DEFAULT
	releaseall
	end

NuaDipajalaWood_EventScript_Alt_bloom::
	setmetatile 11, 12, 472, 0
	setmetatile 14, 12, 473, 0
	setmetatile 17, 12, 474, 0
	setmetatile 20, 12, 475, 0
	setmetatile 23, 12, 472, 0
	setmetatile 26, 12, 473, 0
	setmetatile 12, 14, 476, 0
	setmetatile 15, 14, 477, 0
	setmetatile 18, 14, 478, 0
	setmetatile 21, 14, 479, 0
	setmetatile 24, 14, 480, 0
	setmetatile 27, 14, 481, 0
	setmetatile 11, 16, 472, 0
	setmetatile 14, 16, 482, 0
	setmetatile 17, 16, 483, 0
	setmetatile 20, 16, 484, 0
	setmetatile 23, 16, 485, 0
	setmetatile 26, 16, 486, 0
	setmetatile 29, 16, 474, 0
	setmetatile 32, 16, 475, 0
	setmetatile 12, 18, 476, 0
	setmetatile 15, 18, 487, 0
	setmetatile 18, 18, 488, 0
	setmetatile 21, 18, 489, 0
	setmetatile 24, 18, 490, 0
	setmetatile 27, 18, 491, 0
	setmetatile 11, 20, 472, 0
	setmetatile 14, 20, 473, 0
	setmetatile 17, 20, 492, 0
	setmetatile 20, 20, 484, 0
	setmetatile 23, 20, 493, 0
	setmetatile 26, 20, 494, 0
	setmetatile 12, 22, 476, 0
	setmetatile 15, 22, 481, 0
	setmetatile 18, 22, 495, 0
	setmetatile 21, 22, 489, 0
	setmetatile 24, 22, 496, 0
	setmetatile 27, 22, 481, 0
	setmetatile 30, 22, 497, 0
	setmetatile 14, 24, 473, 0
	setmetatile 17, 24, 474, 0
	setmetatile 20, 24, 498, 0
	setmetatile 23, 24, 499, 0
	setmetatile 26, 24, 473, 0
	setmetatile 29, 24, 474, 0
	setmetatile 12, 26, 500, 1
	setmetatile 15, 26, 481, 0
	setmetatile 18, 26, 497, 0
	setmetatile 21, 26, 501, 0
	setmetatile 24, 26, 476, 0
	setmetatile 27, 26, 502, 0
	setmetatile 30, 26, 503, 0
	setmetatile 33, 26, 504, 0
	return

NuaDipajalaWood_EventScript_Alt_mast::
	setmetatile 44, 40, 505, 0
	setmetatile 44, 41, 506, 0
	setmetatile 44, 42, 507, 1
	return

NuaDipajalaWood_EventScript_Undo_mast::
	setmetatile 44, 40, 252, 0
	setmetatile 44, 41, 264, 0
	setmetatile 44, 42, 106, 0
	return

NuaDipajalaWood_EventScript_Alt_horn::
	setmetatile 45, 20, 508, 0
	setmetatile 45, 21, 509, 0
	setmetatile 45, 22, 510, 1
	return

NuaDipajalaWood_EventScript_Undo_horn::
	setmetatile 45, 20, 107, 0
	setmetatile 45, 21, 276, 0
	setmetatile 45, 22, 289, 0
	return

NuaDipajalaWood_Text_1:
	.string "You sit down. Nobody minds.$"

NuaDipajalaWood_Text_2:
	.string "It’s grey, and then it’s gold. Every\n"
	.string "leaf’s got a drop on the end of it.$"

NuaDipajalaWood_Text_3:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

NuaDipajalaWood_Text_4:
	.string "It’s noon. There’s a smell of earth, as if\n"
	.string "it had rained. It hasn’t.$"

NuaDipajalaWood_Text_5:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

NuaDipajalaWood_Text_6:
	.string "The light’s gone long. Somebody’s sat\n"
	.string "down where the paths meet. And up on\l"
	.string "the floor, very quietly, feet.$"

NuaDipajalaWood_Text_7:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

NuaDipajalaWood_Text_8:
	.string "It’s dark, and nobody’s here. They’re all\n"
	.string "down by the water.$"

NuaDipajalaWood_Text_9:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

NuaDipajalaWood_Text_10:
	.string "A tree stump, with a cushion on it, and a\n"
	.string "pencil on a string.$"

NuaDipajalaWood_Text_11:
	.string "Bulbasaur has brought a mouthful of\n"
	.string "earth from where it was born, and\l"
	.string "patted it down. It’s red, from the hills.\l"
	.string "There’s a bit of iron in it, that winks.$"

NuaDipajalaWood_Text_12:
	.string "Bulbasaur has brought a mouthful of\n"
	.string "earth from where it was born, and\l"
	.string "patted it down. It’s black, and cracked\l"
	.string "like a plate. That’s from cotton\l"
	.string "country, a long way west.$"

NuaDipajalaWood_Text_13:
	.string "Bulbasaur has brought a mouthful of\n"
	.string "earth from where it was born, and\l"
	.string "patted it down. It’s brown, and there’s\l"
	.string "a paddy stalk in it. It might be from\l"
	.string "just over the hedge.$"

NuaDipajalaWood_Text_14:
	.string "Bulbasaur has brought a mouthful of\n"
	.string "earth from where it was born, and\l"
	.string "patted it down. It’s yellow. It’s from a\l"
	.string "river. It’s still got a very small shell in\l"
	.string "it.$"

NuaDipajalaWood_Text_15:
	.string "Bulbasaur has brought a mouthful of\n"
	.string "earth from where it was born, and\l"
	.string "patted it down. It’s nearly purple.\l"
	.string "You’ve never seen earth that colour. It\l"
	.string "must have walked for weeks.$"

NuaDipajalaWood_Text_16:
	.string "Ivysaur’s lying down next to the grey\n"
	.string "bit. The flowers came up there first.\l"
	.string "They’re blue. Nobody else’s are blue.$"

NuaDipajalaWood_Text_17:
	.string "Bulbasaur, a bit apart from the others.\n"
	.string "Its cheeks are full. It’s got something\l"
	.string "in its mouth, and it won’t put it down.$"

NuaDipajalaWood_Text_18:
	.string "It looks at the bed. It’s all good earth,\n"
	.string "red and black and brown. It looks at its\l"
	.string "own feet.$"

NuaDipajalaWood_Text_19:
	.string "Hold out your hand?$"

NuaDipajalaWood_Text_20:
	.string "It thinks about it. Then it opens its\n"
	.string "mouth, a very little.$"

NuaDipajalaWood_Text_21:
	.string "It’s sand. It’s grey, and it’s salt, and\n"
	.string "it’s got a chip of blue paint in it.\l"
	.string "Nothing’s ever grown in that. It’s from\l"
	.string "the beach at Sanjabati. That’s where it\l"
	.string "was born. It isn’t its fault.$"

NuaDipajalaWood_Text_22:
	.string "Make room for it, in the bed?$"

NuaDipajalaWood_Text_23:
	.string "You push the good earth back with your\n"
	.string "hands, until there’s a hole about the\l"
	.string "size of a mouthful.$"

NuaDipajalaWood_Movement_24:
	walk_left
	step_end

NuaDipajalaWood_Text_25:
	.string "It puts it in. It pats it down. It\n"
	.string "doesn’t look up. And then somebody else\l"
	.string "comes over, and pats it too.$"

NuaDipajalaWood_Movement_26:
	walk_right
	walk_in_place_faster_left
	step_end

NuaDipajalaWood_Text_27:
	.string "It comes up there first.$"

NuaDipajalaWood_Text_28:
	.string "It goes right along the bed, from one\n"
	.string "end to the other, like a rumour.$"

NuaDipajalaWood_Text_29:
	.string "Vaporeon’s sitting at the end of its\n"
	.string "path. It’s looking at the middle. It\l"
	.string "isn’t calling. It’s being very, very\l"
	.string "careful not to call.$"

NuaDipajalaWood_Text_30:
	.string "Vaporeon is asleep, or it’s pretending\n"
	.string "to be. It’s got one ear on the middle.$"

NuaDipajalaWood_Text_31:
	.string "Jolteon’s sitting at the end of its\n"
	.string "path. It’s looking at the middle. It\l"
	.string "isn’t calling. It’s being very, very\l"
	.string "careful not to call.$"

NuaDipajalaWood_Text_32:
	.string "Jolteon is asleep, or it’s pretending to\n"
	.string "be. It’s got one ear on the middle.$"

NuaDipajalaWood_Text_33:
	.string "Flareon’s sitting at the end of its\n"
	.string "path. It’s looking at the middle. It\l"
	.string "isn’t calling. It’s being very, very\l"
	.string "careful not to call.$"

NuaDipajalaWood_Text_34:
	.string "Flareon is asleep, or it’s pretending to\n"
	.string "be. It’s got one ear on the middle.$"

NuaDipajalaWood_Text_35:
	.string "Umbreon’s sitting at the end of its\n"
	.string "path. It’s looking at the middle. It\l"
	.string "isn’t calling. It’s being very, very\l"
	.string "careful not to call.$"

NuaDipajalaWood_Text_36:
	.string "Umbreon is asleep, or it’s pretending to\n"
	.string "be. It’s got one ear on the middle.$"

NuaDipajalaWood_Text_37:
	.string "Espeon’s sitting at the end of its path.\n"
	.string "It’s looking at the middle. It isn’t\l"
	.string "calling. It’s being very, very careful\l"
	.string "not to call.$"

NuaDipajalaWood_Text_38:
	.string "Espeon is asleep, or it’s pretending to\n"
	.string "be. It’s got one ear on the middle.$"

NuaDipajalaWood_Text_39:
	.string "Leafeon’s sitting at the end of its\n"
	.string "path. It’s looking at the middle. It\l"
	.string "isn’t calling. It’s being very, very\l"
	.string "careful not to call.$"

NuaDipajalaWood_Text_40:
	.string "Leafeon is asleep, or it’s pretending to\n"
	.string "be. It’s got one ear on the middle.$"

NuaDipajalaWood_Text_41:
	.string "Glaceon’s sitting at the end of its\n"
	.string "path. It’s looking at the middle. It\l"
	.string "isn’t calling. It’s being very, very\l"
	.string "careful not to call.$"

NuaDipajalaWood_Text_42:
	.string "Glaceon is asleep, or it’s pretending to\n"
	.string "be. It’s got one ear on the middle.$"

NuaDipajalaWood_Text_43:
	.string "Sylveon’s sitting at the end of its\n"
	.string "path. It’s looking at the middle. It\l"
	.string "isn’t calling. It’s being very, very\l"
	.string "careful not to call.$"

NuaDipajalaWood_Text_44:
	.string "Sylveon is asleep, or it’s pretending to\n"
	.string "be. It’s got one ear on the middle.$"

NuaDipajalaWood_Text_45:
	.string "Eevee, sitting just where the eight\n"
	.string "paths meet. There’s a ring worn in the\l"
	.string "dust round it. There are six rings, one\l"
	.string "inside another. It’s come here for six\l"
	.string "years.$"

NuaDipajalaWood_Text_46:
	.string "At the end of each path there’s\n"
	.string "somebody sitting quite still, with their\l"
	.string "eyes on it. Not one of them makes a\l"
	.string "sound. That must be the rule. Nobody’s\l"
	.string "allowed to say, “Come and be like me.”$"

NuaDipajalaWood_Text_47:
	.string "Sit down with it?$"

NuaDipajalaWood_Movement_48:
	walk_in_place_faster_up
	step_end

NuaDipajalaWood_Movement_49:
	walk_in_place_faster_right
	step_end

NuaDipajalaWood_Movement_50:
	walk_in_place_faster_down
	step_end

NuaDipajalaWood_Movement_51:
	walk_in_place_faster_left
	step_end

NuaDipajalaWood_Text_52:
	.string "It looks down every one of them. It\n"
	.string "gets up. It goes one step. It comes\l"
	.string "back.$"

NuaDipajalaWood_Text_53:
	.string "You don’t say anything, either.$"

NuaDipajalaWood_Text_54:
	.string "It gets dark very slowly. Somewhere in\n"
	.string "there, Eevee leans on you, and breathes\l"
	.string "out, and doesn’t get up again.$"

NuaDipajalaWood_Movement_55:
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

NuaDipajalaWood_Movement_56:
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

NuaDipajalaWood_Movement_57:
	walk_up
	walk_up
	walk_left
	walk_left
	walk_in_place_faster_left
	step_end

NuaDipajalaWood_Movement_58:
	walk_up
	walk_up
	walk_up
	step_end

NuaDipajalaWood_Text_59:
	.string "And they come in. All eight, down all\n"
	.string "eight paths. Nobody’s won. They sit\l"
	.string "down round it in a ring, and they leave a\l"
	.string "gap, and Eevee gets up and goes and\l"
	.string "sits in the gap.$"

NuaDipajalaWood_Text_60:
	.string "Nine places. There’ve always been nine.\n"
	.string "You’d thought that you were sitting in\l"
	.string "the middle. You’re sitting in its place.$"

NuaDipajalaWood_Text_61:
	.string "Eevee stayed Eevee.$"

NuaDipajalaWood_Text_62:
	.string "Eevee’s in its own place. It’s got a\n"
	.string "seventh ring started. It doesn’t look\l"
	.string "like somebody waiting.$"

NuaDipajalaWood_Text_63:
	.string "Kirlia. They’re all doing the same steps,\n"
	.string "all at once, without any music. It’s a\l"
	.string "wedding dance. You’ve seen it\l"
	.string "somewhere, on a warm afternoon.$"

NuaDipajalaWood_Text_64:
	.string "Then, all together, they put one arm up,\n"
	.string "and stop. They wait. You wait. They put\l"
	.string "it down, and go back to the beginning.$"

NuaDipajalaWood_Text_65:
	.string "It isn’t finished. They seem to know\n"
	.string "that it isn’t finished.$"

NuaDipajalaWood_Text_66:
	.string "Kirlia does the end bit, and does it\n"
	.string "again, and does it again.$"

NuaDipajalaWood_Text_67:
	.string "Kirlia. They’re all doing the same steps,\n"
	.string "all at once, without any music. It’s a\l"
	.string "wedding dance. You’ve seen it\l"
	.string "somewhere, on a warm afternoon.$"

NuaDipajalaWood_Text_68:
	.string "Then, all together, they put one arm up,\n"
	.string "and stop. They wait. You wait. They put\l"
	.string "it down, and go back to the beginning.$"

NuaDipajalaWood_Text_69:
	.string "It isn’t finished. They seem to know\n"
	.string "that it isn’t finished.$"

NuaDipajalaWood_Text_70:
	.string "Kirlia does the end bit, and does it\n"
	.string "again, and does it again.$"

NuaDipajalaWood_Text_71:
	.string "Kirlia. They’re all doing the same steps,\n"
	.string "all at once, without any music. It’s a\l"
	.string "wedding dance. You’ve seen it\l"
	.string "somewhere, on a warm afternoon.$"

NuaDipajalaWood_Text_72:
	.string "Then, all together, they put one arm up,\n"
	.string "and stop. They wait. You wait. They put\l"
	.string "it down, and go back to the beginning.$"

NuaDipajalaWood_Text_73:
	.string "It isn’t finished. They seem to know\n"
	.string "that it isn’t finished.$"

NuaDipajalaWood_Text_74:
	.string "Kirlia does the end bit, and does it\n"
	.string "again, and does it again.$"

NuaDipajalaWood_Text_75:
	.string "Kirlia. They’re all doing the same steps,\n"
	.string "all at once, without any music. It’s a\l"
	.string "wedding dance. You’ve seen it\l"
	.string "somewhere, on a warm afternoon.$"

NuaDipajalaWood_Text_76:
	.string "Then, all together, they put one arm up,\n"
	.string "and stop. They wait. You wait. They put\l"
	.string "it down, and go back to the beginning.$"

NuaDipajalaWood_Text_77:
	.string "It isn’t finished. They seem to know\n"
	.string "that it isn’t finished.$"

NuaDipajalaWood_Text_78:
	.string "Kirlia does the end bit, and does it\n"
	.string "again, and does it again.$"

NuaDipajalaWood_Text_79:
	.string "Kirlia. They’re all doing the same steps,\n"
	.string "all at once, without any music. It’s a\l"
	.string "wedding dance. You’ve seen it\l"
	.string "somewhere, on a warm afternoon.$"

NuaDipajalaWood_Text_80:
	.string "Then, all together, they put one arm up,\n"
	.string "and stop. They wait. You wait. They put\l"
	.string "it down, and go back to the beginning.$"

NuaDipajalaWood_Text_81:
	.string "It isn’t finished. They seem to know\n"
	.string "that it isn’t finished.$"

NuaDipajalaWood_Text_82:
	.string "Kirlia does the end bit, and does it\n"
	.string "again, and does it again.$"

NuaDipajalaWood_Text_83:
	.string "Ralts has got both its arms up.$"

NuaDipajalaWood_Text_84:
	.string "Ralts, right in the middle, one beat\n"
	.string "behind all of the others. When they put\l"
	.string "their arms up it puts its arm up. When\l"
	.string "they put theirs down, it leaves it there\l"
	.string "a bit longer.$"

NuaDipajalaWood_Text_85:
	.string "Gardevoir’s showing the small ones. It\n"
	.string "stops at the arm, and waits, and waits.\l"
	.string "And then it laughs, and does the end\l"
	.string "bit.$"

NuaDipajalaWood_Text_86:
	.string "Look at them. That’s my SISTER’S elbow.\n"
	.string "That one there, on the left, that’s how\l"
	.string "my sister used to do it, all elbow. They\l"
	.string "must have been watching us out of the\l"
	.string "trees.$"

NuaDipajalaWood_Text_87:
	.string "“They’ve got to the arm again. …Hold my\n"
	.string "stick, will you?”$"

NuaDipajalaWood_Movement_88:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

NuaDipajalaWood_Movement_89:
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_in_place_faster_up
	step_end

NuaDipajalaWood_Text_90:
	.string "She walks out on to the floor. She’s\n"
	.string "eighty, and she’s got a bad hip, and her\l"
	.string "feet are ringing like a shop door.$"

NuaDipajalaWood_Movement_91:
	walk_in_place_faster_left
	delay_8
	walk_in_place_faster_right
	delay_8
	walk_in_place_faster_left
	walk_in_place_faster_right
	delay_8
	jump_in_place_up
	step_end

NuaDipajalaWood_Text_92:
	.string "They’re all looking at her. She puts one\n"
	.string "arm up. They all put one arm up.$"

NuaDipajalaWood_Text_93:
	.string "She waits. She waits. You could’ve\n"
	.string "boiled a pan of milk.$"

NuaDipajalaWood_Text_94:
	.string "And THEN…$"

NuaDipajalaWood_Movement_95:
	jump_left
	jump_right
	walk_in_place_faster_up
	delay_8
	walk_in_place_faster_down
	delay_8
	walk_in_place_faster_left
	walk_in_place_faster_right
	step_end

NuaDipajalaWood_Movement_96:
	jump_in_place_up
	jump_in_place_down
	walk_in_place_faster_down
	step_end

NuaDipajalaWood_Text_97:
	.string "It’s only four steps. It’s a turn, and\n"
	.string "both arms, and you look at whoever’s\l"
	.string "next to you.$"

NuaDipajalaWood_Movement_98:
	walk_in_place_faster_right
	step_end

NuaDipajalaWood_Movement_99:
	walk_in_place_faster_left
	step_end

NuaDipajalaWood_Movement_100:
	walk_in_place_faster_left
	step_end

NuaDipajalaWood_Movement_101:
	walk_in_place_faster_right
	step_end

NuaDipajalaWood_Movement_102:
	walk_in_place_faster_left
	step_end

NuaDipajalaWood_Text_103:
	.string "They look at whoever’s next to them.$"

NuaDipajalaWood_Text_104:
	.string "It didn’t even stop at Kirlia. It had\n"
	.string "been ready for years. It was only\l"
	.string "waiting to know how it ended.$"

NuaDipajalaWood_Movement_105:
	walk_in_place_faster_down
	step_end

NuaDipajalaWood_Text_106:
	.string "There. That’s how it goes.$"

NuaDipajalaWood_Text_107:
	.string "I was so sure that it had drowned.$"

NuaDipajalaWood_Text_108:
	.string "She’s gone home the short way. You can\n"
	.string "hear her for a long time, going down\l"
	.string "through the wood.$"

NuaDipajalaWood_Text_109:
	.string "{SPEAKER SP_NAME_KANJI}Road’s shut! We’re mending it. …We’re NOT\n"
	.string "mending it. I’m no good at this. Sorry.\l"
	.string "I’ve got to battle you.$"

NuaDipajalaWood_Text_110:
	.string "I said I was no good at it.$"

NuaDipajalaWood_Text_111:
	.string "He builds things, Jivan babu. He came to\n"
	.string "our village with a tape measure and a\l"
	.string "flask, and he stayed for two years. He\l"
	.string "built my mother a kitchen.\p"
	.string "She’d been dead for six months. He built\n"
	.string "it anyway. He said that somebody would\l"
	.string "want to cook.$"

NuaDipajalaWood_Text_112:
	.string "Eevee’s in the middle of the paths,\n"
	.string "turning round and round. Every one of\l"
	.string "the eight is calling it. They don’t want\l"
	.string "to. They’ve got their paws over their\l"
	.string "mouths.$"

NuaDipajalaWood_Text_113:
	.string "Bulbasaur’s here, with its cheeks full.\n"
	.string "There’s a mast standing in the place\l"
	.string "where it was going to put it.$"

NuaDipajalaWood_Text_114:
	.string "Magikarp. There’s no water here. There’s\n"
	.string "no water for half a mile. It came anyway.\l"
	.string "It was called.$"

NuaDipajalaWood_Text_115:
	.string "One minute. I’ve just got to watch this\n"
	.string "needle.$"

NuaDipajalaWood_Movement_116:
	walk_in_place_faster_left
	step_end

NuaDipajalaWood_Text_117:
	.string "They come on the right night. Every\n"
	.string "single year, and nobody rings them. How\l"
	.string "do they KNOW? If you could find out\l"
	.string "what tells them, then you could tell\l"
	.string "somebody ELSE.$"

NuaDipajalaWood_Movement_118:
	walk_in_place_faster_right
	step_end

NuaDipajalaWood_Text_119:
	.string "It came at one in the morning. “Move to\n"
	.string "higher ground.” It’s a very good\l"
	.string "warning. I’ve still got it on my phone.\l"
	.string "I’ll show you. Look.$"

NuaDipajalaWood_Text_120:
	.string "“Read, 6.04.”$"

NuaDipajalaWood_Text_121:
	.string "I fly the relief helicopter, now. I’m\n"
	.string "always the first one there. Do you know\l"
	.string "what that is, the first one there? It’s\l"
	.string "AFTER.$"

NuaDipajalaWood_Text_122:
	.string "“I only want something that isn’t late.\n"
	.string "Is that such a lot? …You’re going to\l"
	.string "make me turn it off, aren’t you?”$"

NuaDipajalaWood_Text_123:
	.string "…Late.$"

NuaDipajalaWood_Text_124:
	.string "I was looking at the needle. I haven’t\n"
	.string "once looked at…$"

NuaDipajalaWood_Movement_125:
	walk_down
	step_end

NuaDipajalaWood_Movement_126:
	walk_in_place_faster_left
	step_end

NuaDipajalaWood_Text_127:
	.string "She’s looking at the Magikarp. Its\n"
	.string "mouth’s opening and shutting.$"

NuaDipajalaWood_Text_128:
	.string "It’s all right, it’s all right, I’ve got\n"
	.string "you, I’m here. I’m HERE. Higher gr… No. No,\l"
	.string "LOWER ground. Come on.$"

NuaDipajalaWood_Text_129:
	.string "She turns the mast off with her elbow,\n"
	.string "going past. She’s got the fish in both\l"
	.string "arms, like a baby in a wet towel.$"

NuaDipajalaWood_Text_130:
	.string "Jivan’s got the other one. Up at the\n"
	.string "floor. He’ll want to talk to you. He\l"
	.string "always wants to TALK. Here, you can’t go\l"
	.string "up there like that…$"

NuaDipajalaWood_Text_131:
	.string "I carry four kits. You only ever need\n"
	.string "one. But I carry four.$"

NuaDipajalaWood_Movement_132:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

NuaDipajalaWood_Text_133:
	.string "She runs. She doesn’t look at her phone.$"

NuaDipajalaWood_Text_134:
	.string "No. All right. Then stand back from the\n"
	.string "wire.$"

NuaDipajalaWood_Text_135:
	.string "Kirlia’s got as far as the arm. It’s been\n"
	.string "called back to the beginning so often\l"
	.string "that it can’t get past it. The arm’s\l"
	.string "shaking.$"

NuaDipajalaWood_Text_136:
	.string "Kirlia’s got as far as the arm. It’s been\n"
	.string "called back to the beginning so often\l"
	.string "that it can’t get past it. The arm’s\l"
	.string "shaking.$"

NuaDipajalaWood_Text_137:
	.string "Kirlia’s got as far as the arm. It’s been\n"
	.string "called back to the beginning so often\l"
	.string "that it can’t get past it. The arm’s\l"
	.string "shaking.$"

NuaDipajalaWood_Text_138:
	.string "Kirlia’s got as far as the arm. It’s been\n"
	.string "called back to the beginning so often\l"
	.string "that it can’t get past it. The arm’s\l"
	.string "shaking.$"

NuaDipajalaWood_Text_139:
	.string "Kirlia’s got as far as the arm. It’s been\n"
	.string "called back to the beginning so often\l"
	.string "that it can’t get past it. The arm’s\l"
	.string "shaking.$"

NuaDipajalaWood_Text_140:
	.string "You’ll be the one who does the lamps. Sit\n"
	.string "down. Go on, that wall’s sound. I don’t\l"
	.string "argue with people when they’re standing\l"
	.string "up.$"

NuaDipajalaWood_Text_141:
	.string "That’s a good floor, that. No mortar in\n"
	.string "it. It’d ride out a seven. Whoever laid\l"
	.string "that floor had already lost one.$"

NuaDipajalaWood_Text_142:
	.string "It was a holiday, where I’m from. The\n"
	.string "twenty-sixth of January. They’d got a\l"
	.string "parade, all the little ones, down the old\l"
	.string "lane, with flags. I’d ironed his shirt\l"
	.string "twice. I told him not to sit down in it.$"

NuaDipajalaWood_Text_143:
	.string "We’d put the town up again in two years.\n"
	.string "I drew it. Wide lanes, so there’s\l"
	.string "somewhere to run to. It’s very good.\l"
	.string "They bring students to look at it, in\l"
	.string "buses.$"

NuaDipajalaWood_Text_144:
	.string "I go round it in the evenings and try\n"
	.string "the hinges. They all work.$"

NuaDipajalaWood_Text_145:
	.string "“Nature.” That’s what everybody says\n"
	.string "to you. They say it so kindly. Well, you\l"
	.string "can’t go and knock on NATURE’S door. So\l"
	.string "I thought… what if you could? What if\l"
	.string "there’s somebody IN?$"

NuaDipajalaWood_Text_146:
	.string "This is only practice. You find out how\n"
	.string "to ask a small one to come. And then\l"
	.string "you’ll know how to ask.$"

NuaDipajalaWood_Text_147:
	.string "“I’ve heard all the good reasons for\n"
	.string "turning it off. I agree with most of\l"
	.string "them. Have you got anything else?”$"

NuaDipajalaWood_Text_148:
	.string "…It held. You HELD.$"

NuaDipajalaWood_Movement_149:
	walk_up
	walk_up
	walk_up
	walk_in_place_faster_up
	step_end

NuaDipajalaWood_Text_150:
	.string "It’s in. It’s gone in. It bit me.$"

NuaDipajalaWood_Movement_151:
	walk_in_place_faster_down
	step_end

NuaDipajalaWood_Text_152:
	.string "Good. That’s good.$"

NuaDipajalaWood_Text_153:
	.string "It didn’t come because it wanted to,\n"
	.string "Jivan. It’d have come HERE. It’d have\l"
	.string "come up here, and lain down, and died,\l"
	.string "because we asked it NICELY.$"

NuaDipajalaWood_Movement_154:
	walk_in_place_faster_up
	step_end

NuaDipajalaWood_Text_155:
	.string "He’s looking at the floor. They’ve all\n"
	.string "got one arm up. You can see them\l"
	.string "shaking from here.$"

NuaDipajalaWood_Text_156:
	.string "They’ve been stood like that since\n"
	.string "noon. I saw it. I thought, that’s very\l"
	.string "good discipline.$"

NuaDipajalaWood_Text_157:
	.string "He’d got his arm up, as well. For the\n"
	.string "flag.$"

NuaDipajalaWood_Text_158:
	.string "He turns it off. He does it as if he were\n"
	.string "shutting a door on somebody asleep.$"

NuaDipajalaWood_Text_159:
	.string "All along the floor, the arms come down.$"

NuaDipajalaWood_Movement_160:
	walk_in_place_faster_left
	step_end

NuaDipajalaWood_Text_161:
	.string "He doesn’t know that we’re here.\n"
	.string "Prasanta. He thinks we’re mending a\l"
	.string "road. We ARE mending a road. On\l"
	.string "Tuesdays.$"

NuaDipajalaWood_Text_162:
	.string "There are three more. One of them won’t\n"
	.string "ask you to sit down.$"

NuaDipajalaWood_Text_163:
	.string "We’ll go and tell her there’s no… No. We’ll\n"
	.string "go and tell her it works. It’d be a lie to\l"
	.string "say that it didn’t work.$"

NuaDipajalaWood_Text_164:
	.string "Here. We turned this up when we dug the\n"
	.string "footings, and I’ve never known who to\l"
	.string "give it to. It’s for somebody who isn’t\l"
	.string "finished.$"

NuaDipajalaWood_Text_165:
	.string "Mind the third step, on your way down.\n"
	.string "I’ve been meaning to see to it all day.$"

NuaDipajalaWood_Text_166:
	.string "Your bag’s full. I’ll leave it on the wall.$"

NuaDipajalaWood_Text_167:
	.string "Then sit a bit longer. I’ve got tea.$"

NuaDipajalaWood_Text_168:
	.string "He’s got a spirit level across his knees,\n"
	.string "and he’s looking at the bubble. “In a\l"
	.string "minute,” he says. “She’ll want you first.\l"
	.string "She doesn’t like it when I start without\l"
	.string "her.”$"

NuaDipajalaWood_Text_169:
	.string "They’ve gone. They’ve taken every wire.\n"
	.string "The grass is raked. And the third step’s\l"
	.string "been mended.$"

NuaDipajalaWood_Text_170:
	.string "There’s a small smooth stone on the\n"
	.string "bench, with a bit of paper under it. “For\l"
	.string "somebody who isn’t finished. J.”$"

NuaDipajalaWood_Text_171:
	.string "There’s still no room in your bag.$"
