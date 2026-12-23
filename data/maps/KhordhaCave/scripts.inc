@ Written by world/build.py. Edit world/, not this file.
KhordhaCave_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, KhordhaCave_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, KhordhaCave_OnLoad
	.byte 0

KhordhaCave_OnTransition:
	call KhordhaCave_EventScript_Dark
	setflashlevel VAR_0x8005
	end

KhordhaCave_OnLoad:
	call_if_set FLAG_CH_CRY_A, KhordhaCave_EventScript_Alt_a
	call_if_set FLAG_CH_CRY_B, KhordhaCave_EventScript_Alt_b
	call_if_set FLAG_CH_CRY_C, KhordhaCave_EventScript_Alt_c
	call_if_set FLAG_CH_CRY_ALL, KhordhaCave_EventScript_Alt_all
	call_if_set FLAG_CH_BURST, KhordhaCave_EventScript_Alt_burst
	end

KhordhaCave_EventScript_Dark::
	setvar VAR_0x8005, 5
	call_if_set FLAG_CH_CRY_A, KhordhaCave_EventScript_Dark_less
	call_if_set FLAG_CH_CRY_B, KhordhaCave_EventScript_Dark_less
	call_if_set FLAG_CH_CRY_C, KhordhaCave_EventScript_Dark_less
	call_if_set FLAG_CH_CRY_ALL, KhordhaCave_EventScript_Dark_less
	return
KhordhaCave_EventScript_Dark_less::
	subvar VAR_0x8005, 1
	return

KhordhaCave_EventScript_Trunk::
	lockall
	goto_if_set FLAG_CH_DHWANI, KhordhaCave_EventScript_Trunk_had
	setspeaker NULL
	msgbox KhordhaCave_Text_1, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KhordhaCave_Text_2, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_DOWSING_MACHINE
	goto_if_eq VAR_RESULT, FALSE, KhordhaCave_EventScript_Trunk_bagfull
	setflag FLAG_CH_DHWANI
	setspeaker NULL
	msgbox KhordhaCave_Text_3, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KhordhaCave_Text_4, MSGBOX_DEFAULT
	releaseall
	end
KhordhaCave_EventScript_Trunk_bagfull::
	setspeaker NULL
	msgbox KhordhaCave_Text_5, MSGBOX_DEFAULT
	releaseall
	end
KhordhaCave_EventScript_Trunk_had::
	setspeaker NULL
	msgbox KhordhaCave_Text_6, MSGBOX_DEFAULT
	releaseall
	end

KhordhaCave_EventScript_RingA::
	goto_if_set FLAG_CH_CRY_A, KhordhaCave_EventScript_RingA_lit
	setflag FLAG_CH_CRY_A
	call KhordhaCave_EventScript_Alt_a
	special DrawWholeMapView
	playse SE_M_MORNING_SUN
	setspeaker NULL
	msgbox KhordhaCave_Text_7, MSGBOX_DEFAULT
	call KhordhaCave_EventScript_Dark
	goto_if_unset FLAG_CH_CRY_A, KhordhaCave_EventScript_RingA_lit
	goto_if_unset FLAG_CH_CRY_B, KhordhaCave_EventScript_RingA_lit
	goto_if_unset FLAG_CH_CRY_C, KhordhaCave_EventScript_RingA_lit
	closemessage
	delay 30
	setflag FLAG_CH_CRY_ALL
	call KhordhaCave_EventScript_Alt_all
	special DrawWholeMapView
	playse SE_M_ROCK_THROW
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, 2
	setvar VAR_0x8006, 8
	setvar VAR_0x8007, 4
	special ShakeCamera
	waitstate
	setspeaker NULL
	msgbox KhordhaCave_Text_8, MSGBOX_DEFAULT
	call KhordhaCave_EventScript_Dark
KhordhaCave_EventScript_RingA_lit::
	return

KhordhaCave_EventScript_CrystalA::
	lockall
	goto_if_set FLAG_CH_CRY_A, KhordhaCave_EventScript_CrystalA_lit
	setspeaker NULL
	msgbox KhordhaCave_Text_9, MSGBOX_DEFAULT
	releaseall
	end
KhordhaCave_EventScript_CrystalA_lit::
	setspeaker NULL
	msgbox KhordhaCave_Text_10, MSGBOX_DEFAULT
	releaseall
	end

KhordhaCave_EventScript_RingB::
	goto_if_set FLAG_CH_CRY_B, KhordhaCave_EventScript_RingB_lit
	setflag FLAG_CH_CRY_B
	call KhordhaCave_EventScript_Alt_b
	special DrawWholeMapView
	playse SE_M_MORNING_SUN
	setspeaker NULL
	msgbox KhordhaCave_Text_11, MSGBOX_DEFAULT
	call KhordhaCave_EventScript_Dark
	goto_if_unset FLAG_CH_CRY_A, KhordhaCave_EventScript_RingB_lit
	goto_if_unset FLAG_CH_CRY_B, KhordhaCave_EventScript_RingB_lit
	goto_if_unset FLAG_CH_CRY_C, KhordhaCave_EventScript_RingB_lit
	closemessage
	delay 30
	setflag FLAG_CH_CRY_ALL
	call KhordhaCave_EventScript_Alt_all
	special DrawWholeMapView
	playse SE_M_ROCK_THROW
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, 2
	setvar VAR_0x8006, 8
	setvar VAR_0x8007, 4
	special ShakeCamera
	waitstate
	setspeaker NULL
	msgbox KhordhaCave_Text_12, MSGBOX_DEFAULT
	call KhordhaCave_EventScript_Dark
KhordhaCave_EventScript_RingB_lit::
	return

KhordhaCave_EventScript_CrystalB::
	lockall
	goto_if_set FLAG_CH_CRY_B, KhordhaCave_EventScript_CrystalB_lit
	setspeaker NULL
	msgbox KhordhaCave_Text_13, MSGBOX_DEFAULT
	releaseall
	end
KhordhaCave_EventScript_CrystalB_lit::
	setspeaker NULL
	msgbox KhordhaCave_Text_14, MSGBOX_DEFAULT
	releaseall
	end

KhordhaCave_EventScript_RingC::
	goto_if_set FLAG_CH_CRY_C, KhordhaCave_EventScript_RingC_lit
	setflag FLAG_CH_CRY_C
	call KhordhaCave_EventScript_Alt_c
	special DrawWholeMapView
	playse SE_M_MORNING_SUN
	setspeaker NULL
	msgbox KhordhaCave_Text_15, MSGBOX_DEFAULT
	call KhordhaCave_EventScript_Dark
	goto_if_unset FLAG_CH_CRY_A, KhordhaCave_EventScript_RingC_lit
	goto_if_unset FLAG_CH_CRY_B, KhordhaCave_EventScript_RingC_lit
	goto_if_unset FLAG_CH_CRY_C, KhordhaCave_EventScript_RingC_lit
	closemessage
	delay 30
	setflag FLAG_CH_CRY_ALL
	call KhordhaCave_EventScript_Alt_all
	special DrawWholeMapView
	playse SE_M_ROCK_THROW
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, 2
	setvar VAR_0x8006, 8
	setvar VAR_0x8007, 4
	special ShakeCamera
	waitstate
	setspeaker NULL
	msgbox KhordhaCave_Text_16, MSGBOX_DEFAULT
	call KhordhaCave_EventScript_Dark
KhordhaCave_EventScript_RingC_lit::
	return

KhordhaCave_EventScript_CrystalC::
	lockall
	goto_if_set FLAG_CH_CRY_C, KhordhaCave_EventScript_CrystalC_lit
	setspeaker NULL
	msgbox KhordhaCave_Text_17, MSGBOX_DEFAULT
	releaseall
	end
KhordhaCave_EventScript_CrystalC_lit::
	setspeaker NULL
	msgbox KhordhaCave_Text_18, MSGBOX_DEFAULT
	releaseall
	end

KhordhaCave_EventScript_Ritu::
	trainerbattle_single TRAINER_CH_RITU, KhordhaCave_Text_19, KhordhaCave_Text_20
	setspeaker Name_Ritu
	msgbox KhordhaCave_Text_21, MSGBOX_DEFAULT
	release
	end

KhordhaCave_EventScript_Jagu::
	trainerbattle_single TRAINER_CH_JAGU, KhordhaCave_Text_22, KhordhaCave_Text_23
	setspeaker Name_Jagu
	msgbox KhordhaCave_Text_24, MSGBOX_DEFAULT
	release
	end

KhordhaCave_EventScript_Sign5::
	msgbox KhordhaCave_Text_25, MSGBOX_SIGN
	end

KhordhaCave_EventScript_Horn::
	goto_if_unset FLAG_CH_KEPT, KhordhaCave_EventScript_Horn_hush
	setspeaker NULL
	msgbox KhordhaCave_Text_26, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KhordhaCave_Text_27, MSGBOX_DEFAULT
	closemessage
	playmoncry SPECIES_WAILORD, CRY_MODE_FAINT
	waitmoncry
	delay 40
	setspeaker NULL
	msgbox KhordhaCave_Text_28, MSGBOX_DEFAULT
	setflag FLAG_CH_SONG_KHORDHA
	return
KhordhaCave_EventScript_Horn_hush::
	setspeaker NULL
	msgbox KhordhaCave_Text_29, MSGBOX_DEFAULT
	return

KhordhaCave_EventScript_OldBoth::
	goto_if_set FLAG_CH_KEPT, KhordhaCave_EventScript_Kept
	goto KhordhaCave_EventScript_Old

KhordhaCave_EventScript_Kept::
	goto_if_unset FLAG_CH_KEPT, KhordhaCave_EventScript_Kept_no
	lockall
	waitse
	playmoncry SPECIES_ONIX, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox KhordhaCave_Text_30, MSGBOX_DEFAULT
	waitmoncry
	setspeaker NULL
	msgbox KhordhaCave_Text_31, MSGBOX_DEFAULT
	releaseall
KhordhaCave_EventScript_Kept_no::
	end

KhordhaCave_EventScript_Old::
	goto_if_set FLAG_CH_KEPT, KhordhaCave_EventScript_Old_end
	lockall
	setspeaker NULL
	msgbox KhordhaCave_Text_32, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KhordhaCave_Text_33, MSGBOX_DEFAULT
	goto_if_unset FLAG_BADGE01_GET, KhordhaCave_EventScript_Old_small
	setspeaker NULL
	msgbox KhordhaCave_Text_34, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, KhordhaCave_EventScript_Old_no
	closemessage
	setvar VAR_0x8006, 1
	playse SE_M_BELLY_DRUM
	callnative ChakraEcho_Ring
	delay 60
	waitse
	playmoncry SPECIES_ONIX, CRY_MODE_ROAR_1
	waitmoncry
	setspeaker NULL
	msgbox KhordhaCave_Text_35, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_NO_CATCH
	goto_if_set FLAG_BADGE06_GET, KhordhaCave_EventScript_Old_lv36
	goto_if_set FLAG_BADGE04_GET, KhordhaCave_EventScript_Old_lv29
	goto_if_set FLAG_BADGE02_GET, KhordhaCave_EventScript_Old_lv22
KhordhaCave_EventScript_Old_lv13::
	setwildbattle SPECIES_ONIX, 13, ITEM_HARD_STONE
	goto KhordhaCave_EventScript_Old_fight
KhordhaCave_EventScript_Old_lv22::
	setwildbattle SPECIES_ONIX, 22, ITEM_HARD_STONE
	goto KhordhaCave_EventScript_Old_fight
KhordhaCave_EventScript_Old_lv29::
	setwildbattle SPECIES_ONIX, 29, ITEM_HARD_STONE
	goto KhordhaCave_EventScript_Old_fight
KhordhaCave_EventScript_Old_lv36::
	setwildbattle SPECIES_ONIX, 36, ITEM_HARD_STONE
	goto KhordhaCave_EventScript_Old_fight
KhordhaCave_EventScript_Old_fight::
	dowildbattle
	clearflag FLAG_CH_NO_CATCH
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, KhordhaCave_EventScript_Old_no
	delay 30
	setspeaker NULL
	msgbox KhordhaCave_Text_36, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KhordhaCave_Text_37, MSGBOX_DEFAULT
	closemessage
	playse SE_M_ROCK_THROW
	setvar VAR_0x8004, 2
	setvar VAR_0x8005, 3
	setvar VAR_0x8006, 16
	setvar VAR_0x8007, 4
	special ShakeCamera
	waitstate
	setspeaker NULL
	msgbox KhordhaCave_Text_38, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KhordhaCave_Text_39, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_BURST
	setflag FLAG_CH_HILL_WATER
	call KhordhaCave_EventScript_Alt_burst
	special DrawWholeMapView
	playse SE_M_EXPLOSION
	setvar VAR_0x8004, 4
	setvar VAR_0x8005, 4
	setvar VAR_0x8006, 24
	setvar VAR_0x8007, 3
	special ShakeCamera
	waitstate
	setspeaker NULL
	msgbox KhordhaCave_Text_40, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KhordhaCave_Text_41, MSGBOX_DEFAULT
	closemessage
	playse SE_M_WHIRLPOOL
	fadescreen FADE_TO_BLACK
	warp MAP_KHORDHA, 11, 25
	waitstate
	releaseall
	end
KhordhaCave_EventScript_Old_small::
	setspeaker NULL
	msgbox KhordhaCave_Text_42, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KhordhaCave_Text_43, MSGBOX_DEFAULT
KhordhaCave_EventScript_Old_no::
	releaseall
KhordhaCave_EventScript_Old_end::
	end

KhordhaCave_EventScript_Alt_a::
	setmetatile 13, 23, 248, 0
	setmetatile 14, 23, 249, 0
	setmetatile 13, 24, 250, 0
	setmetatile 14, 24, 251, 0
	setmetatile 4, 25, 252, 0
	setmetatile 5, 25, 253, 0
	setmetatile 4, 26, 254, 1
	setmetatile 5, 26, 255, 0
	setmetatile 6, 26, 256, 0
	setmetatile 5, 27, 257, 0
	setmetatile 6, 27, 258, 0
	setmetatile 7, 27, 259, 0
	setmetatile 5, 28, 260, 0
	setmetatile 6, 28, 261, 0
	return

KhordhaCave_EventScript_Alt_b::
	setmetatile 25, 12, 262, 0
	setmetatile 26, 12, 263, 0
	setmetatile 27, 12, 264, 0
	setmetatile 24, 13, 265, 0
	setmetatile 25, 13, 266, 0
	setmetatile 26, 13, 267, 0
	setmetatile 27, 13, 268, 1
	setmetatile 28, 13, 269, 0
	setmetatile 24, 14, 270, 0
	setmetatile 25, 14, 271, 0
	setmetatile 26, 14, 272, 0
	setmetatile 27, 14, 273, 0
	setmetatile 27, 15, 274, 0
	return

KhordhaCave_EventScript_Alt_c::
	setmetatile 5, 12, 275, 1
	setmetatile 6, 12, 276, 0
	setmetatile 7, 12, 277, 0
	setmetatile 4, 13, 278, 0
	setmetatile 5, 13, 279, 1
	setmetatile 6, 13, 280, 0
	setmetatile 7, 13, 281, 0
	setmetatile 8, 13, 282, 0
	setmetatile 4, 14, 283, 0
	setmetatile 5, 14, 284, 0
	setmetatile 6, 14, 285, 0
	setmetatile 7, 14, 286, 0
	setmetatile 8, 14, 287, 0
	setmetatile 4, 15, 288, 0
	setmetatile 5, 15, 289, 0
	setmetatile 6, 15, 290, 0
	setmetatile 7, 15, 291, 0
	return

KhordhaCave_EventScript_Alt_all::
	setmetatile 13, 11, 155, 1
	setmetatile 14, 11, 185, 0
	setmetatile 15, 11, 66, 0
	setmetatile 16, 11, 142, 0
	setmetatile 17, 11, 292, 0
	setmetatile 18, 11, 293, 1
	setmetatile 5, 12, 275, 1
	setmetatile 6, 12, 276, 0
	setmetatile 7, 12, 277, 0
	setmetatile 14, 12, 191, 0
	setmetatile 15, 12, 78, 0
	setmetatile 16, 12, 222, 0
	setmetatile 17, 12, 294, 0
	setmetatile 25, 12, 262, 0
	setmetatile 26, 12, 263, 0
	setmetatile 27, 12, 264, 0
	setmetatile 4, 13, 278, 0
	setmetatile 5, 13, 279, 1
	setmetatile 6, 13, 280, 0
	setmetatile 7, 13, 281, 0
	setmetatile 8, 13, 282, 0
	setmetatile 24, 13, 265, 0
	setmetatile 25, 13, 266, 0
	setmetatile 26, 13, 267, 0
	setmetatile 27, 13, 268, 1
	setmetatile 28, 13, 269, 0
	setmetatile 4, 14, 283, 0
	setmetatile 5, 14, 284, 0
	setmetatile 6, 14, 285, 0
	setmetatile 7, 14, 286, 0
	setmetatile 8, 14, 287, 0
	setmetatile 24, 14, 270, 0
	setmetatile 25, 14, 271, 0
	setmetatile 26, 14, 272, 0
	setmetatile 27, 14, 273, 0
	setmetatile 4, 15, 288, 0
	setmetatile 5, 15, 289, 0
	setmetatile 6, 15, 290, 0
	setmetatile 7, 15, 291, 0
	setmetatile 27, 15, 274, 0
	setmetatile 13, 23, 248, 0
	setmetatile 14, 23, 249, 0
	setmetatile 13, 24, 250, 0
	setmetatile 14, 24, 251, 0
	setmetatile 4, 25, 252, 0
	setmetatile 5, 25, 253, 0
	setmetatile 4, 26, 254, 1
	setmetatile 5, 26, 255, 0
	setmetatile 6, 26, 256, 0
	setmetatile 5, 27, 257, 0
	setmetatile 6, 27, 258, 0
	setmetatile 7, 27, 259, 0
	setmetatile 5, 28, 260, 0
	setmetatile 6, 28, 261, 0
	return

KhordhaCave_EventScript_Alt_burst::
	setmetatile 15, 1, 295, 1
	setmetatile 16, 1, 296, 1
	setmetatile 14, 2, 6, 1
	setmetatile 15, 2, 297, 0
	setmetatile 16, 2, 298, 0
	setmetatile 17, 2, 6, 1
	setmetatile 18, 2, 299, 1
	setmetatile 19, 2, 300, 1
	setmetatile 20, 2, 301, 1
	setmetatile 21, 2, 302, 1
	setmetatile 13, 3, 303, 0
	setmetatile 14, 3, 304, 0
	setmetatile 15, 3, 181, 0
	setmetatile 16, 3, 182, 0
	setmetatile 17, 3, 305, 1
	setmetatile 18, 3, 306, 1
	setmetatile 19, 3, 307, 1
	setmetatile 20, 3, 308, 1
	setmetatile 21, 3, 309, 1
	setmetatile 13, 4, 76, 0
	setmetatile 14, 4, 77, 0
	setmetatile 15, 4, 78, 0
	setmetatile 16, 4, 222, 0
	setmetatile 17, 4, 310, 1
	setmetatile 18, 4, 311, 1
	setmetatile 19, 4, 312, 1
	setmetatile 20, 4, 313, 1
	setmetatile 21, 4, 314, 1
	setmetatile 13, 11, 155, 1
	setmetatile 14, 11, 185, 0
	setmetatile 15, 11, 66, 0
	setmetatile 16, 11, 142, 0
	setmetatile 17, 11, 292, 0
	setmetatile 18, 11, 293, 1
	setmetatile 5, 12, 275, 1
	setmetatile 6, 12, 276, 0
	setmetatile 7, 12, 277, 0
	setmetatile 14, 12, 191, 0
	setmetatile 15, 12, 78, 0
	setmetatile 16, 12, 222, 0
	setmetatile 17, 12, 294, 0
	setmetatile 25, 12, 262, 0
	setmetatile 26, 12, 263, 0
	setmetatile 27, 12, 264, 0
	setmetatile 4, 13, 278, 0
	setmetatile 5, 13, 279, 1
	setmetatile 6, 13, 280, 0
	setmetatile 7, 13, 281, 0
	setmetatile 8, 13, 282, 0
	setmetatile 24, 13, 265, 0
	setmetatile 25, 13, 266, 0
	setmetatile 26, 13, 267, 0
	setmetatile 27, 13, 268, 1
	setmetatile 28, 13, 269, 0
	setmetatile 4, 14, 283, 0
	setmetatile 5, 14, 284, 0
	setmetatile 6, 14, 285, 0
	setmetatile 7, 14, 286, 0
	setmetatile 8, 14, 287, 0
	setmetatile 24, 14, 270, 0
	setmetatile 25, 14, 271, 0
	setmetatile 26, 14, 272, 0
	setmetatile 27, 14, 273, 0
	setmetatile 4, 15, 288, 0
	setmetatile 5, 15, 289, 0
	setmetatile 6, 15, 290, 0
	setmetatile 7, 15, 291, 0
	setmetatile 27, 15, 274, 0
	setmetatile 13, 23, 248, 0
	setmetatile 14, 23, 249, 0
	setmetatile 13, 24, 250, 0
	setmetatile 14, 24, 251, 0
	setmetatile 4, 25, 252, 0
	setmetatile 5, 25, 253, 0
	setmetatile 4, 26, 254, 1
	setmetatile 5, 26, 255, 0
	setmetatile 6, 26, 256, 0
	setmetatile 5, 27, 257, 0
	setmetatile 6, 27, 258, 0
	setmetatile 7, 27, 259, 0
	setmetatile 5, 28, 260, 0
	setmetatile 6, 28, 261, 0
	return

KhordhaCave_Text_1:
	.string "A tin school trunk, pushed in under the\n"
	.string "rock where the wet can’t get it. There’s\l"
	.string "a name scratched on the lid, in very bad\l"
	.string "handwriting. KUNI.$"

KhordhaCave_Text_2:
	.string "A skipping rope. Half a candle. And at\n"
	.string "the bottom, rolled up in a school tie,\l"
	.string "something round and heavy.$"

KhordhaCave_Text_3:
	.string "There’s a luggage label on the tie.$"

KhordhaCave_Text_4:
	.string "“It’s called a Dhwani. HIT IT IN THE\n"
	.string "DARK. Then shut up and listen. Do NOT\l"
	.string "tell Dhruba Sir. - K., age 12”$"

KhordhaCave_Text_5:
	.string "Your bag won’t shut. You put it back in\n"
	.string "its tie.$"

KhordhaCave_Text_6:
	.string "A skipping rope. Half a candle. You leave\n"
	.string "them where she left them.$"

KhordhaCave_Text_7:
	.string "The crystal takes the note and keeps\n"
	.string "it. All along its edges, slowly, it comes\l"
	.string "alight. Behind you, something in the\l"
	.string "stream shifts, and stands up.$"

KhordhaCave_Text_8:
	.string "Three notes, and between them they\n"
	.string "make one. To the north, stone lets go of\l"
	.string "stone.$"

KhordhaCave_Text_9:
	.string "A dark crystal, as tall as you are. You\n"
	.string "rap it with your knuckle. It isn’t\l"
	.string "impressed.$"

KhordhaCave_Text_10:
	.string "It’s still holding the note. You can feel\n"
	.string "it in your teeth.$"

KhordhaCave_Text_11:
	.string "This one’s higher, and a little flat. It\n"
	.string "lights anyway. It looks pleased with\l"
	.string "itself.$"

KhordhaCave_Text_12:
	.string "Three notes, and between them they\n"
	.string "make one. To the north, stone lets go of\l"
	.string "stone.$"

KhordhaCave_Text_13:
	.string "A dark crystal, as tall as you are. You\n"
	.string "rap it with your knuckle. It isn’t\l"
	.string "impressed.$"

KhordhaCave_Text_14:
	.string "It’s still holding the note. You can feel\n"
	.string "it in your teeth.$"

KhordhaCave_Text_15:
	.string "It’s so low you get it through your\n"
	.string "shoes. The light climbs up it like water\l"
	.string "up a wick.$"

KhordhaCave_Text_16:
	.string "Three notes, and between them they\n"
	.string "make one. To the north, stone lets go of\l"
	.string "stone.$"

KhordhaCave_Text_17:
	.string "A dark crystal, as tall as you are. You\n"
	.string "rap it with your knuckle. It isn’t\l"
	.string "impressed.$"

KhordhaCave_Text_18:
	.string "It’s still holding the note. You can feel\n"
	.string "it in your teeth.$"

KhordhaCave_Text_19:
	.string "{SPEAKER SP_NAME_RITU}Shh! I’m recording! …That was you. That\n"
	.string "was your SHOE. Four hours of silence,\l"
	.string "and a shoe!$"

KhordhaCave_Text_20:
	.string "And now I’ve got myself losing. In\n"
	.string "stereo.$"

KhordhaCave_Text_21:
	.string "I do the sound for films. Every\n"
	.string "waterfall you’ve ever heard in a love\l"
	.string "scene is really this one.\p"
	.string "My sister’s the one ON the screen. She\n"
	.string "rings me to ask how her own footsteps\l"
	.string "should sound. Nobody’s ever asked my\l"
	.string "name at a premiere. …Listen. Hear that?\l"
	.string "Under the water? That’s not water.$"

KhordhaCave_Text_22:
	.string "{SPEAKER SP_NAME_JAGU}Ah! No! I’m not lost! I live here! I mean\n"
	.string "I’m exploring! Since Tuesday!$"

KhordhaCave_Text_23:
	.string "All right. I’m a bit lost.$"

KhordhaCave_Text_24:
	.string "I told my wife I’d be back for lunch. I\n"
	.string "didn’t say WHICH lunch.\p"
	.string "My brother’s climbed nine mountains.\n"
	.string "He’s got a wall of photographs. I\l"
	.string "thought, well, nobody’s got a\l"
	.string "photograph of the INSIDE of one.$"

KhordhaCave_Text_25:
	.string "A brass horn, with its mouth to the\n"
	.string "water. Somebody made this for\l"
	.string "listening, not for playing. It’s been\l"
	.string "polished by a great many ears.$"

KhordhaCave_Text_26:
	.string "The horn catches the ring, turns it\n"
	.string "over, and sends it down into the pool.$"

KhordhaCave_Text_27:
	.string "You count. It takes twelve.$"

KhordhaCave_Text_28:
	.string "Something answers. It isn’t the hill.\n"
	.string "It’s a long way off, and under the sea,\l"
	.string "and it’s singing.$"

KhordhaCave_Text_29:
	.string "The horn catches it. Then all you can\n"
	.string "hear is somebody very large breathing,\l"
	.string "very close.$"

KhordhaCave_Text_30:
	.string "It’s lying across the crack again. It\n"
	.string "opens one eye when it sees you, which\l"
	.string "takes a while.$"

KhordhaCave_Text_31:
	.string "Somebody’s left it a marigold. Somebody\n"
	.string "small has left it half a biscuit.$"

KhordhaCave_Text_32:
	.string "What you took for the back wall is\n"
	.string "breathing.$"

KhordhaCave_Text_33:
	.string "One long breath in, and out in the dark\n"
	.string "the stream stops. One long breath out,\l"
	.string "and it runs again.$"

KhordhaCave_Text_34:
	.string "In front of it there’s a flat stone,\n"
	.string "worn hollow by a great many knees and\l"
	.string "the rim of one shield. Kneel there, and\l"
	.string "strike the Dhwani?$"

KhordhaCave_Text_35:
	.string "It opens one eye. It’s the size of a\n"
	.string "door.$"

KhordhaCave_Text_36:
	.string "It puts its head down on the floor in\n"
	.string "front of you. It isn’t beaten. It’s\l"
	.string "awake, and it wants to know who did\l"
	.string "that.$"

KhordhaCave_Text_37:
	.string "So it gets up to look.$"

KhordhaCave_Text_38:
	.string "And you see the wall it was leaning on.\n"
	.string "There’s a crack down it from top to\l"
	.string "bottom, and there’s water coming\l"
	.string "through the crack.$"

KhordhaCave_Text_39:
	.string "It wasn’t asleep. It was holding\n"
	.string "something shut.$"

KhordhaCave_Text_40:
	.string "The whole hill’s water goes past you in\n"
	.string "the dark, and finds a stair, and goes UP\l"
	.string "it.$"

KhordhaCave_Text_41:
	.string "Up is Khordha.$"

KhordhaCave_Text_42:
	.string "In front of it there’s a flat stone,\n"
	.string "worn hollow by a great many knees and\l"
	.string "the rim of one shield. You kneel. Your\l"
	.string "arm shakes.$"

KhordhaCave_Text_43:
	.string "You get up again, quietly. Not yet.$"
