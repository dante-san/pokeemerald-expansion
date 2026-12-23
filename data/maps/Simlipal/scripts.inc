@ Written by world/build.py. Edit world/, not this file.
Simlipal_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Simlipal_OnTransition
	.byte 0

Simlipal_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_DAY, Simlipal_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_EVENING, Simlipal_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_eq VAR_0x8000, TIME_DAY, Simlipal_EventScript_Show_TEMP_13
	call_if_eq VAR_0x8000, TIME_EVENING, Simlipal_EventScript_Show_TEMP_13
	call_if_eq VAR_0x8000, TIME_NIGHT, Simlipal_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call_if_eq VAR_0x8000, TIME_EVENING, Simlipal_EventScript_Show_TEMP_14
	call_if_eq VAR_0x8000, TIME_NIGHT, Simlipal_EventScript_Show_TEMP_14
	setflag FLAG_TEMP_15
	call_if_eq VAR_0x8000, TIME_EVENING, Simlipal_EventScript_Show_TEMP_15
	setflag FLAG_TEMP_16
	call_if_eq VAR_0x8000, TIME_MORNING, Simlipal_EventScript_Show_TEMP_16
	call_if_eq VAR_0x8000, TIME_DAY, Simlipal_EventScript_Show_TEMP_16
	setflag FLAG_TEMP_17
	call_if_unset FLAG_CH_KUNI, Simlipal_EventScript_Show_TEMP_17
	setflag FLAG_TEMP_18
	call_if_set FLAG_CH_KUNI, Simlipal_EventScript_Show_TEMP_18
	setflag FLAG_TEMP_19
	call_if_ge VAR_ACT1_STATE, ACT1_SIMLIPAL, Simlipal_EventScript_Show_TEMP_19
	setflag FLAG_TEMP_1A
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL5, Simlipal_EventScript_Show_TEMP_1A
	setflag FLAG_TEMP_1B
	call_if_eq VAR_0x8000, TIME_NIGHT, Simlipal_EventScript_Show_TEMP_1B
	setflag FLAG_TEMP_1C
	call_if_eq VAR_0x8000, TIME_MORNING, Simlipal_EventScript_Show_TEMP_1C
	setflag FLAG_TEMP_1D
	call_if_set FLAG_CH_GUEST, Simlipal_EventScript_Show_TEMP_1D
	setflag FLAG_CH_SEEN_SIMLIPAL
	call_if_eq VAR_ACT1_STATE, ACT1_MINI4, Simlipal_EventScript_Arrive
	end

Simlipal_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

Simlipal_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

Simlipal_EventScript_Show_TEMP_14::
	clearflag FLAG_TEMP_14
	return

Simlipal_EventScript_Show_TEMP_15::
	clearflag FLAG_TEMP_15
	return

Simlipal_EventScript_Show_TEMP_16::
	clearflag FLAG_TEMP_16
	return

Simlipal_EventScript_Show_TEMP_17::
	clearflag FLAG_TEMP_17
	return

Simlipal_EventScript_Show_TEMP_18::
	clearflag FLAG_TEMP_18
	return

Simlipal_EventScript_Show_TEMP_19::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, Simlipal_EventScript_Show_TEMP_19No
	clearflag FLAG_TEMP_19
	return

Simlipal_EventScript_Show_TEMP_19No::
	return

Simlipal_EventScript_Show_TEMP_1A::
	clearflag FLAG_TEMP_1A
	return

Simlipal_EventScript_Show_TEMP_1B::
	clearflag FLAG_TEMP_1B
	return

Simlipal_EventScript_Show_TEMP_1C::
	clearflag FLAG_TEMP_1C
	return

Simlipal_EventScript_Show_TEMP_1D::
	clearflag FLAG_TEMP_1D
	return

Simlipal_EventScript_Arrive::
	setvar VAR_ACT1_STATE, ACT1_SIMLIPAL
	return

Simlipal_EventScript_Sign1::
	msgbox Simlipal_Text_1, MSGBOX_SIGN
	end

Simlipal_EventScript_Sign2::
	msgbox Simlipal_Text_2, MSGBOX_SIGN
	end

Simlipal_EventScript_Sign3::
	msgbox Simlipal_Text_3, MSGBOX_SIGN
	end

Simlipal_EventScript_Salge::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, Simlipal_EventScript_Salge_c0
	setspeaker Name_Salge
	msgbox Simlipal_Text_4, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Salge_c0::
	setspeaker Name_Salge
	msgbox Simlipal_Text_5, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Phulo::
	lock
	faceplayer
	setspeaker Name_Phulo
	msgbox Simlipal_Text_6, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Taster::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MUNCHLAX, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_7, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Rupi::
	lock
	faceplayer
	setspeaker Name_Rupi
	msgbox Simlipal_Text_8, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Turi::
	lock
	faceplayer
	setspeaker Name_Turi
	msgbox Simlipal_Text_9, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Munni::
	lock
	faceplayer
	setspeaker Name_Munni
	msgbox Simlipal_Text_10, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Judge::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_HOOTHOOT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_11, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Phulmani2::
	lock
	faceplayer
	goto_if_set FLAG_CH_MAHUA, Simlipal_EventScript_Phulmani2_had
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_12, MSGBOX_DEFAULT
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_13, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Phulmani2_had::
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_14, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Mangal::
	lock
	faceplayer
	setspeaker Name_Mangal
	msgbox Simlipal_Text_15, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Kricke::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KRICKETUNE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_16, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Listener::
	lock
	faceplayer
	setspeaker NULL
	msgbox Simlipal_Text_17, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Mangal2::
	lock
	faceplayer
	setspeaker Name_Mangal2
	msgbox Simlipal_Text_18, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Jhano::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, Simlipal_EventScript_Jhano_c0
	setspeaker Name_Jhano
	msgbox Simlipal_Text_19, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Jhano_c0::
	setspeaker Name_Jhano
	msgbox Simlipal_Text_20, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Sonali::
	lock
	faceplayer
	setspeaker Name_Sonali
	msgbox Simlipal_Text_21, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Sukul::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, Simlipal_EventScript_Sukul_c0
	setspeaker Name_Sukul
	msgbox Simlipal_Text_22, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Sukul_c0::
	setspeaker Name_Sukul
	msgbox Simlipal_Text_23, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Sign4::
	msgbox Simlipal_Text_24, MSGBOX_SIGN
	end

Simlipal_EventScript_Milk::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SKIDDO, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_25, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Milker::
	lock
	faceplayer
	setspeaker NULL
	msgbox Simlipal_Text_26, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Porter::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GOGOAT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_27, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Chunu::
	lock
	faceplayer
	setspeaker Name_Chunu
	msgbox Simlipal_Text_28, MSGBOX_DEFAULT
	setspeaker Name_Chunu
	msgbox Simlipal_Text_29, MSGBOX_DEFAULT
	setspeaker Name_Chunu
	msgbox Simlipal_Text_30, MSGBOX_DEFAULT
	closemessage
	delay 30
	applymovement LOCALID_SIMLIPAL_CHUNU, Simlipal_Movement_31
	waitmovement 0
	delay 40
	applymovement LOCALID_SIMLIPAL_CHUNU, Simlipal_Movement_32
	waitmovement 0
	setspeaker Name_Chunu
	msgbox Simlipal_Text_33, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_34, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Simlipal_EventScript_Chunu_come
	setspeaker Name_Chunu
	msgbox Simlipal_Text_35, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Chunu_come::
	setspeaker Name_Chunu
	msgbox Simlipal_Text_36, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 40
	setvar VAR_0x8009, 91
	warp MAP_SIMLIPAL_CLEARING, 33, 23
	waitstate
	releaseall
	end

Simlipal_EventScript_Kuni::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DEERLING, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_37, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Chunu2::
	lock
	faceplayer
	setspeaker Name_Chunu2
	msgbox Simlipal_Text_38, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Sign5::
	msgbox Simlipal_Text_39, MSGBOX_SIGN
	end

Simlipal_EventScript_Sign6::
	msgbox Simlipal_Text_40, MSGBOX_SIGN
	end

Simlipal_EventScript_Sign7::
	msgbox Simlipal_Text_41, MSGBOX_SIGN
	end

Simlipal_EventScript_Sign8::
	msgbox Simlipal_Text_42, MSGBOX_SIGN
	end

Simlipal_EventScript_Sign9::
	msgbox Simlipal_Text_43, MSGBOX_SIGN
	end

Simlipal_EventScript_Sign10::
	msgbox Simlipal_Text_44, MSGBOX_SIGN
	end

Simlipal_EventScript_Sign11::
	msgbox Simlipal_Text_45, MSGBOX_SIGN
	end

Simlipal_EventScript_Sign12::
	msgbox Simlipal_Text_46, MSGBOX_SIGN
	end

Simlipal_EventScript_Etwa::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, Simlipal_EventScript_Etwa_c0
	setspeaker Name_Etwa
	msgbox Simlipal_Text_47, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Etwa_c0::
	setspeaker Name_Etwa
	msgbox Simlipal_Text_48, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Bee1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_COMBEE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_49, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Bee2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_COMBEE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_50, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Sign13::
	msgbox Simlipal_Text_51, MSGBOX_SIGN
	end

Simlipal_EventScript_Post::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GROWLITHE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_52, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Notice2::
	lock
	faceplayer
	setspeaker NULL
	msgbox Simlipal_Text_53, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Notice3::
	lock
	faceplayer
	setspeaker NULL
	msgbox Simlipal_Text_54, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Snap::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIKIPEK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_55, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Fly1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_VOLBEAT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_56, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Fly2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ILLUMISE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_57, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Fly3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_VOLBEAT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_58, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Phulmani::
	lock
	faceplayer
	goto_if_set FLAG_UNUSED_0x924, Simlipal_EventScript_Phulmani_done
	goto_if_set FLAG_CH_PICKING, Simlipal_EventScript_Phulmani_back
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_59, MSGBOX_DEFAULT
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_60, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_61, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Simlipal_EventScript_Phulmani_no
	setflag FLAG_CH_PICKING
	setvar VAR_TEMP_5, 0
	call Simlipal_EventScript_Fresh
	release
	end
Simlipal_EventScript_Phulmani_no::
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_62, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Phulmani_back::
	goto_if_eq VAR_TEMP_5, 0, Simlipal_EventScript_Phulmani_none
	goto_if_ge VAR_TEMP_5, 6, Simlipal_EventScript_Phulmani_many
	goto_if_ge VAR_TEMP_5, 4, Simlipal_EventScript_Phulmani_right
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_63, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Phulmani_none::
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_64, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Phulmani_many::
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_65, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_PHULMANI, Simlipal_Movement_66
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox Simlipal_Text_67, MSGBOX_DEFAULT
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_68, MSGBOX_DEFAULT
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_69, MSGBOX_DEFAULT
	goto Simlipal_EventScript_Phulmani_thanks
Simlipal_EventScript_Phulmani_right::
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_70, MSGBOX_DEFAULT
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_71, MSGBOX_DEFAULT
Simlipal_EventScript_Phulmani_thanks::
	setflag FLAG_UNUSED_0x924
	clearflag FLAG_CH_PICKING
	goto_if_set FLAG_CH_MAHUA, Simlipal_EventScript_Phulmani_daily
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_72, MSGBOX_DEFAULT
Simlipal_EventScript_Phulmani_give::
	setspeaker NULL
	giveitem ITEM_LEFTOVERS
	goto_if_eq VAR_RESULT, FALSE, Simlipal_EventScript_Phulmani_full
	setflag FLAG_CH_MAHUA
	release
	end
Simlipal_EventScript_Phulmani_daily::
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_73, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_SITRUS_BERRY, 2
	release
	end
Simlipal_EventScript_Phulmani_full::
	clearflag FLAG_UNUSED_0x924
	setflag FLAG_CH_PICKING
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_74, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Phulmani_done::
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_75, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Fresh::
	clearflag FLAG_CH_PILE0
	clearflag FLAG_CH_PILE1
	clearflag FLAG_CH_PILE2
	clearflag FLAG_CH_PILE3
	clearflag FLAG_CH_PILE4
	clearflag FLAG_CH_PILE5
	clearflag FLAG_CH_PILE6
	clearflag FLAG_CH_PILE7
	clearflag FLAG_CH_PILE8
	clearflag FLAG_CH_PILE9
	return

Simlipal_EventScript_Pile0::
	lockall
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_MORNING, Simlipal_EventScript_Pile0_old
	goto_if_unset FLAG_CH_PICKING, Simlipal_EventScript_Pile0_old
	goto_if_set FLAG_CH_PILE0, Simlipal_EventScript_Pile0_gone
	goto_if_ge VAR_TEMP_5, 5, Simlipal_EventScript_Pile0_enough
Simlipal_EventScript_Pile0_take::
	setflag FLAG_CH_PILE0
	addvar VAR_TEMP_5, 1
	playse SE_BALL_TRAY_ENTER
	buffernumberstring 0, VAR_TEMP_5
	setspeaker NULL
	msgbox Simlipal_Text_76, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile0_enough::
	setspeaker NULL
	msgbox Simlipal_Text_77, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_78, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Simlipal_EventScript_Pile0_take
	setspeaker NULL
	msgbox Simlipal_Text_79, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile0_gone::
	setspeaker NULL
	msgbox Simlipal_Text_80, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile0_old::
	setspeaker NULL
	msgbox Simlipal_Text_81, MSGBOX_DEFAULT
	releaseall
	end

Simlipal_EventScript_Pile1::
	lockall
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_MORNING, Simlipal_EventScript_Pile1_old
	goto_if_unset FLAG_CH_PICKING, Simlipal_EventScript_Pile1_old
	goto_if_set FLAG_CH_PILE1, Simlipal_EventScript_Pile1_gone
	goto_if_ge VAR_TEMP_5, 5, Simlipal_EventScript_Pile1_enough
Simlipal_EventScript_Pile1_take::
	setflag FLAG_CH_PILE1
	addvar VAR_TEMP_5, 1
	playse SE_BALL_TRAY_ENTER
	buffernumberstring 0, VAR_TEMP_5
	setspeaker NULL
	msgbox Simlipal_Text_82, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile1_enough::
	setspeaker NULL
	msgbox Simlipal_Text_83, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_84, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Simlipal_EventScript_Pile1_take
	setspeaker NULL
	msgbox Simlipal_Text_85, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile1_gone::
	setspeaker NULL
	msgbox Simlipal_Text_86, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile1_old::
	setspeaker NULL
	msgbox Simlipal_Text_87, MSGBOX_DEFAULT
	releaseall
	end

Simlipal_EventScript_Pile2::
	lockall
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_MORNING, Simlipal_EventScript_Pile2_old
	goto_if_unset FLAG_CH_PICKING, Simlipal_EventScript_Pile2_old
	goto_if_set FLAG_CH_PILE2, Simlipal_EventScript_Pile2_gone
	goto_if_ge VAR_TEMP_5, 5, Simlipal_EventScript_Pile2_enough
Simlipal_EventScript_Pile2_take::
	setflag FLAG_CH_PILE2
	addvar VAR_TEMP_5, 1
	playse SE_BALL_TRAY_ENTER
	buffernumberstring 0, VAR_TEMP_5
	setspeaker NULL
	msgbox Simlipal_Text_88, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile2_enough::
	setspeaker NULL
	msgbox Simlipal_Text_89, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_90, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Simlipal_EventScript_Pile2_take
	setspeaker NULL
	msgbox Simlipal_Text_91, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile2_gone::
	setspeaker NULL
	msgbox Simlipal_Text_92, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile2_old::
	setspeaker NULL
	msgbox Simlipal_Text_93, MSGBOX_DEFAULT
	releaseall
	end

Simlipal_EventScript_Pile3::
	lockall
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_MORNING, Simlipal_EventScript_Pile3_old
	goto_if_unset FLAG_CH_PICKING, Simlipal_EventScript_Pile3_old
	goto_if_set FLAG_CH_PILE3, Simlipal_EventScript_Pile3_gone
	goto_if_ge VAR_TEMP_5, 5, Simlipal_EventScript_Pile3_enough
Simlipal_EventScript_Pile3_take::
	setflag FLAG_CH_PILE3
	addvar VAR_TEMP_5, 1
	playse SE_BALL_TRAY_ENTER
	buffernumberstring 0, VAR_TEMP_5
	setspeaker NULL
	msgbox Simlipal_Text_94, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile3_enough::
	setspeaker NULL
	msgbox Simlipal_Text_95, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_96, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Simlipal_EventScript_Pile3_take
	setspeaker NULL
	msgbox Simlipal_Text_97, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile3_gone::
	setspeaker NULL
	msgbox Simlipal_Text_98, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile3_old::
	setspeaker NULL
	msgbox Simlipal_Text_99, MSGBOX_DEFAULT
	releaseall
	end

Simlipal_EventScript_Pile4::
	lockall
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_MORNING, Simlipal_EventScript_Pile4_old
	goto_if_unset FLAG_CH_PICKING, Simlipal_EventScript_Pile4_old
	goto_if_set FLAG_CH_PILE4, Simlipal_EventScript_Pile4_gone
	goto_if_ge VAR_TEMP_5, 5, Simlipal_EventScript_Pile4_enough
Simlipal_EventScript_Pile4_take::
	setflag FLAG_CH_PILE4
	addvar VAR_TEMP_5, 1
	playse SE_BALL_TRAY_ENTER
	buffernumberstring 0, VAR_TEMP_5
	setspeaker NULL
	msgbox Simlipal_Text_100, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile4_enough::
	setspeaker NULL
	msgbox Simlipal_Text_101, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_102, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Simlipal_EventScript_Pile4_take
	setspeaker NULL
	msgbox Simlipal_Text_103, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile4_gone::
	setspeaker NULL
	msgbox Simlipal_Text_104, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile4_old::
	setspeaker NULL
	msgbox Simlipal_Text_105, MSGBOX_DEFAULT
	releaseall
	end

Simlipal_EventScript_Pile5::
	lockall
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_MORNING, Simlipal_EventScript_Pile5_old
	goto_if_unset FLAG_CH_PICKING, Simlipal_EventScript_Pile5_old
	goto_if_set FLAG_CH_PILE5, Simlipal_EventScript_Pile5_gone
	goto_if_ge VAR_TEMP_5, 5, Simlipal_EventScript_Pile5_enough
Simlipal_EventScript_Pile5_take::
	setflag FLAG_CH_PILE5
	addvar VAR_TEMP_5, 1
	playse SE_BALL_TRAY_ENTER
	buffernumberstring 0, VAR_TEMP_5
	setspeaker NULL
	msgbox Simlipal_Text_106, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile5_enough::
	setspeaker NULL
	msgbox Simlipal_Text_107, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_108, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Simlipal_EventScript_Pile5_take
	setspeaker NULL
	msgbox Simlipal_Text_109, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile5_gone::
	setspeaker NULL
	msgbox Simlipal_Text_110, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile5_old::
	setspeaker NULL
	msgbox Simlipal_Text_111, MSGBOX_DEFAULT
	releaseall
	end

Simlipal_EventScript_Pile6::
	lockall
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_MORNING, Simlipal_EventScript_Pile6_old
	goto_if_unset FLAG_CH_PICKING, Simlipal_EventScript_Pile6_old
	goto_if_set FLAG_CH_PILE6, Simlipal_EventScript_Pile6_gone
	goto_if_ge VAR_TEMP_5, 5, Simlipal_EventScript_Pile6_enough
Simlipal_EventScript_Pile6_take::
	setflag FLAG_CH_PILE6
	addvar VAR_TEMP_5, 1
	playse SE_BALL_TRAY_ENTER
	buffernumberstring 0, VAR_TEMP_5
	setspeaker NULL
	msgbox Simlipal_Text_112, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile6_enough::
	setspeaker NULL
	msgbox Simlipal_Text_113, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_114, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Simlipal_EventScript_Pile6_take
	setspeaker NULL
	msgbox Simlipal_Text_115, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile6_gone::
	setspeaker NULL
	msgbox Simlipal_Text_116, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile6_old::
	setspeaker NULL
	msgbox Simlipal_Text_117, MSGBOX_DEFAULT
	releaseall
	end

Simlipal_EventScript_Pile7::
	lockall
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_MORNING, Simlipal_EventScript_Pile7_old
	goto_if_unset FLAG_CH_PICKING, Simlipal_EventScript_Pile7_old
	goto_if_set FLAG_CH_PILE7, Simlipal_EventScript_Pile7_gone
	goto_if_ge VAR_TEMP_5, 5, Simlipal_EventScript_Pile7_enough
Simlipal_EventScript_Pile7_take::
	setflag FLAG_CH_PILE7
	addvar VAR_TEMP_5, 1
	playse SE_BALL_TRAY_ENTER
	buffernumberstring 0, VAR_TEMP_5
	setspeaker NULL
	msgbox Simlipal_Text_118, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile7_enough::
	setspeaker NULL
	msgbox Simlipal_Text_119, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_120, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Simlipal_EventScript_Pile7_take
	setspeaker NULL
	msgbox Simlipal_Text_121, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile7_gone::
	setspeaker NULL
	msgbox Simlipal_Text_122, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile7_old::
	setspeaker NULL
	msgbox Simlipal_Text_123, MSGBOX_DEFAULT
	releaseall
	end

Simlipal_EventScript_Pile8::
	lockall
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_MORNING, Simlipal_EventScript_Pile8_old
	goto_if_unset FLAG_CH_PICKING, Simlipal_EventScript_Pile8_old
	goto_if_set FLAG_CH_PILE8, Simlipal_EventScript_Pile8_gone
	goto_if_ge VAR_TEMP_5, 5, Simlipal_EventScript_Pile8_enough
Simlipal_EventScript_Pile8_take::
	setflag FLAG_CH_PILE8
	addvar VAR_TEMP_5, 1
	playse SE_BALL_TRAY_ENTER
	buffernumberstring 0, VAR_TEMP_5
	setspeaker NULL
	msgbox Simlipal_Text_124, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile8_enough::
	setspeaker NULL
	msgbox Simlipal_Text_125, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_126, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Simlipal_EventScript_Pile8_take
	setspeaker NULL
	msgbox Simlipal_Text_127, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile8_gone::
	setspeaker NULL
	msgbox Simlipal_Text_128, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile8_old::
	setspeaker NULL
	msgbox Simlipal_Text_129, MSGBOX_DEFAULT
	releaseall
	end

Simlipal_EventScript_Pile9::
	lockall
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_MORNING, Simlipal_EventScript_Pile9_old
	goto_if_unset FLAG_CH_PICKING, Simlipal_EventScript_Pile9_old
	goto_if_set FLAG_CH_PILE9, Simlipal_EventScript_Pile9_gone
	goto_if_ge VAR_TEMP_5, 5, Simlipal_EventScript_Pile9_enough
Simlipal_EventScript_Pile9_take::
	setflag FLAG_CH_PILE9
	addvar VAR_TEMP_5, 1
	playse SE_BALL_TRAY_ENTER
	buffernumberstring 0, VAR_TEMP_5
	setspeaker NULL
	msgbox Simlipal_Text_130, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile9_enough::
	setspeaker NULL
	msgbox Simlipal_Text_131, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_132, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Simlipal_EventScript_Pile9_take
	setspeaker NULL
	msgbox Simlipal_Text_133, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile9_gone::
	setspeaker NULL
	msgbox Simlipal_Text_134, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile9_old::
	setspeaker NULL
	msgbox Simlipal_Text_135, MSGBOX_DEFAULT
	releaseall
	end

Simlipal_EventScript_Turi2::
	lock
	faceplayer
	setspeaker Name_Turi2
	msgbox Simlipal_Text_136, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Bear::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TEDDIURSA, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_137, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Picker2::
	lock
	faceplayer
	setspeaker NULL
	msgbox Simlipal_Text_138, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Song::
	goto_if_set FLAG_CH_SONG_SIMLIPAL, Simlipal_EventScript_Song_had
	setflag FLAG_CH_SONG_SIMLIPAL
	closemessage
	delay 20
	playmoncry SPECIES_WAILORD, CRY_MODE_FAINT
	waitmoncry
	setspeaker NULL
	msgbox Simlipal_Text_139, MSGBOX_DEFAULT
	setvar VAR_0x8004, 0
	call_if_set FLAG_CH_SONG_KHORDHA, Simlipal_EventScript_Song_one
	call_if_set FLAG_CH_SONG_BBSR, Simlipal_EventScript_Song_one
	call_if_set FLAG_CH_SONG_CUTTACK, Simlipal_EventScript_Song_one
	call_if_set FLAG_CH_SONG_PARADIP, Simlipal_EventScript_Song_one
	call_if_set FLAG_CH_SONG_SIMLIPAL, Simlipal_EventScript_Song_one
	call_if_set FLAG_CH_SONG_ROURKELA, Simlipal_EventScript_Song_one
	buffernumberstring STR_VAR_1, VAR_0x8004
	goto_if_eq VAR_0x8004, 1, Simlipal_EventScript_Song_first
	setspeaker NULL
	msgbox Simlipal_Text_140, MSGBOX_DEFAULT
	return
Simlipal_EventScript_Song_first::
	setspeaker NULL
	msgbox Simlipal_Text_141, MSGBOX_DEFAULT
	return
Simlipal_EventScript_Song_one::
	addvar VAR_0x8004, 1
	return
Simlipal_EventScript_Song_had::
	setspeaker NULL
	msgbox Simlipal_Text_142, MSGBOX_DEFAULT
	return

Simlipal_EventScript_Jema::
	lock
	faceplayer
	goto_if_set FLAG_CH_SONG_SIMLIPAL, Simlipal_EventScript_Jema_c0
	setspeaker Name_Jema
	msgbox Simlipal_Text_143, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Jema_c0::
	setspeaker Name_Jema
	msgbox Simlipal_Text_144, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Sit::
	lockall
	fadeoutbgm 4
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, Simlipal_Movement_145
	waitmovement 0
	delay 90
	setspeaker NULL
	msgbox Simlipal_Text_146, MSGBOX_DEFAULT
	closemessage
	delay 60
	random 3
	goto_if_ne VAR_RESULT, 0, Simlipal_EventScript_Sit_alone
	addobject LOCALID_SIMLIPAL_GUEST
	applymovement LOCALID_SIMLIPAL_GUEST, Simlipal_Movement_147
	waitmovement 0
	waitse
	playmoncry SPECIES_GOOMY, CRY_MODE_FAINT
	waitmoncry
	delay 40
	setspeaker NULL
	msgbox Simlipal_Text_148, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Simlipal_EventScript_Sit_still
	closemessage
	removeobject LOCALID_SIMLIPAL_GUEST
	applymovement LOCALID_CAMERA, Simlipal_Movement_149
	waitmovement 0
	special RemoveCameraObject
	fadeinbgm 4
	setwildbattle SPECIES_GOOMY, 25
	dowildbattle
	releaseall
	end
Simlipal_EventScript_Sit_still::
	setspeaker NULL
	msgbox Simlipal_Text_150, MSGBOX_DEFAULT
	closemessage
	delay 90
	removeobject LOCALID_SIMLIPAL_GUEST
Simlipal_EventScript_Sit_alone::
	applymovement LOCALID_CAMERA, Simlipal_Movement_151
	waitmovement 0
	special RemoveCameraObject
	special HealPlayerParty
	fadeinbgm 4
	releaseall
	end

Simlipal_Text_1:
	.string "SIMLIPAL VILLAGE\p"
	.string "Forty-one houses, one tree. The tree\n"
	.string "was here first, so it’s the one in\l"
	.string "charge.$"

Simlipal_Text_2:
	.string "THE OLD SAL. It’s hollow, and it’s alive,\n"
	.string "and it’s our meeting hall. Please duck.$"

Simlipal_Text_3:
	.string "FOREST RANGERS’ POST, AND POKéMON GYM\p"
	.string "Leader: Budhan Hembram. Shoes off if\n"
	.string "they’re loud.$"

Simlipal_Text_4:
	.string "Three leaves, two stitches, one plate.\n"
	.string "When you’ve eaten off it, you give it to\l"
	.string "the Munchlax, and there’s no washing up.\p"
	.string "They want to sell us steel ones. I said,\n"
	.string "“And who eats the steel ones?”$"

Simlipal_Text_5:
	.string "Champa ran in here with no breath at all.\n"
	.string "“ELEVEN! He said ELEVEN!” We thought\l"
	.string "somebody’d been bitten.$"

Simlipal_Text_6:
	.string "She does two stitches. TWO. I’ve told\n"
	.string "her for thirty years, it’s three.\p"
	.string "Hers fall apart exactly when you’ve\n"
	.string "finished eating. Mine fall apart exactly\l"
	.string "when you’ve finished washing it. Nobody\l"
	.string "washes it. I know. I KNOW.$"

Simlipal_Text_7:
	.string "Munchlax has eaten the plate. It looks\n"
	.string "at your shoes and wonders what THEY’RE\l"
	.string "for.$"

Simlipal_Text_8:
	.string "I’m the HOOTHOOT. When my back’s\n"
	.string "turned, you creep. When I look, you’re a\l"
	.string "TREE. A girl from Paradip taught us. She\l"
	.string "calls it Lighthouse, but we haven’t got\l"
	.string "one of those.\p"
	.string "You moved. I saw your bag move.$"

Simlipal_Text_9:
	.string "I’ve been a tree for nine minutes.\n"
	.string "There’s a REAL Combee on me. This is my\l"
	.string "best one ever.$"

Simlipal_Text_10:
	.string "Turi stops too late, and Rupi looks too\n"
	.string "early. I just roll, and then I don’t. I’ve\l"
	.string "won six times today.\p"
	.string "Budhan played once. He got all the way\n"
	.string "there, and then he stood behind her for\l"
	.string "ten minutes, because he didn’t want to\l"
	.string "startle her.$"

Simlipal_Text_11:
	.string "Hoothoot is the judge. It’s never once\n"
	.string "been wrong, and it’s never once been\l"
	.string "asked.$"

Simlipal_Text_12:
	.string "Those are mahua, drying. You eat them,\n"
	.string "you boil them for jam, you put them in\l"
	.string "the flour. They fall at night, and\l"
	.string "they’re gone by breakfast, because\l"
	.string "everybody here likes breakfast.$"

Simlipal_Text_13:
	.string "Come and pick with me at DAWN. The\n"
	.string "grove’s over the bridges, down by the\l"
	.string "stream. If you’re no good at dawns,\l"
	.string "Dulari’s got a cot. She’ll wake you. She’d\l"
	.string "wake a rock.$"

Simlipal_Text_14:
	.string "Five, you brought. I’ve told everybody.\n"
	.string "“Five,” I said, “and the child’s from the\l"
	.string "COAST.”$"

Simlipal_Text_15:
	.string "It’s only got five notes. The\n"
	.string "Kricketune does the rest.\p"
	.string "We’ve never agreed to play together,\n"
	.string "you know. I play, and it plays. If either\l"
	.string "of us said anything about it, we’d have\l"
	.string "to stop.$"

Simlipal_Text_16:
	.string "Kricketune waits for the last note.\n"
	.string "Then it bows, and answers it.$"

Simlipal_Text_17:
	.string "Shh. This is the bit where he forgets\n"
	.string "how it goes. It’s the best bit.$"

Simlipal_Text_18:
	.string "Good morning! Is it? It sounded like\n"
	.string "one.\p"
	.string "I tune the flute to the pump. The pump’s\n"
	.string "flat. So the flute’s flat, so the\l"
	.string "Kricketune’s flat, and that’s how you\l"
	.string "get a tradition.$"

Simlipal_Text_19:
	.string "It’s INDIGO. She says it’s blue. Blue’s\n"
	.string "what you get when you give up on indigo.\p"
	.string "I do my own wall, and then I look at the\n"
	.string "next wall, and it looks so LONELY. I’ve\l"
	.string "done thirty-four. I only live in one of\l"
	.string "them.$"

Simlipal_Text_20:
	.string "I’m doing it GREEN. For you. It’s a root.\n"
	.string "…It’s supposed to be a root. It’s come\l"
	.string "out as a very long Ekans. I’ll put\l"
	.string "flowers on it.$"

Simlipal_Text_21:
	.string "It’s blue. I LIKE it blue. I only asked\n"
	.string "her to do the one flower, and I went to\l"
	.string "the well, and I came back to a garden.$"

Simlipal_Text_22:
	.string "That ladder? It isn’t mine. It came on\n"
	.string "the boat from Cuttack, with a man who\l"
	.string "was only holding it for somebody.\p"
	.string "It says “RETURN TO JAGU”. I’ve asked.\n"
	.string "Nobody here knows a Jagu. Next door\l"
	.string "wants it on Friday.$"

Simlipal_Text_23:
	.string "Somebody’s asked for the ladder. In\n"
	.string "Rourkela. ROURKELA! How do they even\l"
	.string "KNOW?$"

Simlipal_Text_24:
	.string "A ladder. “RETURN TO JAGU”, it says.\n"
	.string "Under that: “AFTER FRIDAY”.$"

Simlipal_Text_25:
	.string "Skiddo’s being milked, and it’s watching\n"
	.string "the bucket very closely. It likes to see\l"
	.string "everything’s written down.$"

Simlipal_Text_26:
	.string "The leaves on its back tell you if it’s\n"
	.string "happy. Up is happy. Up AND shaking is,\l"
	.string "it’s going to kick the bucket.$"

Simlipal_Text_27:
	.string "Gogoat carries the water jars up from\n"
	.string "the stream. It stops at every door. It\l"
	.string "knows who needs two.$"

Simlipal_Text_28:
	.string "This is Kuni. She was under the big sal\n"
	.string "that came down in June. She was THIS\l"
	.string "big. Her leg was the wrong way round.$"

Simlipal_Text_29:
	.string "I’ve had her since the rains. She sleeps\n"
	.string "on my feet. She’s had my scarf on her\l"
	.string "leg, and my pillow, and most of my\l"
	.string "schoolbooks.$"

Simlipal_Text_30:
	.string "She’s better. She’s been better for a\n"
	.string "week. I didn’t tell anybody. Then Budhan\l"
	.string "stopped at our gate and looked at her,\l"
	.string "and he said, “Today.”$"

Simlipal_Movement_31:
	walk_in_place_faster_right
	step_end

Simlipal_Movement_32:
	walk_in_place_faster_down
	step_end

Simlipal_Text_33:
	.string "There’s a Sawsbuck comes to the\n"
	.string "clearing. It comes every evening, and it\l"
	.string "just stands there. I think it’s been\l"
	.string "waiting for her the whole time.$"

Simlipal_Text_34:
	.string "“Will you come with me? If I go by\n"
	.string "myself, I’ll turn round.”$"

Simlipal_Text_35:
	.string "No, it’s all right. One more hour’s all\n"
	.string "right. She hasn’t finished my geography.$"

Simlipal_Text_36:
	.string "You walk on that side. Then she can’t\n"
	.string "see it’s a sad thing.$"

Simlipal_Text_37:
	.string "Kuni puts her nose in your pocket.\n"
	.string "There’s a scarf round her back leg, tied\l"
	.string "in a very careful bow.$"

Simlipal_Text_38:
	.string "I slept all night. My feet were cold.\p"
	.string "She was at the edge of the trees this\n"
	.string "morning. She didn’t come in. She just\l"
	.string "looked, and then she jumped over a log.\l"
	.string "A BIG log. On THAT leg!$"

Simlipal_Text_39:
	.string "Somebody’s singing a baby to sleep. The\n"
	.string "baby’s joining in.$"

Simlipal_Text_40:
	.string "A blue door. Somebody’s written on it,\n"
	.string "very small: “INDIGO”.$"

Simlipal_Text_41:
	.string "Drums, very quietly. Somebody’s\n"
	.string "practising for a wedding, with two\l"
	.string "fingers.$"

Simlipal_Text_42:
	.string "“Is it the ladder? Friday! We said\n"
	.string "FRIDAY!”$"

Simlipal_Text_43:
	.string "It smells of rice, and woodsmoke, and\n"
	.string "something with a lot of ginger in it.$"

Simlipal_Text_44:
	.string "A card: “GONE TO THE TOWER. FOR THE\n"
	.string "VIEW.”$"

Simlipal_Text_45:
	.string "Three pairs of shoes outside, and one\n"
	.string "pair of very large footprints, going in.$"

Simlipal_Text_46:
	.string "“Come in, come in! …Oh. I thought you\n"
	.string "were my brother. Come in anyway!”$"

Simlipal_Text_47:
	.string "I’m practising. Heel, side, toe. Heel,\n"
	.string "side, toe. If I can do it in the village, I\l"
	.string "can do it in there.\p"
	.string "You run on the toe, that’s what wakes\n"
	.string "them. That, and the leaves. And the\l"
	.string "owls. The owls are the worst.$"

Simlipal_Text_48:
	.string "You did it in how many goes? …I’m on a\n"
	.string "hundred and twelve. It’s not a race. He\l"
	.string "says it’s not a race. He said it in one\l"
	.string "word.$"

Simlipal_Text_49:
	.string "Combee has just told the hive about\n"
	.string "you. It took eleven seconds, and some\l"
	.string "of it was dancing.$"

Simlipal_Text_50:
	.string "Three faces, and all three are covered\n"
	.string "in pollen. It’s very proud of the middle\l"
	.string "one.$"

Simlipal_Text_51:
	.string "A hive with a thatched roof. The door’s\n"
	.string "eleven Combee wide. “ONE COMB IN FOUR”,\l"
	.string "says a card, and somebody’s signed it\l"
	.string "with a paw.$"

Simlipal_Text_52:
	.string "Growlithe sleeps in front of the\n"
	.string "rangers’ post, and opens one eye for\l"
	.string "smoke. Just the one. It’s never needed\l"
	.string "the other.$"

Simlipal_Text_53:
	.string "The road to Rourkela? It’s shut. There’s\n"
	.string "a Donphan herd crossing, with calves.\l"
	.string "Two hundred of them, and they stop for\l"
	.string "every puddle.\p"
	.string "You can’t hurry them. We tried, in 1996.\n"
	.string "We were very polite about it, and it\l"
	.string "STILL took nine days.$"

Simlipal_Text_54:
	.string "They’re over! Nine days, and then this\n"
	.string "morning, all at once, as if somebody’d\l"
	.string "told them. The road’s open. Mind the\l"
	.string "last two calves, they keep going back\l"
	.string "for another turn.\p"
	.string "It’s all uphill, and it’s all red. You’ll\n"
	.string "smell the rain before you see it. And at\l"
	.string "night, you just walk towards the\l"
	.string "orange.$"

Simlipal_Text_55:
	.string "It’s pecked a very neat row of holes in\n"
	.string "the bridge. They’re all the same size.\l"
	.string "It’s a professional.$"

Simlipal_Text_56:
	.string "It blinks twice. Over the stream,\n"
	.string "somebody blinks back.$"

Simlipal_Text_57:
	.string "It blinks twice. Over the stream,\n"
	.string "somebody blinks back.$"

Simlipal_Text_58:
	.string "It blinks twice. Over the stream,\n"
	.string "somebody blinks back.$"

Simlipal_Text_59:
	.string "You’re UP! Visitors are never up. Listen.\n"
	.string "…There. That was one. They come down all\l"
	.string "night, like somebody dropping very small\l"
	.string "slippers.$"

Simlipal_Text_60:
	.string "You don’t climb, you don’t shake the\n"
	.string "branch, and you don’t pull. You take\l"
	.string "what it’s put down.$"

Simlipal_Text_61:
	.string "“Here’s a basket. How many? You’ll know\n"
	.string "how many. Off you go.”$"

Simlipal_Text_62:
	.string "Then hold the basket, and look pretty.\n"
	.string "Somebody has to.$"

Simlipal_Text_63:
	.string "That’s a taste. Go on, there’s a bit more\n"
	.string "than that in it for you. The Teddiursa\l"
	.string "won’t mind. She’s had hers.$"

Simlipal_Text_64:
	.string "They’re the pale ones, on the ground.\n"
	.string "You press them, and they’re soft. If it\l"
	.string "bites you, it’s something else.$"

Simlipal_Text_65:
	.string "Oh, that’s a lovely lot. Come here. Hold\n"
	.string "the basket.$"

Simlipal_Movement_66:
	walk_in_place_faster_down
	step_end

Simlipal_Text_67:
	.string "She takes out a handful, and puts it\n"
	.string "down under the tree. Then another. She\l"
	.string "doesn’t say anything. She’s humming.$"

Simlipal_Text_68:
	.string "That’s the Teddiursa’s. That’s the\n"
	.string "Combee’s. That’s for whoever’s coming\l"
	.string "along behind you, and that one’s for the\l"
	.string "tree, because it asked nicely.$"

Simlipal_Text_69:
	.string "And THIS is yours. There. That isn’t\n"
	.string "less. That’s exactly how many there\l"
	.string "were.$"

Simlipal_Text_70:
	.string "Let me see. …You stopped. There’s a\n"
	.string "whole grove down there, nobody was\l"
	.string "looking, and you stopped.$"

Simlipal_Text_71:
	.string "Most people come back with the basket\n"
	.string "falling over, and I’ve got to put half of\l"
	.string "it back, and not say anything. It’s the\l"
	.string "not saying anything that’s tiring.$"

Simlipal_Text_72:
	.string "Now, you have this. It’s what’s left\n"
	.string "over, when everybody’s had their share.\l"
	.string "It’s funny. There’s always some.$"

Simlipal_Text_73:
	.string "Here. One for the road, and one for\n"
	.string "whoever you meet on it.$"

Simlipal_Text_74:
	.string "There’s no room in there. What’ve you\n"
	.string "GOT? …Is that a ROCK?$"

Simlipal_Text_75:
	.string "That’s today’s. There’ll be more\n"
	.string "tomorrow. There’ve been more tomorrow\l"
	.string "since before my grandmother.$"

Simlipal_Text_76:
	.string "You press one. It’s soft, and cool, and\n"
	.string "it smells of rain and raisins.\l"
	.string "{STR_VAR_1} so far.$"

Simlipal_Text_77:
	.string "You’ve got five handfuls. The basket\n"
	.string "feels about right.$"

Simlipal_Text_78:
	.string "Take some more anyway?$"

Simlipal_Text_79:
	.string "You leave it where it is. Something\n"
	.string "behind the tree breathes out.$"

Simlipal_Text_80:
	.string "You’ve had these ones.$"

Simlipal_Text_81:
	.string "Fallen mahua flowers, pale and round.\n"
	.string "Something’s already been along here,\l"
	.string "and it had very good manners. It left\l"
	.string "half.$"

Simlipal_Text_82:
	.string "You press one. It’s soft, and cool, and\n"
	.string "it smells of rain and raisins.\l"
	.string "{STR_VAR_1} so far.$"

Simlipal_Text_83:
	.string "You’ve got five handfuls. The basket\n"
	.string "feels about right.$"

Simlipal_Text_84:
	.string "Take some more anyway?$"

Simlipal_Text_85:
	.string "You leave it where it is. Something\n"
	.string "behind the tree breathes out.$"

Simlipal_Text_86:
	.string "You’ve had these ones.$"

Simlipal_Text_87:
	.string "Fallen mahua flowers, pale and round.\n"
	.string "Something’s already been along here,\l"
	.string "and it had very good manners. It left\l"
	.string "half.$"

Simlipal_Text_88:
	.string "You press one. It’s soft, and cool, and\n"
	.string "it smells of rain and raisins.\l"
	.string "{STR_VAR_1} so far.$"

Simlipal_Text_89:
	.string "You’ve got five handfuls. The basket\n"
	.string "feels about right.$"

Simlipal_Text_90:
	.string "Take some more anyway?$"

Simlipal_Text_91:
	.string "You leave it where it is. Something\n"
	.string "behind the tree breathes out.$"

Simlipal_Text_92:
	.string "You’ve had these ones.$"

Simlipal_Text_93:
	.string "Fallen mahua flowers, pale and round.\n"
	.string "Something’s already been along here,\l"
	.string "and it had very good manners. It left\l"
	.string "half.$"

Simlipal_Text_94:
	.string "You press one. It’s soft, and cool, and\n"
	.string "it smells of rain and raisins.\l"
	.string "{STR_VAR_1} so far.$"

Simlipal_Text_95:
	.string "You’ve got five handfuls. The basket\n"
	.string "feels about right.$"

Simlipal_Text_96:
	.string "Take some more anyway?$"

Simlipal_Text_97:
	.string "You leave it where it is. Something\n"
	.string "behind the tree breathes out.$"

Simlipal_Text_98:
	.string "You’ve had these ones.$"

Simlipal_Text_99:
	.string "Fallen mahua flowers, pale and round.\n"
	.string "Something’s already been along here,\l"
	.string "and it had very good manners. It left\l"
	.string "half.$"

Simlipal_Text_100:
	.string "You press one. It’s soft, and cool, and\n"
	.string "it smells of rain and raisins.\l"
	.string "{STR_VAR_1} so far.$"

Simlipal_Text_101:
	.string "You’ve got five handfuls. The basket\n"
	.string "feels about right.$"

Simlipal_Text_102:
	.string "Take some more anyway?$"

Simlipal_Text_103:
	.string "You leave it where it is. Something\n"
	.string "behind the tree breathes out.$"

Simlipal_Text_104:
	.string "You’ve had these ones.$"

Simlipal_Text_105:
	.string "Fallen mahua flowers, pale and round.\n"
	.string "Something’s already been along here,\l"
	.string "and it had very good manners. It left\l"
	.string "half.$"

Simlipal_Text_106:
	.string "You press one. It’s soft, and cool, and\n"
	.string "it smells of rain and raisins.\l"
	.string "{STR_VAR_1} so far.$"

Simlipal_Text_107:
	.string "You’ve got five handfuls. The basket\n"
	.string "feels about right.$"

Simlipal_Text_108:
	.string "Take some more anyway?$"

Simlipal_Text_109:
	.string "You leave it where it is. Something\n"
	.string "behind the tree breathes out.$"

Simlipal_Text_110:
	.string "You’ve had these ones.$"

Simlipal_Text_111:
	.string "Fallen mahua flowers, pale and round.\n"
	.string "Something’s already been along here,\l"
	.string "and it had very good manners. It left\l"
	.string "half.$"

Simlipal_Text_112:
	.string "You press one. It’s soft, and cool, and\n"
	.string "it smells of rain and raisins.\l"
	.string "{STR_VAR_1} so far.$"

Simlipal_Text_113:
	.string "You’ve got five handfuls. The basket\n"
	.string "feels about right.$"

Simlipal_Text_114:
	.string "Take some more anyway?$"

Simlipal_Text_115:
	.string "You leave it where it is. Something\n"
	.string "behind the tree breathes out.$"

Simlipal_Text_116:
	.string "You’ve had these ones.$"

Simlipal_Text_117:
	.string "Fallen mahua flowers, pale and round.\n"
	.string "Something’s already been along here,\l"
	.string "and it had very good manners. It left\l"
	.string "half.$"

Simlipal_Text_118:
	.string "You press one. It’s soft, and cool, and\n"
	.string "it smells of rain and raisins.\l"
	.string "{STR_VAR_1} so far.$"

Simlipal_Text_119:
	.string "You’ve got five handfuls. The basket\n"
	.string "feels about right.$"

Simlipal_Text_120:
	.string "Take some more anyway?$"

Simlipal_Text_121:
	.string "You leave it where it is. Something\n"
	.string "behind the tree breathes out.$"

Simlipal_Text_122:
	.string "You’ve had these ones.$"

Simlipal_Text_123:
	.string "Fallen mahua flowers, pale and round.\n"
	.string "Something’s already been along here,\l"
	.string "and it had very good manners. It left\l"
	.string "half.$"

Simlipal_Text_124:
	.string "You press one. It’s soft, and cool, and\n"
	.string "it smells of rain and raisins.\l"
	.string "{STR_VAR_1} so far.$"

Simlipal_Text_125:
	.string "You’ve got five handfuls. The basket\n"
	.string "feels about right.$"

Simlipal_Text_126:
	.string "Take some more anyway?$"

Simlipal_Text_127:
	.string "You leave it where it is. Something\n"
	.string "behind the tree breathes out.$"

Simlipal_Text_128:
	.string "You’ve had these ones.$"

Simlipal_Text_129:
	.string "Fallen mahua flowers, pale and round.\n"
	.string "Something’s already been along here,\l"
	.string "and it had very good manners. It left\l"
	.string "half.$"

Simlipal_Text_130:
	.string "You press one. It’s soft, and cool, and\n"
	.string "it smells of rain and raisins.\l"
	.string "{STR_VAR_1} so far.$"

Simlipal_Text_131:
	.string "You’ve got five handfuls. The basket\n"
	.string "feels about right.$"

Simlipal_Text_132:
	.string "Take some more anyway?$"

Simlipal_Text_133:
	.string "You leave it where it is. Something\n"
	.string "behind the tree breathes out.$"

Simlipal_Text_134:
	.string "You’ve had these ones.$"

Simlipal_Text_135:
	.string "Fallen mahua flowers, pale and round.\n"
	.string "Something’s already been along here,\l"
	.string "and it had very good manners. It left\l"
	.string "half.$"

Simlipal_Text_136:
	.string "I only eat the ones that fall on my\n"
	.string "HEAD. That’s not picking. That’s\l"
	.string "weather.$"

Simlipal_Text_137:
	.string "Teddiursa’s paws are pink to the elbow.\n"
	.string "It moves over, to make room for you.$"

Simlipal_Text_138:
	.string "My grandmother picked under this one.\n"
	.string "That one there’s younger. That one’s\l"
	.string "only two hundred.$"

Simlipal_Text_139:
	.string "The old sal lets go of its leaves, only a\n"
	.string "few, in a ring. Up on the hill, one after\l"
	.string "another, the elephants stand still with\l"
	.string "one foot off the ground.$"

Simlipal_Text_140:
	.string "It fits on to the end of what you’ve\n"
	.string "already got. Pieces of the song:\l"
	.string "{STR_VAR_1}.$"

Simlipal_Text_141:
	.string "It’s a scrap of a tune. It begins in the\n"
	.string "middle, and it stops before the end.$"

Simlipal_Text_142:
	.string "It hums the piece it gave you. It seems\n"
	.string "glad to have told somebody.$"

Simlipal_Text_143:
	.string "The elephants hear it before us. It\n"
	.string "comes up through their feet. So we call\l"
	.string "it the Elephant With No Feet.\p"
	.string "I’ve never seen the sea. I know what\n"
	.string "day it is, though.$"

Simlipal_Text_144:
	.string "There. They’ve put their feet down\n"
	.string "again. They only wanted to know that\l"
	.string "somebody else had noticed.$"

Simlipal_Movement_145:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

Simlipal_Text_146:
	.string "Something calls, a long way in. After a\n"
	.string "time, something else says yes.$"

Simlipal_Movement_147:
	walk_slow_down
	step_end

Simlipal_Text_148:
	.string "Goomy. It hasn’t seen you. Move?$"

Simlipal_Movement_149:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

Simlipal_Text_150:
	.string "You keep still. So does it. For a while\n"
	.string "there are two of you.$"

Simlipal_Movement_151:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end
