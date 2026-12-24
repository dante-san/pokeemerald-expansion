@ Written by world/build.py. Edit world/, not this file.
Cuttack_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Cuttack_OnTransition
	.byte 0

Cuttack_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_unset FLAG_CH_AMBIKA, Cuttack_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_unset FLAG_CH_TOLD, Cuttack_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call_if_set FLAG_CH_TOLD, Cuttack_EventScript_Show_TEMP_14
	setflag FLAG_TEMP_15
	call_if_eq VAR_0x8000, TIME_MORNING, Cuttack_EventScript_Show_TEMP_15
	call_if_eq VAR_0x8000, TIME_DAY, Cuttack_EventScript_Show_TEMP_15
	setflag FLAG_TEMP_16
	call_if_ge VAR_ACT1_STATE, ACT1_HOME, Cuttack_EventScript_Show_TEMP_16
	setflag FLAG_TEMP_17
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL3, Cuttack_EventScript_Show_TEMP_17
	setflag FLAG_TEMP_18
	call_if_set FLAG_CH_MET_BOAT, Cuttack_EventScript_Show_TEMP_18
	setflag FLAG_TEMP_19
	call_if_set FLAG_CH_GUEST, Cuttack_EventScript_Show_TEMP_19
	setflag FLAG_CH_SEEN_CUTTACK
	call_if_eq VAR_ACT1_STATE, ACT1_MINI2, Cuttack_EventScript_Arrive
	end

Cuttack_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

Cuttack_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

Cuttack_EventScript_Show_TEMP_14::
	clearflag FLAG_TEMP_14
	return

Cuttack_EventScript_Show_TEMP_15::
	clearflag FLAG_TEMP_15
	return

Cuttack_EventScript_Show_TEMP_16::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, Cuttack_EventScript_Show_TEMP_16No
	clearflag FLAG_TEMP_16
	return

Cuttack_EventScript_Show_TEMP_16No::
	return

Cuttack_EventScript_Show_TEMP_17::
	clearflag FLAG_TEMP_17
	return

Cuttack_EventScript_Show_TEMP_18::
	clearflag FLAG_TEMP_18
	return

Cuttack_EventScript_Show_TEMP_19::
	clearflag FLAG_TEMP_19
	return

Cuttack_EventScript_Arrive::
	setvar VAR_ACT1_STATE, ACT1_CUTTACK
	return

Cuttack_EventScript_AmbikaTalk::
	lock
	faceplayer
	goto Cuttack_EventScript_AmbikaSay

Cuttack_EventScript_Ambika::
	lockall
	goto_if_set FLAG_CH_AMBIKA, Cuttack_EventScript_Ambika_x
	applymovement LOCALID_PLAYER, Cuttack_Movement_1
	waitmovement 0
	goto Cuttack_EventScript_AmbikaSay
Cuttack_EventScript_Ambika_x::
	releaseall
	end

Cuttack_EventScript_AmbikaSay::
	applymovement LOCALID_CUTTACK_AMBIKA, Cuttack_Movement_2
	waitmovement 0
	setspeaker Name_Ambika
	msgbox Cuttack_Text_3, MSGBOX_DEFAULT
	setspeaker Name_Ambika
	msgbox Cuttack_Text_4, MSGBOX_DEFAULT
	setspeaker Name_Ambika
	msgbox Cuttack_Text_5, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Cuttack_Text_6, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Cuttack_EventScript_AmbikaSay_no
	setspeaker Name_Ambika
	msgbox Cuttack_Text_7, MSGBOX_DEFAULT
	goto Cuttack_EventScript_AmbikaSay_go
Cuttack_EventScript_AmbikaSay_no::
	setspeaker Name_Ambika
	msgbox Cuttack_Text_8, MSGBOX_DEFAULT
Cuttack_EventScript_AmbikaSay_go::
	closemessage
	applymovement LOCALID_CUTTACK_AMBIKA, Cuttack_Movement_9
	delay 40
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_CUTTACK_AMBIKA
	setflag FLAG_CH_AMBIKA
	fadescreenswapbuffers FADE_FROM_BLACK
	releaseall
	end

Cuttack_EventScript_Warden::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, Cuttack_EventScript_Warden_open
	setspeaker NULL
	msgbox Cuttack_Text_10, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_Warden_open::
	setspeaker NULL
	msgbox Cuttack_Text_11, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_East::
	lockall
	applymovement LOCALID_CUTTACK_WARDEN, Cuttack_Movement_12
	waitmovement 0
	setspeaker NULL
	msgbox Cuttack_Text_13, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Cuttack_Movement_14
	waitmovement 0
	releaseall
	end

Cuttack_EventScript_Guide::
	lock
	faceplayer
	goto_if_set FLAG_CH_BELLS, Cuttack_EventScript_Guide_c0
	setspeaker Name_Guide
	msgbox Cuttack_Text_15, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_Guide_c0::
	setspeaker Name_Guide
	msgbox Cuttack_Text_16, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Makru::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, Cuttack_EventScript_Makru_c0
	setspeaker Name_Makru
	msgbox Cuttack_Text_17, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_Makru_c0::
	setspeaker Name_Makru
	msgbox Cuttack_Text_18, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Eater::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, Cuttack_EventScript_Eater_c0
	setspeaker NULL
	msgbox Cuttack_Text_19, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_Eater_c0::
	setspeaker NULL
	msgbox Cuttack_Text_20, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Crow::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MURKROW, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Cuttack_Text_21, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Cuttack_EventScript_Tuni::
	lock
	faceplayer
	goto_if_set FLAG_CH_BELLS, Cuttack_EventScript_Tuni_c0
	setspeaker Name_Tuni
	msgbox Cuttack_Text_22, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_Tuni_c0::
	setspeaker Name_Tuni
	msgbox Cuttack_Text_23, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Boat::
	lockall
	goto_if_set FLAG_CH_BELLS, Cuttack_EventScript_Boat_new
	setspeaker NULL
	msgbox Cuttack_Text_24, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Cuttack_Text_25, MSGBOX_DEFAULT
	releaseall
	end
Cuttack_EventScript_Boat_new::
	setspeaker NULL
	msgbox Cuttack_Text_26, MSGBOX_DEFAULT
	releaseall
	end

Cuttack_EventScript_Jewel::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, Cuttack_EventScript_Jewel_c0
	setspeaker NULL
	msgbox Cuttack_Text_27, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_Jewel_c0::
	setspeaker NULL
	msgbox Cuttack_Text_28, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_JewelMa::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, Cuttack_EventScript_JewelMa_c0
	setspeaker NULL
	msgbox Cuttack_Text_29, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_JewelMa_c0::
	setspeaker NULL
	msgbox Cuttack_Text_30, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Sable::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SABLEYE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Cuttack_Text_31, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Cuttack_EventScript_Sign4::
	msgbox Cuttack_Text_32, MSGBOX_SIGN
	end

Cuttack_EventScript_Sign5::
	msgbox Cuttack_Text_33, MSGBOX_SIGN
	end

Cuttack_EventScript_Sign6::
	msgbox Cuttack_Text_34, MSGBOX_SIGN
	end

Cuttack_EventScript_Paban::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, Cuttack_EventScript_Paban_c0
	setspeaker Name_Paban
	msgbox Cuttack_Text_35, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_Paban_c0::
	setspeaker Name_Paban
	msgbox Cuttack_Text_36, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Marble1::
	lock
	faceplayer
	setspeaker NULL
	msgbox Cuttack_Text_37, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Marble2::
	lock
	faceplayer
	setspeaker NULL
	msgbox Cuttack_Text_38, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Roll::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SANDSHREW, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Cuttack_Text_39, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Cuttack_EventScript_Gita2::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, Cuttack_EventScript_Gita2_c0
	setspeaker Name_Gita2
	msgbox Cuttack_Text_40, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_Gita2_c0::
	setspeaker Name_Gita2
	msgbox Cuttack_Text_41, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Mamuni::
	lock
	faceplayer
	setspeaker Name_Mamuni
	msgbox Cuttack_Text_42, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Ferry::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DUCKLETT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Cuttack_Text_43, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Cuttack_EventScript_Walker::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, Cuttack_EventScript_Walker_c0
	setspeaker NULL
	msgbox Cuttack_Text_44, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_Walker_c0::
	setspeaker NULL
	msgbox Cuttack_Text_45, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Netman::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, Cuttack_EventScript_Netman_c0
	setspeaker NULL
	msgbox Cuttack_Text_46, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_Netman_c0::
	setspeaker NULL
	msgbox Cuttack_Text_47, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Knot::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PSYDUCK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Cuttack_Text_48, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Cuttack_EventScript_Nata::
	lock
	faceplayer
	goto_if_set FLAG_CH_ROPE, Cuttack_EventScript_Nata_rope
	setspeaker Name_Nata
	msgbox Cuttack_Text_49, MSGBOX_DEFAULT
	setspeaker Name_Nata
	msgbox Cuttack_Text_50, MSGBOX_DEFAULT
	setspeaker Name_Nata
	msgbox Cuttack_Text_51, MSGBOX_DEFAULT
	setflag FLAG_CH_NATA
	release
	end
Cuttack_EventScript_Nata_rope::
	setspeaker Name_Nata
	msgbox Cuttack_Text_52, MSGBOX_DEFAULT
	setspeaker Name_Nata
	msgbox Cuttack_Text_53, MSGBOX_DEFAULT
	setspeaker Name_Nata
	msgbox Cuttack_Text_54, MSGBOX_DEFAULT
	setspeaker Name_Nata
	msgbox Cuttack_Text_55, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Hadu::
	lock
	faceplayer
	goto_if_set FLAG_CH_ROPE, Cuttack_EventScript_Hadu_again
	goto_if_set FLAG_CH_NATA, Cuttack_EventScript_Hadu_ask
	setspeaker Name_Hadu
	msgbox Cuttack_Text_56, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_Hadu_ask::
	setspeaker Name_Hadu
	msgbox Cuttack_Text_57, MSGBOX_DEFAULT
	setspeaker Name_Hadu
	msgbox Cuttack_Text_58, MSGBOX_DEFAULT
	setspeaker Name_Hadu
	msgbox Cuttack_Text_59, MSGBOX_DEFAULT
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message Cuttack_Text_60
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_CH_ROPE
	setspeaker Name_Hadu
	msgbox Cuttack_Text_61, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_Hadu_again::
	setspeaker Name_Hadu
	msgbox Cuttack_Text_62, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Nata2::
	lock
	faceplayer
	goto_if_unset FLAG_CH_MET_BOAT, Cuttack_EventScript_Nata2_no_LaunchAfter
	goto Cuttack_EventScript_LaunchAfter
Cuttack_EventScript_Nata2_no_LaunchAfter::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL3, Cuttack_EventScript_Nata2_no_NoPush
	goto_if_unset FLAG_CH_BELLS, Cuttack_EventScript_Nata2_no_NoPush
	goto_if_unset FLAG_CH_DOOR14, Cuttack_EventScript_Nata2_no_NoPush
	goto_if_set FLAG_CH_LUNCH, Cuttack_EventScript_Nata2_no_NoPush
	goto Cuttack_EventScript_NoPush
Cuttack_EventScript_Nata2_no_NoPush::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL3, Cuttack_EventScript_Nata2_no_NoDeck
	goto_if_unset FLAG_CH_BELLS, Cuttack_EventScript_Nata2_no_NoDeck
	goto_if_set FLAG_CH_DOOR14, Cuttack_EventScript_Nata2_no_NoDeck
	goto Cuttack_EventScript_NoDeck
Cuttack_EventScript_Nata2_no_NoDeck::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL3, Cuttack_EventScript_Nata2_no_Launch
	goto_if_unset FLAG_CH_BELLS, Cuttack_EventScript_Nata2_no_Launch
	goto_if_unset FLAG_CH_DOOR14, Cuttack_EventScript_Nata2_no_Launch
	goto_if_unset FLAG_CH_LUNCH, Cuttack_EventScript_Nata2_no_Launch
	goto_if_set FLAG_CH_MET_BOAT, Cuttack_EventScript_Nata2_no_Launch
	goto Cuttack_EventScript_Launch
Cuttack_EventScript_Nata2_no_Launch::
	goto_if_set FLAG_CH_BELLS, Cuttack_EventScript_Nata2_after
	setspeaker Name_Nata
	msgbox Cuttack_Text_63, MSGBOX_DEFAULT
	setspeaker Name_Nata
	msgbox Cuttack_Text_64, MSGBOX_DEFAULT
	setspeaker Name_Hadu
	msgbox Cuttack_Text_65, MSGBOX_DEFAULT
	setspeaker Name_Nata
	msgbox Cuttack_Text_66, MSGBOX_DEFAULT
	setspeaker Name_Hadu
	msgbox Cuttack_Text_67, MSGBOX_DEFAULT
	setspeaker Name_Nata
	msgbox Cuttack_Text_68, MSGBOX_DEFAULT
	setspeaker Name_Nata
	msgbox Cuttack_Text_69, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_SHELL_BELL
	goto_if_eq VAR_RESULT, FALSE, Cuttack_EventScript_Nata2_full
	setflag FLAG_CH_BELLS
	setspeaker Name_Hadu
	msgbox Cuttack_Text_70, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_Nata2_full::
	setspeaker Name_Nata
	msgbox Cuttack_Text_71, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_Nata2_after::
	setspeaker Name_Nata
	msgbox Cuttack_Text_72, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Hadu2::
	lock
	faceplayer
	goto_if_unset FLAG_CH_MET_BOAT, Cuttack_EventScript_Hadu2_no_HaduAfter
	goto Cuttack_EventScript_HaduAfter
Cuttack_EventScript_Hadu2_no_HaduAfter::
	goto_if_set FLAG_CH_BELLS, Cuttack_EventScript_Hadu2_after
	setspeaker Name_Hadu
	msgbox Cuttack_Text_73, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_Hadu2_after::
	setspeaker Name_Hadu
	msgbox Cuttack_Text_74, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Dibakar2::
	lock
	faceplayer
	setspeaker Name_Dibakar
	msgbox Cuttack_Text_75, MSGBOX_DEFAULT
	setspeaker Name_Dibakar
	msgbox Cuttack_Text_76, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Crew::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, Cuttack_EventScript_Crew_c0
	setspeaker NULL
	msgbox Cuttack_Text_77, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_Crew_c0::
	setspeaker NULL
	msgbox Cuttack_Text_78, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Choke::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MACHOKE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Cuttack_Text_79, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Cuttack_EventScript_Runner::
	lock
	faceplayer
	setspeaker NULL
	msgbox Cuttack_Text_80, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Bun::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SKWOVET, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Cuttack_Text_81, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Cuttack_EventScript_Bandmaster::
	lock
	faceplayer
	setspeaker Name_Bandmaster
	msgbox Cuttack_Text_82, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Drum::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LOUDRED, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Cuttack_Text_83, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Cuttack_EventScript_Fife::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KRICKETOT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Cuttack_Text_84, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Cuttack_EventScript_Ladder::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, Cuttack_EventScript_Ladder_c0
	setspeaker NULL
	msgbox Cuttack_Text_85, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_Ladder_c0::
	setspeaker NULL
	msgbox Cuttack_Text_86, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Cloth::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, Cuttack_EventScript_Cloth_c0
	setspeaker NULL
	msgbox Cuttack_Text_87, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_Cloth_c0::
	setspeaker NULL
	msgbox Cuttack_Text_88, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Aunt::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, Cuttack_EventScript_Aunt_c0
	setspeaker NULL
	msgbox Cuttack_Text_89, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_Aunt_c0::
	setspeaker NULL
	msgbox Cuttack_Text_90, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Cart::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MUDSDALE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Cuttack_Text_91, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Cuttack_EventScript_Mason::
	lock
	faceplayer
	setspeaker Name_Mason
	msgbox Cuttack_Text_92, MSGBOX_DEFAULT
	setspeaker Name_Mason
	msgbox Cuttack_Text_93, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Mason2::
	lock
	faceplayer
	setspeaker Name_Mason
	msgbox Cuttack_Text_94, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Sign7::
	msgbox Cuttack_Text_95, MSGBOX_SIGN
	end

Cuttack_EventScript_Sign8::
	msgbox Cuttack_Text_96, MSGBOX_SIGN
	end

Cuttack_EventScript_Sign9::
	msgbox Cuttack_Text_97, MSGBOX_SIGN
	end

Cuttack_EventScript_Sign10::
	msgbox Cuttack_Text_98, MSGBOX_SIGN
	end

Cuttack_EventScript_Sign11::
	msgbox Cuttack_Text_99, MSGBOX_SIGN
	end

Cuttack_EventScript_Sign12::
	msgbox Cuttack_Text_100, MSGBOX_SIGN
	end

Cuttack_EventScript_Sign13::
	msgbox Cuttack_Text_101, MSGBOX_SIGN
	end

Cuttack_EventScript_Sign14::
	msgbox Cuttack_Text_102, MSGBOX_SIGN
	end

Cuttack_EventScript_Sign15::
	msgbox Cuttack_Text_103, MSGBOX_SIGN
	end

Cuttack_EventScript_Sign16::
	msgbox Cuttack_Text_104, MSGBOX_SIGN
	end

Cuttack_EventScript_Sign17::
	msgbox Cuttack_Text_105, MSGBOX_SIGN
	end

Cuttack_EventScript_Sign18::
	msgbox Cuttack_Text_106, MSGBOX_SIGN
	end

Cuttack_EventScript_Sign19::
	msgbox Cuttack_Text_107, MSGBOX_SIGN
	end

Cuttack_EventScript_Sign20::
	msgbox Cuttack_Text_108, MSGBOX_SIGN
	end

Cuttack_EventScript_Sign21::
	msgbox Cuttack_Text_109, MSGBOX_SIGN
	end

Cuttack_EventScript_Yard::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, Cuttack_EventScript_Yard_c0
	setspeaker NULL
	msgbox Cuttack_Text_110, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_Yard_c0::
	setspeaker NULL
	msgbox Cuttack_Text_111, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Loom::
	lockall
	setspeaker NULL
	msgbox Cuttack_Text_112, MSGBOX_DEFAULT
	bufferleadmonspeciesname STR_VAR_1
	playse SE_CLICK
	delay 40
	playse SE_CLICK
	delay 40
	playse SE_M_METRONOME
	delay 50
	setspeaker NULL
	msgbox Cuttack_Text_113, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_LOOM, Cuttack_EventScript_Loom_done
	setspeaker NULL
	giveitem ITEM_SILVER_POWDER
	goto_if_eq VAR_RESULT, FALSE, Cuttack_EventScript_Loom_bagfull
	setflag FLAG_CH_LOOM
	setspeaker NULL
	msgbox Cuttack_Text_114, MSGBOX_DEFAULT
Cuttack_EventScript_Loom_done::
	setspeaker NULL
	msgbox Cuttack_Text_115, MSGBOX_DEFAULT
	releaseall
	end
Cuttack_EventScript_Loom_bagfull::
	setspeaker NULL
	msgbox Cuttack_Text_116, MSGBOX_DEFAULT
	releaseall
	end

Cuttack_EventScript_Wiresmith::
	lock
	faceplayer
	setspeaker Name_Wiresmith
	msgbox Cuttack_Text_117, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Scale::
	lockall
	setspeaker NULL
	msgbox Cuttack_Text_118, MSGBOX_DEFAULT
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL6, Cuttack_EventScript_Scale_later
	goto_if_set FLAG_CH_WEIGHED, Cuttack_EventScript_Scale_again
	setflag FLAG_CH_WEIGHED
	setspeaker NULL
	msgbox Cuttack_Text_119, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Cuttack_Text_120, MSGBOX_DEFAULT
	releaseall
	end
Cuttack_EventScript_Scale_again::
	setspeaker NULL
	msgbox Cuttack_Text_121, MSGBOX_DEFAULT
	releaseall
	end
Cuttack_EventScript_Scale_later::
	setspeaker NULL
	msgbox Cuttack_Text_122, MSGBOX_DEFAULT
	releaseall
	end

Cuttack_EventScript_PaperBoat::
	lock
	faceplayer
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, Cuttack_EventScript_PaperBoat_night
	goto_if_eq VAR_0x8000, TIME_EVENING, Cuttack_EventScript_PaperBoat_night
	setspeaker Name_Mamuni
	msgbox Cuttack_Text_123, MSGBOX_DEFAULT
	setspeaker Name_Mamuni
	msgbox Cuttack_Text_124, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_PaperBoat_night::
	goto_if_set FLAG_CH_PAPERBOAT, Cuttack_EventScript_PaperBoat_again
	setspeaker Name_Mamuni
	msgbox Cuttack_Text_125, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Cuttack_Text_126, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Cuttack_EventScript_PaperBoat_no
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	setvar VAR_0x8004, FILM_BOITA
	callnative ChakraPicture_Show
	waitstate
	fadescreenswapbuffers FADE_FROM_BLACK
	setflag FLAG_CH_PAPERBOAT
	delay 40
	setspeaker Name_Mamuni
	msgbox Cuttack_Text_127, MSGBOX_DEFAULT
	setspeaker Name_Mamuni
	msgbox Cuttack_Text_128, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Mamuni
	msgbox Cuttack_Text_129, MSGBOX_DEFAULT
Cuttack_EventScript_PaperBoat_no::
	release
	end
Cuttack_EventScript_PaperBoat_again::
	setspeaker Name_Mamuni
	msgbox Cuttack_Text_130, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Bubu::
	lock
	faceplayer
	goto_if_set FLAG_CH_AWARE2, Cuttack_EventScript_Bubu_again
	setflag FLAG_CH_AWARE2
	setspeaker Name_Bubu
	msgbox Cuttack_Text_131, MSGBOX_DEFAULT
	setspeaker Name_Bubu
	msgbox Cuttack_Text_132, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_Bubu_again::
	goto_if_unset FLAG_CH_AWARE0, Cuttack_EventScript_Bubu_still
	goto_if_unset FLAG_CH_AWARE1, Cuttack_EventScript_Bubu_still
	goto_if_unset FLAG_CH_AWARE2, Cuttack_EventScript_Bubu_still
	goto_if_unset FLAG_CH_AWARE3, Cuttack_EventScript_Bubu_still
	goto_if_set FLAG_CH_AWARE_GIFT, Cuttack_EventScript_Bubu_bye
	setspeaker Name_Bubu
	msgbox Cuttack_Text_133, MSGBOX_DEFAULT
	setspeaker Name_Bubu
	msgbox Cuttack_Text_134, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_RARE_CANDY
	goto_if_eq VAR_RESULT, FALSE, Cuttack_EventScript_Bubu_bagfull
	setflag FLAG_CH_AWARE_GIFT
Cuttack_EventScript_Bubu_bye::
	setspeaker Name_Bubu
	msgbox Cuttack_Text_135, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_Bubu_bagfull::
	setspeaker Name_Bubu
	msgbox Cuttack_Text_136, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_Bubu_still::
	setspeaker Name_Bubu
	msgbox Cuttack_Text_137, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Song::
	goto_if_set FLAG_CH_SONG_CUTTACK, Cuttack_EventScript_Song_had
	setflag FLAG_CH_SONG_CUTTACK
	closemessage
	delay 20
	playmoncry SPECIES_WAILORD, CRY_MODE_FAINT
	waitmoncry
	setspeaker NULL
	msgbox Cuttack_Text_138, MSGBOX_DEFAULT
	setvar VAR_0x8004, 0
	call_if_set FLAG_CH_SONG_KHORDHA, Cuttack_EventScript_Song_one
	call_if_set FLAG_CH_SONG_BBSR, Cuttack_EventScript_Song_one
	call_if_set FLAG_CH_SONG_CUTTACK, Cuttack_EventScript_Song_one
	call_if_set FLAG_CH_SONG_PARADIP, Cuttack_EventScript_Song_one
	call_if_set FLAG_CH_SONG_SIMLIPAL, Cuttack_EventScript_Song_one
	call_if_set FLAG_CH_SONG_ROURKELA, Cuttack_EventScript_Song_one
	call_if_set FLAG_CH_SONG_SAMBALPUR, Cuttack_EventScript_Song_one
	call_if_set FLAG_CH_SONG_KORAPUT, Cuttack_EventScript_Song_one
	buffernumberstring STR_VAR_1, VAR_0x8004
	goto_if_eq VAR_0x8004, 1, Cuttack_EventScript_Song_first
	setspeaker NULL
	msgbox Cuttack_Text_139, MSGBOX_DEFAULT
	return
Cuttack_EventScript_Song_first::
	setspeaker NULL
	msgbox Cuttack_Text_140, MSGBOX_DEFAULT
	return
Cuttack_EventScript_Song_one::
	addvar VAR_0x8004, 1
	return
Cuttack_EventScript_Song_had::
	setspeaker NULL
	msgbox Cuttack_Text_141, MSGBOX_DEFAULT
	return

Cuttack_EventScript_Madhia::
	lock
	faceplayer
	goto_if_set FLAG_CH_SONG_CUTTACK, Cuttack_EventScript_Madhia_c0
	setspeaker Name_Madhia
	msgbox Cuttack_Text_142, MSGBOX_DEFAULT
	release
	end
Cuttack_EventScript_Madhia_c0::
	setspeaker Name_Madhia
	msgbox Cuttack_Text_143, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Launch::
	setspeaker Name_Nata
	msgbox Cuttack_Text_144, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Cuttack_Text_145, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Cuttack_EventScript_Launch_no
	closemessage
	fadescreen FADE_TO_BLACK
	delay 40
	hidefollower
	warp MAP_CUTTACK_LAUNCH, 31, 13
	waitstate
	release
	end
Cuttack_EventScript_Launch_no::
	setspeaker Name_Nata
	msgbox Cuttack_Text_146, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_NoDeck::
	setspeaker Name_Nata
	msgbox Cuttack_Text_147, MSGBOX_DEFAULT
	setspeaker Name_Nata
	msgbox Cuttack_Text_148, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_NoPush::
	setspeaker Name_Nata
	msgbox Cuttack_Text_149, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_LaunchAfter::
	setspeaker Name_Nata
	msgbox Cuttack_Text_150, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_HaduAfter::
	setspeaker Name_Hadu
	msgbox Cuttack_Text_151, MSGBOX_DEFAULT
	release
	end

Cuttack_EventScript_Sit::
	lockall
	fadeoutbgm 4
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, Cuttack_Movement_152
	waitmovement 0
	delay 90
	setspeaker NULL
	msgbox Cuttack_Text_153, MSGBOX_DEFAULT
	closemessage
	delay 60
	random 3
	goto_if_ne VAR_RESULT, 0, Cuttack_EventScript_Sit_alone
	addobject LOCALID_CUTTACK_GUEST
	applymovement LOCALID_CUTTACK_GUEST, Cuttack_Movement_154
	waitmovement 0
	waitse
	playmoncry SPECIES_ESPURR, CRY_MODE_FAINT
	waitmoncry
	delay 40
	setspeaker NULL
	msgbox Cuttack_Text_155, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Cuttack_EventScript_Sit_still
	closemessage
	removeobject LOCALID_CUTTACK_GUEST
	applymovement LOCALID_CAMERA, Cuttack_Movement_156
	waitmovement 0
	special RemoveCameraObject
	fadeinbgm 4
	setwildbattle SPECIES_ESPURR, 17
	dowildbattle
	releaseall
	end
Cuttack_EventScript_Sit_still::
	setspeaker NULL
	msgbox Cuttack_Text_157, MSGBOX_DEFAULT
	closemessage
	delay 90
	removeobject LOCALID_CUTTACK_GUEST
Cuttack_EventScript_Sit_alone::
	applymovement LOCALID_CAMERA, Cuttack_Movement_158
	waitmovement 0
	special RemoveCameraObject
	special HealPlayerParty
	fadeinbgm 4
	releaseall
	end

Cuttack_Movement_1:
	walk_in_place_faster_right
	step_end

Cuttack_Movement_2:
	emote_exclamation_mark
	step_end

Cuttack_Text_3:
	.string "Excuse me. Is this the road to Paradip?\n"
	.string "…You’re the child from the film. You\l"
	.string "stood next to him.$"

Cuttack_Text_4:
	.string "My husband drove the ferry at\n"
	.string "Kendrapara. It’ll be four years in\l"
	.string "August. The river came up in the night\l"
	.string "and he went to move the boat.$"

Cuttack_Text_5:
	.string "I don’t know what I think about\n"
	.string "catching anything. I’m not going for\l"
	.string "that. I just want to stand near\l"
	.string "somebody who doesn’t say “time heals”.$"

Cuttack_Text_6:
	.string "Point her to the east road?$"

Cuttack_Text_7:
	.string "East, then. Thank you. …Is he well? Is\n"
	.string "he eating?$"

Cuttack_Text_8:
	.string "You’re not sure? No. Neither am I. I’ll\n"
	.string "ask along the way. It’s nice, asking.\l"
	.string "People are kind when you’re lost.$"

Cuttack_Movement_9:
	walk_right
	walk_right
	walk_right
	step_end

Cuttack_Text_10:
	.string "Delta road’s shut while they mend the\n"
	.string "bund. Water’s got to go somewhere, and\l"
	.string "today it’s going there.$"

Cuttack_Text_11:
	.string "Bund’s holding, road’s dry. Paradip’s\n"
	.string "straight on till you smell fish. Then\l"
	.string "keep going till you can’t smell anything\l"
	.string "else.$"

Cuttack_Movement_12:
	walk_in_place_faster_down
	step_end

Cuttack_Text_13:
	.string "Sorry, not today! The delta road’s under\n"
	.string "water till Dibakar babu shuts the bund.\l"
	.string "He’s at the works, up in the yard.\p"
	.string "And the yard gate’s shut. You go over\n"
	.string "the roofs. Everyone does.$"

Cuttack_Movement_14:
	walk_left
	step_end

Cuttack_Text_15:
	.string "Two thousand years ago our boats went\n"
	.string "from here to Java and Bali, with the\l"
	.string "wind in October, and came back with the\l"
	.string "wind in spring.\p"
	.string "Most came back. The smiths made this\n"
	.string "for them. Every smith in Cuttack adds\l"
	.string "one piece in their life.$"

Cuttack_Text_16:
	.string "There’s a new bell. The third from the\n"
	.string "prow. I count them each morning, you\l"
	.string "know. Somebody should.$"

Cuttack_Text_17:
	.string "Dahibara! Aloodum! Ghuguni! It’s\n"
	.string "breakfast. It’s also lunch. Some people\l"
	.string "have it on the way home from dinner.\p"
	.string "Cuttack has two rivers and one opinion,\n"
	.string "and it’s that MINE is the best.$"

Cuttack_Text_18:
	.string "You held the ground! Then you must be\n"
	.string "fed. Three plates. That isn’t an offer,\l"
	.string "that’s a rule.$"

Cuttack_Text_19:
	.string "I’ve eaten here every morning for\n"
	.string "thirty years. My doctor says stop. My\l"
	.string "doctor’s behind me in the queue.$"

Cuttack_Text_20:
	.string "I’ve told my doctor I’m only here to\n"
	.string "keep an eye on him. We’re sharing a\l"
	.string "plate.$"

Cuttack_Text_21:
	.string "Murkrow isn’t looking at the silver\n"
	.string "boat. Murkrow is very carefully not\l"
	.string "looking at the silver boat.$"

Cuttack_Text_22:
	.string "I’m going to add a piece when I’m big.\n"
	.string "It’ll be a dog. Everyone puts flowers.\l"
	.string "There isn’t ONE dog on there.$"

Cuttack_Text_23:
	.string "You put a bell on it! So I asked the\n"
	.string "smith about my dog. He didn’t laugh. He\l"
	.string "asked me what sort of ears.$"

Cuttack_Text_24:
	.string "THE SILVER BOAT. Wire as thin as hair,\n"
	.string "eleven thousand pieces, and not one\l"
	.string "nail.$"

Cuttack_Text_25:
	.string "Under the rail hang small gold bells, one\n"
	.string "for every boat that ever came home\l"
	.string "late. When the wind comes off the river,\l"
	.string "they all go at once.$"

Cuttack_Text_26:
	.string "One of the bells is new. Around the rim,\n"
	.string "in tiny letters: “SHE HELD.”$"

Cuttack_Text_27:
	.string "The wedding’s on Friday. These earrings\n"
	.string "are too heavy. I love them. I can’t turn\l"
	.string "my head. I love them.$"

Cuttack_Text_28:
	.string "It’s tomorrow. I can turn my head now,\n"
	.string "I’ve practised. It’s our front door I\l"
	.string "can’t look at.$"

Cuttack_Text_29:
	.string "She’ll only wear them once. I only wore\n"
	.string "mine once. We’ve been not wearing them\l"
	.string "since 1890.$"

Cuttack_Text_30:
	.string "She thinks I’m cross about the\n"
	.string "earrings. I’ve got one day left to be\l"
	.string "cross with her. I’m making it last.$"

Cuttack_Text_31:
	.string "Sableye has its nose against the glass.\n"
	.string "It comes every day at ten, looks until\l"
	.string "six, and goes home. It has never once\l"
	.string "touched.\p"
	.string "Bansidhar puts the best piece on its\n"
	.string "side of the window.$"

Cuttack_Text_32:
	.string "BANSIDHAR & DAUGHTER, SILVER\p"
	.string "Bring us something from the river. We’ll\n"
	.string "make it into something else.$"

Cuttack_Text_33:
	.string "KITE STAIRS. Mind your head on the way\n"
	.string "up, and your manners on the top.$"

Cuttack_Text_34:
	.string "KITE STAIRS. Mind your head on the way\n"
	.string "up, and your manners on the top.$"

Cuttack_Text_35:
	.string "If you want the works, it’s up those\n"
	.string "stairs and over the roofs. There’s a\l"
	.string "gate at the bottom too. But who’d want\l"
	.string "to go by the BOTTOM?$"

Cuttack_Text_36:
	.string "You went over the roofs! Did you see\n"
	.string "Suchitra’s kite? Did you see it from\l"
	.string "ABOVE?$"

Cuttack_Text_37:
	.string "That one’s a cat’s eye. It’s worth ten.\n"
	.string "She’s offered me eleven, and a biscuit.\l"
	.string "I’m thinking about it.$"

Cuttack_Text_38:
	.string "He says it’s worth ten. It’s worth four.\n"
	.string "The biscuit’s worth seven. I’m doing him\l"
	.string "a favour.$"

Cuttack_Text_39:
	.string "Sandshrew is the biggest marble. It’s\n"
	.string "been won twice today.$"

Cuttack_Text_40:
	.string "Nata lives at the north ghat and Hadu\n"
	.string "lives at the south wall, and I live in the\l"
	.string "middle. So I carry the messages. “Tell\l"
	.string "him he’s a donkey.” “Tell him he’s a\l"
	.string "bigger one.”\p"
	.string "It’s nine years now. I’ve started making\n"
	.string "them up. I make them nicer.$"

Cuttack_Text_41:
	.string "Nata and Hadu are talking! To each\n"
	.string "OTHER! I’ve lived between those two for\l"
	.string "nine years, passing messages. I don’t\l"
	.string "know what to do with my evenings.$"

Cuttack_Text_42:
	.string "I made a paper boat with a lamp in it! In\n"
	.string "November everybody does, all at once,\l"
	.string "before it’s light. The whole river’s full\l"
	.string "of little lamps.\p"
	.string "It’s for the sailors, so they know we\n"
	.string "didn’t forget to look.$"

Cuttack_Text_43:
	.string "Ducklett is following a paper boat down\n"
	.string "the river to make sure it gets there.$"

Cuttack_Text_44:
	.string "One lap of the bund, every morning.\n"
	.string "Seven kilometres. My knees go to bed at\l"
	.string "the halfway mark, and I carry on\l"
	.string "without them.$"

Cuttack_Text_45:
	.string "I went round twice today. I wanted to\n"
	.string "see your stones. They’re good stones. I\l"
	.string "patted one.$"

Cuttack_Text_46:
	.string "Psyduck is the only one who can\n"
	.string "untangle these. Nobody knows how. We’ve\l"
	.string "stopped watching. It puts it off.$"

Cuttack_Text_47:
	.string "The river’s down by a hand. That’s you\n"
	.string "lot, at the wall. We’ll be out tonight,\l"
	.string "for the first time since the storm.$"

Cuttack_Text_48:
	.string "Psyduck pulls one string. The whole net\n"
	.string "falls open. Psyduck looks more\l"
	.string "surprised than anybody.$"

Cuttack_Text_49:
	.string "Boat? No. I mend other people’s. I had\n"
	.string "one. Laxmi. Blue, with a red eye. The\l"
	.string "best boat on two rivers.$"

Cuttack_Text_50:
	.string "Nine years ago the flood came up at\n"
	.string "night and she was GONE in the morning.\l"
	.string "And do you know why? My brother Hadu\l"
	.string "tied her that night. My brother Hadu\l"
	.string "can’t tie a KNOT.$"

Cuttack_Text_51:
	.string "He’s on the south wall. We don’t talk. If\n"
	.string "you see him, tell him… no. Don’t tell him\l"
	.string "anything. Tell him his roof’s leaking, I\l"
	.string "can see it from here.$"

Cuttack_Text_52:
	.string "What’s that you’ve got? That’s her rope.\n"
	.string "That’s… give it here.$"

Cuttack_Text_53:
	.string "It hasn’t slipped. It’s CUT. Clean, with a\n"
	.string "big blade. Who’d cut a boat loose, in a\l"
	.string "flood?$"

Cuttack_Text_54:
	.string "…Nine years. He told me he’d tied it. He\n"
	.string "told me every day for a month. And I…$"

Cuttack_Text_55:
	.string "Only one lot of people were out on that\n"
	.string "wall that night. The bund crew. Ask\l"
	.string "Dibakar babu. I can’t. My voice has gone\l"
	.string "funny.$"

Cuttack_Text_56:
	.string "I look at the river and the river looks\n"
	.string "at me. We’ve got a brother in common. We\l"
	.string "don’t discuss him.$"

Cuttack_Text_57:
	.string "He said WHAT? My roof? …It IS leaking.\n"
	.string "How can he see that from there?$"

Cuttack_Text_58:
	.string "I tied that boat. Two turns and a hitch,\n"
	.string "the way our father showed us. I’ve tied\l"
	.string "that knot in my sleep for nine years to\l"
	.string "see if I could get it wrong. I can’t.$"

Cuttack_Text_59:
	.string "Here. I kept the end. It was still on the\n"
	.string "post in the morning. I never showed him.\l"
	.string "He was shouting. Then he’d stopped, and\l"
	.string "it was too late to start.$"

Cuttack_Text_60:
	.string "{PLAYER} took the end of an old blue\n"
	.string "rope. The knot’s perfect. The other end\l"
	.string "is cut straight across.$"

Cuttack_Text_61:
	.string "Look at it, though. Look at it properly.\n"
	.string "I never did till this minute.$"

Cuttack_Text_62:
	.string "Cut. All this time. I thought it had\n"
	.string "frayed. I thought maybe I HAD…\p"
	.string "Show it to somebody who was out that\n"
	.string "night.$"

Cuttack_Text_63:
	.string "Lean over. There, where the stone\n"
	.string "curves. That isn’t stone. That’s her\l"
	.string "bow. That’s Laxmi.$"

Cuttack_Text_64:
	.string "We’ve walked over her every day for nine\n"
	.string "years, on opposite sides of the road.$"

Cuttack_Text_65:
	.string "Two turns and a hitch.$"

Cuttack_Text_66:
	.string "Two turns and a hitch. I know. I KNOW.\n"
	.string "I’ve said sorry eleven times, how many\l"
	.string "do you want?$"

Cuttack_Text_67:
	.string "Twelve.$"

Cuttack_Text_68:
	.string "She’s the best bit of the wall, he says.\n"
	.string "Never leaked once. Well, of course not. I\l"
	.string "built her.$"

Cuttack_Text_69:
	.string "We had a bell each, the kind you hang\n"
	.string "when a boat comes home late. One’s gone\l"
	.string "up on the silver boat. We only need the\l"
	.string "one. You have the other.$"

Cuttack_Text_70:
	.string "You walked up and down this town\n"
	.string "carrying a bit of rope for two old fools.\l"
	.string "That’s what it’s for.$"

Cuttack_Text_71:
	.string "Your bag’s full. Go and eat something\n"
	.string "out of it. We’ll wait. We’re good at it.$"

Cuttack_Text_72:
	.string "We’re building another. He’s doing the\n"
	.string "knots.$"

Cuttack_Text_73:
	.string "Ask him. He likes telling it. I’d\n"
	.string "forgotten how much he likes telling\l"
	.string "things.$"

Cuttack_Text_74:
	.string "He came and fixed my roof. He says it\n"
	.string "still leaks. He says he’ll have to come\l"
	.string "back tomorrow. And the day after,\l"
	.string "probably.$"

Cuttack_Text_75:
	.string "I told them. They looked at the wall.\n"
	.string "Then they looked at each other. Then\l"
	.string "they hit me with a fish. One each.\p"
	.string "I’d been hoping for worse, to be honest.\n"
	.string "It would’ve been easier.$"

Cuttack_Text_76:
	.string "A wall’s got to be opened up sometimes,\n"
	.string "to see what’s holding it. I knew that\l"
	.string "about walls.$"

Cuttack_Text_77:
	.string "We change one stone a day. That’s all.\n"
	.string "One goes soft, one goes in. My father\l"
	.string "did that one there. I say good morning\l"
	.string "to it.$"

Cuttack_Text_78:
	.string "It’s shut. It’s SHUT! I’m going to sleep\n"
	.string "for a week. Then I’ll check it.$"

Cuttack_Text_79:
	.string "Machoke holds the stone exactly where\n"
	.string "it goes, for as long as it takes. Nobody\l"
	.string "has ever found out how long that is.$"

Cuttack_Text_80:
	.string "It got my bun! It always gets my bun! I\n"
	.string "bring two now, and it STILL gets mine!$"

Cuttack_Text_81:
	.string "Skwovet has a bun in each cheek and is\n"
	.string "hoping you won’t bring it up.$"

Cuttack_Text_82:
	.string "Brass band, weddings only! We’re\n"
	.string "rehearsing. The bride’s father asked\l"
	.string "for “something quiet”.\p"
	.string "We looked it up. We don’t have one.$"

Cuttack_Text_83:
	.string "Loudred takes a deep breath. The whole\n"
	.string "street puts its fingers in its ears,\l"
	.string "smiling.$"

Cuttack_Text_84:
	.string "Kricketot plays the triangle. It’s the\n"
	.string "only one in tune.$"

Cuttack_Text_85:
	.string "A ladder? From BHUBANESWAR? With\n"
	.string "“return to Jagu” on it? …Never seen it.\l"
	.string "Why do you ask? Who sent you?$"

Cuttack_Text_86:
	.string "Jagu’s ladder? It’s the bridge now. On\n"
	.string "the roofs, between the garden and the\l"
	.string "big one. It’s got planks tied on. It’s a\l"
	.string "very good bridge. Don’t tell Jagu.$"

Cuttack_Text_87:
	.string "Everyone who comes in asks for the\n"
	.string "same blue as the fisherman’s shirt. I’ve\l"
	.string "run out. I don’t know how I feel about\l"
	.string "having sold it.$"

Cuttack_Text_88:
	.string "My cousin’s closed her shop and gone to\n"
	.string "Paradip to hear him. She lost nobody.\l"
	.string "She says that’s why she should go.$"

Cuttack_Text_89:
	.string "My husband says the works are ugly. I\n"
	.string "say, go and sleep on the other side of\l"
	.string "it, then. He’s gone quiet.$"

Cuttack_Text_90:
	.string "He went and stood by that wall for an\n"
	.string "hour, all on his own. He came back and\l"
	.string "said, “It’s not so ugly.” That’s as far\l"
	.string "as he goes.$"

Cuttack_Text_91:
	.string "Mudsdale pulls the goods cart from the\n"
	.string "river to the bazaar. When there’s no\l"
	.string "cart, it walks the same road anyway, for\l"
	.string "the company.$"

Cuttack_Text_92:
	.string "Gate’s shut till the cement dries. I\n"
	.string "leaned on it once to see. See? That’s my\l"
	.string "elbow. That’s there for ever now.$"

Cuttack_Text_93:
	.string "If it’s the works you want, take the\n"
	.string "KITE STAIRS, by the big silver boat, and\l"
	.string "come over the roofs. It drops you right\l"
	.string "in our yard.$"

Cuttack_Text_94:
	.string "It’s dry! Look, there’s my elbow. Dibakar\n"
	.string "babu says to leave it. He says every\l"
	.string "wall needs one.$"

Cuttack_Text_95:
	.string "BUND WORKS, SECTION 9\p"
	.string "TODAY’S RIVER: 24 feet 6. THE WALL: 27\n"
	.string "feet.\p"
	.string "Below, in chalk: “Still here.”$"

Cuttack_Text_96:
	.string "CUTTACK SOUTH WALL\p"
	.string "Laid 900 years ago. Mended this morning.$"

Cuttack_Text_97:
	.string "“Bangles, one side! Pots, the other\n"
	.string "side! NOT by the bangles, Paban!”$"

Cuttack_Text_98:
	.string "Through the window: four people, one\n"
	.string "accounts book, and total silence. It\l"
	.string "must be the end of the month.$"

Cuttack_Text_99:
	.string "It smells of cardamom, and of\n"
	.string "somebody’s third cup of tea.$"

Cuttack_Text_100:
	.string "Tap, tap, tap. A tiny hammer. It doesn’t\n"
	.string "stop when you knock.$"

Cuttack_Text_101:
	.string "The bell plays a film song. All of it. You\n"
	.string "wait.$"

Cuttack_Text_102:
	.string "A card on the door: “GONE TO PARADIP.\n"
	.string "BACK WHEN HE’S FINISHED.”$"

Cuttack_Text_103:
	.string "Someone’s practising a speech about\n"
	.string "the fisherman. They get as far as\l"
	.string "“Ladies and gentlemen”, and start\l"
	.string "again.$"

Cuttack_Text_104:
	.string "Two radios are on, on different\n"
	.string "stations, arguing.$"

Cuttack_Text_105:
	.string "You hear a sewing machine, and somebody\n"
	.string "singing to it.$"

Cuttack_Text_106:
	.string "“If it’s about the ladder, we gave it to\n"
	.string "Suchitra!”$"

Cuttack_Text_107:
	.string "A baby’s laughing at something. Now\n"
	.string "everybody inside is laughing at the\l"
	.string "baby.$"

Cuttack_Text_108:
	.string "There’s a bucket under the pipe, and a\n"
	.string "very calm Lotad in the bucket.$"

Cuttack_Text_109:
	.string "The step’s been scrubbed so clean you’d\n"
	.string "rather not stand on it.$"

Cuttack_Text_110:
	.string "Works is through the big door. Bring\n"
	.string "your own stones? Ha! We’ve got stones.\l"
	.string "We’ve got nothing BUT stones.$"

Cuttack_Text_111:
	.string "You did three breaches in one morning.\n"
	.string "I’ve got men who’ve been on one since\l"
	.string "Tuesday.$"

Cuttack_Text_112:
	.string "Eight arms, as thin as a Spinarak’s.\n"
	.string "There are two gloves on a string. You\l"
	.string "put them on.$"

Cuttack_Text_113:
	.string "You only think about it. It takes the\n"
	.string "wire out of the air. Eleven seconds. It’s\l"
	.string "{STR_VAR_1}, in silver, asleep, no bigger\l"
	.string "than your thumb. It’s even got the way\l"
	.string "it breathes.$"

Cuttack_Text_114:
	.string "The sweepings go in a paper. You get to\n"
	.string "keep the sweepings.$"

Cuttack_Text_115:
	.string "It goes up on the big boat, on the rail,\n"
	.string "with all the others. There are hundreds\l"
	.string "of them now, if you know to look.$"

Cuttack_Text_116:
	.string "There’s a paper of silver sweepings for\n"
	.string "you, when you’ve got room.$"

Cuttack_Text_117:
	.string "My hands started to shake when I was\n"
	.string "fifty-one. For a year I sat and watched\l"
	.string "them do it.\p"
	.string "Then I thought, well, SOMEBODY’S got to\n"
	.string "hold still. So I made these.\p"
	.string "It copies everything I do. It just\n"
	.string "leaves out the shake. …I tried it the\l"
	.string "other way round, once. Only the shake.\l"
	.string "It drew the sea.$"

Cuttack_Text_118:
	.string "The weighing machine off Platform 1.\n"
	.string "The lights go round, it has a think, and\l"
	.string "a little card drops out.$"

Cuttack_Text_119:
	.string "“YOU WILL GO ON A JOURNEY.” They all\n"
	.string "say that. You turn it over, for the\l"
	.string "weight.$"

Cuttack_Text_120:
	.string "It’s printed quite clearly. “2 PERSONS.”$"

Cuttack_Text_121:
	.string "“2 PERSONS.” You look behind you. You\n"
	.string "get off, and you get on again on one\l"
	.string "leg. “2 PERSONS. STOP THAT.”$"

Cuttack_Text_122:
	.string "“2 PERSONS.” Under it, a bit smudged, it\n"
	.string "says, “ONE IS TIRED. SLOW DOWN.”$"

Cuttack_Text_123:
	.string "I made a paper boat with a lamp in it! In\n"
	.string "November everybody does it, all at once,\l"
	.string "before it’s light. The whole river’s full\l"
	.string "of little lamps.$"

Cuttack_Text_124:
	.string "It’s for the sailors, so they know we\n"
	.string "didn’t forget to look. …You’ve got to do\l"
	.string "it in the dark, or they can’t see.$"

Cuttack_Text_125:
	.string "It’s dark enough! I’ve got two. You can\n"
	.string "have the one that leaks.$"

Cuttack_Text_126:
	.string "Put it in the water?$"

Cuttack_Text_127:
	.string "Nani says they went all the way to Bali\n"
	.string "in ships like that. They hadn’t got a\l"
	.string "map. They’d got a SONG. You kept it on\l"
	.string "your left going out, and on your right\l"
	.string "coming home.$"

Cuttack_Text_128:
	.string "She says one year it stopped, right in\n"
	.string "the middle. So half of them were on the\l"
	.string "wrong side of it.$"

Cuttack_Text_129:
	.string "Yours went round the corner with its\n"
	.string "light still on. I watched. Mine always go\l"
	.string "out.$"

Cuttack_Text_130:
	.string "It hasn’t come back yet. They don’t,\n"
	.string "usually.$"

Cuttack_Text_131:
	.string "I’ve counted. Nineteen thousand people\n"
	.string "live in this city. There are about thirty\l"
	.string "houses.$"

Cuttack_Text_132:
	.string "I went to the municipal office about it.\n"
	.string "They looked at me as if I’d said it out\l"
	.string "loud.$"

Cuttack_Text_133:
	.string "So you’ve talked to all four of us.\n"
	.string "Nobody ever does that. They’ve got\l"
	.string "somewhere to be.$"

Cuttack_Text_134:
	.string "This was in my pocket when I started. I\n"
	.string "never bought it. I think it’s always\l"
	.string "been for you.$"

Cuttack_Text_135:
	.string "Save before you go, won’t you? …I don’t\n"
	.string "know why I say that. I just always feel\l"
	.string "better when you have.$"

Cuttack_Text_136:
	.string "Your bag’s full. Of course it is. I’ll hold\n"
	.string "it. I’m not going anywhere, am I?$"

Cuttack_Text_137:
	.string "And the DOORS. Half of them only ever\n"
	.string "say what it smells like inside. Try one.\l"
	.string "Go on.$"

Cuttack_Text_138:
	.string "From inside the south wall, somebody\n"
	.string "hums it back. You walk along it and\l"
	.string "knock. It’s solid. It’s solid. It’s solid.\l"
	.string "It isn’t.$"

Cuttack_Text_139:
	.string "It fits on to the end of what you’ve\n"
	.string "already got. Pieces of the song:\l"
	.string "{STR_VAR_1}.$"

Cuttack_Text_140:
	.string "It’s a scrap of a tune. It begins in the\n"
	.string "middle, and it stops before the end.$"

Cuttack_Text_141:
	.string "It hums the piece it gave you. It seems\n"
	.string "glad to have told somebody.$"

Cuttack_Text_142:
	.string "The Ferryman. That’s our name for him.\n"
	.string "He goes by in the night, and he never\l"
	.string "ties up. My grandfather used to shout\l"
	.string "the fare at him.\p"
	.string "And some nights I’d swear he’s UNDER\n"
	.string "this wall.$"

Cuttack_Text_143:
	.string "So it isn’t only me. I told my wife it was\n"
	.string "only me. Now I’ll have to tell her the\l"
	.string "other thing.$"

Cuttack_Text_144:
	.string "She’s done! She’s blue. She’s got\n"
	.string "everything but a deck. We’ve measured\l"
	.string "it twice, and we got two different\l"
	.string "answers.$"

Cuttack_Text_145:
	.string "“We’re putting her in tonight. Will you\n"
	.string "push?”$"

Cuttack_Text_146:
	.string "Then she’ll wait. She’s better at it than\n"
	.string "I am.$"

Cuttack_Text_147:
	.string "We’re building another. He’s doing the\n"
	.string "knots. She’s all there but the deck.\l"
	.string "Where do you get a plank that wide?$"

Cuttack_Text_148:
	.string "Dibakar says there’s a man out on the\n"
	.string "sandbanks, on the old road, with a whole\l"
	.string "front DOOR. He says that some days it’s\l"
	.string "there, and some days it isn’t.$"

Cuttack_Text_149:
	.string "She’s done! But it takes a dozen to\n"
	.string "push. Do you know anybody with a big\l"
	.string "FAMILY? There’s that house in the\l"
	.string "lanes, with the twenty-two. You can\l"
	.string "hear their lunch from here.$"

Cuttack_Text_150:
	.string "She doesn’t leak. Not a drop. He’s\n"
	.string "checked. He’s very upset about it.$"

Cuttack_Text_151:
	.string "He lets me tie her up at night. He goes\n"
	.string "and sits with his back to it, so that I\l"
	.string "can see he isn’t looking.$"

Cuttack_Movement_152:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

Cuttack_Text_153:
	.string "Nine hundred years of people have\n"
	.string "looked at the river from here. It’s\l"
	.string "never once looked back.$"

Cuttack_Movement_154:
	walk_slow_left
	step_end

Cuttack_Text_155:
	.string "Espurr. It hasn’t seen you. Move?$"

Cuttack_Movement_156:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

Cuttack_Text_157:
	.string "You keep still. So does it. For a while\n"
	.string "there are two of you.$"

Cuttack_Movement_158:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end
