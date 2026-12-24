@ Written by world/build.py. Edit world/, not this file.
Sambalpur_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Sambalpur_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, Sambalpur_OnLoad
	.byte 0

Sambalpur_OnTransition:
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_SAMBALPUR, Sambalpur_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL7, Sambalpur_EventScript_Show_TEMP_13
	setflag FLAG_CH_SEEN_SAMBALPUR
	end

Sambalpur_OnLoad:
	call_if_set FLAG_CH_GATE_W, Sambalpur_EventScript_Alt_west
	call_if_set FLAG_CH_GATE_E, Sambalpur_EventScript_Alt_east
	end

Sambalpur_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

Sambalpur_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

Sambalpur_EventScript_Sign1::
	msgbox Sambalpur_Text_1, MSGBOX_SIGN
	end

Sambalpur_EventScript_Sign2::
	msgbox Sambalpur_Text_2, MSGBOX_SIGN
	end

Sambalpur_EventScript_Sign3::
	msgbox Sambalpur_Text_3, MSGBOX_SIGN
	end

Sambalpur_EventScript_Sign4::
	msgbox Sambalpur_Text_4, MSGBOX_SIGN
	end

Sambalpur_EventScript_Sign5::
	msgbox Sambalpur_Text_5, MSGBOX_SIGN
	end

Sambalpur_EventScript_Sign6::
	msgbox Sambalpur_Text_6, MSGBOX_SIGN
	end

Sambalpur_EventScript_Sign7::
	msgbox Sambalpur_Text_7, MSGBOX_SIGN
	end

Sambalpur_EventScript_Sign8::
	msgbox Sambalpur_Text_8, MSGBOX_SIGN
	end

Sambalpur_EventScript_Sign9::
	msgbox Sambalpur_Text_9, MSGBOX_SIGN
	end

Sambalpur_EventScript_Sign10::
	msgbox Sambalpur_Text_10, MSGBOX_SIGN
	end

Sambalpur_EventScript_Sign11::
	msgbox Sambalpur_Text_11, MSGBOX_SIGN
	end

Sambalpur_EventScript_Sign12::
	msgbox Sambalpur_Text_12, MSGBOX_SIGN
	end

Sambalpur_EventScript_Kanchan::
	lock
	faceplayer
	goto_if_unset FLAG_CH_MET_BLUE, Sambalpur_EventScript_Kanchan_no_SeedAfter
	goto Sambalpur_EventScript_SeedAfter
Sambalpur_EventScript_Kanchan_no_SeedAfter::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL8, Sambalpur_EventScript_Kanchan_no_Seed
	goto_if_unset FLAG_CH_SEEDS, Sambalpur_EventScript_Kanchan_no_Seed
	goto_if_set FLAG_CH_BLUENAME, Sambalpur_EventScript_Kanchan_no_Seed
	goto Sambalpur_EventScript_Seed
Sambalpur_EventScript_Kanchan_no_Seed::
	setspeaker Name_Kanchan
	msgbox Sambalpur_Text_13, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Sambalpur_Text_14, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Sambalpur_EventScript_Kanchan_no
	closemessage
	playse SE_EXIT
	fadescreen FADE_TO_BLACK
	delay 40
	warp MAP_IB_VALLEY, 44, 34
	waitstate
	release
	end
Sambalpur_EventScript_Kanchan_no::
	setspeaker Name_Kanchan
	msgbox Sambalpur_Text_15, MSGBOX_DEFAULT
	release
	end

Sambalpur_EventScript_Achyut::
	lock
	faceplayer
	goto_if_set FLAG_CH_GATE_W, Sambalpur_EventScript_Achyut_c0
	goto_if_set FLAG_CH_GATE_E, Sambalpur_EventScript_Achyut_c1
	setspeaker Name_Achyut
	msgbox Sambalpur_Text_16, MSGBOX_DEFAULT
	release
	end
Sambalpur_EventScript_Achyut_c0::
	setspeaker Name_Achyut
	msgbox Sambalpur_Text_17, MSGBOX_DEFAULT
	release
	end
Sambalpur_EventScript_Achyut_c1::
	setspeaker Name_Achyut
	msgbox Sambalpur_Text_18, MSGBOX_DEFAULT
	release
	end

Sambalpur_EventScript_Suhasini::
	lock
	faceplayer
	goto_if_set FLAG_CH_GATE_E, Sambalpur_EventScript_Suhasini_c0
	goto_if_set FLAG_CH_GATE_W, Sambalpur_EventScript_Suhasini_c1
	setspeaker Name_Suhasini
	msgbox Sambalpur_Text_19, MSGBOX_DEFAULT
	release
	end
Sambalpur_EventScript_Suhasini_c0::
	setspeaker Name_Suhasini
	msgbox Sambalpur_Text_20, MSGBOX_DEFAULT
	release
	end
Sambalpur_EventScript_Suhasini_c1::
	setspeaker Name_Suhasini
	msgbox Sambalpur_Text_21, MSGBOX_DEFAULT
	release
	end

Sambalpur_EventScript_Banamali::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL7, Sambalpur_EventScript_Banamali_c0
	setspeaker Name_Banamali
	msgbox Sambalpur_Text_22, MSGBOX_DEFAULT
	release
	end
Sambalpur_EventScript_Banamali_c0::
	setspeaker Name_Banamali
	msgbox Sambalpur_Text_23, MSGBOX_DEFAULT
	release
	end

Sambalpur_EventScript_Ghanashyam::
	lock
	faceplayer
	setspeaker Name_Ghanashyam
	msgbox Sambalpur_Text_24, MSGBOX_DEFAULT
	release
	end

Sambalpur_EventScript_Namita::
	lock
	faceplayer
	setspeaker Name_Namita
	msgbox Sambalpur_Text_25, MSGBOX_DEFAULT
	release
	end

Sambalpur_EventScript_Chhabi::
	lock
	faceplayer
	goto_if_set FLAG_CH_GATE_E, Sambalpur_EventScript_Chhabi_c0
	setspeaker Name_Chhabi
	msgbox Sambalpur_Text_26, MSGBOX_DEFAULT
	release
	end
Sambalpur_EventScript_Chhabi_c0::
	setspeaker Name_Chhabi
	msgbox Sambalpur_Text_27, MSGBOX_DEFAULT
	release
	end

Sambalpur_EventScript_Spinarak::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SPINARAK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Sambalpur_Text_28, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Sambalpur_EventScript_Duck1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DUCKLETT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Sambalpur_Text_29, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Sambalpur_EventScript_Duck2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SWANNA, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Sambalpur_Text_30, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Sambalpur_EventScript_Miltank::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MILTANK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Sambalpur_Text_31, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Sambalpur_EventScript_Wedding::
	lockall
	goto_if_set FLAG_CH_WED, Sambalpur_EventScript_Wedding_after
	faceplayer
	setspeaker Name_Itishree
	msgbox Sambalpur_Text_32, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Sambalpur_Text_33, MSGBOX_DEFAULT
	setspeaker Name_Ranjan
	msgbox Sambalpur_Text_34, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_GATE_E, Sambalpur_EventScript_Wedding_red
	setspeaker Name_Itishree
	msgbox Sambalpur_Text_35, MSGBOX_DEFAULT
	setspeaker Name_Itishree
	msgbox Sambalpur_Text_36, MSGBOX_DEFAULT
	goto Sambalpur_EventScript_Wedding_both
Sambalpur_EventScript_Wedding_red::
	setspeaker Name_Itishree
	msgbox Sambalpur_Text_37, MSGBOX_DEFAULT
	setspeaker Name_Itishree
	msgbox Sambalpur_Text_38, MSGBOX_DEFAULT
Sambalpur_EventScript_Wedding_both::
	closemessage
	delay 30
	applymovement LOCALID_SAMBALPUR_RANJAN, Sambalpur_Movement_39
	waitmovement 0
	setspeaker Name_Ranjan
	msgbox Sambalpur_Text_40, MSGBOX_DEFAULT
	setspeaker Name_Ranjan
	msgbox Sambalpur_Text_41, MSGBOX_DEFAULT
	closemessage
	playse SE_APPLAUSE
	setspeaker NULL
	msgbox Sambalpur_Text_42, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	playfanfare MUS_OBTAIN_ITEM
	delay 60
	waitfanfare
	fadescreenswapbuffers FADE_FROM_BLACK
	setflag FLAG_CH_WED
	setspeaker Name_Itishree
	msgbox Sambalpur_Text_43, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_SILK_SCARF
	goto_if_eq VAR_RESULT, FALSE, Sambalpur_EventScript_Wedding_bagfull
	setflag FLAG_CH_WED_GIFT
	releaseall
	end
Sambalpur_EventScript_Wedding_bagfull::
	setspeaker Name_Itishree
	msgbox Sambalpur_Text_44, MSGBOX_DEFAULT
	releaseall
	end
Sambalpur_EventScript_Wedding_after::
	faceplayer
	goto_if_unset FLAG_CH_WED_GIFT, Sambalpur_EventScript_Wedding_late
	setspeaker Name_Itishree
	msgbox Sambalpur_Text_45, MSGBOX_DEFAULT
	releaseall
	end
Sambalpur_EventScript_Wedding_late::
	setspeaker Name_Itishree
	msgbox Sambalpur_Text_46, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_SILK_SCARF
	goto_if_eq VAR_RESULT, FALSE, Sambalpur_EventScript_Wedding_bagfull
	setflag FLAG_CH_WED_GIFT
	releaseall
	end

Sambalpur_EventScript_Uncle1::
	lock
	faceplayer
	setspeaker NULL
	msgbox Sambalpur_Text_47, MSGBOX_DEFAULT
	release
	end

Sambalpur_EventScript_Auntie1::
	lock
	faceplayer
	setspeaker NULL
	msgbox Sambalpur_Text_48, MSGBOX_DEFAULT
	release
	end

Sambalpur_EventScript_Song::
	goto_if_set FLAG_CH_SONG_SAMBALPUR, Sambalpur_EventScript_Song_had
	setflag FLAG_CH_SONG_SAMBALPUR
	closemessage
	delay 20
	playmoncry SPECIES_WAILORD, CRY_MODE_FAINT
	waitmoncry
	setspeaker NULL
	msgbox Sambalpur_Text_49, MSGBOX_DEFAULT
	setvar VAR_0x8004, 0
	call_if_set FLAG_CH_SONG_KHORDHA, Sambalpur_EventScript_Song_one
	call_if_set FLAG_CH_SONG_BBSR, Sambalpur_EventScript_Song_one
	call_if_set FLAG_CH_SONG_CUTTACK, Sambalpur_EventScript_Song_one
	call_if_set FLAG_CH_SONG_PARADIP, Sambalpur_EventScript_Song_one
	call_if_set FLAG_CH_SONG_SIMLIPAL, Sambalpur_EventScript_Song_one
	call_if_set FLAG_CH_SONG_ROURKELA, Sambalpur_EventScript_Song_one
	call_if_set FLAG_CH_SONG_SAMBALPUR, Sambalpur_EventScript_Song_one
	call_if_set FLAG_CH_SONG_KORAPUT, Sambalpur_EventScript_Song_one
	buffernumberstring STR_VAR_1, VAR_0x8004
	goto_if_eq VAR_0x8004, 1, Sambalpur_EventScript_Song_first
	setspeaker NULL
	msgbox Sambalpur_Text_50, MSGBOX_DEFAULT
	return
Sambalpur_EventScript_Song_first::
	setspeaker NULL
	msgbox Sambalpur_Text_51, MSGBOX_DEFAULT
	return
Sambalpur_EventScript_Song_one::
	addvar VAR_0x8004, 1
	return
Sambalpur_EventScript_Song_had::
	setspeaker NULL
	msgbox Sambalpur_Text_52, MSGBOX_DEFAULT
	return

Sambalpur_EventScript_Trilo::
	lock
	faceplayer
	goto_if_set FLAG_CH_SONG_SAMBALPUR, Sambalpur_EventScript_Trilo_c0
	setspeaker NULL
	msgbox Sambalpur_Text_53, MSGBOX_DEFAULT
	release
	end
Sambalpur_EventScript_Trilo_c0::
	setspeaker NULL
	msgbox Sambalpur_Text_54, MSGBOX_DEFAULT
	release
	end

Sambalpur_EventScript_Sign13::
	msgbox Sambalpur_Text_55, MSGBOX_SIGN
	end

Sambalpur_EventScript_Sign14::
	msgbox Sambalpur_Text_56, MSGBOX_SIGN
	end

Sambalpur_EventScript_Sign15::
	msgbox Sambalpur_Text_57, MSGBOX_SIGN
	end

Sambalpur_EventScript_Sign16::
	msgbox Sambalpur_Text_58, MSGBOX_SIGN
	end

Sambalpur_EventScript_Sign17::
	msgbox Sambalpur_Text_59, MSGBOX_SIGN
	end

Sambalpur_EventScript_Sign18::
	msgbox Sambalpur_Text_60, MSGBOX_SIGN
	end

Sambalpur_EventScript_Sign19::
	msgbox Sambalpur_Text_61, MSGBOX_SIGN
	end

Sambalpur_EventScript_Sign20::
	msgbox Sambalpur_Text_62, MSGBOX_SIGN
	end

Sambalpur_EventScript_Sign21::
	msgbox Sambalpur_Text_63, MSGBOX_SIGN
	end

Sambalpur_EventScript_Sign22::
	msgbox Sambalpur_Text_64, MSGBOX_SIGN
	end

Sambalpur_EventScript_Sign23::
	msgbox Sambalpur_Text_65, MSGBOX_SIGN
	end

Sambalpur_EventScript_Sign24::
	msgbox Sambalpur_Text_66, MSGBOX_SIGN
	end

Sambalpur_EventScript_Seed::
	setspeaker Name_Kanchan
	msgbox Sambalpur_Text_67, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker NULL
	msgbox Sambalpur_Text_68, MSGBOX_DEFAULT
	closemessage
	fadeoutbgm 3
	delay 130
	setspeaker NULL
	msgbox Sambalpur_Text_69, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Kanchan
	msgbox Sambalpur_Text_70, MSGBOX_DEFAULT
	setspeaker Name_Kanchan
	msgbox Sambalpur_Text_71, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Kanchan
	msgbox Sambalpur_Text_72, MSGBOX_DEFAULT
	closemessage
	delay 70
	setspeaker Name_Kanchan
	msgbox Sambalpur_Text_73, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Sambalpur_Text_74, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Sambalpur_EventScript_Seed_blue
	setspeaker NULL
	msgbox Sambalpur_Text_75, MSGBOX_DEFAULT
	goto Sambalpur_EventScript_Seed_both
Sambalpur_EventScript_Seed_blue::
	setspeaker NULL
	msgbox Sambalpur_Text_76, MSGBOX_DEFAULT
Sambalpur_EventScript_Seed_both::
	closemessage
	delay 60
	setspeaker Name_Kanchan
	msgbox Sambalpur_Text_77, MSGBOX_DEFAULT
	closemessage
	delay 60
	setflag FLAG_CH_BLUENAME
	fadedefaultbgm
	setspeaker Name_Kanchan
	msgbox Sambalpur_Text_78, MSGBOX_DEFAULT
	release
	end

Sambalpur_EventScript_SeedAfter::
	setspeaker Name_Kanchan
	msgbox Sambalpur_Text_79, MSGBOX_DEFAULT
	goto Sambalpur_EventScript_Kanchan_no_SeedAfter

Sambalpur_EventScript_Alt_west::
	setmetatile 20, 11, 110, 1
	setmetatile 21, 11, 111, 1
	setmetatile 20, 12, 117, 1
	setmetatile 21, 12, 118, 1
	setmetatile 20, 13, 117, 1
	setmetatile 21, 13, 118, 1
	setmetatile 20, 14, 136, 1
	setmetatile 21, 14, 137, 1
	setmetatile 8, 33, 829, 0
	setmetatile 9, 33, 830, 0
	setmetatile 10, 33, 831, 0
	setmetatile 11, 33, 830, 0
	setmetatile 12, 33, 831, 0
	setmetatile 13, 33, 830, 0
	setmetatile 14, 33, 831, 0
	setmetatile 15, 33, 830, 0
	setmetatile 16, 33, 831, 0
	setmetatile 17, 33, 830, 0
	setmetatile 18, 33, 831, 0
	setmetatile 19, 33, 830, 0
	setmetatile 20, 33, 831, 0
	setmetatile 21, 33, 830, 0
	setmetatile 22, 33, 831, 0
	setmetatile 23, 33, 830, 0
	setmetatile 24, 33, 832, 0
	setmetatile 30, 33, 146, 0
	setmetatile 51, 33, 139, 0
	setmetatile 55, 33, 141, 0
	setmetatile 60, 33, 140, 0
	setmetatile 72, 33, 236, 1
	setmetatile 8, 34, 833, 0
	setmetatile 9, 34, 834, 0
	setmetatile 10, 34, 835, 0
	setmetatile 11, 34, 834, 0
	setmetatile 12, 34, 835, 0
	setmetatile 13, 34, 834, 0
	setmetatile 14, 34, 835, 0
	setmetatile 15, 34, 834, 0
	setmetatile 16, 34, 835, 0
	setmetatile 17, 34, 834, 0
	setmetatile 18, 34, 835, 0
	setmetatile 19, 34, 834, 0
	setmetatile 20, 34, 835, 0
	setmetatile 21, 34, 834, 0
	setmetatile 22, 34, 835, 0
	setmetatile 23, 34, 834, 0
	setmetatile 24, 34, 836, 0
	setmetatile 28, 34, 141, 0
	setmetatile 29, 34, 148, 0
	setmetatile 30, 34, 141, 0
	setmetatile 31, 34, 146, 0
	setmetatile 44, 34, 149, 0
	setmetatile 50, 34, 161, 0
	setmetatile 56, 34, 161, 0
	setmetatile 58, 34, 161, 0
	setmetatile 72, 34, 837, 1
	setmetatile 6, 35, 449, 1
	setmetatile 8, 35, 833, 0
	setmetatile 9, 35, 834, 0
	setmetatile 10, 35, 835, 0
	setmetatile 11, 35, 834, 0
	setmetatile 12, 35, 835, 0
	setmetatile 13, 35, 834, 0
	setmetatile 14, 35, 835, 0
	setmetatile 15, 35, 834, 0
	setmetatile 16, 35, 835, 0
	setmetatile 17, 35, 834, 0
	setmetatile 18, 35, 835, 0
	setmetatile 19, 35, 834, 0
	setmetatile 20, 35, 835, 0
	setmetatile 21, 35, 834, 0
	setmetatile 22, 35, 835, 0
	setmetatile 23, 35, 834, 0
	setmetatile 24, 35, 836, 0
	setmetatile 28, 35, 146, 0
	setmetatile 29, 35, 356, 0
	setmetatile 49, 35, 141, 0
	setmetatile 8, 36, 833, 0
	setmetatile 9, 36, 834, 0
	setmetatile 10, 36, 835, 0
	setmetatile 11, 36, 834, 0
	setmetatile 12, 36, 835, 0
	setmetatile 13, 36, 834, 0
	setmetatile 14, 36, 835, 0
	setmetatile 15, 36, 834, 0
	setmetatile 16, 36, 835, 0
	setmetatile 17, 36, 834, 0
	setmetatile 18, 36, 835, 0
	setmetatile 19, 36, 834, 0
	setmetatile 20, 36, 835, 0
	setmetatile 21, 36, 834, 0
	setmetatile 22, 36, 835, 0
	setmetatile 23, 36, 834, 0
	setmetatile 24, 36, 836, 0
	setmetatile 49, 36, 146, 0
	setmetatile 8, 37, 833, 0
	setmetatile 9, 37, 834, 0
	setmetatile 10, 37, 835, 0
	setmetatile 11, 37, 834, 0
	setmetatile 12, 37, 835, 0
	setmetatile 13, 37, 834, 0
	setmetatile 14, 37, 835, 0
	setmetatile 15, 37, 834, 0
	setmetatile 16, 37, 835, 0
	setmetatile 17, 37, 834, 0
	setmetatile 18, 37, 835, 0
	setmetatile 19, 37, 834, 0
	setmetatile 20, 37, 835, 0
	setmetatile 21, 37, 834, 0
	setmetatile 22, 37, 835, 0
	setmetatile 23, 37, 834, 0
	setmetatile 24, 37, 836, 0
	setmetatile 25, 37, 139, 0
	setmetatile 28, 37, 141, 0
	setmetatile 44, 37, 140, 0
	setmetatile 8, 38, 833, 0
	setmetatile 9, 38, 834, 0
	setmetatile 10, 38, 835, 0
	setmetatile 11, 38, 834, 0
	setmetatile 12, 38, 835, 0
	setmetatile 13, 38, 834, 0
	setmetatile 14, 38, 835, 0
	setmetatile 15, 38, 834, 0
	setmetatile 16, 38, 835, 0
	setmetatile 17, 38, 834, 0
	setmetatile 18, 38, 835, 0
	setmetatile 19, 38, 834, 0
	setmetatile 20, 38, 835, 0
	setmetatile 21, 38, 834, 0
	setmetatile 22, 38, 835, 0
	setmetatile 23, 38, 834, 0
	setmetatile 24, 38, 836, 0
	setmetatile 25, 38, 146, 0
	setmetatile 44, 38, 149, 0
	setmetatile 45, 38, 148, 0
	setmetatile 6, 39, 80, 1
	setmetatile 8, 39, 833, 0
	setmetatile 9, 39, 834, 0
	setmetatile 10, 39, 835, 0
	setmetatile 11, 39, 834, 0
	setmetatile 12, 39, 835, 0
	setmetatile 13, 39, 834, 0
	setmetatile 14, 39, 835, 0
	setmetatile 15, 39, 834, 0
	setmetatile 16, 39, 835, 0
	setmetatile 17, 39, 834, 0
	setmetatile 18, 39, 835, 0
	setmetatile 19, 39, 834, 0
	setmetatile 20, 39, 835, 0
	setmetatile 21, 39, 834, 0
	setmetatile 22, 39, 835, 0
	setmetatile 23, 39, 834, 0
	setmetatile 24, 39, 836, 0
	setmetatile 25, 39, 139, 0
	setmetatile 8, 40, 833, 0
	setmetatile 9, 40, 834, 0
	setmetatile 10, 40, 835, 0
	setmetatile 11, 40, 834, 0
	setmetatile 12, 40, 835, 0
	setmetatile 13, 40, 834, 0
	setmetatile 14, 40, 835, 0
	setmetatile 15, 40, 834, 0
	setmetatile 16, 40, 835, 0
	setmetatile 17, 40, 834, 0
	setmetatile 18, 40, 835, 0
	setmetatile 19, 40, 834, 0
	setmetatile 20, 40, 835, 0
	setmetatile 21, 40, 834, 0
	setmetatile 22, 40, 835, 0
	setmetatile 23, 40, 834, 0
	setmetatile 24, 40, 836, 0
	setmetatile 25, 40, 148, 0
	setmetatile 28, 40, 149, 0
	setmetatile 51, 40, 141, 0
	setmetatile 52, 40, 149, 0
	setmetatile 55, 40, 146, 0
	setmetatile 56, 40, 149, 0
	setmetatile 61, 40, 148, 0
	setmetatile 68, 40, 149, 0
	setmetatile 69, 40, 148, 0
	setmetatile 7, 41, 146, 0
	setmetatile 8, 41, 833, 0
	setmetatile 9, 41, 834, 0
	setmetatile 10, 41, 835, 0
	setmetatile 11, 41, 834, 0
	setmetatile 12, 41, 835, 0
	setmetatile 13, 41, 834, 0
	setmetatile 14, 41, 835, 0
	setmetatile 15, 41, 834, 0
	setmetatile 16, 41, 835, 0
	setmetatile 17, 41, 834, 0
	setmetatile 18, 41, 835, 0
	setmetatile 19, 41, 834, 0
	setmetatile 20, 41, 835, 0
	setmetatile 21, 41, 834, 0
	setmetatile 22, 41, 835, 0
	setmetatile 23, 41, 834, 0
	setmetatile 24, 41, 836, 0
	setmetatile 44, 41, 146, 0
	setmetatile 65, 41, 139, 0
	setmetatile 66, 41, 356, 0
	setmetatile 8, 42, 833, 0
	setmetatile 9, 42, 834, 0
	setmetatile 10, 42, 835, 0
	setmetatile 11, 42, 834, 0
	setmetatile 12, 42, 835, 0
	setmetatile 13, 42, 834, 0
	setmetatile 14, 42, 835, 0
	setmetatile 15, 42, 834, 0
	setmetatile 16, 42, 835, 0
	setmetatile 17, 42, 834, 0
	setmetatile 18, 42, 835, 0
	setmetatile 19, 42, 834, 0
	setmetatile 20, 42, 835, 0
	setmetatile 21, 42, 834, 0
	setmetatile 22, 42, 835, 0
	setmetatile 23, 42, 834, 0
	setmetatile 24, 42, 836, 0
	setmetatile 33, 42, 141, 0
	setmetatile 48, 42, 141, 0
	setmetatile 65, 42, 148, 0
	setmetatile 8, 43, 833, 0
	setmetatile 9, 43, 834, 0
	setmetatile 10, 43, 835, 0
	setmetatile 11, 43, 834, 0
	setmetatile 12, 43, 835, 0
	setmetatile 13, 43, 834, 0
	setmetatile 14, 43, 835, 0
	setmetatile 15, 43, 834, 0
	setmetatile 16, 43, 835, 0
	setmetatile 17, 43, 834, 0
	setmetatile 18, 43, 835, 0
	setmetatile 19, 43, 834, 0
	setmetatile 20, 43, 835, 0
	setmetatile 21, 43, 834, 0
	setmetatile 22, 43, 835, 0
	setmetatile 23, 43, 834, 0
	setmetatile 24, 43, 836, 0
	setmetatile 28, 43, 140, 0
	setmetatile 33, 43, 139, 0
	setmetatile 44, 43, 146, 0
	setmetatile 49, 43, 146, 0
	setmetatile 65, 43, 139, 0
	setmetatile 6, 44, 817, 1
	setmetatile 7, 44, 146, 0
	setmetatile 8, 44, 833, 0
	setmetatile 9, 44, 834, 0
	setmetatile 10, 44, 835, 0
	setmetatile 11, 44, 834, 0
	setmetatile 12, 44, 835, 0
	setmetatile 13, 44, 834, 0
	setmetatile 14, 44, 835, 0
	setmetatile 15, 44, 834, 0
	setmetatile 16, 44, 835, 0
	setmetatile 17, 44, 834, 0
	setmetatile 18, 44, 835, 0
	setmetatile 19, 44, 834, 0
	setmetatile 20, 44, 835, 0
	setmetatile 21, 44, 834, 0
	setmetatile 22, 44, 835, 0
	setmetatile 23, 44, 834, 0
	setmetatile 24, 44, 836, 0
	setmetatile 25, 44, 146, 0
	setmetatile 44, 44, 146, 0
	setmetatile 49, 44, 148, 0
	setmetatile 7, 45, 139, 0
	setmetatile 8, 45, 833, 0
	setmetatile 9, 45, 834, 0
	setmetatile 10, 45, 835, 0
	setmetatile 11, 45, 834, 0
	setmetatile 12, 45, 835, 0
	setmetatile 13, 45, 834, 0
	setmetatile 14, 45, 835, 0
	setmetatile 15, 45, 834, 0
	setmetatile 16, 45, 835, 0
	setmetatile 17, 45, 834, 0
	setmetatile 18, 45, 835, 0
	setmetatile 19, 45, 834, 0
	setmetatile 20, 45, 835, 0
	setmetatile 21, 45, 834, 0
	setmetatile 22, 45, 838, 0
	setmetatile 23, 45, 839, 0
	setmetatile 24, 45, 840, 0
	setmetatile 28, 45, 141, 0
	setmetatile 45, 45, 141, 0
	setmetatile 48, 45, 140, 0
	setmetatile 52, 45, 140, 0
	setmetatile 57, 45, 139, 0
	setmetatile 59, 45, 141, 0
	setmetatile 6, 46, 841, 1
	setmetatile 8, 46, 842, 0
	setmetatile 9, 46, 843, 0
	setmetatile 10, 46, 844, 0
	setmetatile 11, 46, 843, 0
	setmetatile 12, 46, 844, 0
	setmetatile 13, 46, 843, 0
	setmetatile 14, 46, 844, 0
	setmetatile 15, 46, 845, 0
	setmetatile 16, 46, 846, 0
	setmetatile 17, 46, 847, 0
	setmetatile 18, 46, 844, 0
	setmetatile 19, 46, 843, 0
	setmetatile 20, 46, 844, 0
	setmetatile 21, 46, 843, 0
	setmetatile 22, 46, 848, 0
	setmetatile 23, 46, 849, 0
	setmetatile 24, 46, 850, 0
	setmetatile 30, 46, 149, 0
	setmetatile 31, 46, 146, 0
	setmetatile 45, 46, 146, 0
	setmetatile 8, 47, 146, 0
	setmetatile 9, 47, 139, 0
	setmetatile 18, 47, 146, 0
	setmetatile 21, 47, 146, 0
	setmetatile 29, 47, 139, 0
	setmetatile 31, 47, 141, 0
	setmetatile 65, 47, 139, 0
	setmetatile 67, 47, 141, 0
	setmetatile 71, 47, 851, 1
	setmetatile 11, 48, 141, 0
	setmetatile 13, 48, 148, 0
	setmetatile 18, 48, 141, 0
	setmetatile 29, 48, 146, 0
	setmetatile 45, 48, 148, 0
	setmetatile 48, 48, 149, 0
	setmetatile 54, 48, 149, 0
	setmetatile 55, 48, 141, 0
	setmetatile 56, 48, 149, 0
	setmetatile 62, 48, 146, 0
	setmetatile 7, 49, 139, 0
	setmetatile 48, 49, 140, 0
	setmetatile 49, 49, 139, 0
	setmetatile 51, 49, 141, 0
	setmetatile 54, 49, 140, 0
	setmetatile 61, 49, 141, 0
	setmetatile 62, 49, 146, 0
	setmetatile 70, 49, 140, 0
	setmetatile 8, 50, 149, 0
	setmetatile 28, 50, 141, 0
	setmetatile 57, 50, 148, 0
	setmetatile 58, 50, 141, 0
	setmetatile 61, 50, 146, 0
	setmetatile 65, 50, 141, 0
	setmetatile 17, 51, 141, 0
	setmetatile 24, 51, 140, 0
	setmetatile 28, 51, 140, 0
	setmetatile 6, 52, 841, 1
	setmetatile 7, 52, 148, 0
	setmetatile 17, 52, 141, 0
	setmetatile 19, 52, 148, 0
	setmetatile 20, 52, 146, 0
	setmetatile 22, 52, 149, 0
	setmetatile 24, 52, 149, 0
	setmetatile 31, 52, 148, 0
	setmetatile 6, 53, 449, 1
	setmetatile 13, 53, 172, 0
	setmetatile 9, 54, 141, 0
	setmetatile 28, 54, 141, 0
	setmetatile 45, 54, 141, 0
	setmetatile 7, 55, 146, 0
	setmetatile 8, 55, 140, 0
	setmetatile 25, 55, 139, 0
	setmetatile 44, 55, 141, 0
	setmetatile 7, 56, 148, 0
	setmetatile 8, 56, 149, 0
	setmetatile 6, 57, 55, 1
	setmetatile 7, 57, 146, 0
	setmetatile 12, 57, 140, 0
	setmetatile 28, 57, 140, 0
	setmetatile 44, 57, 140, 0
	setmetatile 48, 57, 140, 0
	setmetatile 49, 57, 146, 0
	setmetatile 56, 57, 146, 0
	setmetatile 58, 57, 140, 0
	setmetatile 6, 58, 817, 1
	setmetatile 6, 59, 55, 1
	setmetatile 8, 59, 140, 0
	setmetatile 29, 59, 146, 0
	setmetatile 30, 59, 146, 0
	setmetatile 31, 59, 141, 0
	setmetatile 44, 59, 146, 0
	setmetatile 9, 60, 148, 0
	setmetatile 52, 60, 146, 0
	setmetatile 59, 60, 146, 0
	setmetatile 61, 60, 148, 0
	setmetatile 63, 60, 148, 0
	setmetatile 65, 60, 141, 0
	setmetatile 68, 60, 149, 0
	setmetatile 9, 61, 751, 1
	setmetatile 13, 61, 750, 1
	setmetatile 17, 61, 751, 1
	setmetatile 25, 61, 758, 1
	setmetatile 32, 61, 852, 1
	setmetatile 46, 61, 141, 0
	setmetatile 47, 61, 139, 0
	setmetatile 48, 61, 146, 0
	setmetatile 53, 61, 146, 0
	setmetatile 57, 61, 139, 0
	setmetatile 64, 61, 140, 0
	setmetatile 65, 61, 139, 0
	setmetatile 66, 61, 141, 0
	setmetatile 70, 61, 356, 0
	setmetatile 25, 62, 853, 1
	setmetatile 28, 62, 837, 1
	setmetatile 47, 62, 36, 1
	setmetatile 48, 62, 854, 1
	setmetatile 52, 62, 855, 1
	setmetatile 58, 62, 856, 1
	setmetatile 63, 62, 35, 1
	setmetatile 44, 63, 828, 1
	setmetatile 66, 63, 449, 1
	setmetatile 71, 63, 857, 1
	setmetatile 28, 64, 837, 1
	setmetatile 44, 64, 858, 1
	setmetatile 54, 64, 856, 1
	setmetatile 56, 64, 859, 1
	setmetatile 28, 65, 236, 1
	setmetatile 44, 65, 828, 1
	setmetatile 49, 65, 748, 1
	setmetatile 25, 66, 55, 1
	setmetatile 44, 66, 858, 1
	setmetatile 33, 67, 860, 1
	return

Sambalpur_EventScript_Alt_east::
	setmetatile 55, 11, 110, 1
	setmetatile 56, 11, 111, 1
	setmetatile 55, 12, 117, 1
	setmetatile 56, 12, 118, 1
	setmetatile 55, 13, 117, 1
	setmetatile 56, 13, 118, 1
	setmetatile 55, 14, 136, 1
	setmetatile 56, 14, 137, 1
	setmetatile 50, 33, 829, 0
	setmetatile 51, 33, 830, 0
	setmetatile 52, 33, 831, 0
	setmetatile 53, 33, 830, 0
	setmetatile 54, 33, 831, 0
	setmetatile 55, 33, 830, 0
	setmetatile 56, 33, 831, 0
	setmetatile 57, 33, 830, 0
	setmetatile 58, 33, 831, 0
	setmetatile 59, 33, 830, 0
	setmetatile 60, 33, 831, 0
	setmetatile 61, 33, 830, 0
	setmetatile 62, 33, 861, 0
	setmetatile 72, 33, 236, 1
	setmetatile 6, 34, 841, 1
	setmetatile 7, 34, 146, 0
	setmetatile 29, 34, 148, 0
	setmetatile 44, 34, 146, 0
	setmetatile 50, 34, 862, 0
	setmetatile 51, 34, 863, 0
	setmetatile 52, 34, 864, 0
	setmetatile 53, 34, 865, 0
	setmetatile 54, 34, 866, 0
	setmetatile 55, 34, 867, 0
	setmetatile 56, 34, 838, 0
	setmetatile 57, 34, 834, 0
	setmetatile 58, 34, 838, 0
	setmetatile 59, 34, 868, 0
	setmetatile 60, 34, 869, 0
	setmetatile 61, 34, 870, 0
	setmetatile 62, 34, 871, 0
	setmetatile 6, 35, 55, 1
	setmetatile 7, 35, 141, 0
	setmetatile 24, 35, 141, 0
	setmetatile 29, 35, 172, 0
	setmetatile 50, 35, 872, 0
	setmetatile 51, 35, 873, 0
	setmetatile 52, 35, 874, 0
	setmetatile 53, 35, 875, 0
	setmetatile 54, 35, 876, 0
	setmetatile 55, 35, 877, 0
	setmetatile 56, 35, 878, 0
	setmetatile 57, 35, 834, 0
	setmetatile 58, 35, 879, 0
	setmetatile 59, 35, 880, 0
	setmetatile 60, 35, 881, 0
	setmetatile 61, 35, 882, 0
	setmetatile 62, 35, 883, 0
	setmetatile 7, 36, 146, 0
	setmetatile 8, 36, 149, 0
	setmetatile 50, 36, 884, 1
	setmetatile 51, 36, 885, 1
	setmetatile 52, 36, 886, 1
	setmetatile 53, 36, 886, 1
	setmetatile 54, 36, 886, 1
	setmetatile 55, 36, 887, 1
	setmetatile 56, 36, 888, 1
	setmetatile 57, 36, 834, 0
	setmetatile 58, 36, 889, 1
	setmetatile 59, 36, 890, 1
	setmetatile 60, 36, 891, 1
	setmetatile 61, 36, 892, 1
	setmetatile 62, 36, 893, 1
	setmetatile 25, 37, 139, 0
	setmetatile 44, 37, 140, 0
	setmetatile 50, 37, 894, 1
	setmetatile 51, 37, 895, 1
	setmetatile 52, 37, 896, 1
	setmetatile 53, 37, 897, 1
	setmetatile 54, 37, 898, 1
	setmetatile 55, 37, 899, 1
	setmetatile 56, 37, 900, 1
	setmetatile 57, 37, 901, 0
	setmetatile 58, 37, 902, 1
	setmetatile 59, 37, 903, 1
	setmetatile 60, 37, 904, 1
	setmetatile 61, 37, 905, 1
	setmetatile 62, 37, 906, 1
	setmetatile 8, 38, 141, 0
	setmetatile 25, 38, 141, 0
	setmetatile 44, 38, 149, 0
	setmetatile 45, 38, 148, 0
	setmetatile 50, 38, 907, 1
	setmetatile 51, 38, 908, 1
	setmetatile 52, 38, 909, 1
	setmetatile 53, 38, 910, 1
	setmetatile 54, 38, 911, 1
	setmetatile 55, 38, 912, 1
	setmetatile 56, 38, 913, 1
	setmetatile 57, 38, 914, 0
	setmetatile 58, 38, 915, 1
	setmetatile 59, 38, 908, 1
	setmetatile 60, 38, 909, 1
	setmetatile 61, 38, 916, 1
	setmetatile 62, 38, 917, 1
	setmetatile 6, 39, 80, 1
	setmetatile 8, 39, 146, 0
	setmetatile 24, 39, 146, 0
	setmetatile 25, 39, 139, 0
	setmetatile 50, 39, 918, 1
	setmetatile 51, 39, 919, 0
	setmetatile 52, 39, 920, 1
	setmetatile 53, 39, 921, 1
	setmetatile 54, 39, 922, 1
	setmetatile 55, 39, 923, 1
	setmetatile 56, 39, 924, 1
	setmetatile 57, 39, 925, 0
	setmetatile 58, 39, 926, 1
	setmetatile 59, 39, 919, 0
	setmetatile 60, 39, 920, 1
	setmetatile 61, 39, 921, 1
	setmetatile 62, 39, 927, 1
	setmetatile 7, 40, 146, 0
	setmetatile 25, 40, 148, 0
	setmetatile 28, 40, 149, 0
	setmetatile 50, 40, 833, 0
	setmetatile 51, 40, 834, 0
	setmetatile 52, 40, 835, 0
	setmetatile 53, 40, 834, 0
	setmetatile 54, 40, 835, 0
	setmetatile 55, 40, 834, 0
	setmetatile 56, 40, 835, 0
	setmetatile 57, 40, 834, 0
	setmetatile 58, 40, 835, 0
	setmetatile 59, 40, 834, 0
	setmetatile 60, 40, 835, 0
	setmetatile 61, 40, 834, 0
	setmetatile 62, 40, 836, 0
	setmetatile 68, 40, 149, 0
	setmetatile 69, 40, 148, 0
	setmetatile 7, 41, 146, 0
	setmetatile 31, 41, 146, 0
	setmetatile 49, 41, 141, 0
	setmetatile 50, 41, 833, 0
	setmetatile 51, 41, 834, 0
	setmetatile 52, 41, 835, 0
	setmetatile 53, 41, 834, 0
	setmetatile 54, 41, 835, 0
	setmetatile 55, 41, 834, 0
	setmetatile 56, 41, 835, 0
	setmetatile 57, 41, 834, 0
	setmetatile 58, 41, 835, 0
	setmetatile 59, 41, 834, 0
	setmetatile 60, 41, 835, 0
	setmetatile 61, 41, 834, 0
	setmetatile 62, 41, 836, 0
	setmetatile 65, 41, 139, 0
	setmetatile 8, 42, 141, 0
	setmetatile 25, 42, 141, 0
	setmetatile 50, 42, 833, 0
	setmetatile 51, 42, 834, 0
	setmetatile 52, 42, 835, 0
	setmetatile 53, 42, 834, 0
	setmetatile 54, 42, 835, 0
	setmetatile 55, 42, 834, 0
	setmetatile 56, 42, 835, 0
	setmetatile 57, 42, 834, 0
	setmetatile 58, 42, 835, 0
	setmetatile 59, 42, 834, 0
	setmetatile 60, 42, 835, 0
	setmetatile 61, 42, 834, 0
	setmetatile 62, 42, 836, 0
	setmetatile 65, 42, 148, 0
	setmetatile 28, 43, 146, 0
	setmetatile 30, 43, 146, 0
	setmetatile 33, 43, 139, 0
	setmetatile 50, 43, 833, 0
	setmetatile 51, 43, 834, 0
	setmetatile 52, 43, 835, 0
	setmetatile 53, 43, 834, 0
	setmetatile 54, 43, 835, 0
	setmetatile 55, 43, 834, 0
	setmetatile 56, 43, 835, 0
	setmetatile 57, 43, 834, 0
	setmetatile 58, 43, 835, 0
	setmetatile 59, 43, 834, 0
	setmetatile 60, 43, 835, 0
	setmetatile 61, 43, 834, 0
	setmetatile 62, 43, 836, 0
	setmetatile 65, 43, 139, 0
	setmetatile 6, 44, 817, 1
	setmetatile 7, 44, 148, 0
	setmetatile 48, 44, 141, 0
	setmetatile 49, 44, 148, 0
	setmetatile 50, 44, 833, 0
	setmetatile 51, 44, 834, 0
	setmetatile 52, 44, 835, 0
	setmetatile 53, 44, 834, 0
	setmetatile 54, 44, 835, 0
	setmetatile 55, 44, 834, 0
	setmetatile 56, 44, 835, 0
	setmetatile 57, 44, 834, 0
	setmetatile 58, 44, 835, 0
	setmetatile 59, 44, 834, 0
	setmetatile 60, 44, 835, 0
	setmetatile 61, 44, 834, 0
	setmetatile 62, 44, 836, 0
	setmetatile 7, 45, 139, 0
	setmetatile 50, 45, 928, 1
	setmetatile 51, 45, 929, 1
	setmetatile 52, 45, 844, 0
	setmetatile 53, 45, 843, 0
	setmetatile 54, 45, 844, 0
	setmetatile 55, 45, 843, 0
	setmetatile 56, 45, 844, 0
	setmetatile 57, 45, 843, 0
	setmetatile 58, 45, 844, 0
	setmetatile 59, 45, 843, 0
	setmetatile 60, 45, 930, 1
	setmetatile 61, 45, 929, 1
	setmetatile 62, 45, 931, 0
	setmetatile 6, 46, 841, 1
	setmetatile 11, 46, 146, 0
	setmetatile 18, 46, 146, 0
	setmetatile 19, 46, 148, 0
	setmetatile 30, 46, 149, 0
	setmetatile 32, 46, 141, 0
	setmetatile 44, 46, 146, 0
	setmetatile 7, 47, 146, 0
	setmetatile 9, 47, 139, 0
	setmetatile 11, 47, 141, 0
	setmetatile 21, 47, 141, 0
	setmetatile 29, 47, 139, 0
	setmetatile 31, 47, 141, 0
	setmetatile 32, 47, 141, 0
	setmetatile 65, 47, 139, 0
	setmetatile 66, 47, 141, 0
	setmetatile 71, 47, 932, 1
	setmetatile 9, 48, 146, 0
	setmetatile 13, 48, 148, 0
	setmetatile 29, 48, 141, 0
	setmetatile 45, 48, 148, 0
	setmetatile 48, 48, 149, 0
	setmetatile 51, 48, 146, 0
	setmetatile 54, 48, 149, 0
	setmetatile 56, 48, 149, 0
	setmetatile 57, 48, 146, 0
	setmetatile 58, 48, 141, 0
	setmetatile 7, 49, 139, 0
	setmetatile 48, 49, 140, 0
	setmetatile 49, 49, 139, 0
	setmetatile 50, 49, 141, 0
	setmetatile 51, 49, 146, 0
	setmetatile 54, 49, 140, 0
	setmetatile 57, 49, 141, 0
	setmetatile 59, 49, 141, 0
	setmetatile 70, 49, 140, 0
	setmetatile 8, 50, 146, 0
	setmetatile 29, 50, 141, 0
	setmetatile 57, 50, 148, 0
	setmetatile 58, 50, 146, 0
	setmetatile 59, 50, 141, 0
	setmetatile 61, 50, 148, 0
	setmetatile 66, 50, 356, 0
	setmetatile 22, 51, 141, 0
	setmetatile 24, 51, 140, 0
	setmetatile 28, 51, 140, 0
	setmetatile 44, 51, 146, 0
	setmetatile 7, 52, 148, 0
	setmetatile 19, 52, 148, 0
	setmetatile 22, 52, 149, 0
	setmetatile 24, 52, 149, 0
	setmetatile 31, 52, 148, 0
	setmetatile 56, 52, 146, 0
	setmetatile 13, 53, 172, 0
	setmetatile 28, 53, 146, 0
	setmetatile 8, 54, 146, 0
	setmetatile 28, 54, 141, 0
	setmetatile 44, 54, 141, 0
	setmetatile 8, 55, 140, 0
	setmetatile 25, 55, 139, 0
	setmetatile 7, 56, 148, 0
	setmetatile 8, 56, 149, 0
	setmetatile 45, 56, 146, 0
	setmetatile 65, 56, 146, 0
	setmetatile 12, 57, 140, 0
	setmetatile 28, 57, 140, 0
	setmetatile 44, 57, 140, 0
	setmetatile 48, 57, 140, 0
	setmetatile 58, 57, 140, 0
	setmetatile 61, 57, 141, 0
	setmetatile 65, 57, 141, 0
	setmetatile 28, 58, 146, 0
	setmetatile 44, 58, 141, 0
	setmetatile 65, 58, 141, 0
	setmetatile 8, 59, 140, 0
	setmetatile 9, 59, 141, 0
	setmetatile 71, 59, 825, 1
	setmetatile 9, 60, 148, 0
	setmetatile 28, 60, 855, 1
	setmetatile 48, 60, 146, 0
	setmetatile 54, 60, 141, 0
	setmetatile 61, 60, 148, 0
	setmetatile 63, 60, 148, 0
	setmetatile 9, 61, 751, 1
	setmetatile 13, 61, 751, 1
	setmetatile 17, 61, 751, 1
	setmetatile 23, 61, 750, 1
	setmetatile 25, 61, 933, 1
	setmetatile 51, 61, 141, 0
	setmetatile 53, 61, 141, 0
	setmetatile 57, 61, 139, 0
	setmetatile 64, 61, 140, 0
	setmetatile 71, 61, 805, 1
	setmetatile 25, 62, 934, 1
	setmetatile 28, 62, 837, 1
	setmetatile 46, 62, 935, 1
	setmetatile 47, 62, 36, 1
	setmetatile 57, 62, 936, 1
	setmetatile 63, 62, 34, 1
	setmetatile 66, 62, 937, 1
	setmetatile 25, 63, 938, 1
	setmetatile 44, 63, 828, 1
	setmetatile 48, 63, 449, 1
	setmetatile 57, 63, 837, 1
	setmetatile 66, 63, 55, 1
	setmetatile 71, 63, 857, 1
	setmetatile 33, 64, 769, 1
	setmetatile 44, 64, 858, 1
	setmetatile 25, 65, 790, 1
	setmetatile 28, 65, 236, 1
	setmetatile 44, 65, 828, 1
	setmetatile 49, 65, 748, 1
	setmetatile 51, 65, 939, 1
	setmetatile 44, 66, 858, 1
	setmetatile 28, 67, 818, 1
	setmetatile 33, 67, 860, 1
	return

Sambalpur_Text_1:
	.string "A WEDDING.\p"
	.string "Itishree, daughter of Suhasini, of the\n"
	.string "looms. Ranjan, son of Achyut, of the\l"
	.string "fields. Come hungry. Bring a chair.$"

Sambalpur_Text_2:
	.string "SAMBALPUR. The river comes from there,\n"
	.string "the cloth comes from there.\p"
	.string "Both arrows have been turned round,\n"
	.string "some time ago, by somebody small.$"

Sambalpur_Text_3:
	.string "WEAVERS’ COLONY. Please walk ROUND the\n"
	.string "thread. It’s three weeks’ work, and it’s\l"
	.string "only string if you step on it.$"

Sambalpur_Text_4:
	.string "POKéMON GYM. Leader: Purna Meher, who\n"
	.string "keeps the gates.\p"
	.string "Under it, a bell on a rope: “RUNG THREE\n"
	.string "TIMES BEFORE ANY GATE IS OPENED.\l"
	.string "THREE. NOT TWO.”$"

Sambalpur_Text_5:
	.string "THE HILL ROAD, KORAPUT. It goes up.\n"
	.string "Then it goes up.\p"
	.string "If you can’t see the road, stop. If you\n"
	.string "can’t see your hand, that’s Koraput.$"

Sambalpur_Text_6:
	.string "YESTERDAY: in, 61. Out, 61. The river and\n"
	.string "the gate agreed.\p"
	.string "Somebody chalks this up every morning,\n"
	.string "before anybody’s awake.$"

Sambalpur_Text_7:
	.string "A cloth as long as a house, hung down\n"
	.string "the face of the dam. It’s in stripes, a\l"
	.string "hand’s width each, and there aren’t two\l"
	.string "the same.\p"
	.string "Every one has a village’s name in the\n"
	.string "corner. There are two hundred and\l"
	.string "eighty-five. You find Kanchan’s, near\l"
	.string "the end: it’s got a school in it.$"

Sambalpur_Text_8:
	.string "A cloth as long as a house, hung down\n"
	.string "the face of the dam. It’s in stripes, a\l"
	.string "hand’s width each, and there aren’t two\l"
	.string "the same.\p"
	.string "Every one has a village’s name in the\n"
	.string "corner. There are two hundred and\l"
	.string "eighty-five. You find Kanchan’s, near\l"
	.string "the end: it’s got a school in it.$"

Sambalpur_Text_9:
	.string "A cloth as long as a house, hung down\n"
	.string "the face of the dam. It’s in stripes, a\l"
	.string "hand’s width each, and there aren’t two\l"
	.string "the same.\p"
	.string "Every one has a village’s name in the\n"
	.string "corner. There are two hundred and\l"
	.string "eighty-five. You find Kanchan’s, near\l"
	.string "the end: it’s got a school in it.$"

Sambalpur_Text_10:
	.string "A cloth as long as a house, hung down\n"
	.string "the face of the dam. It’s in stripes, a\l"
	.string "hand’s width each, and there aren’t two\l"
	.string "the same.\p"
	.string "Every one has a village’s name in the\n"
	.string "corner. There are two hundred and\l"
	.string "eighty-five. You find Kanchan’s, near\l"
	.string "the end: it’s got a school in it.$"

Sambalpur_Text_11:
	.string "A cloth as long as a house, hung down\n"
	.string "the face of the dam. It’s in stripes, a\l"
	.string "hand’s width each, and there aren’t two\l"
	.string "the same.\p"
	.string "Every one has a village’s name in the\n"
	.string "corner. There are two hundred and\l"
	.string "eighty-five. You find Kanchan’s, near\l"
	.string "the end: it’s got a school in it.$"

Sambalpur_Text_12:
	.string "A cloth as long as a house, hung down\n"
	.string "the face of the dam. It’s in stripes, a\l"
	.string "hand’s width each, and there aren’t two\l"
	.string "the same.\p"
	.string "Every one has a village’s name in the\n"
	.string "corner. There are two hundred and\l"
	.string "eighty-five. You find Kanchan’s, near\l"
	.string "the end: it’s got a school in it.$"

Sambalpur_Text_13:
	.string "That’s you. You’ve got a stone in your\n"
	.string "left shoe. What can you see?$"

Sambalpur_Text_14:
	.string "Back up the river?$"

Sambalpur_Text_15:
	.string "Then tell me about the lamps. Is\n"
	.string "anybody sitting on ours?$"

Sambalpur_Text_16:
	.string "Grandfather had a village. He had a\n"
	.string "pond, and a bad-tempered bull, and\l"
	.string "forty cousins. They gave him this for\l"
	.string "it. One field.\p"
	.string "He used to say it was a good swap. He\n"
	.string "used to say it very LOUDLY.$"

Sambalpur_Text_17:
	.string "It’s only water. It’ll go down. I’ll put in\n"
	.string "the short rice, it doesn’t mind wet feet.\p"
	.string "You looked at me. Up on the dam, when it\n"
	.string "went. I saw you find me, and look. …The\l"
	.string "last time, for my grandfather, nobody\l"
	.string "looked.$"

Sambalpur_Text_18:
	.string "We were lucky. That’s all it was. I’ve\n"
	.string "told my boy: you don’t say “lucky” in\l"
	.string "that house. You take a spade, and you\l"
	.string "go over the bridge.$"

Sambalpur_Text_19:
	.string "You tie the thread before you dye it.\n"
	.string "Eleven thousand knots, for one sari.\l"
	.string "Then you open them, and THEN you find\l"
	.string "out if you were right.\p"
	.string "It’s for my daughter. She keeps asking\n"
	.string "is it done. I keep finding another knot.\l"
	.string "…Once it’s done, she goes.$"

Sambalpur_Text_20:
	.string "We’d got it all up on the roofs. All but\n"
	.string "the red. The red was still tied.\p"
	.string "It ran. The whole lane was red for a day.\n"
	.string "It was the best red I ever made. …Well.\l"
	.string "NOW they all know that.$"

Sambalpur_Text_21:
	.string "It could’ve been us. I was standing\n"
	.string "there with her sari in my arms, and I\l"
	.string "thought, let it be them. I did. I thought\l"
	.string "it.\p"
	.string "So I’ve sent over nine blankets. You\n"
	.string "needn’t tell them why.$"

Sambalpur_Text_22:
	.string "Letters. For places that aren’t there.\n"
	.string "The rule is, you stamp them NO SUCH\l"
	.string "PLACE, and you send them back.\p"
	.string "Well, there WAS. So I row out, and I put\n"
	.string "them in, at the right corner. It’s only a\l"
	.string "mile.\p"
	.string "…One came back, in March. It was\n"
	.string "addressed to me. It was wringing wet,\l"
	.string "and it only said: “Thank you. Who is\l"
	.string "writing, please?”$"

Sambalpur_Text_23:
	.string "I went out again last night. Third lamp,\n"
	.string "second house. I didn’t knock. There\l"
	.string "isn’t anything to knock on.$"

Sambalpur_Text_24:
	.string "They come from the top of the world,\n"
	.string "every winter, and they sit on that\l"
	.string "water. My wife used to count them. She’d\l"
	.string "do it out loud. I used to say, “They’re\l"
	.string "DUCKS, woman.”\p"
	.string "…Nine thousand, one hundred and eleven.\n"
	.string "I always stop there. I know there’s one\l"
	.string "more. She might want to do the last one.$"

Sambalpur_Text_25:
	.string "See the chalk? It moves. Four\n"
	.string "millimetres, in the summer, and then\l"
	.string "back. My father used to come up and\l"
	.string "mark it. That’s his, from the year I was\l"
	.string "born. That’s his, the year he got ill. You\l"
	.string "can see it: the line’s got a wobble.\p"
	.string "That one’s me. I’ve tried to do it\n"
	.string "straight. But it looks a bit as if he’s\l"
	.string "not here, so I’ve put the wobble in.$"

Sambalpur_Text_26:
	.string "Don’t step on it! It’s going to be a\n"
	.string "fish! They’ve told me it’s going to be a\l"
	.string "fish. It’s been going to be a fish since\l"
	.string "I was SIX.$"

Sambalpur_Text_27:
	.string "Our street went RED! I’ve still got red\n"
	.string "feet! I’m never washing them!$"

Sambalpur_Text_28:
	.string "It’s tied a knot in a bit of blue thread.\n"
	.string "It’s watching the weavers, to see if\l"
	.string "anybody’s noticed.$"

Sambalpur_Text_29:
	.string "It’s got ice on its feet still. No. It\n"
	.string "can’t have. It’s only the way it’s\l"
	.string "standing.$"

Sambalpur_Text_30:
	.string "It looks at the place where there ought\n"
	.string "to be a hill, and it goes round it.\l"
	.string "There’s been no hill there for sixty-six\l"
	.string "years.$"

Sambalpur_Text_31:
	.string "She’s got a bell on, and it’s the wrong\n"
	.string "size for her. It’s very old. It says\l"
	.string "JOGI’S, with the S squeezed in.$"

Sambalpur_Text_32:
	.string "You’re the one who turned the wheel.$"

Sambalpur_Text_33:
	.string "The tent goes quiet. There’s a flower on\n"
	.string "every pole. There are two lots of people\l"
	.string "under it, and there’s a gap down the\l"
	.string "middle.$"

Sambalpur_Text_34:
	.string "Itishree.$"

Sambalpur_Text_35:
	.string "Ranjan’s dad’s got nothing in the\n"
	.string "ground. He came to say he couldn’t pay\l"
	.string "for the lunch. He’d got his good shirt on\l"
	.string "to say it.$"

Sambalpur_Text_36:
	.string "So all the looms are cooking. Every\n"
	.string "single one. Have you ever eaten a\l"
	.string "weaver’s cooking? It’s TERRIBLE.\l"
	.string "There’s thread in it.$"

Sambalpur_Text_37:
	.string "My sari went down the river. Eleven\n"
	.string "thousand knots. Ma didn’t say a word.\l"
	.string "She just sat there with her hands open.$"

Sambalpur_Text_38:
	.string "So I’m wearing his mum’s. She’d kept it.\n"
	.string "It’s got a farm on it. There’s a COW on\l"
	.string "my shoulder. …I love it. Don’t tell mine.$"

Sambalpur_Movement_39:
	walk_in_place_faster_down
	step_end

Sambalpur_Text_40:
	.string "We weren’t going to have both sides. My\n"
	.string "uncles haven’t been over that bridge\l"
	.string "since the canal. And now they’re all in\l"
	.string "one tent, and they’ve all got wet shoes.$"

Sambalpur_Text_41:
	.string "Would you stand there? In the middle?\n"
	.string "There ought to be somebody there. It\l"
	.string "looks like a river.$"

Sambalpur_Text_42:
	.string "You stand in the gap. Somebody’s uncle\n"
	.string "gives you a plate. Somebody else’s aunt\l"
	.string "says that isn’t enough, and gives you\l"
	.string "another one. After that, you can’t tell\l"
	.string "where the gap was.$"

Sambalpur_Text_43:
	.string "Here. It’s a bit of both. It’s what was\n"
	.string "left when they cut the two of them and\l"
	.string "sewed them up.$"

Sambalpur_Text_44:
	.string "You can’t carry it. You’ve got two\n"
	.string "dinners in there! I’ll keep it. We’re only\l"
	.string "next door.$"

Sambalpur_Text_45:
	.string "I’ve moved ninety metres. My mother\n"
	.string "cried as if it was China. …She comes at\l"
	.string "eight, every morning. She says she’s\l"
	.string "lost a needle.$"

Sambalpur_Text_46:
	.string "There you are! It’s been under my pillow.$"

Sambalpur_Text_47:
	.string "I haven’t been over the bridge in\n"
	.string "nineteen years. It’s shorter than I\l"
	.string "remember.$"

Sambalpur_Text_48:
	.string "That’s not a portion. THAT’S a portion.$"

Sambalpur_Text_49:
	.string "Every loom in the colony stops, in the\n"
	.string "middle of a row. You can hear the river.\l"
	.string "Then all the shuttles go across, once,\l"
	.string "together. Nobody’s sitting at half of\l"
	.string "them.$"

Sambalpur_Text_50:
	.string "It fits on to the end of what you’ve\n"
	.string "already got. Pieces of the song:\l"
	.string "{STR_VAR_1}.$"

Sambalpur_Text_51:
	.string "It’s a scrap of a tune. It begins in the\n"
	.string "middle, and it stops before the end.$"

Sambalpur_Text_52:
	.string "It hums the piece it gave you. It seems\n"
	.string "glad to have told somebody.$"

Sambalpur_Text_53:
	.string "The Weaver Who’s Late. That’s what we\n"
	.string "say here. She comes when everybody’s\l"
	.string "gone in. She does one row, and she’s off.\p"
	.string "My wife used to leave the lamp for her.\n"
	.string "…I’ve been leaving it.$"

Sambalpur_Text_54:
	.string "And there’s one row in every cloth we\n"
	.string "make that none of us wove. We sell it\l"
	.string "with the rest. We don’t charge for that\l"
	.string "bit.$"

Sambalpur_Text_55:
	.string "“Is it them? Is it the uncles? Tell them\n"
	.string "we’ve only got ONE good chair!”$"

Sambalpur_Text_56:
	.string "Somebody’s singing to a Pokémon that\n"
	.string "won’t eat. The Pokémon joins in.$"

Sambalpur_Text_57:
	.string "A note: “AT THE TENT. If you’re here\n"
	.string "about the money, so is everybody.”$"

Sambalpur_Text_58:
	.string "“…and THAT was our school, and THAT was\n"
	.string "the pond, and I fell in it, there.”\l"
	.string "There’s nobody else in the room. He’s\l"
	.string "got a map.$"

Sambalpur_Text_59:
	.string "Clack, clack, clack. Then a word you\n"
	.string "didn’t know. Then clack, clack, clack,\l"
	.string "backwards.$"

Sambalpur_Text_60:
	.string "Somebody’s counting under their\n"
	.string "breath. If you knock, they’ll have to\l"
	.string "start again. You don’t knock.$"

Sambalpur_Text_61:
	.string "“Which blue?” “The blue.” “That’s\n"
	.string "GREEN.” “Then why did you ask?”$"

Sambalpur_Text_62:
	.string "A radio, and two people not agreeing\n"
	.string "with it.$"

Sambalpur_Text_63:
	.string "A baby’s laughing at a shuttle.$"

Sambalpur_Text_64:
	.string "It smells of indigo, and burnt rice.$"

Sambalpur_Text_65:
	.string "A card: “KNOTS UNTIED. Fair prices. No\n"
	.string "questions.”$"

Sambalpur_Text_66:
	.string "Through the window there’s a sari with\n"
	.string "one corner missing. There’s a chair in\l"
	.string "front of it. Somebody comes and looks\l"
	.string "at it every day.$"

Sambalpur_Text_67:
	.string "That’s you. You’ve got something in your\n"
	.string "hand. No, don’t tell me. Give it here.$"

Sambalpur_Text_68:
	.string "You put three blue grains in her palm.\n"
	.string "She rolls one of them, with her thumb.$"

Sambalpur_Text_69:
	.string "Her face changes.$"

Sambalpur_Text_70:
	.string "…It used to be in her hair. My gran. When\n"
	.string "she came in from the top field. I used\l"
	.string "to pick it out, and eat it.$"

Sambalpur_Text_71:
	.string "It’s under the lake. The field, and the\n"
	.string "house, and the whole lot of it. Who’s\l"
	.string "still GOT this?$"

Sambalpur_Text_72:
	.string "MEGHA MANDIA. Cloud millet. “Get OUT of\n"
	.string "the megha mandia!” You could hear her\l"
	.string "on the other bank.$"

Sambalpur_Text_73:
	.string "What colour is it, now?$"

Sambalpur_Text_74:
	.string "Say that it’s blue?$"

Sambalpur_Text_75:
	.string "You think about it. You tell her it’s like\n"
	.string "the sky, just before it rains.$"

Sambalpur_Text_76:
	.string "“Blue,” you say.$"

Sambalpur_Text_77:
	.string "Blue. I had that one. I had it till I was\n"
	.string "nine. I’ve kept it very carefully.$"

Sambalpur_Text_78:
	.string "Go and tell whoever’s got it. Tell her it\n"
	.string "wants the TOP field. It never liked\l"
	.string "getting its feet wet.$"

Sambalpur_Text_79:
	.string "That’s you. There’s a row of it, by the\n"
	.string "landing. She sent me a pot. It’s got in\l"
	.string "my HAIR.$"
