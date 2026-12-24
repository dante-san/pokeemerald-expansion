@ Written by world/build.py. Edit world/, not this file.
Khordha_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Khordha_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, Khordha_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Khordha_OnFrame
	.byte 0

Khordha_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_unset FLAG_CH_HILL_WATER, Khordha_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_eq VAR_0x8000, TIME_MORNING, Khordha_EventScript_Show_TEMP_13
	call_if_eq VAR_0x8000, TIME_DAY, Khordha_EventScript_Show_TEMP_13
	call_if_eq VAR_0x8000, TIME_EVENING, Khordha_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call Khordha_EventScript_Show_TEMP_14
	setflag FLAG_TEMP_15
	call_if_eq VAR_0x8000, TIME_EVENING, Khordha_EventScript_Show_TEMP_15
	setflag FLAG_TEMP_16
	call_if_eq VAR_0x8000, TIME_MORNING, Khordha_EventScript_Show_TEMP_16
	call_if_eq VAR_0x8000, TIME_DAY, Khordha_EventScript_Show_TEMP_16
	setflag FLAG_TEMP_17
	call_if_eq VAR_0x8000, TIME_MORNING, Khordha_EventScript_Show_TEMP_17
	setflag FLAG_TEMP_18
	call Khordha_EventScript_Show_TEMP_18
	setflag FLAG_TEMP_19
	call_if_eq VAR_0x8000, TIME_EVENING, Khordha_EventScript_Show_TEMP_19
	call_if_eq VAR_0x8000, TIME_NIGHT, Khordha_EventScript_Show_TEMP_19
	setflag FLAG_TEMP_1A
	call_if_eq VAR_0x8000, TIME_NIGHT, Khordha_EventScript_Show_TEMP_1A
	setflag FLAG_TEMP_1B
	call_if_eq VAR_0x8000, TIME_DAY, Khordha_EventScript_Show_TEMP_1B
	call_if_eq VAR_0x8000, TIME_EVENING, Khordha_EventScript_Show_TEMP_1B
	setflag FLAG_TEMP_1C
	call_if_set FLAG_CH_HILL_WATER, Khordha_EventScript_Show_TEMP_1C
	setflag FLAG_TEMP_1D
	call_if_set FLAG_CH_WAITS, Khordha_EventScript_Show_TEMP_1D
	setflag FLAG_TEMP_1E
	call_if_set FLAG_CH_GUEST, Khordha_EventScript_Show_TEMP_1E
	call_if_set FLAG_CH_HILL_WATER, Khordha_EventScript_Come
	end

Khordha_OnLoad:
	call_if_set FLAG_CH_HILL_WATER, Khordha_EventScript_Alt_flood
	call_if_set FLAG_CH_KEPT, Khordha_EventScript_Alt_open
	end

Khordha_OnFrame:
	map_script_2 VAR_TEMP_1, 1, Khordha_EventScript_Water
	.2byte 0

Khordha_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

Khordha_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

Khordha_EventScript_Show_TEMP_14::
	goto_if_eq VAR_0x8000, TIME_MORNING, Khordha_EventScript_Show_TEMP_140
	goto_if_eq VAR_0x8000, TIME_DAY, Khordha_EventScript_Show_TEMP_140
	goto_if_eq VAR_0x8000, TIME_EVENING, Khordha_EventScript_Show_TEMP_140
	goto Khordha_EventScript_Show_TEMP_14No
Khordha_EventScript_Show_TEMP_140:
	goto_if_set FLAG_CH_HILL_WATER, Khordha_EventScript_Show_TEMP_14No
	clearflag FLAG_TEMP_14
Khordha_EventScript_Show_TEMP_14No:
	return

Khordha_EventScript_Show_TEMP_15::
	clearflag FLAG_TEMP_15
	return

Khordha_EventScript_Show_TEMP_16::
	clearflag FLAG_TEMP_16
	return

Khordha_EventScript_Show_TEMP_17::
	clearflag FLAG_TEMP_17
	return

Khordha_EventScript_Show_TEMP_18::
	goto_if_eq VAR_0x8000, TIME_DAY, Khordha_EventScript_Show_TEMP_180
	goto_if_eq VAR_0x8000, TIME_EVENING, Khordha_EventScript_Show_TEMP_180
	goto Khordha_EventScript_Show_TEMP_18No
Khordha_EventScript_Show_TEMP_180:
	goto_if_set FLAG_CH_HILL_WATER, Khordha_EventScript_Show_TEMP_18No
	clearflag FLAG_TEMP_18
Khordha_EventScript_Show_TEMP_18No:
	return

Khordha_EventScript_Show_TEMP_19::
	clearflag FLAG_TEMP_19
	return

Khordha_EventScript_Show_TEMP_1A::
	clearflag FLAG_TEMP_1A
	return

Khordha_EventScript_Show_TEMP_1B::
	clearflag FLAG_TEMP_1B
	return

Khordha_EventScript_Show_TEMP_1C::
	clearflag FLAG_TEMP_1C
	return

Khordha_EventScript_Show_TEMP_1D::
	clearflag FLAG_TEMP_1D
	return

Khordha_EventScript_Show_TEMP_1E::
	clearflag FLAG_TEMP_1E
	return

Khordha_EventScript_Aai::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, Khordha_EventScript_Aai_c0
	goto_if_ge VAR_ACT1_STATE, ACT1_REFUSED, Khordha_EventScript_Aai_c1
	setspeaker Name_Aai
	msgbox Khordha_Text_1, MSGBOX_DEFAULT
	release
	end
Khordha_EventScript_Aai_c0::
	setspeaker Name_Aai
	msgbox Khordha_Text_2, MSGBOX_DEFAULT
	release
	end
Khordha_EventScript_Aai_c1::
	setspeaker Name_Aai
	msgbox Khordha_Text_3, MSGBOX_DEFAULT
	release
	end

Khordha_EventScript_Merchant::
	lock
	faceplayer
	setspeaker Name_Merchant
	msgbox Khordha_Text_4, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	pokemart Khordha_EventScript_Merchant_Shelf
	setspeaker Name_Merchant
	msgbox Khordha_Text_5, MSGBOX_DEFAULT
	release
	end
	.align 2
Khordha_EventScript_Merchant_Shelf::
	.2byte ITEM_POKE_BALL
	.2byte ITEM_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	pokemartlistend

Khordha_EventScript_Marigold::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_REFUSED, Khordha_EventScript_Marigold_c0
	setspeaker Name_Marigold
	msgbox Khordha_Text_6, MSGBOX_DEFAULT
	release
	end
Khordha_EventScript_Marigold_c0::
	setspeaker Name_Marigold
	msgbox Khordha_Text_7, MSGBOX_DEFAULT
	release
	end

Khordha_EventScript_College::
	lock
	faceplayer
	goto_if_set FLAG_BADGE01_GET, Khordha_EventScript_College_c0
	setspeaker Name_College
	msgbox Khordha_Text_8, MSGBOX_DEFAULT
	release
	end
Khordha_EventScript_College_c0::
	setspeaker Name_College
	msgbox Khordha_Text_9, MSGBOX_DEFAULT
	release
	end

Khordha_EventScript_Gyarados::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GYARADOS, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Khordha_Text_10, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Khordha_EventScript_Phanpy::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PHANPY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Khordha_Text_11, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Khordha_EventScript_Ducklett::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DUCKLETT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Khordha_Text_12, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Khordha_EventScript_Dhruba::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, Khordha_EventScript_Dhruba_c0
	goto_if_set FLAG_CH_DRUM, Khordha_EventScript_Dhruba_c1
	setspeaker Name_Dhruba
	msgbox Khordha_Text_13, MSGBOX_DEFAULT
	release
	end
Khordha_EventScript_Dhruba_c0::
	setspeaker Name_Dhruba
	msgbox Khordha_Text_14, MSGBOX_DEFAULT
	release
	end
Khordha_EventScript_Dhruba_c1::
	setspeaker Name_Dhruba
	msgbox Khordha_Text_15, MSGBOX_DEFAULT
	release
	end

Khordha_EventScript_Kuntala::
	lock
	faceplayer
	goto_if_set FLAG_CH_KEPT, Khordha_EventScript_Kuntala_c0
	goto_if_set FLAG_CH_DHWANI, Khordha_EventScript_Kuntala_c1
	goto_if_set FLAG_CH_DRUM, Khordha_EventScript_Kuntala_c2
	setspeaker Name_Kuntala
	msgbox Khordha_Text_16, MSGBOX_DEFAULT
	release
	end
Khordha_EventScript_Kuntala_c0::
	setspeaker Name_Kuntala
	msgbox Khordha_Text_17, MSGBOX_DEFAULT
	release
	end
Khordha_EventScript_Kuntala_c1::
	setspeaker Name_Kuntala
	msgbox Khordha_Text_18, MSGBOX_DEFAULT
	release
	end
Khordha_EventScript_Kuntala_c2::
	setspeaker Name_Kuntala
	msgbox Khordha_Text_19, MSGBOX_DEFAULT
	release
	end

Khordha_EventScript_Tikan::
	lock
	faceplayer
	setspeaker Name_Tikan
	msgbox Khordha_Text_20, MSGBOX_DEFAULT
	release
	end

Khordha_EventScript_Machop::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Khordha_Text_21, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Khordha_EventScript_Radish::
	lock
	faceplayer
	goto_if_set FLAG_BADGE01_GET, Khordha_EventScript_Radish_c0
	setspeaker Name_Radish
	msgbox Khordha_Text_22, MSGBOX_DEFAULT
	release
	end
Khordha_EventScript_Radish_c0::
	setspeaker Name_Radish
	msgbox Khordha_Text_23, MSGBOX_DEFAULT
	release
	end

Khordha_EventScript_Machoke::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MACHOKE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Khordha_Text_24, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Khordha_EventScript_Eve3::
	lock
	faceplayer
	setspeaker NULL
	msgbox Khordha_Text_25, MSGBOX_DEFAULT
	release
	end

Khordha_EventScript_Eve4::
	lock
	faceplayer
	setspeaker NULL
	msgbox Khordha_Text_26, MSGBOX_DEFAULT
	release
	end

Khordha_EventScript_Drum::
	lockall
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, Khordha_EventScript_Drum_night
	setspeaker NULL
	msgbox Khordha_Text_27, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Khordha_EventScript_Drum_no
	closemessage
	playse SE_M_BELLY_DRUM
	delay 34
	playse SE_M_BELLY_DRUM
	delay 34
	playse SE_M_BELLY_DRUM
	delay 20
	applymovement LOCALID_KHORDHA_DHRUBA, Khordha_Movement_28
	applymovement LOCALID_KHORDHA_KUNTALA, Khordha_Movement_29
	applymovement LOCALID_KHORDHA_TIKAN, Khordha_Movement_30
	applymovement LOCALID_KHORDHA_MACHOP, Khordha_Movement_31
	applymovement LOCALID_KHORDHA_RADISH, Khordha_Movement_32
	applymovement LOCALID_KHORDHA_MACHOKE, Khordha_Movement_33
	waitmovement 0
	delay 30
	setspeaker NULL
	msgbox Khordha_Text_34, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Khordha_Text_35, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_DRUM, Khordha_EventScript_Drum_no
	setflag FLAG_CH_DRUM
	closemessage
	applymovement LOCALID_KHORDHA_DHRUBA, Khordha_Movement_36
	waitmovement 0
	setspeaker Name_Dhruba
	msgbox Khordha_Text_37, MSGBOX_DEFAULT
	setspeaker Name_Dhruba
	msgbox Khordha_Text_38, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_FOCUS_BAND
	setspeaker Name_Dhruba
	msgbox Khordha_Text_39, MSGBOX_DEFAULT
Khordha_EventScript_Drum_no::
	releaseall
	end
Khordha_EventScript_Drum_night::
	setspeaker NULL
	msgbox Khordha_Text_40, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Khordha_Text_41, MSGBOX_DEFAULT
	releaseall
	end

Khordha_EventScript_Wife::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, Khordha_EventScript_Wife_c0
	setspeaker Name_Wife
	msgbox Khordha_Text_42, MSGBOX_DEFAULT
	release
	end
Khordha_EventScript_Wife_c0::
	setspeaker Name_Wife
	msgbox Khordha_Text_43, MSGBOX_DEFAULT
	release
	end

Khordha_EventScript_Tiffin::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ROOKIDEE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Khordha_Text_44, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Khordha_EventScript_Sign5::
	msgbox Khordha_Text_45, MSGBOX_SIGN
	end

Khordha_EventScript_Tuku::
	lock
	faceplayer
	setspeaker Name_Tuku
	msgbox Khordha_Text_46, MSGBOX_DEFAULT
	release
	end

Khordha_EventScript_Sandal::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ROCKRUFF, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Khordha_Text_47, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Khordha_EventScript_Milk::
	lock
	faceplayer
	setspeaker Name_Milk
	msgbox Khordha_Text_48, MSGBOX_DEFAULT
	release
	end

Khordha_EventScript_Smith::
	lock
	faceplayer
	goto_if_set FLAG_BADGE01_GET, Khordha_EventScript_Smith_c0
	setspeaker Name_Smith
	msgbox Khordha_Text_49, MSGBOX_DEFAULT
	release
	end
Khordha_EventScript_Smith_c0::
	setspeaker Name_Smith
	msgbox Khordha_Text_50, MSGBOX_DEFAULT
	release
	end

Khordha_EventScript_Forge::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CHARCADET, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Khordha_Text_51, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Khordha_EventScript_Loom::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_REFUSED, Khordha_EventScript_Loom_c0
	setspeaker Name_Loom
	msgbox Khordha_Text_52, MSGBOX_DEFAULT
	release
	end
Khordha_EventScript_Loom_c0::
	setspeaker Name_Loom
	msgbox Khordha_Text_53, MSGBOX_DEFAULT
	release
	end

Khordha_EventScript_Thread::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SPINARAK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Khordha_Text_54, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Khordha_EventScript_Puff::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_REFUSED, Khordha_EventScript_Puff_c0
	setspeaker Name_Puff
	msgbox Khordha_Text_55, MSGBOX_DEFAULT
	release
	end
Khordha_EventScript_Puff_c0::
	setspeaker Name_Puff
	msgbox Khordha_Text_56, MSGBOX_DEFAULT
	release
	end

Khordha_EventScript_Reader::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_REFUSED, Khordha_EventScript_Reader_c0
	setspeaker Name_Reader
	msgbox Khordha_Text_57, MSGBOX_DEFAULT
	release
	end
Khordha_EventScript_Reader_c0::
	setspeaker Name_Reader
	msgbox Khordha_Text_58, MSGBOX_DEFAULT
	release
	end

Khordha_EventScript_Ghugni::
	lock
	faceplayer
	setspeaker Name_Ghugni
	msgbox Khordha_Text_59, MSGBOX_DEFAULT
	release
	end

Khordha_EventScript_Story::
	lock
	faceplayer
	setspeaker Name_Story
	msgbox Khordha_Text_60, MSGBOX_DEFAULT
	release
	end

Khordha_EventScript_Story2::
	lock
	faceplayer
	setspeaker Name_Story2
	msgbox Khordha_Text_61, MSGBOX_DEFAULT
	release
	end

Khordha_EventScript_Glow::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_VOLBEAT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Khordha_Text_62, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Khordha_EventScript_Sign6::
	msgbox Khordha_Text_63, MSGBOX_SIGN
	end

Khordha_EventScript_Sign7::
	msgbox Khordha_Text_64, MSGBOX_SIGN
	end

Khordha_EventScript_Sign9::
	msgbox Khordha_Text_65, MSGBOX_SIGN
	end

Khordha_EventScript_Sign10::
	msgbox Khordha_Text_66, MSGBOX_SIGN
	end

Khordha_EventScript_Sign11::
	msgbox Khordha_Text_67, MSGBOX_SIGN
	end

Khordha_EventScript_Sign13::
	msgbox Khordha_Text_68, MSGBOX_SIGN
	end

Khordha_EventScript_Sign19::
	msgbox Khordha_Text_69, MSGBOX_SIGN
	end

Khordha_EventScript_Sign20::
	msgbox Khordha_Text_70, MSGBOX_SIGN
	end

Khordha_EventScript_Sign21::
	msgbox Khordha_Text_71, MSGBOX_SIGN
	end

Khordha_EventScript_Sign22::
	msgbox Khordha_Text_72, MSGBOX_SIGN
	end

Khordha_EventScript_Come::
	setvar VAR_TEMP_1, 1
	setflag FLAG_TEMP_1B
	return

Khordha_EventScript_Water::
	lockall
	setvar VAR_TEMP_1, 2
	playse SE_M_SURF
	setvar VAR_0x8004, 2
	setvar VAR_0x8005, 2
	setvar VAR_0x8006, 16
	setvar VAR_0x8007, 4
	special ShakeCamera
	waitstate
	setspeaker NULL
	msgbox Khordha_Text_73, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_KHORDHA_KAL, Khordha_Movement_74
	waitmovement 0
	setspeaker Name_Kalpana
	msgbox Khordha_Text_75, MSGBOX_DEFAULT
	setspeaker Name_Kalpana
	msgbox Khordha_Text_76, MSGBOX_DEFAULT
	applymovement LOCALID_KHORDHA_TIK, Khordha_Movement_77
	waitmovement 0
	setspeaker Name_Tikan
	msgbox Khordha_Text_78, MSGBOX_DEFAULT
	applymovement LOCALID_KHORDHA_DHR, Khordha_Movement_79
	waitmovement 0
	setspeaker Name_Dhruba
	msgbox Khordha_Text_80, MSGBOX_DEFAULT
	closemessage
	playse SE_M_SURF
	applymovement LOCALID_KHORDHA_KAL, Khordha_Movement_81
	applymovement LOCALID_KHORDHA_DHR, Khordha_Movement_82
	applymovement LOCALID_KHORDHA_KUN, Khordha_Movement_83
	applymovement LOCALID_KHORDHA_TIK, Khordha_Movement_84
	waitmovement 0
	delay 20
	setspeaker NULL
	msgbox Khordha_Text_85, MSGBOX_DEFAULT
	applymovement LOCALID_KHORDHA_KUN, Khordha_Movement_86
	waitmovement 0
	setspeaker Name_Kuntala
	msgbox Khordha_Text_87, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 20
	setvar VAR_0x8006, 0
	playse SE_M_BELLY_DRUM
	callnative ChakraEcho_Ring
	delay 40
	playse SE_M_BELLY_DRUM
	setvar VAR_0x8006, 1
	callnative ChakraEcho_Ring
	delay 90
	waitse
	playmoncry SPECIES_ONIX, CRY_MODE_ROAR_1
	waitmoncry
	playse SE_M_ROCK_THROW
	setvar VAR_0x8004, SPECIES_ONIX
	setvar VAR_0x8005, 188
	setvar VAR_0x8006, 68
	callnative ChakraGreat_Rise
	waitstate
	setvar VAR_0x8004, 3
	setvar VAR_0x8005, 3
	setvar VAR_0x8006, 16
	setvar VAR_0x8007, 3
	special ShakeCamera
	waitstate
	setspeaker NULL
	msgbox Khordha_Text_88, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Khordha_Text_89, MSGBOX_DEFAULT
	closemessage
	playse SE_M_WHIRLPOOL
	callnative ChakraGreat_Sink
	waitstate
	fadescreenswapbuffers FADE_TO_BLACK
	clearflag FLAG_CH_HILL_WATER
	setflag FLAG_CH_KEPT
	call Khordha_EventScript_Undo_flood
	call Khordha_EventScript_Alt_open
	special DrawWholeMapView
	playse SE_M_WHIRLPOOL
	delay 90
	fadescreenswapbuffers FADE_FROM_BLACK
	delay 30
	setspeaker NULL
	msgbox Khordha_Text_90, MSGBOX_DEFAULT
	setspeaker Name_Kalpana
	msgbox Khordha_Text_91, MSGBOX_DEFAULT
	applymovement LOCALID_KHORDHA_KUN, Khordha_Movement_92
	waitmovement 0
	setspeaker Name_Kuntala
	msgbox Khordha_Text_93, MSGBOX_DEFAULT
	setspeaker Name_Kuntala
	msgbox Khordha_Text_94, MSGBOX_DEFAULT
	setspeaker Name_Dhruba
	msgbox Khordha_Text_95, MSGBOX_DEFAULT
	applymovement LOCALID_KHORDHA_DHR, Khordha_Movement_96
	waitmovement 0
	setspeaker Name_Dhruba
	msgbox Khordha_Text_97, MSGBOX_DEFAULT
	closemessage
	delay 40
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_KHORDHA_KAL
	removeobject LOCALID_KHORDHA_DHR
	removeobject LOCALID_KHORDHA_KUN
	removeobject LOCALID_KHORDHA_TIK
	delay 40
	fadescreenswapbuffers FADE_FROM_BLACK
	playse SE_M_ROCK_THROW
	setspeaker NULL
	msgbox Khordha_Text_98, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Khordha_Text_99, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Khordha_EventScript_Water_no
	closemessage
	setvar VAR_TEMP_2, 12
	call_if_set FLAG_BADGE02_GET, Khordha_EventScript_Water_l22
	call_if_set FLAG_BADGE04_GET, Khordha_EventScript_Water_l29
	call_if_set FLAG_BADGE06_GET, Khordha_EventScript_Water_l36
	givemon SPECIES_ONIX, VAR_TEMP_2, ITEM_HARD_STONE
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, Khordha_EventScript_Water_no
	setspeaker NULL
	playfanfare MUS_LEVEL_UP
	message Khordha_Text_100
	waitfanfare
	waitmessage
	waitbuttonpress
	releaseall
	end
Khordha_EventScript_Water_no::
	setflag FLAG_CH_WAITS
	addobject LOCALID_KHORDHA_YOUNG
	setspeaker NULL
	msgbox Khordha_Text_101, MSGBOX_DEFAULT
	releaseall
	end
Khordha_EventScript_Water_l22::
	setvar VAR_TEMP_2, 21
	return
Khordha_EventScript_Water_l29::
	setvar VAR_TEMP_2, 28
	return
Khordha_EventScript_Water_l36::
	setvar VAR_TEMP_2, 35
	return

Khordha_EventScript_Stair::
	lockall
	goto_if_set FLAG_CH_KEPT, Khordha_EventScript_Stair_open
	setspeaker NULL
	msgbox Khordha_Text_102, MSGBOX_DEFAULT
	releaseall
	end
Khordha_EventScript_Stair_open::
	setspeaker NULL
	msgbox Khordha_Text_103, MSGBOX_DEFAULT
	releaseall
	end

Khordha_EventScript_Young::
	lock
	faceplayer
	playmoncry SPECIES_ONIX, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox Khordha_Text_104, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Khordha_EventScript_Young_no
	closemessage
	setvar VAR_TEMP_2, 12
	call_if_set FLAG_BADGE02_GET, Khordha_EventScript_Water_l22
	call_if_set FLAG_BADGE04_GET, Khordha_EventScript_Water_l29
	call_if_set FLAG_BADGE06_GET, Khordha_EventScript_Water_l36
	givemon SPECIES_ONIX, VAR_TEMP_2, ITEM_HARD_STONE
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, Khordha_EventScript_Young_full
	clearflag FLAG_CH_WAITS
	removeobject LOCALID_KHORDHA_YOUNG
	setspeaker NULL
	playfanfare MUS_LEVEL_UP
	message Khordha_Text_105
	waitfanfare
	waitmessage
	waitbuttonpress
Khordha_EventScript_Young_no::
	release
	end
Khordha_EventScript_Young_full::
	setspeaker NULL
	msgbox Khordha_Text_106, MSGBOX_DEFAULT
	release
	end

Khordha_EventScript_Knock::
	goto_if_set FLAG_CH_KEPT, Khordha_EventScript_Knock_low
	setspeaker NULL
	msgbox Khordha_Text_107, MSGBOX_DEFAULT
	return
Khordha_EventScript_Knock_low::
	setspeaker NULL
	msgbox Khordha_Text_108, MSGBOX_DEFAULT
	return

Khordha_EventScript_Hum::
	setspeaker NULL
	msgbox Khordha_Text_109, MSGBOX_DEFAULT
	return

Khordha_EventScript_Disc::
	lockall
	goto_if_set FLAG_CH_DISC, Khordha_EventScript_Disc_done
	setspeaker NULL
	msgbox Khordha_Text_110, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Khordha_Text_111, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Khordha_EventScript_Disc_no
	setvar VAR_TEMP_7, 0
Khordha_EventScript_Disc_throw::
	closemessage
	playse SE_M_RAZOR_WIND
	delay 50
	playse SE_M_RAZOR_WIND2
	delay 40
	random 2
	copyvar VAR_TEMP_8, VAR_RESULT
	message Khordha_EventScript_Disc_sound
	waitmessage
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, Khordha_EventScript_Disc_t0, Khordha_EventScript_Disc_t1
	closemessage
	goto_if_ne VAR_RESULT, VAR_TEMP_8, Khordha_EventScript_Disc_miss
	addvar VAR_TEMP_7, 1
	playse SE_M_COMET_PUNCH
	goto_if_ge VAR_TEMP_7, 3, Khordha_EventScript_Disc_won
	setspeaker NULL
	msgbox Khordha_Text_112, MSGBOX_DEFAULT
	goto Khordha_EventScript_Disc_throw
Khordha_EventScript_Disc_miss::
	playse SE_M_TAIL_WHIP
	setspeaker NULL
	msgbox Khordha_Text_113, MSGBOX_DEFAULT
Khordha_EventScript_Disc_no::
	releaseall
	end
Khordha_EventScript_Disc_won::
	setspeaker NULL
	msgbox Khordha_Text_114, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_FLOAT_STONE
	goto_if_eq VAR_RESULT, FALSE, Khordha_EventScript_Disc_bagfull
	setflag FLAG_CH_DISC
	releaseall
	end
Khordha_EventScript_Disc_bagfull::
	setspeaker NULL
	msgbox Khordha_Text_115, MSGBOX_DEFAULT
	releaseall
	end
Khordha_EventScript_Disc_done::
	setspeaker NULL
	msgbox Khordha_Text_116, MSGBOX_DEFAULT
	releaseall
	end
Khordha_EventScript_Disc_sound::
	.string "It's gone behind you.\nWhich side can you hear it on?$"
Khordha_EventScript_Disc_t0::
	.string "Left$"
Khordha_EventScript_Disc_t1::
	.string "Right$"

Khordha_EventScript_Shieldgirl::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, Khordha_EventScript_Shieldgirl_c0
	setspeaker Name_Shieldgirl
	msgbox Khordha_Text_117, MSGBOX_DEFAULT
	release
	end
Khordha_EventScript_Shieldgirl_c0::
	setspeaker Name_Shieldgirl
	msgbox Khordha_Text_118, MSGBOX_DEFAULT
	release
	end

Khordha_EventScript_Hugh::
	lock
	faceplayer
	goto_if_set FLAG_CH_HUGH, Khordha_EventScript_Hugh_after
	setspeaker Name_Hugh
	msgbox Khordha_Text_119, MSGBOX_DEFAULT
	setspeaker Name_Hugh
	msgbox Khordha_Text_120, MSGBOX_DEFAULT
	setspeaker Name_Hugh
	msgbox Khordha_Text_121, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Khordha_Text_122, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Khordha_Text_123, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Khordha_EventScript_Hugh_no
	setspeaker NULL
	msgbox Khordha_Text_124, MSGBOX_DEFAULT
	delay 60
	applymovement LOCALID_KHORDHA_HUGH, Khordha_Movement_125
	waitmovement 0
	delay 60
	applymovement LOCALID_KHORDHA_HUGH, Khordha_Movement_126
	waitmovement 0
	setspeaker Name_Hugh
	msgbox Khordha_Text_127, MSGBOX_DEFAULT
	setspeaker Name_Hugh
	msgbox Khordha_Text_128, MSGBOX_DEFAULT
	setflag FLAG_CH_HUGH
Khordha_EventScript_Hugh_no::
	release
	end
Khordha_EventScript_Hugh_after::
	setspeaker Name_Hugh
	msgbox Khordha_Text_129, MSGBOX_DEFAULT
	release
	end

Khordha_EventScript_Dasa::
	lock
	faceplayer
	goto_if_set FLAG_CH_AWARE0, Khordha_EventScript_Dasa_again
	setflag FLAG_CH_AWARE0
	setspeaker Name_Dasa
	msgbox Khordha_Text_130, MSGBOX_DEFAULT
	setspeaker Name_Dasa
	msgbox Khordha_Text_131, MSGBOX_DEFAULT
	setspeaker Name_Dasa
	msgbox Khordha_Text_132, MSGBOX_DEFAULT
	release
	end
Khordha_EventScript_Dasa_again::
	goto_if_unset FLAG_CH_AWARE0, Khordha_EventScript_Dasa_still
	goto_if_unset FLAG_CH_AWARE1, Khordha_EventScript_Dasa_still
	goto_if_unset FLAG_CH_AWARE2, Khordha_EventScript_Dasa_still
	goto_if_unset FLAG_CH_AWARE3, Khordha_EventScript_Dasa_still
	goto_if_set FLAG_CH_AWARE_GIFT, Khordha_EventScript_Dasa_bye
	setspeaker Name_Dasa
	msgbox Khordha_Text_133, MSGBOX_DEFAULT
	setspeaker Name_Dasa
	msgbox Khordha_Text_134, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_RARE_CANDY
	goto_if_eq VAR_RESULT, FALSE, Khordha_EventScript_Dasa_bagfull
	setflag FLAG_CH_AWARE_GIFT
Khordha_EventScript_Dasa_bye::
	setspeaker Name_Dasa
	msgbox Khordha_Text_135, MSGBOX_DEFAULT
	release
	end
Khordha_EventScript_Dasa_bagfull::
	setspeaker Name_Dasa
	msgbox Khordha_Text_136, MSGBOX_DEFAULT
	release
	end
Khordha_EventScript_Dasa_still::
	setspeaker Name_Dasa
	msgbox Khordha_Text_137, MSGBOX_DEFAULT
	release
	end

Khordha_EventScript_Sit::
	lockall
	fadeoutbgm 4
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, Khordha_Movement_138
	waitmovement 0
	delay 90
	setspeaker NULL
	msgbox Khordha_Text_139, MSGBOX_DEFAULT
	closemessage
	delay 60
	random 3
	goto_if_ne VAR_RESULT, 0, Khordha_EventScript_Sit_alone
	addobject LOCALID_KHORDHA_GUEST
	applymovement LOCALID_KHORDHA_GUEST, Khordha_Movement_140
	waitmovement 0
	waitse
	playmoncry SPECIES_MEDITITE, CRY_MODE_FAINT
	waitmoncry
	delay 40
	setspeaker NULL
	msgbox Khordha_Text_141, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Khordha_EventScript_Sit_still
	closemessage
	removeobject LOCALID_KHORDHA_GUEST
	applymovement LOCALID_CAMERA, Khordha_Movement_142
	waitmovement 0
	special RemoveCameraObject
	fadeinbgm 4
	setwildbattle SPECIES_MEDITITE, 11
	dowildbattle
	releaseall
	end
Khordha_EventScript_Sit_still::
	setspeaker NULL
	msgbox Khordha_Text_143, MSGBOX_DEFAULT
	closemessage
	delay 90
	removeobject LOCALID_KHORDHA_GUEST
Khordha_EventScript_Sit_alone::
	applymovement LOCALID_CAMERA, Khordha_Movement_144
	waitmovement 0
	special RemoveCameraObject
	special HealPlayerParty
	fadeinbgm 4
	releaseall
	end

Khordha_EventScript_Alt_flood::
	setmetatile 12, 25, 432, 0
	setmetatile 7, 26, 735, 1
	setmetatile 8, 26, 736, 1
	setmetatile 9, 26, 737, 1
	setmetatile 10, 26, 736, 1
	setmetatile 11, 26, 737, 1
	setmetatile 12, 26, 736, 1
	setmetatile 13, 26, 737, 1
	setmetatile 14, 26, 736, 1
	setmetatile 15, 26, 737, 1
	setmetatile 16, 26, 736, 1
	setmetatile 17, 26, 737, 1
	setmetatile 18, 26, 738, 1
	setmetatile 7, 27, 739, 1
	setmetatile 8, 27, 740, 1
	setmetatile 9, 27, 741, 1
	setmetatile 10, 27, 740, 1
	setmetatile 11, 27, 741, 1
	setmetatile 12, 27, 740, 1
	setmetatile 13, 27, 741, 1
	setmetatile 14, 27, 740, 1
	setmetatile 15, 27, 741, 1
	setmetatile 16, 27, 740, 1
	setmetatile 17, 27, 741, 1
	setmetatile 18, 27, 742, 1
	setmetatile 7, 28, 739, 1
	setmetatile 8, 28, 740, 1
	setmetatile 9, 28, 743, 1
	setmetatile 10, 28, 554, 1
	setmetatile 11, 28, 743, 1
	setmetatile 12, 28, 554, 1
	setmetatile 13, 28, 743, 1
	setmetatile 14, 28, 554, 1
	setmetatile 15, 28, 743, 1
	setmetatile 16, 28, 554, 1
	setmetatile 17, 28, 741, 1
	setmetatile 18, 28, 742, 1
	setmetatile 7, 29, 739, 1
	setmetatile 8, 29, 740, 1
	setmetatile 9, 29, 743, 1
	setmetatile 11, 29, 743, 1
	setmetatile 13, 29, 743, 1
	setmetatile 15, 29, 743, 1
	setmetatile 17, 29, 741, 1
	setmetatile 18, 29, 742, 1
	setmetatile 7, 30, 739, 1
	setmetatile 8, 30, 740, 1
	setmetatile 9, 30, 743, 1
	setmetatile 11, 30, 743, 1
	setmetatile 13, 30, 743, 1
	setmetatile 15, 30, 743, 1
	setmetatile 17, 30, 741, 1
	setmetatile 18, 30, 742, 1
	setmetatile 7, 31, 739, 1
	setmetatile 8, 31, 740, 1
	setmetatile 9, 31, 743, 1
	setmetatile 11, 31, 743, 1
	setmetatile 13, 31, 743, 1
	setmetatile 15, 31, 743, 1
	setmetatile 17, 31, 741, 1
	setmetatile 18, 31, 742, 1
	setmetatile 7, 32, 739, 1
	setmetatile 8, 32, 740, 1
	setmetatile 9, 32, 741, 1
	setmetatile 10, 32, 740, 1
	setmetatile 11, 32, 741, 1
	setmetatile 12, 32, 740, 1
	setmetatile 13, 32, 741, 1
	setmetatile 14, 32, 740, 1
	setmetatile 15, 32, 741, 1
	setmetatile 16, 32, 740, 1
	setmetatile 17, 32, 741, 1
	setmetatile 18, 32, 742, 1
	setmetatile 7, 33, 744, 1
	setmetatile 8, 33, 745, 1
	setmetatile 9, 33, 746, 1
	setmetatile 10, 33, 745, 1
	setmetatile 11, 33, 746, 1
	setmetatile 12, 33, 745, 1
	setmetatile 13, 33, 746, 1
	setmetatile 14, 33, 745, 1
	setmetatile 15, 33, 746, 1
	setmetatile 16, 33, 745, 1
	setmetatile 17, 33, 746, 1
	setmetatile 18, 33, 747, 1
	return

Khordha_EventScript_Undo_flood::
	setmetatile 12, 25, 432, 1
	setmetatile 7, 26, 496, 0
	setmetatile 8, 26, 497, 0
	setmetatile 9, 26, 497, 0
	setmetatile 10, 26, 497, 0
	setmetatile 11, 26, 497, 0
	setmetatile 12, 26, 498, 1
	setmetatile 13, 26, 497, 0
	setmetatile 14, 26, 497, 0
	setmetatile 15, 26, 497, 0
	setmetatile 16, 26, 497, 0
	setmetatile 17, 26, 497, 0
	setmetatile 18, 26, 499, 0
	setmetatile 7, 27, 513, 0
	setmetatile 8, 27, 514, 0
	setmetatile 9, 27, 515, 0
	setmetatile 10, 27, 515, 0
	setmetatile 11, 27, 515, 0
	setmetatile 12, 27, 515, 0
	setmetatile 13, 27, 515, 0
	setmetatile 14, 27, 515, 0
	setmetatile 15, 27, 515, 0
	setmetatile 16, 27, 515, 0
	setmetatile 17, 27, 516, 0
	setmetatile 18, 27, 517, 0
	setmetatile 7, 28, 513, 0
	setmetatile 8, 28, 531, 0
	setmetatile 9, 28, 532, 0
	setmetatile 10, 28, 533, 0
	setmetatile 11, 28, 534, 0
	setmetatile 12, 28, 533, 0
	setmetatile 13, 28, 534, 0
	setmetatile 14, 28, 533, 0
	setmetatile 15, 28, 534, 0
	setmetatile 16, 28, 533, 0
	setmetatile 17, 28, 535, 0
	setmetatile 18, 28, 517, 0
	setmetatile 7, 29, 513, 0
	setmetatile 8, 29, 531, 0
	setmetatile 9, 29, 553, 0
	setmetatile 11, 29, 555, 0
	setmetatile 13, 29, 555, 0
	setmetatile 15, 29, 555, 0
	setmetatile 17, 29, 535, 0
	setmetatile 18, 29, 517, 0
	setmetatile 7, 30, 513, 0
	setmetatile 8, 30, 531, 0
	setmetatile 9, 30, 553, 0
	setmetatile 11, 30, 555, 0
	setmetatile 13, 30, 555, 0
	setmetatile 15, 30, 555, 0
	setmetatile 17, 30, 535, 0
	setmetatile 18, 30, 517, 0
	setmetatile 7, 31, 513, 0
	setmetatile 8, 31, 531, 0
	setmetatile 9, 31, 553, 0
	setmetatile 11, 31, 555, 0
	setmetatile 13, 31, 555, 0
	setmetatile 15, 31, 555, 0
	setmetatile 17, 31, 535, 0
	setmetatile 18, 31, 517, 0
	setmetatile 7, 32, 513, 0
	setmetatile 8, 32, 593, 0
	setmetatile 9, 32, 594, 0
	setmetatile 10, 32, 594, 0
	setmetatile 11, 32, 594, 0
	setmetatile 12, 32, 594, 0
	setmetatile 13, 32, 594, 0
	setmetatile 14, 32, 594, 0
	setmetatile 15, 32, 594, 0
	setmetatile 16, 32, 594, 0
	setmetatile 17, 32, 595, 0
	setmetatile 18, 32, 517, 0
	setmetatile 7, 33, 603, 0
	setmetatile 8, 33, 604, 0
	setmetatile 9, 33, 604, 0
	setmetatile 10, 33, 604, 0
	setmetatile 11, 33, 604, 0
	setmetatile 12, 33, 604, 0
	setmetatile 13, 33, 604, 0
	setmetatile 14, 33, 604, 0
	setmetatile 15, 33, 604, 0
	setmetatile 16, 33, 604, 0
	setmetatile 17, 33, 604, 0
	setmetatile 18, 33, 605, 0
	return

Khordha_EventScript_Alt_open::
	setmetatile 12, 26, 748, 0
	return

Khordha_Text_1:
	.string "Thirty of your people slept in my\n"
	.string "courtyard after the storm. I sent them\l"
	.string "home with my best pots.\p"
	.string "I don’t want the pots back. I want them\n"
	.string "to visit.$"

Khordha_Text_2:
	.string "Two seals! I told the whole market. I\n"
	.string "told them three, actually. You’ll catch\l"
	.string "up.$"

Khordha_Text_3:
	.string "I stood up for my girl today, in that\n"
	.string "office. Eleven years I’ve been sitting\l"
	.string "down.$"

Khordha_Text_4:
	.string "Harish’s! Half the price of the city, and\n"
	.string "twice the talk. What do you need?$"

Khordha_Text_5:
	.string "Come again! Bring a story!$"

Khordha_Text_6:
	.string "Marigolds! For weddings, for doors, for\n"
	.string "people you miss.\p"
	.string "A man bought three strings last week.\n"
	.string "He walked all the way back to Balugaon\l"
	.string "to lay them down, and then he walked\l"
	.string "here again.$"

Khordha_Text_7:
	.string "He bought three more strings today. He\n"
	.string "didn’t ask the price. I didn’t tell him.$"

Khordha_Text_8:
	.string "I asked to join the akhada. She made me\n"
	.string "hold a shield for two hours. No sword.\l"
	.string "Not one swing.\p"
	.string "I’m going back tomorrow. I don’t know\n"
	.string "why.$"

Khordha_Text_9:
	.string "You beat her? You BEAT her? What did\n"
	.string "she say? Did she nod? She NODDED?$"

Khordha_Text_10:
	.string "It’s Prasanta’s Gyarados. The children\n"
	.string "have been feeding it puffed rice.\p"
	.string "It is watching the League office.$"

Khordha_Text_11:
	.string "Phanpy sprays the banyan’s roots, then\n"
	.string "itself, then you.$"

Khordha_Text_12:
	.string "Ducklett is swimming lengths. It has no\n"
	.string "idea how many.$"

Khordha_Text_13:
	.string "Morning drill! No swords. Anybody can\n"
	.string "wave a sword about. Lift the shield, and\l"
	.string "hold it over the person NEXT to you.\l"
	.string "That’s all. That’s the whole art.\p"
	.string "Go on, hit the drum for us. One beat, and\n"
	.string "don’t be shy with it.$"

Khordha_Text_14:
	.string "A shield that warns people is still a\n"
	.string "shield. Barsha learnt that in this yard.\l"
	.string "She was always looking up. I shouted at\l"
	.string "her for it. I was wrong.$"

Khordha_Text_15:
	.string "Did you see Kuntala’s arm?\n"
	.string "Seventy-four years old, and it didn’t\l"
	.string "shake. Mine did. Don’t tell her.$"

Khordha_Text_16:
	.string "My knees say no. My knees have been\n"
	.string "saying no since 1998. I’ve stopped\l"
	.string "asking them.$"

Khordha_Text_17:
	.string "I went down this morning. Forty steps,\n"
	.string "on these knees. I sat with it for a bit\l"
	.string "and told it about Baba.\p"
	.string "It’s a very good listener. It’s the first\n"
	.string "one I’ve met in this town.$"

Khordha_Text_18:
	.string "Where did you get that? Baba wore one\n"
	.string "on his belt. He was the last of the\l"
	.string "water-keepers. He shut the stair under\l"
	.string "the tank when I was nine, and he’d never\l"
	.string "say what was down there.\p"
	.string "Only: “Don’t ever let them stop the\n"
	.string "morning drum.”$"

Khordha_Text_19:
	.string "You hit that drum like you meant it. My\n"
	.string "daughter-in-law hits it like she’s\l"
	.string "sorry.$"

Khordha_Text_20:
	.string "I’m holding my shield over Machop.\n"
	.string "Machop’s holding his over me. So who’s\l"
	.string "holding the sky?\p"
	.string "…Sir says that’s a good question and to\n"
	.string "keep my arm up.$"

Khordha_Text_21:
	.string "Machop is using a pot lid. He has\n"
	.string "polished it. He can see his own face in\l"
	.string "it, and he approves.$"

Khordha_Text_22:
	.string "I came to sell radishes and stood in the\n"
	.string "wrong place. That was four years ago.\p"
	.string "It’s good for the back.$"

Khordha_Text_23:
	.string "That was a proper battle. I put my\n"
	.string "radishes down to watch it. I never put\l"
	.string "my radishes down.$"

Khordha_Text_24:
	.string "Machoke lost the use of one arm holding\n"
	.string "up a wall, while eleven people walked out\l"
	.string "from under it.\p"
	.string "He teaches the shield. You only need\n"
	.string "the one.$"

Khordha_Text_25:
	.string "My shadow’s taller than Sir!$"

Khordha_Text_26:
	.string "Eleven hours at the loom. Then this. My\n"
	.string "hands don’t know what to do with\l"
	.string "something heavy. They like it.$"

Khordha_Text_27:
	.string "The town drum. The skin’s worn dark in\n"
	.string "the middle, where everybody has hit it.\l"
	.string "Beat it?$"

Khordha_Movement_28:
	walk_in_place_faster_down
	step_end

Khordha_Movement_29:
	jump_in_place_down
	jump_in_place_down
	step_end

Khordha_Movement_30:
	jump_in_place_down
	jump_in_place_down
	step_end

Khordha_Movement_31:
	jump_in_place_down
	jump_in_place_down
	step_end

Khordha_Movement_32:
	jump_in_place_down
	jump_in_place_down
	step_end

Khordha_Movement_33:
	jump_in_place_down
	jump_in_place_down
	step_end

Khordha_Text_34:
	.string "It goes out over the roofs, and it\n"
	.string "comes back off the hill. Everywhere you\l"
	.string "can see, in doorways and on steps and\l"
	.string "under the banyan, people have lifted\l"
	.string "one arm.$"

Khordha_Text_35:
	.string "Not over their own heads. Over whoever\n"
	.string "is next to them.$"

Khordha_Movement_36:
	emote_exclamation_mark
	step_end

Khordha_Text_37:
	.string "THERE it is! That’s how Ketaki hit it.\n"
	.string "She was twelve. I said, softer, child,\l"
	.string "and she said, then who’ll hear it?$"

Khordha_Text_38:
	.string "Here. It’s only a strip of old cloth, for\n"
	.string "tying a shield to your arm when your arm\l"
	.string "wants to let go.$"

Khordha_Text_39:
	.string "It slips, that one. It always has. When\n"
	.string "it does, just shout. There’s a whole\l"
	.string "yard of us.$"

Khordha_Text_40:
	.string "Beat it at night, and the whole town\n"
	.string "would be out here in two minutes with\l"
	.string "ropes, lamps and blankets. That’s what\l"
	.string "it’s for.$"

Khordha_Text_41:
	.string "You put your hand flat on it instead.\n"
	.string "It’s humming, very slightly.$"

Khordha_Text_42:
	.string "He went up on Monday to straighten one\n"
	.string "bundle of straw. Then somebody\l"
	.string "borrowed the ladder.\p"
	.string "It’s gone to Bhubaneswar. For a mango.\n"
	.string "It’ll come back, it always comes back.\l"
	.string "He’s got a cushion.$"

Khordha_Text_43:
	.string "He’s decided he likes it up there. He\n"
	.string "says you can see the sea. You can’t see\l"
	.string "the sea. You can see the bus stand.$"

Khordha_Text_44:
	.string "Rookidee takes the lunch up and brings\n"
	.string "the box down. It has never once spilt\l"
	.string "the dal.\p"
	.string "It takes one roti as its fee. That was\n"
	.string "agreed.$"

Khordha_Text_45:
	.string "“Hello? Is somebody down there? No\n"
	.string "hurry! None at all! …Is it still\l"
	.string "Thursday?”\p"
	.string "It’s coming from the roof.$"

Khordha_Text_46:
	.string "That’s Baba’s wedding sandal! He’s only\n"
	.string "got the one now! The other one’s in the\l"
	.string "tank!$"

Khordha_Text_47:
	.string "Rockruff has a sandal. If you want it,\n"
	.string "you have to want it MORE.$"

Khordha_Text_48:
	.string "Fresh! Still warm! The first glass goes\n"
	.string "to the man on the roof. Rookidee signs\l"
	.string "for it.$"

Khordha_Text_49:
	.string "Pots, bells, shields. It’s all one craft.\n"
	.string "You heat it, you hit it, and you listen.\l"
	.string "When it rings true you stop hitting.\p"
	.string "People could learn from that.$"

Khordha_Text_50:
	.string "I heard a shield ring from here, twice.\n"
	.string "The second one was true. That was you,\l"
	.string "wasn’t it?$"

Khordha_Text_51:
	.string "Charcadet breathes on the metal till it\n"
	.string "glows, then stands very straight. It\l"
	.string "has seen the shields on the akhada wall.\l"
	.string "It has plans.$"

Khordha_Text_52:
	.string "Blue for the wall of a wave, red for the\n"
	.string "door, and one gold thread for whoever’s\l"
	.string "inside.\p"
	.string "I sold four of these to people who said\n"
	.string "it was only a nice pattern. It’s only a\l"
	.string "nice pattern.$"

Khordha_Text_53:
	.string "A man asked for the wave without the\n"
	.string "red door. I said, the door’s the whole\l"
	.string "point.\p"
	.string "He bought it with the door. He stood and\n"
	.string "looked at it for a long time.$"

Khordha_Text_54:
	.string "Spinarak does the borders. Malati does\n"
	.string "the middle. They have not spoken since\l"
	.string "they disagreed about a corner, and the\l"
	.string "work has never been better.$"

Khordha_Text_55:
	.string "Puffed rice! One for Gyarados, one for\n"
	.string "me. One for Gyarados, one for me. It\l"
	.string "never cheats.\p"
	.string "It’s big, but it eats very politely. I\n"
	.string "think somebody taught it, somebody\l"
	.string "small.$"

Khordha_Text_56:
	.string "It went away with him. I’d saved it the\n"
	.string "big ones.$"

Khordha_Text_57:
	.string "I’m sitting the League clerk’s exam.\n"
	.string "Question nine: “A form is late. Who has\l"
	.string "been harmed?”\p"
	.string "I wrote three pages. I think I’ve failed.\n"
	.string "I’d write them again.$"

Khordha_Text_58:
	.string "They gave him a form number. I heard it\n"
	.string "through the wall.\p"
	.string "I’ve crossed out my whole answer to\n"
	.string "question nine. I’m starting again.$"

Khordha_Text_59:
	.string "Hot ghugni! Two spoons, no onions? You\n"
	.string "look like a no-onions. …See? Nineteen\l"
	.string "years, never wrong. Well, once. We’re\l"
	.string "married now.$"

Khordha_Text_60:
	.string "Shh! Aai’s at the bit where the ladder\n"
	.string "gets to the moon.$"

Khordha_Text_61:
	.string "She tells it different every time.\n"
	.string "Yesterday the moon lent it to next\l"
	.string "door.$"

Khordha_Text_62:
	.string "Volbeat blinks. Down on the water,\n"
	.string "something blinks back. It’s Volbeat.$"

Khordha_Text_63:
	.string "KHORDHA. Akhada to the north. Pokémon\n"
	.string "Centre west, League office east.$"

Khordha_Text_64:
	.string "A stone pillar, older than the road. The\n"
	.string "shield on it has been touched for luck\l"
	.string "so often that it shines.$"

Khordha_Text_65:
	.string "The new tube well stands on a high step.\n"
	.string "The water’s cold, and it’s sweet.$"

Khordha_Text_66:
	.string "A tube well. Someone has left a full\n"
	.string "bucket, and a note: “First one here,\l"
	.string "don’t be polite.”$"

Khordha_Text_67:
	.string "The road west is still being mended. No\n"
	.string "through traffic.$"

Khordha_Text_68:
	.string "The old stepped tank. Forty steps down\n"
	.string "in summer, four in the rains.$"

Khordha_Text_69:
	.string "Someone inside is practising the drum,\n"
	.string "badly, with a lot of joy.$"

Khordha_Text_70:
	.string "A row of small sandals, a row of big\n"
	.string "ones, and one very large paw print.$"

Khordha_Text_71:
	.string "You can smell dalma. Your stomach\n"
	.string "answers before you do.$"

Khordha_Text_72:
	.string "A string cot under the open sky.\n"
	.string "Somebody has stitched BEST SEAT IN\l"
	.string "TOWN on the pillow.$"

Khordha_Text_73:
	.string "The tank’s full. It was forty steps down\n"
	.string "this morning.$"

Khordha_Movement_74:
	emote_exclamation_mark
	step_end

Khordha_Text_75:
	.string "Pencil! What did you WAKE? No. Tell me\n"
	.string "later. Shields!$"

Khordha_Text_76:
	.string "Not over your own head, Dhruba! Over\n"
	.string "hers! Feet in the mud! Nobody in this\l"
	.string "line is on their own!$"

Khordha_Movement_77:
	walk_in_place_faster_right
	step_end

Khordha_Text_78:
	.string "Sir? Who’s holding the water?$"

Khordha_Movement_79:
	walk_in_place_faster_left
	step_end

Khordha_Text_80:
	.string "We are, child.$"

Khordha_Movement_81:
	walk_in_place_faster_down
	step_end

Khordha_Movement_82:
	walk_in_place_faster_down
	step_end

Khordha_Movement_83:
	jump_in_place_down
	step_end

Khordha_Movement_84:
	walk_in_place_faster_down
	step_end

Khordha_Text_85:
	.string "It comes over the top step, brown and\n"
	.string "roaring. Four shields. Nobody moves. It\l"
	.string "isn’t going to be enough, and nobody\l"
	.string "moves.$"

Khordha_Movement_86:
	walk_in_place_faster_right
	step_end

Khordha_Text_87:
	.string "You! Baba’s drum! What’s it FOR?$"

Khordha_Text_88:
	.string "The oldest thing in Khordha comes up\n"
	.string "out of the tank like a train out of a\l"
	.string "tunnel. It looks at four shields. It\l"
	.string "looks at who they’re over.$"

Khordha_Text_89:
	.string "Then it goes back down, and lies across\n"
	.string "the door.$"

Khordha_Text_90:
	.string "One long breath out. The water thinks\n"
	.string "about it, and goes home.$"

Khordha_Text_91:
	.string "…Well. That’s a shield.$"

Khordha_Movement_92:
	walk_in_place_faster_down
	step_end

Khordha_Text_93:
	.string "Every morning of my life I’ve stood in\n"
	.string "that yard and heard that drum, and I\l"
	.string "thought it was for us.$"

Khordha_Text_94:
	.string "It’s to tell it we’re still up here. So it\n"
	.string "knows what it’s holding.$"

Khordha_Text_95:
	.string "Somebody ought to have written that\n"
	.string "down.$"

Khordha_Movement_96:
	walk_in_place_faster_right
	step_end

Khordha_Text_97:
	.string "…Somebody did. She was twelve. I took\n"
	.string "marks off.$"

Khordha_Text_98:
	.string "Something bumps your ankle. It’s an\n"
	.string "Onix, and it’s about as long as a\l"
	.string "bicycle. It came up the stair behind the\l"
	.string "big one, and it can’t stop looking at the\l"
	.string "drum.$"

Khordha_Text_99:
	.string "Let it come along?$"

Khordha_Text_100:
	.string "Onix joined {PLAYER}! It’s bringing a\n"
	.string "stone. It chose it specially.$"

Khordha_Text_101:
	.string "It thinks it over, and goes and sits by\n"
	.string "the steps, where it can hear.$"

Khordha_Text_102:
	.string "Forty steps down, and the tank’s low\n"
	.string "enough to see it. A stone door, with a\l"
	.string "shield cut in it. There’s no handle on\l"
	.string "this side.$"

Khordha_Text_103:
	.string "The water-keepers’ stair. There’s a\n"
	.string "warm, slow draught coming up it. In. Out.$"

Khordha_Text_104:
	.string "The young Onix sits up. It’s looking at\n"
	.string "the Dhwani. Let it come along?$"

Khordha_Text_105:
	.string "Onix joined {PLAYER}! It’s bringing a\n"
	.string "stone. It chose it specially.$"

Khordha_Text_106:
	.string "There’s no room for it anywhere. It\n"
	.string "curls up again. It comes from a patient\l"
	.string "family.$"

Khordha_Text_107:
	.string "From the other side of the stone door,\n"
	.string "very low, something knocks back. Once.$"

Khordha_Text_108:
	.string "A long way down the stair, one knock.\n"
	.string "It’s only saying it heard.$"

Khordha_Text_109:
	.string "The big drum hums back, all by itself.\n"
	.string "Across the yard, Dhruba Sir becomes\l"
	.string "very interested in his shoes.$"

Khordha_Text_110:
	.string "A paika’s shield, turning over by itself,\n"
	.string "a foot off the wood. Underneath, it\l"
	.string "hums.$"

Khordha_Text_111:
	.string "Give it a throw?$"

Khordha_Text_112:
	.string "SMACK, into your hands. Your fingers\n"
	.string "buzz. Again!$"

Khordha_Text_113:
	.string "It goes past your other ear, has a look\n"
	.string "at the akhada, and comes home without\l"
	.string "you.$"

Khordha_Text_114:
	.string "Three! Up at the akhada, somebody’s\n"
	.string "stopped drumming to watch.$"

Khordha_Text_115:
	.string "There’s a stone under the stand that\n"
	.string "weighs less than nothing. It’s yours,\l"
	.string "when you’ve got room for it.$"

Khordha_Text_116:
	.string "You hold your hand out flat. It comes\n"
	.string "over, and turns on your palm like a cat.$"

Khordha_Text_117:
	.string "It was my great-great-grandfather’s.\n"
	.string "He threw it once, in 1817, and then he\l"
	.string "hadn’t got a shield. He told that story\l"
	.string "against himself till he was ninety.\p"
	.string "So I’ve fixed that.$"

Khordha_Text_118:
	.string "I sent one to the wall at Cuttack, for\n"
	.string "your Dibakar. He’s hung a lamp on it. He’s\l"
	.string "got a shield that’s FOUR HUNDRED YEARS\l"
	.string "old, and he’s hung a lamp on it.\p"
	.string "…It does look nice.$"

Khordha_Text_119:
	.string "I say, do you speak… of course you do. I\n"
	.string "was born here. 1945, in the railway\l"
	.string "bungalow. It’s a bank now. I left when I\l"
	.string "was two.$"

Khordha_Text_120:
	.string "There was a girl who looked after me. I\n"
	.string "don’t know what she was called. I’ve got\l"
	.string "one word. I’ve had it seventy-nine\l"
	.string "years, and I’ve no idea what it means.$"

Khordha_Text_121:
	.string "I think it’s what she said to me at the\n"
	.string "station. I’ve always thought it must be\l"
	.string "goodbye.$"

Khordha_Text_122:
	.string "He says it very carefully. “Aau tike.”$"

Khordha_Text_123:
	.string "Tell him what it means?$"

Khordha_Text_124:
	.string "You tell him. It’s what you say with the\n"
	.string "spoon in your hand. “A little bit more.”$"

Khordha_Movement_125:
	walk_in_place_faster_up
	step_end

Khordha_Movement_126:
	walk_in_place_faster_down
	step_end

Khordha_Text_127:
	.string "…It was RICE.$"

Khordha_Text_128:
	.string "Oh, that’s much better. That’s much,\n"
	.string "MUCH better.$"

Khordha_Text_129:
	.string "I had lunch at that lady’s by the gate.\n"
	.string "She put some on my plate. I said, “Aau\l"
	.string "tike.” Well! You should have seen her\l"
	.string "face.$"

Khordha_Text_130:
	.string "You walk up, you stop right in front of\n"
	.string "me, and I say my sentence. Every time.\l"
	.string "Have you ever thought of asking me\l"
	.string "something ELSE?$"

Khordha_Text_131:
	.string "Go on. I’ll wait.$"

Khordha_Text_132:
	.string "…See? You just press on.$"

Khordha_Text_133:
	.string "So you’ve talked to all four of us.\n"
	.string "Nobody ever does that. They’ve got\l"
	.string "somewhere to be.$"

Khordha_Text_134:
	.string "This was in my pocket when I started. I\n"
	.string "never bought it. I think it’s always\l"
	.string "been for you.$"

Khordha_Text_135:
	.string "Save before you go, won’t you? …I don’t\n"
	.string "know why I say that. I just always feel\l"
	.string "better when you have.$"

Khordha_Text_136:
	.string "Your bag’s full. Of course it is. I’ll hold\n"
	.string "it. I’m not going anywhere, am I?$"

Khordha_Text_137:
	.string "I said something different this time.\n"
	.string "Did you notice? It took me all morning.$"

Khordha_Movement_138:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

Khordha_Text_139:
	.string "The tank’s got the whole sky in it, and\n"
	.string "one Ducklett, spoiling it.$"

Khordha_Movement_140:
	walk_slow_left
	walk_slow_left
	step_end

Khordha_Text_141:
	.string "Meditite. It hasn’t seen you. Move?$"

Khordha_Movement_142:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

Khordha_Text_143:
	.string "You keep still. So does it. For a while\n"
	.string "there are two of you.$"

Khordha_Movement_144:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end
