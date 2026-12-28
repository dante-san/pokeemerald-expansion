@ Written by world/build.py. Edit world/, not this file.
DhanushkodiGym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, DhanushkodiGym_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, DhanushkodiGym_OnLoad
	.byte 0

DhanushkodiGym_OnTransition:
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_HOME, DhanushkodiGym_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_ge VAR_ACT1_STATE, ACT1_SAFE, DhanushkodiGym_EventScript_Show_TEMP_13
	end

DhanushkodiGym_OnLoad:
	setobjectsubpriority LOCALID_DHANUSHKODI_GYM_TROLLEY, MAP_DHANUSHKODI_GYM, 160
	call DhanushkodiGym_EventScript_Points
	call_if_set FLAG_CH_SEAL21, DhanushkodiGym_EventScript_Alt_green
	end

DhanushkodiGym_EventScript_Show_TEMP_12::
	goto_if_ge VAR_ACT1_STATE, ACT1_COUNT, DhanushkodiGym_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
	return

DhanushkodiGym_EventScript_Show_TEMP_12No::
	return

DhanushkodiGym_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

DhanushkodiGym_EventScript_Points::
	goto_if_set FLAG_CH_DPOINT1, DhanushkodiGym_EventScript_Points_on1
	call DhanushkodiGym_EventScript_Alt_p1_0
	goto DhanushkodiGym_EventScript_Points_next1
DhanushkodiGym_EventScript_Points_on1::
	call DhanushkodiGym_EventScript_Alt_p1_1
DhanushkodiGym_EventScript_Points_next1::
	goto_if_set FLAG_CH_DPOINT2, DhanushkodiGym_EventScript_Points_on2
	call DhanushkodiGym_EventScript_Alt_p2_0
	goto DhanushkodiGym_EventScript_Points_next2
DhanushkodiGym_EventScript_Points_on2::
	call DhanushkodiGym_EventScript_Alt_p2_1
DhanushkodiGym_EventScript_Points_next2::
	goto_if_set FLAG_CH_DPOINT3, DhanushkodiGym_EventScript_Points_on3
	call DhanushkodiGym_EventScript_Alt_p3_0
	goto DhanushkodiGym_EventScript_Points_next3
DhanushkodiGym_EventScript_Points_on3::
	call DhanushkodiGym_EventScript_Alt_p3_1
DhanushkodiGym_EventScript_Points_next3::
	return

DhanushkodiGym_EventScript_Lever1::
	lockall
	setspeaker NULL
	msgbox DhanushkodiGym_Text_1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, DhanushkodiGym_EventScript_Lever1_no
	closemessage
	playse SE_SWITCH
	goto_if_set FLAG_CH_DPOINT1, DhanushkodiGym_EventScript_Lever1_off
	setflag FLAG_CH_DPOINT1
	goto DhanushkodiGym_EventScript_Lever1_done
DhanushkodiGym_EventScript_Lever1_off::
	clearflag FLAG_CH_DPOINT1
DhanushkodiGym_EventScript_Lever1_done::
	call DhanushkodiGym_EventScript_Points
	special DrawWholeMapView
	playse SE_M_METRONOME
	delay 20
	setspeaker NULL
	msgbox DhanushkodiGym_Text_2, MSGBOX_DEFAULT
DhanushkodiGym_EventScript_Lever1_no::
	closemessage
	releaseall
	end

DhanushkodiGym_EventScript_Lever2::
	lockall
	setspeaker NULL
	msgbox DhanushkodiGym_Text_3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, DhanushkodiGym_EventScript_Lever2_no
	closemessage
	playse SE_SWITCH
	goto_if_set FLAG_CH_DPOINT2, DhanushkodiGym_EventScript_Lever2_off
	setflag FLAG_CH_DPOINT2
	goto DhanushkodiGym_EventScript_Lever2_done
DhanushkodiGym_EventScript_Lever2_off::
	clearflag FLAG_CH_DPOINT2
DhanushkodiGym_EventScript_Lever2_done::
	call DhanushkodiGym_EventScript_Points
	special DrawWholeMapView
	playse SE_M_METRONOME
	delay 20
	setspeaker NULL
	msgbox DhanushkodiGym_Text_4, MSGBOX_DEFAULT
DhanushkodiGym_EventScript_Lever2_no::
	closemessage
	releaseall
	end

DhanushkodiGym_EventScript_Lever3::
	lockall
	setspeaker NULL
	msgbox DhanushkodiGym_Text_5, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, DhanushkodiGym_EventScript_Lever3_no
	closemessage
	playse SE_SWITCH
	goto_if_set FLAG_CH_DPOINT3, DhanushkodiGym_EventScript_Lever3_off
	setflag FLAG_CH_DPOINT3
	goto DhanushkodiGym_EventScript_Lever3_done
DhanushkodiGym_EventScript_Lever3_off::
	clearflag FLAG_CH_DPOINT3
DhanushkodiGym_EventScript_Lever3_done::
	call DhanushkodiGym_EventScript_Points
	special DrawWholeMapView
	playse SE_M_METRONOME
	delay 20
	setspeaker NULL
	msgbox DhanushkodiGym_Text_6, MSGBOX_DEFAULT
DhanushkodiGym_EventScript_Lever3_no::
	closemessage
	releaseall
	end

DhanushkodiGym_EventScript_Where::
	message DhanushkodiGym_EventScript_Where_q
	waitmessage
	dynmultichoice 0, 0, FALSE, 3, 0, DYN_MULTICHOICE_CB_NONE, DhanushkodiGym_EventScript_Where_o0, DhanushkodiGym_EventScript_Where_o1, DhanushkodiGym_EventScript_Where_o2
	goto_if_eq VAR_RESULT, 0, DhanushkodiGym_EventScript_Where_t0
	goto_if_eq VAR_RESULT, 1, DhanushkodiGym_EventScript_Where_t1
	goto_if_eq VAR_RESULT, 2, DhanushkodiGym_EventScript_Where_t2
	goto DhanushkodiGym_EventScript_Where_tx
DhanushkodiGym_EventScript_Where_t0::
	setvar VAR_0x8004, 0
	return
DhanushkodiGym_EventScript_Where_t1::
	setvar VAR_0x8004, 1
	return
DhanushkodiGym_EventScript_Where_t2::
	setvar VAR_0x8004, 2
	return
DhanushkodiGym_EventScript_Where_tx::
	setvar VAR_0x8004, 2
	return
DhanushkodiGym_EventScript_Where_q::
	.string "The sheet fills up. It’s pulling\nat the brake.$"
DhanushkodiGym_EventScript_Where_o0::
	.string "Let it go$"
DhanushkodiGym_EventScript_Where_o1::
	.string "Go back$"
DhanushkodiGym_EventScript_Where_o2::
	.string "Not yet$"

DhanushkodiGym_EventScript_Trolley::
	lockall
	call DhanushkodiGym_EventScript_Where
	goto_if_eq VAR_0x8004, 2, DhanushkodiGym_EventScript_Trolley_no
	goto_if_eq VAR_TEMP_4, 1, DhanushkodiGym_EventScript_Trolley_A
	goto_if_eq VAR_TEMP_4, 2, DhanushkodiGym_EventScript_Trolley_B
	goto_if_eq VAR_TEMP_4, 3, DhanushkodiGym_EventScript_Trolley_C
	goto_if_eq VAR_TEMP_4, 4, DhanushkodiGym_EventScript_Trolley_D
	goto_if_eq VAR_0x8004, 1, DhanushkodiGym_EventScript_Trolley_buffers
	goto_if_set FLAG_CH_DPOINT1, DhanushkodiGym_EventScript_Trolley_SB
	closemessage
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_7
	waitmovement 0
	playse SE_M_GUST
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_8
	applymovement LOCALID_DHANUSHKODI_GYM_TROLLEY, DhanushkodiGym_Movement_9
	waitmovement 0
	waitmovement 0
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_10
	waitmovement 0
	copyobjectxytoperm LOCALID_DHANUSHKODI_GYM_TROLLEY
	setobjectsubpriority LOCALID_DHANUSHKODI_GYM_TROLLEY, MAP_DHANUSHKODI_GYM, 160
	setvar VAR_TEMP_4, 1
	releaseall
	end
DhanushkodiGym_EventScript_Trolley_SB::
	closemessage
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_11
	waitmovement 0
	playse SE_M_GUST
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_12
	applymovement LOCALID_DHANUSHKODI_GYM_TROLLEY, DhanushkodiGym_Movement_13
	waitmovement 0
	waitmovement 0
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_14
	waitmovement 0
	copyobjectxytoperm LOCALID_DHANUSHKODI_GYM_TROLLEY
	setobjectsubpriority LOCALID_DHANUSHKODI_GYM_TROLLEY, MAP_DHANUSHKODI_GYM, 160
	setvar VAR_TEMP_4, 2
	releaseall
	end
DhanushkodiGym_EventScript_Trolley_buffers::
	setspeaker NULL
	msgbox DhanushkodiGym_Text_15, MSGBOX_DEFAULT
DhanushkodiGym_EventScript_Trolley_no::
	closemessage
	releaseall
	end
DhanushkodiGym_EventScript_Trolley_A::
	goto_if_eq VAR_0x8004, 1, DhanushkodiGym_EventScript_Trolley_AS
	goto_if_unset FLAG_CH_DPOINT3, DhanushkodiGym_EventScript_Trolley_AX
	goto_if_set FLAG_CH_DPOINT2, DhanushkodiGym_EventScript_Trolley_AD
	closemessage
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_16
	waitmovement 0
	playse SE_M_GUST
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_17
	applymovement LOCALID_DHANUSHKODI_GYM_TROLLEY, DhanushkodiGym_Movement_18
	waitmovement 0
	waitmovement 0
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_19
	waitmovement 0
	copyobjectxytoperm LOCALID_DHANUSHKODI_GYM_TROLLEY
	setobjectsubpriority LOCALID_DHANUSHKODI_GYM_TROLLEY, MAP_DHANUSHKODI_GYM, 160
	setvar VAR_TEMP_4, 3
	releaseall
	end
DhanushkodiGym_EventScript_Trolley_AD::
	closemessage
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_20
	waitmovement 0
	playse SE_M_GUST
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_21
	applymovement LOCALID_DHANUSHKODI_GYM_TROLLEY, DhanushkodiGym_Movement_22
	waitmovement 0
	waitmovement 0
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_23
	waitmovement 0
	copyobjectxytoperm LOCALID_DHANUSHKODI_GYM_TROLLEY
	setobjectsubpriority LOCALID_DHANUSHKODI_GYM_TROLLEY, MAP_DHANUSHKODI_GYM, 160
	setvar VAR_TEMP_4, 4
	releaseall
	end
DhanushkodiGym_EventScript_Trolley_AS::
	closemessage
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_24
	waitmovement 0
	playse SE_M_GUST
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_25
	applymovement LOCALID_DHANUSHKODI_GYM_TROLLEY, DhanushkodiGym_Movement_26
	waitmovement 0
	waitmovement 0
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_27
	waitmovement 0
	copyobjectxytoperm LOCALID_DHANUSHKODI_GYM_TROLLEY
	setobjectsubpriority LOCALID_DHANUSHKODI_GYM_TROLLEY, MAP_DHANUSHKODI_GYM, 160
	setvar VAR_TEMP_4, 0
	releaseall
	end
DhanushkodiGym_EventScript_Trolley_AX::
	closemessage
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_28
	waitmovement 0
	playse SE_M_GUST
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_29
	applymovement LOCALID_DHANUSHKODI_GYM_TROLLEY, DhanushkodiGym_Movement_30
	waitmovement 0
	waitmovement 0
	delay 30
	setspeaker NULL
	msgbox DhanushkodiGym_Text_31, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_32
	applymovement LOCALID_DHANUSHKODI_GYM_TROLLEY, DhanushkodiGym_Movement_33
	waitmovement 0
	waitmovement 0
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_34
	waitmovement 0
	copyobjectxytoperm LOCALID_DHANUSHKODI_GYM_TROLLEY
	setobjectsubpriority LOCALID_DHANUSHKODI_GYM_TROLLEY, MAP_DHANUSHKODI_GYM, 160
	releaseall
	end
DhanushkodiGym_EventScript_Trolley_B::
	goto_if_eq VAR_0x8004, 1, DhanushkodiGym_EventScript_Trolley_BS
	setspeaker NULL
	msgbox DhanushkodiGym_Text_35, MSGBOX_DEFAULT
	closemessage
	releaseall
	end
DhanushkodiGym_EventScript_Trolley_BS::
	closemessage
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_36
	waitmovement 0
	playse SE_M_GUST
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_37
	applymovement LOCALID_DHANUSHKODI_GYM_TROLLEY, DhanushkodiGym_Movement_38
	waitmovement 0
	waitmovement 0
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_39
	waitmovement 0
	copyobjectxytoperm LOCALID_DHANUSHKODI_GYM_TROLLEY
	setobjectsubpriority LOCALID_DHANUSHKODI_GYM_TROLLEY, MAP_DHANUSHKODI_GYM, 160
	setvar VAR_TEMP_4, 0
	releaseall
	end
DhanushkodiGym_EventScript_Trolley_C::
	goto_if_eq VAR_0x8004, 1, DhanushkodiGym_EventScript_Trolley_CA
	goto_if_unset FLAG_CH_DPOINT2, DhanushkodiGym_EventScript_Trolley_CA
	closemessage
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_40
	waitmovement 0
	playse SE_M_GUST
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_41
	applymovement LOCALID_DHANUSHKODI_GYM_TROLLEY, DhanushkodiGym_Movement_42
	waitmovement 0
	waitmovement 0
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_43
	waitmovement 0
	copyobjectxytoperm LOCALID_DHANUSHKODI_GYM_TROLLEY
	setobjectsubpriority LOCALID_DHANUSHKODI_GYM_TROLLEY, MAP_DHANUSHKODI_GYM, 160
	setvar VAR_TEMP_4, 4
	releaseall
	end
DhanushkodiGym_EventScript_Trolley_CA::
	closemessage
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_44
	waitmovement 0
	playse SE_M_GUST
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_45
	applymovement LOCALID_DHANUSHKODI_GYM_TROLLEY, DhanushkodiGym_Movement_46
	waitmovement 0
	waitmovement 0
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_47
	waitmovement 0
	copyobjectxytoperm LOCALID_DHANUSHKODI_GYM_TROLLEY
	setobjectsubpriority LOCALID_DHANUSHKODI_GYM_TROLLEY, MAP_DHANUSHKODI_GYM, 160
	setvar VAR_TEMP_4, 1
	releaseall
	end
DhanushkodiGym_EventScript_Trolley_D::
	closemessage
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_48
	waitmovement 0
	playse SE_M_GUST
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_49
	applymovement LOCALID_DHANUSHKODI_GYM_TROLLEY, DhanushkodiGym_Movement_50
	waitmovement 0
	waitmovement 0
	applymovement LOCALID_PLAYER, DhanushkodiGym_Movement_51
	waitmovement 0
	copyobjectxytoperm LOCALID_DHANUSHKODI_GYM_TROLLEY
	setobjectsubpriority LOCALID_DHANUSHKODI_GYM_TROLLEY, MAP_DHANUSHKODI_GYM, 160
	setvar VAR_TEMP_4, 0
	releaseall
	end

DhanushkodiGym_EventScript_Pechi::
	lock
	faceplayer
	setspeaker Name_Pechi
	msgbox DhanushkodiGym_Text_52, MSGBOX_DEFAULT
	release
	end

DhanushkodiGym_EventScript_Kannan::
	trainerbattle_single TRAINER_CH_KANNAN2, DhanushkodiGym_Text_53, DhanushkodiGym_Text_54
	setspeaker Name_Kannan
	msgbox DhanushkodiGym_Text_55, MSGBOX_DEFAULT
	release
	end

DhanushkodiGym_EventScript_Thenmozhi::
	trainerbattle_single TRAINER_CH_THENMOZHI2, DhanushkodiGym_Text_56, DhanushkodiGym_Text_57
	setspeaker Name_Thenmozhi
	msgbox DhanushkodiGym_Text_58, MSGBOX_DEFAULT
	release
	end

DhanushkodiGym_EventScript_Selvi::
	lock
	faceplayer
	goto_if_set FLAG_CH_SEAL21, DhanushkodiGym_EventScript_Selvi_after
	setspeaker Name_Selvi
	msgbox DhanushkodiGym_Text_59, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DhanushkodiGym_Text_60, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Selvi
	msgbox DhanushkodiGym_Text_61, MSGBOX_DEFAULT
	delay 30
	setspeaker NULL
	msgbox DhanushkodiGym_Text_62, MSGBOX_DEFAULT
	setspeaker Name_Selvi
	msgbox DhanushkodiGym_Text_63, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Selvi
	msgbox DhanushkodiGym_Text_64, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Selvi
	msgbox DhanushkodiGym_Text_65, MSGBOX_DEFAULT
	setspeaker Name_Selvi
	msgbox DhanushkodiGym_Text_66, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_DHANUSHKODI_GYM_SELVI
	trainerbattle_no_intro TRAINER_CH_SELVI2, DhanushkodiGym_Text_67
	delay 30
	setspeaker NULL
	msgbox DhanushkodiGym_Text_68, MSGBOX_DEFAULT
	setspeaker Name_Selvi
	msgbox DhanushkodiGym_Text_69, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DhanushkodiGym_Text_70, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Selvi
	msgbox DhanushkodiGym_Text_71, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox DhanushkodiGym_Text_72, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Selvi
	msgbox DhanushkodiGym_Text_73, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Selvi
	msgbox DhanushkodiGym_Text_74, MSGBOX_DEFAULT
	closemessage
	delay 30
	playse SE_SWITCH
	delay 40
	call DhanushkodiGym_EventScript_Alt_green
	special DrawWholeMapView
	playse SE_M_BRICK_BREAK
	delay 80
	playse SE_M_GRASSWHISTLE
	setspeaker NULL
	msgbox DhanushkodiGym_Text_75, MSGBOX_DEFAULT
	delay 20
	playse SE_M_GRASSWHISTLE
	setspeaker NULL
	msgbox DhanushkodiGym_Text_76, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Selvi
	msgbox DhanushkodiGym_Text_77, MSGBOX_DEFAULT
	setspeaker Name_Selvi
	msgbox DhanushkodiGym_Text_78, MSGBOX_DEFAULT
	setflag FLAG_CH_SEAL21
	delay 20
DhanushkodiGym_EventScript_Selvi_tm::
	setspeaker NULL
	giveitem ITEM_TM_STEEL_WING
	goto_if_eq VAR_RESULT, FALSE, DhanushkodiGym_EventScript_Selvi_bagfull
	setflag FLAG_CH_TM_SELVI
	setspeaker Name_Selvi
	msgbox DhanushkodiGym_Text_79, MSGBOX_DEFAULT
	setspeaker Name_Selvi
	msgbox DhanushkodiGym_Text_80, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DhanushkodiGym_Text_81, MSGBOX_DEFAULT
	setspeaker Name_Selvi
	msgbox DhanushkodiGym_Text_82, MSGBOX_DEFAULT
	release
	end
DhanushkodiGym_EventScript_Selvi_bagfull::
	setspeaker Name_Selvi
	msgbox DhanushkodiGym_Text_83, MSGBOX_DEFAULT
	release
	end
DhanushkodiGym_EventScript_Selvi_after::
	goto_if_unset FLAG_CH_TM_SELVI, DhanushkodiGym_EventScript_Selvi_tm
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, DhanushkodiGym_EventScript_Selvi_rain
	setspeaker Name_Selvi
	msgbox DhanushkodiGym_Text_84, MSGBOX_DEFAULT
	release
	end
DhanushkodiGym_EventScript_Selvi_rain::
	setspeaker Name_Selvi
	msgbox DhanushkodiGym_Text_85, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Selvi
	msgbox DhanushkodiGym_Text_86, MSGBOX_DEFAULT
	release
	end

DhanushkodiGym_EventScript_Note::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SWABLU, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DhanushkodiGym_Text_87, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DhanushkodiGym_EventScript_Alt_p1_0::
	setmetatile 17, 18, 320, 1
	return

DhanushkodiGym_EventScript_Alt_p1_1::
	setmetatile 17, 18, 321, 1
	setmetatile 20, 25, 322, 0
	setmetatile 20, 26, 323, 1
	return

DhanushkodiGym_EventScript_Alt_p2_0::
	setmetatile 17, 9, 320, 1
	return

DhanushkodiGym_EventScript_Alt_p2_1::
	setmetatile 17, 9, 222, 1
	setmetatile 19, 14, 324, 0
	setmetatile 19, 15, 325, 1
	return

DhanushkodiGym_EventScript_Alt_p3_0::
	setmetatile 6, 9, 222, 1
	return

DhanushkodiGym_EventScript_Alt_p3_1::
	setmetatile 6, 9, 321, 1
	setmetatile 31, 12, 326, 0
	setmetatile 31, 13, 327, 1
	return

DhanushkodiGym_EventScript_Alt_green::
	setmetatile 23, 0, 328, 1
	setmetatile 24, 0, 329, 1
	setmetatile 23, 1, 330, 1
	setmetatile 24, 1, 331, 1
	setmetatile 24, 2, 332, 1
	return

DhanushkodiGym_Text_1:
	.string "The first points. There’s an arrow in\n"
	.string "chalk. Pull the lever over?$"

DhanushkodiGym_Text_2:
	.string "Out on the water, something goes\n"
	.string "“clunk.”$"

DhanushkodiGym_Text_3:
	.string "The middle points. It’s stiff. There are\n"
	.string "a lot of thumbprints in the paint, all in\l"
	.string "the same place. Pull the lever over?$"

DhanushkodiGym_Text_4:
	.string "Out on the water, something goes\n"
	.string "“clunk.”$"

DhanushkodiGym_Text_5:
	.string "The west points. Somebody’s tied a hair\n"
	.string "ribbon on it, so you’d know it was used.\l"
	.string "Pull the lever over?$"

DhanushkodiGym_Text_6:
	.string "Out on the water, something goes\n"
	.string "“clunk.”$"

DhanushkodiGym_Movement_7:
	walk_up
	step_end

DhanushkodiGym_Movement_8:
	lock_facing_direction
	disable_anim
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

DhanushkodiGym_Movement_9:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

DhanushkodiGym_Movement_10:
	restore_anim
	unlock_facing_direction
	walk_left
	step_end

DhanushkodiGym_Movement_11:
	walk_up
	step_end

DhanushkodiGym_Movement_12:
	lock_facing_direction
	disable_anim
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

DhanushkodiGym_Movement_13:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

DhanushkodiGym_Movement_14:
	restore_anim
	unlock_facing_direction
	walk_right
	step_end

DhanushkodiGym_Text_15:
	.string "There’s nothing behind it but the\n"
	.string "buffers, and a crab.$"

DhanushkodiGym_Movement_16:
	walk_right
	step_end

DhanushkodiGym_Movement_17:
	lock_facing_direction
	disable_anim
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

DhanushkodiGym_Movement_18:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

DhanushkodiGym_Movement_19:
	restore_anim
	unlock_facing_direction
	walk_down
	step_end

DhanushkodiGym_Movement_20:
	walk_right
	step_end

DhanushkodiGym_Movement_21:
	lock_facing_direction
	disable_anim
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

DhanushkodiGym_Movement_22:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

DhanushkodiGym_Movement_23:
	restore_anim
	unlock_facing_direction
	walk_up
	step_end

DhanushkodiGym_Movement_24:
	walk_right
	step_end

DhanushkodiGym_Movement_25:
	lock_facing_direction
	disable_anim
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

DhanushkodiGym_Movement_26:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

DhanushkodiGym_Movement_27:
	restore_anim
	unlock_facing_direction
	walk_down
	step_end

DhanushkodiGym_Movement_28:
	walk_right
	step_end

DhanushkodiGym_Movement_29:
	lock_facing_direction
	disable_anim
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

DhanushkodiGym_Movement_30:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

DhanushkodiGym_Text_31:
	.string "The rails go on, but they go on under\n"
	.string "the water. You can see them. There’s a\l"
	.string "fish on the line.$"

DhanushkodiGym_Movement_32:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

DhanushkodiGym_Movement_33:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

DhanushkodiGym_Movement_34:
	restore_anim
	unlock_facing_direction
	walk_left
	step_end

DhanushkodiGym_Text_35:
	.string "It stops after two yards. That’s all\n"
	.string "there is, that way. The other end of it’s\l"
	.string "in Sri Lanka.$"

DhanushkodiGym_Movement_36:
	walk_left
	step_end

DhanushkodiGym_Movement_37:
	lock_facing_direction
	disable_anim
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

DhanushkodiGym_Movement_38:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

DhanushkodiGym_Movement_39:
	restore_anim
	unlock_facing_direction
	walk_down
	step_end

DhanushkodiGym_Movement_40:
	walk_up
	step_end

DhanushkodiGym_Movement_41:
	lock_facing_direction
	disable_anim
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

DhanushkodiGym_Movement_42:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

DhanushkodiGym_Movement_43:
	restore_anim
	unlock_facing_direction
	walk_up
	step_end

DhanushkodiGym_Movement_44:
	walk_up
	step_end

DhanushkodiGym_Movement_45:
	lock_facing_direction
	disable_anim
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

DhanushkodiGym_Movement_46:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

DhanushkodiGym_Movement_47:
	restore_anim
	unlock_facing_direction
	walk_left
	step_end

DhanushkodiGym_Movement_48:
	walk_down
	step_end

DhanushkodiGym_Movement_49:
	lock_facing_direction
	disable_anim
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

DhanushkodiGym_Movement_50:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

DhanushkodiGym_Movement_51:
	restore_anim
	unlock_facing_direction
	walk_down
	step_end

DhanushkodiGym_Text_52:
	.string "It’s the inspection trolley. The sail’s\n"
	.string "my sheet. She said, can I have a sheet,\l"
	.string "and I thought that she’d got visitors.\p"
	.string "It goes where the rails go. So look at\n"
	.string "the RAILS. You’d be amazed how many\l"
	.string "people just look at the sheet.$"

DhanushkodiGym_Text_53:
	.string "{SPEAKER SP_NAME_KANNAN}I’m the diver. I’ve been down and had a\n"
	.string "look. The clock’s still on the wall.\l"
	.string "There’s a fish that lives in the ticket\l"
	.string "window.$"

DhanushkodiGym_Text_54:
	.string "Straight to the bottom.$"

DhanushkodiGym_Text_55:
	.string "I always say good morning to him. He\n"
	.string "looks like he’s about to tell you it’s\l"
	.string "closed.$"

DhanushkodiGym_Text_56:
	.string "{SPEAKER SP_NAME_THENMOZHI}Four hundred and six, four hundred and\n"
	.string "seven… oh, I’ve LOST it now. You’ll have\l"
	.string "to make it up to me.$"

DhanushkodiGym_Text_57:
	.string "Four hundred and eight.$"

DhanushkodiGym_Text_58:
	.string "I’m counting them in. You do it by the\n"
	.string "wingtips. She says you’ve got to count,\l"
	.string "or how would you know if there was one\l"
	.string "missing?$"

DhanushkodiGym_Text_59:
	.string "Mind the cage. No, no. Leave it open.\n"
	.string "It’s always open.$"

DhanushkodiGym_Text_60:
	.string "A bird comes in at the window, and goes\n"
	.string "in at the little door. It has a drink. It\l"
	.string "goes out again.$"

DhanushkodiGym_Text_61:
	.string "They’re not mine. They only stop here.\n"
	.string "They go to Siberia, that one weighs the\l"
	.string "same as a letter. There’s nothing here!\l"
	.string "There’s a wall! And they come BACK.$"

DhanushkodiGym_Text_62:
	.string "There’s a row of levers. All but one of\n"
	.string "them have been left to go rusty. The\l"
	.string "last one’s been polished. It’s at red.$"

DhanushkodiGym_Text_63:
	.string "My great-grandad was the\n"
	.string "stationmaster. It was five to midnight.\l"
	.string "It was raining so hard he couldn’t see\l"
	.string "his own hand. They whistled, to come in.$"

DhanushkodiGym_Text_64:
	.string "So he gave them the green.$"

DhanushkodiGym_Text_65:
	.string "He put it back to red. He came down at\n"
	.string "five to midnight, every night, till he\l"
	.string "died, to make sure it was still red. Then\l"
	.string "my gran did. It’s me now.$"

DhanushkodiGym_Text_66:
	.string "You’ll be wanting a fight. Good. It gets\n"
	.string "very quiet.$"

DhanushkodiGym_Text_67:
	.string "You can go. …You can come back, too.$"

DhanushkodiGym_Text_68:
	.string "You give her the ring, with the number\n"
	.string "on.$"

DhanushkodiGym_Text_69:
	.string "Oh, that’s Nine-One-Four! She’s been\n"
	.string "coming since I was at school. She’s in\l"
	.string "LADAKH?$"

DhanushkodiGym_Text_70:
	.string "She looks something up. It’s a very old\n"
	.string "book, and there are three people’s\l"
	.string "handwriting in it.$"

DhanushkodiGym_Text_71:
	.string "The wrong way. They’ve gone to look for\n"
	.string "the rain. They’ve gone the wrong way, all\l"
	.string "of them, to look for it, and they’re so\l"
	.string "SMALL.$"

DhanushkodiGym_Text_72:
	.string "She puts her hand on the polished lever.\n"
	.string "She takes it off again.$"

DhanushkodiGym_Text_73:
	.string "How would they know that they could\n"
	.string "come in?$"

DhanushkodiGym_Text_74:
	.string "I can’t. Would you? Just… lean on it.$"

DhanushkodiGym_Text_75:
	.string "A long way off, somebody whistles. It\n"
	.string "isn’t a train. It’s only Kumaran, down on\l"
	.string "the beach, with two fingers in his\l"
	.string "mouth.$"

DhanushkodiGym_Text_76:
	.string "Then it’s Valli. And then it’s everybody.$"

DhanushkodiGym_Text_77:
	.string "…Right. It’s up. It can stay up.$"

DhanushkodiGym_Text_78:
	.string "I can’t give you a seal. They came and\n"
	.string "unscrewed it. They said, “There’s no\l"
	.string "station here.” I KNOW there isn’t! …I’ll\l"
	.string "sort something out.$"

DhanushkodiGym_Text_79:
	.string "There’s a ship, off the end, some nights.\n"
	.string "It hasn’t got any lights. It’s following\l"
	.string "something white, and that’s following\l"
	.string "something else.$"

DhanushkodiGym_Text_80:
	.string "Do you know Agnimitra? He’s in the\n"
	.string "Andamans. It’s a boat, and it’s three\l"
	.string "days. He lives next to a volcano. I\l"
	.string "asked him, isn’t it dangerous? He said,\l"
	.string "“It’s in the mornings she’s bad.”$"

DhanushkodiGym_Text_81:
	.string "She gives you a feather. It’s quite\n"
	.string "warm.$"

DhanushkodiGym_Text_82:
	.string "That came down on the south wind. I’ve\n"
	.string "had it a week, and it’s still warm. It’s\l"
	.string "off something that nests in a fire. He’ll\l"
	.string "know.$"

DhanushkodiGym_Text_83:
	.string "You’re too heavy. You’d never get off\n"
	.string "the ground. Leave something behind, and\l"
	.string "come back.$"

DhanushkodiGym_Text_84:
	.string "It’s still green. I came down at five to\n"
	.string "midnight, to look. I didn’t touch it. I\l"
	.string "only waved.$"

DhanushkodiGym_Text_85:
	.string "They’re all back. Every one. I’ve\n"
	.string "counted, Thenmozhi’s counted. They\l"
	.string "came in under the rain, about as high as\l"
	.string "your knee.$"

DhanushkodiGym_Text_86:
	.string "Nine-One-Four’s in the cage. With the\n"
	.string "door open. She’s asleep.$"

DhanushkodiGym_Text_87:
	.string "It’s come in under the rain, and it’s in\n"
	.string "the cage, with the door open. There’s a\l"
	.string "note.\p"
	.string "“GONE TO DO SOMEBODY A GREEN. It’s near\n"
	.string "Balugaon. Ask on the bus. S.”$"
