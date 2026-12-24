@ Written by world/build.py. Edit world/, not this file.
ChakraTop_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, ChakraTop_OnLoad
	.byte 0

ChakraTop_OnLoad:
	call_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, ChakraTop_EventScript_Alt_dawn
	end

ChakraTop_EventScript_Back::
	lockall
	setspeaker NULL
	msgbox ChakraTop_Text_1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ChakraTop_EventScript_Back_no
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_EXIT
	warp MAP_CHAKRA_HALL, 23, 23
	waitstate
ChakraTop_EventScript_Back_no::
	closemessage
	releaseall
	end

ChakraTop_EventScript_Fuse25::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_VIKAVOLT, CRY_MODE_NORMAL
	setspeaker NULL
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, ChakraTop_EventScript_Fuse25_c0
	setspeaker NULL
	msgbox ChakraTop_Text_2, MSGBOX_DEFAULT
	waitmoncry
	release
	end
ChakraTop_EventScript_Fuse25_c0::
	setspeaker NULL
	msgbox ChakraTop_Text_3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ChakraTop_EventScript_Sign2::
	msgbox ChakraTop_Text_4, MSGBOX_SIGN
	end

ChakraTop_EventScript_Bina25::
	lock
	goto_if_ge VAR_CH_CLIMB, 5, ChakraTop_EventScript_Bina25_after
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, ChakraTop_EventScript_Bina25_again
	goto_if_set FLAG_CH_BINATEA, ChakraTop_EventScript_Bina25_quick
	setspeaker NULL
	msgbox ChakraTop_Text_5, MSGBOX_DEFAULT
	setspeaker Name_Bina25
	msgbox ChakraTop_Text_6, MSGBOX_DEFAULT
	closemessage
	delay 60
	playse SE_CLICK
	delay 30
	setspeaker NULL
	msgbox ChakraTop_Text_7, MSGBOX_DEFAULT
	delay 30
	applymovement LOCALID_CHAKRA_TOP_BINA25, ChakraTop_Movement_8
	waitmovement 0
	setspeaker Name_Bina25
	msgbox ChakraTop_Text_9, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChakraTop_Text_10, MSGBOX_DEFAULT
	closemessage
	special HealPlayerParty
	playfanfare MUS_HEAL
	waitfanfare
	setspeaker NULL
	msgbox ChakraTop_Text_11, MSGBOX_DEFAULT
	delay 30
	setflag FLAG_CH_BINATEA
	setspeaker Name_Bina25
	msgbox ChakraTop_Text_12, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Bina25
	msgbox ChakraTop_Text_13, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChakraTop_Text_14, MSGBOX_DEFAULT
	setspeaker Name_Bina25
	msgbox ChakraTop_Text_15, MSGBOX_DEFAULT
	delay 50
	setspeaker Name_Bina25
	msgbox ChakraTop_Text_16, MSGBOX_DEFAULT
	setspeaker Name_Bina25
	msgbox ChakraTop_Text_17, MSGBOX_DEFAULT
	closemessage
	delay 90
	setspeaker Name_Bina25
	msgbox ChakraTop_Text_18, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Bina25
	msgbox ChakraTop_Text_19, MSGBOX_DEFAULT
	goto ChakraTop_EventScript_Bina25_go
ChakraTop_EventScript_Bina25_quick::
	applymovement LOCALID_CHAKRA_TOP_BINA25, ChakraTop_Movement_20
	waitmovement 0
	setspeaker Name_Bina25
	msgbox ChakraTop_Text_21, MSGBOX_DEFAULT
ChakraTop_EventScript_Bina25_go::
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_CHAKRA_TOP_BINA25
	trainerbattle_no_intro TRAINER_CH_BINA25, ChakraTop_Text_22
	setvar VAR_CH_CLIMB, 5
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, ChakraTop_EventScript_Bina25_after
	delay 60
	setspeaker NULL
	msgbox ChakraTop_Text_23, MSGBOX_DEFAULT
	setspeaker Name_Bina25
	msgbox ChakraTop_Text_24, MSGBOX_DEFAULT
	setspeaker Name_Bina25
	msgbox ChakraTop_Text_25, MSGBOX_DEFAULT
	delay 40
	setspeaker NULL
	msgbox ChakraTop_Text_26, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Bina25
	msgbox ChakraTop_Text_27, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox ChakraTop_Text_28, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChakraTop_Text_29, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChakraTop_Text_30, MSGBOX_DEFAULT
	call ChakraTop_EventScript_Job
	delay 40
	setspeaker NULL
	msgbox ChakraTop_Text_31, MSGBOX_DEFAULT
	setspeaker Name_Bina25
	msgbox ChakraTop_Text_32, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Bina25
	msgbox ChakraTop_Text_33, MSGBOX_DEFAULT
	closemessage
	delay 60
	call ChakraTop_EventScript_Alt_dawn
	special DrawWholeMapView
	delay 40
	setspeaker NULL
	msgbox ChakraTop_Text_34, MSGBOX_DEFAULT
	setspeaker Name_Bina25
	msgbox ChakraTop_Text_35, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CHAKRA_TOP_BINA25, ChakraTop_Movement_36
	waitmovement 0
	delay 40
	setvar VAR_ACT1_STATE, ACT1_CHAMPION
	setvar VAR_CH_ENDING, 1
	fadeoutbgm 4
	fadescreen FADE_TO_BLACK
	special GameClear
	waitstate
	releaseall
	end
	release
	end
ChakraTop_EventScript_Bina25_again::
	faceplayer
	setspeaker NULL
	msgbox ChakraTop_Text_37, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, ChakraTop_EventScript_Bina25_go
	release
	end
ChakraTop_EventScript_Bina25_after::
	faceplayer
	setspeaker Name_Bina25
	msgbox ChakraTop_Text_38, MSGBOX_DEFAULT
	release
	end

ChakraTop_EventScript_Job::
	message ChakraTop_EventScript_Job_q
	waitmessage
	dynmultichoice 0, 0, FALSE, 3, 0, DYN_MULTICHOICE_CB_NONE, ChakraTop_EventScript_Job_o0, ChakraTop_EventScript_Job_o1, ChakraTop_EventScript_Job_o2
	goto_if_eq VAR_RESULT, 0, ChakraTop_EventScript_Job_t0
	goto_if_eq VAR_RESULT, 1, ChakraTop_EventScript_Job_t1
	goto_if_eq VAR_RESULT, 2, ChakraTop_EventScript_Job_t2
	goto ChakraTop_EventScript_Job_tx
ChakraTop_EventScript_Job_t0::
	setspeaker NULL
	msgbox ChakraTop_Text_39, MSGBOX_DEFAULT
	return
ChakraTop_EventScript_Job_t1::
	setspeaker NULL
	msgbox ChakraTop_Text_40, MSGBOX_DEFAULT
	return
ChakraTop_EventScript_Job_t2::
	setspeaker NULL
	msgbox ChakraTop_Text_41, MSGBOX_DEFAULT
	return
ChakraTop_EventScript_Job_tx::
	setspeaker NULL
	msgbox ChakraTop_Text_42, MSGBOX_DEFAULT
	return
ChakraTop_EventScript_Job_q::
	.string "“WHAT DO YOU DO?”$"
ChakraTop_EventScript_Job_o0::
	.string "Gym leader$"
ChakraTop_EventScript_Job_o1::
	.string "Champion$"
ChakraTop_EventScript_Job_o2::
	.string "I hold the door$"

ChakraTop_EventScript_Alt_dawn::
	setmetatile 0, 0, 350, 1
	setmetatile 1, 0, 351, 1
	setmetatile 2, 0, 352, 1
	setmetatile 3, 0, 353, 1
	setmetatile 4, 0, 350, 1
	setmetatile 5, 0, 351, 1
	setmetatile 6, 0, 352, 1
	setmetatile 7, 0, 353, 1
	setmetatile 8, 0, 350, 1
	setmetatile 9, 0, 351, 1
	setmetatile 10, 0, 352, 1
	setmetatile 11, 0, 353, 1
	setmetatile 12, 0, 350, 1
	setmetatile 13, 0, 351, 1
	setmetatile 14, 0, 352, 1
	setmetatile 15, 0, 353, 1
	setmetatile 16, 0, 350, 1
	setmetatile 17, 0, 351, 1
	setmetatile 18, 0, 352, 1
	setmetatile 19, 0, 353, 1
	setmetatile 20, 0, 350, 1
	setmetatile 21, 0, 351, 1
	setmetatile 22, 0, 352, 1
	setmetatile 23, 0, 353, 1
	setmetatile 24, 0, 350, 1
	setmetatile 0, 1, 354, 1
	setmetatile 1, 1, 355, 1
	setmetatile 2, 1, 356, 1
	setmetatile 3, 1, 357, 1
	setmetatile 4, 1, 354, 1
	setmetatile 5, 1, 355, 1
	setmetatile 6, 1, 356, 1
	setmetatile 7, 1, 357, 1
	setmetatile 8, 1, 354, 1
	setmetatile 9, 1, 355, 1
	setmetatile 10, 1, 356, 1
	setmetatile 11, 1, 358, 1
	setmetatile 12, 1, 359, 1
	setmetatile 13, 1, 360, 1
	setmetatile 14, 1, 356, 1
	setmetatile 15, 1, 357, 1
	setmetatile 16, 1, 354, 1
	setmetatile 17, 1, 355, 1
	setmetatile 18, 1, 356, 1
	setmetatile 19, 1, 357, 1
	setmetatile 20, 1, 354, 1
	setmetatile 21, 1, 355, 1
	setmetatile 22, 1, 356, 1
	setmetatile 23, 1, 357, 1
	setmetatile 24, 1, 354, 1
	setmetatile 0, 2, 361, 1
	setmetatile 1, 2, 362, 1
	setmetatile 2, 2, 363, 1
	setmetatile 3, 2, 364, 1
	setmetatile 4, 2, 361, 1
	setmetatile 5, 2, 362, 1
	setmetatile 6, 2, 363, 1
	setmetatile 7, 2, 364, 1
	setmetatile 8, 2, 361, 1
	setmetatile 9, 2, 362, 1
	setmetatile 10, 2, 363, 1
	setmetatile 11, 2, 365, 1
	setmetatile 12, 2, 366, 1
	setmetatile 13, 2, 367, 1
	setmetatile 14, 2, 363, 1
	setmetatile 15, 2, 364, 1
	setmetatile 16, 2, 361, 1
	setmetatile 17, 2, 362, 1
	setmetatile 18, 2, 363, 1
	setmetatile 19, 2, 364, 1
	setmetatile 20, 2, 361, 1
	setmetatile 21, 2, 362, 1
	setmetatile 22, 2, 363, 1
	setmetatile 23, 2, 364, 1
	setmetatile 24, 2, 361, 1
	setmetatile 0, 3, 368, 1
	setmetatile 1, 3, 369, 1
	setmetatile 2, 3, 370, 1
	setmetatile 3, 3, 371, 1
	setmetatile 4, 3, 368, 1
	setmetatile 5, 3, 369, 1
	setmetatile 6, 3, 370, 1
	setmetatile 7, 3, 371, 1
	setmetatile 8, 3, 368, 1
	setmetatile 9, 3, 369, 1
	setmetatile 10, 3, 370, 1
	setmetatile 11, 3, 372, 1
	setmetatile 12, 3, 373, 1
	setmetatile 13, 3, 374, 1
	setmetatile 14, 3, 370, 1
	setmetatile 15, 3, 371, 1
	setmetatile 16, 3, 368, 1
	setmetatile 17, 3, 369, 1
	setmetatile 18, 3, 370, 1
	setmetatile 19, 3, 371, 1
	setmetatile 20, 3, 368, 1
	setmetatile 21, 3, 369, 1
	setmetatile 22, 3, 370, 1
	setmetatile 23, 3, 371, 1
	setmetatile 24, 3, 368, 1
	setmetatile 0, 4, 375, 1
	setmetatile 1, 4, 376, 1
	setmetatile 2, 4, 377, 1
	setmetatile 3, 4, 378, 1
	setmetatile 4, 4, 375, 1
	setmetatile 5, 4, 376, 1
	setmetatile 6, 4, 377, 1
	setmetatile 7, 4, 378, 1
	setmetatile 8, 4, 375, 1
	setmetatile 9, 4, 376, 1
	setmetatile 10, 4, 377, 1
	setmetatile 11, 4, 379, 1
	setmetatile 12, 4, 380, 1
	setmetatile 13, 4, 381, 1
	setmetatile 14, 4, 377, 1
	setmetatile 15, 4, 378, 1
	setmetatile 16, 4, 375, 1
	setmetatile 17, 4, 376, 1
	setmetatile 18, 4, 377, 1
	setmetatile 19, 4, 378, 1
	setmetatile 20, 4, 375, 1
	setmetatile 21, 4, 376, 1
	setmetatile 22, 4, 377, 1
	setmetatile 23, 4, 378, 1
	setmetatile 24, 4, 375, 1
	setmetatile 0, 5, 354, 1
	setmetatile 1, 5, 355, 1
	setmetatile 2, 5, 356, 1
	setmetatile 3, 5, 357, 1
	setmetatile 4, 5, 354, 1
	setmetatile 5, 5, 355, 1
	setmetatile 6, 5, 356, 1
	setmetatile 7, 5, 357, 1
	setmetatile 8, 5, 382, 1
	setmetatile 9, 5, 383, 1
	setmetatile 10, 5, 384, 1
	setmetatile 11, 5, 385, 1
	setmetatile 12, 5, 386, 0
	setmetatile 13, 5, 387, 1
	setmetatile 14, 5, 388, 1
	setmetatile 15, 5, 389, 1
	setmetatile 16, 5, 390, 1
	setmetatile 17, 5, 355, 1
	setmetatile 18, 5, 356, 1
	setmetatile 19, 5, 357, 1
	setmetatile 20, 5, 354, 1
	setmetatile 21, 5, 355, 1
	setmetatile 22, 5, 356, 1
	setmetatile 23, 5, 357, 1
	setmetatile 24, 5, 354, 1
	setmetatile 0, 6, 361, 1
	setmetatile 1, 6, 362, 1
	setmetatile 2, 6, 363, 1
	setmetatile 3, 6, 364, 1
	setmetatile 4, 6, 361, 1
	setmetatile 5, 6, 362, 1
	setmetatile 6, 6, 363, 1
	setmetatile 7, 6, 391, 1
	setmetatile 8, 6, 392, 0
	setmetatile 16, 6, 393, 0
	setmetatile 17, 6, 394, 1
	setmetatile 18, 6, 363, 1
	setmetatile 19, 6, 364, 1
	setmetatile 20, 6, 361, 1
	setmetatile 21, 6, 362, 1
	setmetatile 22, 6, 363, 1
	setmetatile 23, 6, 364, 1
	setmetatile 24, 6, 361, 1
	setmetatile 0, 7, 368, 1
	setmetatile 1, 7, 369, 1
	setmetatile 2, 7, 370, 1
	setmetatile 3, 7, 371, 1
	setmetatile 4, 7, 368, 1
	setmetatile 5, 7, 369, 1
	setmetatile 6, 7, 395, 1
	setmetatile 18, 7, 396, 1
	setmetatile 19, 7, 371, 1
	setmetatile 20, 7, 368, 1
	setmetatile 21, 7, 369, 1
	setmetatile 22, 7, 370, 1
	setmetatile 23, 7, 371, 1
	setmetatile 24, 7, 368, 1
	setmetatile 0, 8, 375, 1
	setmetatile 1, 8, 376, 1
	setmetatile 2, 8, 377, 1
	setmetatile 3, 8, 378, 1
	setmetatile 4, 8, 375, 1
	setmetatile 5, 8, 397, 1
	setmetatile 6, 8, 398, 0
	setmetatile 18, 8, 399, 0
	setmetatile 19, 8, 400, 1
	setmetatile 20, 8, 375, 1
	setmetatile 21, 8, 376, 1
	setmetatile 22, 8, 377, 1
	setmetatile 23, 8, 378, 1
	setmetatile 24, 8, 375, 1
	setmetatile 0, 9, 354, 1
	setmetatile 1, 9, 355, 1
	setmetatile 2, 9, 356, 1
	setmetatile 3, 9, 357, 1
	setmetatile 4, 9, 354, 1
	setmetatile 5, 9, 401, 1
	setmetatile 19, 9, 402, 1
	setmetatile 20, 9, 354, 1
	setmetatile 21, 9, 355, 1
	setmetatile 22, 9, 356, 1
	setmetatile 23, 9, 357, 1
	setmetatile 24, 9, 354, 1
	setmetatile 0, 10, 361, 1
	setmetatile 1, 10, 362, 1
	setmetatile 2, 10, 363, 1
	setmetatile 3, 10, 364, 1
	setmetatile 4, 10, 361, 1
	setmetatile 5, 10, 403, 1
	setmetatile 19, 10, 404, 1
	setmetatile 20, 10, 361, 1
	setmetatile 21, 10, 362, 1
	setmetatile 22, 10, 363, 1
	setmetatile 23, 10, 364, 1
	setmetatile 24, 10, 361, 1
	setmetatile 0, 11, 368, 1
	setmetatile 1, 11, 369, 1
	setmetatile 2, 11, 370, 1
	setmetatile 3, 11, 371, 1
	setmetatile 4, 11, 368, 1
	setmetatile 5, 11, 405, 1
	setmetatile 19, 11, 406, 1
	setmetatile 20, 11, 368, 1
	setmetatile 21, 11, 369, 1
	setmetatile 22, 11, 370, 1
	setmetatile 23, 11, 371, 1
	setmetatile 24, 11, 368, 1
	setmetatile 0, 12, 375, 1
	setmetatile 1, 12, 376, 1
	setmetatile 2, 12, 377, 1
	setmetatile 3, 12, 378, 1
	setmetatile 4, 12, 375, 1
	setmetatile 5, 12, 407, 1
	setmetatile 6, 12, 408, 1
	setmetatile 18, 12, 409, 1
	setmetatile 19, 12, 410, 1
	setmetatile 20, 12, 375, 1
	setmetatile 21, 12, 376, 1
	setmetatile 22, 12, 377, 1
	setmetatile 23, 12, 378, 1
	setmetatile 24, 12, 375, 1
	setmetatile 0, 13, 354, 1
	setmetatile 1, 13, 355, 1
	setmetatile 2, 13, 356, 1
	setmetatile 3, 13, 357, 1
	setmetatile 4, 13, 354, 1
	setmetatile 5, 13, 355, 1
	setmetatile 6, 13, 411, 1
	setmetatile 18, 13, 412, 1
	setmetatile 19, 13, 357, 1
	setmetatile 20, 13, 354, 1
	setmetatile 21, 13, 355, 1
	setmetatile 22, 13, 356, 1
	setmetatile 23, 13, 357, 1
	setmetatile 24, 13, 354, 1
	setmetatile 0, 14, 361, 1
	setmetatile 1, 14, 362, 1
	setmetatile 2, 14, 363, 1
	setmetatile 3, 14, 364, 1
	setmetatile 4, 14, 361, 1
	setmetatile 5, 14, 362, 1
	setmetatile 6, 14, 363, 1
	setmetatile 7, 14, 413, 1
	setmetatile 8, 14, 414, 1
	setmetatile 16, 14, 415, 1
	setmetatile 17, 14, 416, 1
	setmetatile 18, 14, 363, 1
	setmetatile 19, 14, 364, 1
	setmetatile 20, 14, 361, 1
	setmetatile 21, 14, 362, 1
	setmetatile 22, 14, 363, 1
	setmetatile 23, 14, 364, 1
	setmetatile 24, 14, 361, 1
	setmetatile 0, 15, 368, 1
	setmetatile 1, 15, 369, 1
	setmetatile 2, 15, 370, 1
	setmetatile 3, 15, 371, 1
	setmetatile 4, 15, 368, 1
	setmetatile 5, 15, 369, 1
	setmetatile 6, 15, 370, 1
	setmetatile 7, 15, 371, 1
	setmetatile 8, 15, 417, 1
	setmetatile 9, 15, 418, 1
	setmetatile 10, 15, 419, 1
	setmetatile 11, 15, 420, 1
	setmetatile 12, 15, 421, 1
	setmetatile 13, 15, 422, 1
	setmetatile 14, 15, 423, 1
	setmetatile 15, 15, 424, 1
	setmetatile 16, 15, 425, 1
	setmetatile 17, 15, 369, 1
	setmetatile 18, 15, 370, 1
	setmetatile 19, 15, 371, 1
	setmetatile 20, 15, 368, 1
	setmetatile 21, 15, 369, 1
	setmetatile 22, 15, 370, 1
	setmetatile 23, 15, 371, 1
	setmetatile 24, 15, 368, 1
	setmetatile 0, 16, 375, 1
	setmetatile 1, 16, 376, 1
	setmetatile 2, 16, 377, 1
	setmetatile 3, 16, 378, 1
	setmetatile 4, 16, 375, 1
	setmetatile 5, 16, 376, 1
	setmetatile 6, 16, 377, 1
	setmetatile 7, 16, 378, 1
	setmetatile 8, 16, 375, 1
	setmetatile 9, 16, 376, 1
	setmetatile 10, 16, 377, 1
	setmetatile 11, 16, 378, 1
	setmetatile 12, 16, 375, 1
	setmetatile 13, 16, 376, 1
	setmetatile 14, 16, 377, 1
	setmetatile 15, 16, 378, 1
	setmetatile 16, 16, 375, 1
	setmetatile 17, 16, 376, 1
	setmetatile 18, 16, 377, 1
	setmetatile 19, 16, 378, 1
	setmetatile 20, 16, 375, 1
	setmetatile 21, 16, 376, 1
	setmetatile 22, 16, 377, 1
	setmetatile 23, 16, 378, 1
	setmetatile 24, 16, 375, 1
	setmetatile 0, 17, 354, 1
	setmetatile 1, 17, 355, 1
	setmetatile 2, 17, 356, 1
	setmetatile 3, 17, 357, 1
	setmetatile 4, 17, 354, 1
	setmetatile 5, 17, 355, 1
	setmetatile 6, 17, 356, 1
	setmetatile 7, 17, 357, 1
	setmetatile 8, 17, 354, 1
	setmetatile 9, 17, 355, 1
	setmetatile 10, 17, 356, 1
	setmetatile 11, 17, 357, 1
	setmetatile 12, 17, 354, 1
	setmetatile 13, 17, 355, 1
	setmetatile 14, 17, 356, 1
	setmetatile 15, 17, 357, 1
	setmetatile 16, 17, 354, 1
	setmetatile 17, 17, 355, 1
	setmetatile 18, 17, 356, 1
	setmetatile 19, 17, 357, 1
	setmetatile 20, 17, 354, 1
	setmetatile 21, 17, 355, 1
	setmetatile 22, 17, 356, 1
	setmetatile 23, 17, 357, 1
	setmetatile 24, 17, 354, 1
	setmetatile 0, 18, 361, 1
	setmetatile 1, 18, 362, 1
	setmetatile 2, 18, 363, 1
	setmetatile 3, 18, 364, 1
	setmetatile 4, 18, 361, 1
	setmetatile 5, 18, 362, 1
	setmetatile 6, 18, 363, 1
	setmetatile 7, 18, 364, 1
	setmetatile 8, 18, 361, 1
	setmetatile 9, 18, 362, 1
	setmetatile 10, 18, 363, 1
	setmetatile 11, 18, 364, 1
	setmetatile 12, 18, 361, 1
	setmetatile 13, 18, 362, 1
	setmetatile 14, 18, 363, 1
	setmetatile 15, 18, 364, 1
	setmetatile 16, 18, 361, 1
	setmetatile 17, 18, 362, 1
	setmetatile 18, 18, 363, 1
	setmetatile 19, 18, 364, 1
	setmetatile 20, 18, 361, 1
	setmetatile 21, 18, 362, 1
	setmetatile 22, 18, 363, 1
	setmetatile 23, 18, 364, 1
	setmetatile 24, 18, 361, 1
	setmetatile 0, 19, 368, 1
	setmetatile 1, 19, 369, 1
	setmetatile 2, 19, 370, 1
	setmetatile 3, 19, 371, 1
	setmetatile 4, 19, 368, 1
	setmetatile 5, 19, 369, 1
	setmetatile 6, 19, 370, 1
	setmetatile 7, 19, 371, 1
	setmetatile 8, 19, 368, 1
	setmetatile 9, 19, 369, 1
	setmetatile 10, 19, 370, 1
	setmetatile 11, 19, 371, 1
	setmetatile 12, 19, 368, 1
	setmetatile 13, 19, 369, 1
	setmetatile 14, 19, 370, 1
	setmetatile 15, 19, 371, 1
	setmetatile 16, 19, 368, 1
	setmetatile 17, 19, 369, 1
	setmetatile 18, 19, 370, 1
	setmetatile 19, 19, 371, 1
	setmetatile 20, 19, 368, 1
	setmetatile 21, 19, 369, 1
	setmetatile 22, 19, 370, 1
	setmetatile 23, 19, 371, 1
	setmetatile 24, 19, 368, 1
	setmetatile 0, 20, 375, 1
	setmetatile 1, 20, 376, 1
	setmetatile 2, 20, 377, 1
	setmetatile 3, 20, 378, 1
	setmetatile 4, 20, 375, 1
	setmetatile 5, 20, 376, 1
	setmetatile 6, 20, 377, 1
	setmetatile 7, 20, 378, 1
	setmetatile 8, 20, 375, 1
	setmetatile 9, 20, 376, 1
	setmetatile 10, 20, 377, 1
	setmetatile 11, 20, 378, 1
	setmetatile 12, 20, 375, 1
	setmetatile 13, 20, 376, 1
	setmetatile 14, 20, 377, 1
	setmetatile 15, 20, 378, 1
	setmetatile 16, 20, 375, 1
	setmetatile 17, 20, 376, 1
	setmetatile 18, 20, 377, 1
	setmetatile 19, 20, 378, 1
	setmetatile 20, 20, 375, 1
	setmetatile 21, 20, 376, 1
	setmetatile 22, 20, 377, 1
	setmetatile 23, 20, 378, 1
	setmetatile 24, 20, 375, 1
	setmetatile 0, 21, 354, 1
	setmetatile 1, 21, 355, 1
	setmetatile 2, 21, 356, 1
	setmetatile 3, 21, 357, 1
	setmetatile 4, 21, 354, 1
	setmetatile 5, 21, 355, 1
	setmetatile 6, 21, 356, 1
	setmetatile 7, 21, 357, 1
	setmetatile 8, 21, 354, 1
	setmetatile 9, 21, 355, 1
	setmetatile 10, 21, 356, 1
	setmetatile 11, 21, 357, 1
	setmetatile 12, 21, 354, 1
	setmetatile 13, 21, 355, 1
	setmetatile 14, 21, 356, 1
	setmetatile 15, 21, 357, 1
	setmetatile 16, 21, 354, 1
	setmetatile 17, 21, 355, 1
	setmetatile 18, 21, 356, 1
	setmetatile 19, 21, 357, 1
	setmetatile 20, 21, 354, 1
	setmetatile 21, 21, 355, 1
	setmetatile 22, 21, 356, 1
	setmetatile 23, 21, 357, 1
	setmetatile 24, 21, 354, 1
	return

ChakraTop_Text_1:
	.string "Go down? You’d have to start again from\n"
	.string "the bottom.$"

ChakraTop_Text_2:
	.string "It used to be a Charjabug. It’s got one\n"
	.string "foot on the wire, and its eye on you, and\l"
	.string "the other end of it’s in a saucer of tea.$"

ChakraTop_Text_3:
	.string "It’s got its feet on the wire. All of\n"
	.string "Delhi’s a bit steadier than it was.$"

ChakraTop_Text_4:
	.string "A pole. It goes right up through the\n"
	.string "middle of the hall. There’s a small brass\l"
	.string "tag, at the height of somebody’s\l"
	.string "shoulder. “B. HOLDING.”$"

ChakraTop_Text_5:
	.string "There’s a pole, on the roof. There’s\n"
	.string "somebody up it.$"

ChakraTop_Text_6:
	.string "Mind that wire. It’s all right, it’s dead.\n"
	.string "…It’ll be back in a minute.$"

ChakraTop_Text_7:
	.string "All the lights on that side of Delhi come\n"
	.string "back on.$"

ChakraTop_Movement_8:
	walk_in_place_faster_down
	step_end

ChakraTop_Text_9:
	.string "You didn’t finish your tea.$"

ChakraTop_Text_10:
	.string "She’s kept it. There’s a saucer on top.$"

ChakraTop_Text_11:
	.string "It’s still warm.$"

ChakraTop_Text_12:
	.string "There’s a chair. For whoever does this.\n"
	.string "It’s got lions on. I’ve never sat in it. I\l"
	.string "put my coat on it.$"

ChakraTop_Text_13:
	.string "I was at yours, that night. Did they tell\n"
	.string "you? No. They wouldn’t know. I’d gone\l"
	.string "out for the pole by your well. The line\l"
	.string "had come down. I’d got two ends, and I\l"
	.string "hadn’t got anything to join them up\l"
	.string "with.$"

ChakraTop_Text_14:
	.string "She holds up her hands. There’s an old\n"
	.string "burn, straight across both of them. It’s\l"
	.string "the same line.$"

ChakraTop_Text_15:
	.string "So I held on. It was only till three.$"

ChakraTop_Text_16:
	.string "It was black. You couldn’t see the sea,\n"
	.string "you could only hear where it was. And\l"
	.string "there was one lamp. In one window. There\l"
	.string "was somebody next to it, about so big,\l"
	.string "with a book.$"

ChakraTop_Text_17:
	.string "I thought, when that goes out, I’ll let\n"
	.string "go. That’s fair.$"

ChakraTop_Text_18:
	.string "It never went out.$"

ChakraTop_Text_19:
	.string "…So I’d like to see it. If you don’t mind.\n"
	.string "Whatever it was, that was sat there.$"

ChakraTop_Movement_20:
	walk_in_place_faster_down
	step_end

ChakraTop_Text_21:
	.string "It’s still warm. I put the saucer on.$"

ChakraTop_Text_22:
	.string "…There you are.$"

ChakraTop_Text_23:
	.string "It’s very quiet. You can hear kettles.$"

ChakraTop_Text_24:
	.string "So it’s you, then.$"

ChakraTop_Text_25:
	.string "I said that somebody’d tell you. Being\n"
	.string "the strongest. …How is it?$"

ChakraTop_Text_26:
	.string "You think. You say that it’s very nice,\n"
	.string "thank you.$"

ChakraTop_Text_27:
	.string "That’s what I said! That’s EXACTLY what\n"
	.string "I said.$"

ChakraTop_Text_28:
	.string "There’s a big book, on the chair, under\n"
	.string "her coat. She wipes her hands before\l"
	.string "she touches it.$"

ChakraTop_Text_29:
	.string "There’s a page for everybody who’s ever\n"
	.string "stood up here. It wants a name, and it\l"
	.string "wants an address, and it wants to know\l"
	.string "what you do.$"

ChakraTop_Text_30:
	.string "“BINA. No fixed pole. Lineworker.” Above\n"
	.string "her there’s a postman. Above him there’s\l"
	.string "a woman who mended nets.$"

ChakraTop_Text_31:
	.string "She turns it round, and she reads it.\n"
	.string "She reads it for a while.$"

ChakraTop_Text_32:
	.string "“Holds the door.”$"

ChakraTop_Text_33:
	.string "Yes. That’s a job.$"

ChakraTop_Text_34:
	.string "It’s getting light. It comes in from\n"
	.string "your side. It’ll have got to Balugaon\l"
	.string "first.$"

ChakraTop_Text_35:
	.string "There’s a storm off Digha. There’ll be\n"
	.string "poles down. …You go on home. They’ll be\l"
	.string "wanting their gym open.$"

ChakraTop_Movement_36:
	walk_in_place_faster_up
	step_end

ChakraTop_Text_37:
	.string "“Again? …Oh, go on, then.”$"

ChakraTop_Text_38:
	.string "Two sugars. I remembered.$"

ChakraTop_Text_39:
	.string "You write it. You look at it. You cross it\n"
	.string "out, and you put what she said.$"

ChakraTop_Text_40:
	.string "You write it. It looks silly. You cross it\n"
	.string "out, and you put what she said.$"

ChakraTop_Text_41:
	.string "You don’t have to think about it.$"

ChakraTop_Text_42:
	.string "You leave it, and you look out at the\n"
	.string "lights. Then you put what she said.$"
