@ Written by world/build.py. Edit world/, not this file.
CuttackWall_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CuttackWall_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, CuttackWall_OnLoad
	.byte 0

CuttackWall_OnTransition:
	setflag FLAG_TEMP_12
	call CuttackWall_EventScript_Show_TEMP_12
	call CuttackWall_EventScript_Dark
	setflashlevel VAR_0x8005
	setvar VAR_TEMP_7, 0
	end

CuttackWall_OnLoad:
	call_if_set FLAG_CH_WALK_A, CuttackWall_EventScript_Alt_a
	call_if_set FLAG_CH_WALK_B, CuttackWall_EventScript_Alt_b
	call_if_set FLAG_CH_WALK_C, CuttackWall_EventScript_Alt_c
	call_if_set FLAG_CH_WALK_D, CuttackWall_EventScript_Alt_d
	call_if_set FLAG_CH_WALK_E, CuttackWall_EventScript_Alt_e
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL5, CuttackWall_EventScript_Alt_open
	end

CuttackWall_EventScript_Show_TEMP_12::
	goto_if_unset FLAG_CH_WALK_E, CuttackWall_EventScript_Show_TEMP_12No
	goto_if_set FLAG_CH_TINK, CuttackWall_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
CuttackWall_EventScript_Show_TEMP_12No:
	return

CuttackWall_EventScript_Dark::
	setvar VAR_0x8005, 5
	call_if_set FLAG_CH_WALK_A, CuttackWall_EventScript_Dark_less
	call_if_set FLAG_CH_WALK_B, CuttackWall_EventScript_Dark_less
	call_if_set FLAG_CH_WALK_C, CuttackWall_EventScript_Dark_less
	call_if_set FLAG_CH_WALK_D, CuttackWall_EventScript_Dark_less
	return
CuttackWall_EventScript_Dark_less::
	subvar VAR_0x8005, 1
	return

CuttackWall_EventScript_RingA::
	goto_if_set FLAG_CH_WALK_A, CuttackWall_EventScript_RingA_lit
	setflag FLAG_CH_WALK_A
	delay 30
	playse SE_WALL_HIT
	delay 40
	setspeaker NULL
	msgbox CuttackWall_Text_1, MSGBOX_DEFAULT
	closemessage
	call CuttackWall_EventScript_Alt_a
	special DrawWholeMapView
	playse SE_M_MORNING_SUN
	delay 40
	setspeaker NULL
	msgbox CuttackWall_Text_2, MSGBOX_DEFAULT
CuttackWall_EventScript_RingA_lit::
	call CuttackWall_EventScript_Dark
	return

CuttackWall_EventScript_RingB::
	goto_if_set FLAG_CH_WALK_B, CuttackWall_EventScript_RingB_lit
	setflag FLAG_CH_WALK_B
	delay 30
	playse SE_WALL_HIT
	delay 40
	setspeaker NULL
	msgbox CuttackWall_Text_3, MSGBOX_DEFAULT
	closemessage
	call CuttackWall_EventScript_Alt_b
	special DrawWholeMapView
	playse SE_M_MORNING_SUN
	delay 40
	setspeaker NULL
	msgbox CuttackWall_Text_4, MSGBOX_DEFAULT
CuttackWall_EventScript_RingB_lit::
	call CuttackWall_EventScript_Dark
	return

CuttackWall_EventScript_RingC::
	goto_if_set FLAG_CH_WALK_C, CuttackWall_EventScript_RingC_lit
	setflag FLAG_CH_WALK_C
	delay 30
	playse SE_WALL_HIT
	delay 40
	setspeaker NULL
	msgbox CuttackWall_Text_5, MSGBOX_DEFAULT
	closemessage
	call CuttackWall_EventScript_Alt_c
	special DrawWholeMapView
	playse SE_M_MORNING_SUN
	delay 40
	setspeaker NULL
	msgbox CuttackWall_Text_6, MSGBOX_DEFAULT
CuttackWall_EventScript_RingC_lit::
	call CuttackWall_EventScript_Dark
	return

CuttackWall_EventScript_RingD::
	goto_if_set FLAG_CH_WALK_D, CuttackWall_EventScript_RingD_lit
	setflag FLAG_CH_WALK_D
	delay 30
	playse SE_WALL_HIT
	delay 40
	setspeaker NULL
	msgbox CuttackWall_Text_7, MSGBOX_DEFAULT
	closemessage
	call CuttackWall_EventScript_Alt_d
	special DrawWholeMapView
	playse SE_M_MORNING_SUN
	delay 40
	setspeaker NULL
	msgbox CuttackWall_Text_8, MSGBOX_DEFAULT
CuttackWall_EventScript_RingD_lit::
	call CuttackWall_EventScript_Dark
	return

CuttackWall_EventScript_RingE::
	goto_if_set FLAG_CH_WALK_E, CuttackWall_EventScript_RingE_lit
	setflag FLAG_CH_WALK_E
	call CuttackWall_EventScript_Alt_e
	special DrawWholeMapView
	delay 60
	setspeaker NULL
	msgbox CuttackWall_Text_9, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackWall_Text_10, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackWall_Text_11, MSGBOX_DEFAULT
	closemessage
	delay 90
	playse SE_WALL_HIT
	delay 40
	setspeaker NULL
	msgbox CuttackWall_Text_12, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackWall_Text_13, MSGBOX_DEFAULT
	closemessage
	clearflag FLAG_TEMP_12
	addobject LOCALID_CUTTACK_WALL_TINK
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 60
	applymovement LOCALID_CUTTACK_WALL_TINK, CuttackWall_Movement_14
	waitmovement 0
	setspeaker NULL
	msgbox CuttackWall_Text_15, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackWall_Text_16, MSGBOX_DEFAULT
CuttackWall_EventScript_RingE_lit::
	call CuttackWall_EventScript_Dark
	return

CuttackWall_EventScript_Tink::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TINKATINK, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox CuttackWall_Text_17, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackWall_Text_18, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CuttackWall_EventScript_Tink_no
	closemessage
	delay 20
	playse SE_M_BELLY_DRUM
	delay 60
	setspeaker NULL
	msgbox CuttackWall_Text_19, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTTACK_WALL_TINK, CuttackWall_Movement_20
	waitmovement 0
	applymovement LOCALID_CUTTACK_WALL_TINK, CuttackWall_Movement_21
	waitmovement 0
	setspeaker NULL
	msgbox CuttackWall_Text_22, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackWall_Text_23, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackWall_Text_24, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackWall_Text_25, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CuttackWall_EventScript_Tink_no
	closemessage
	setflag FLAG_CH_TINK
	applymovement LOCALID_CUTTACK_WALL_TINK, CuttackWall_Movement_26
	waitmovement 0
	delay 10
	playse SE_UNLOCK
	call_if_unset FLAG_CH_POSTERN, CuttackWall_EventScript_Tink_bar
	playse SE_EXIT
	removeobject LOCALID_CUTTACK_WALL_TINK
	release
	end
CuttackWall_EventScript_Tink_bar::
	setflag FLAG_CH_POSTERN
	setspeaker NULL
	msgbox CuttackWall_Text_27, MSGBOX_DEFAULT
	closemessage
	return
CuttackWall_EventScript_Tink_no::
	setspeaker NULL
	msgbox CuttackWall_Text_28, MSGBOX_DEFAULT
	release
	end

CuttackWall_EventScript_Bar::
	lockall
	goto_if_set FLAG_CH_POSTERN, CuttackWall_EventScript_Bar_x
	setflag FLAG_CH_POSTERN
	setspeaker NULL
	msgbox CuttackWall_Text_29, MSGBOX_DEFAULT
CuttackWall_EventScript_Bar_x::
	setvar VAR_TEMP_7, 1
	releaseall
	end

CuttackWall_EventScript_Sign1::
	msgbox CuttackWall_Text_30, MSGBOX_SIGN
	end

CuttackWall_EventScript_Sign2::
	msgbox CuttackWall_Text_31, MSGBOX_SIGN
	end

CuttackWall_EventScript_Sign3::
	msgbox CuttackWall_Text_32, MSGBOX_SIGN
	end

CuttackWall_EventScript_Sign4::
	msgbox CuttackWall_Text_33, MSGBOX_SIGN
	end

CuttackWall_EventScript_Sign5::
	msgbox CuttackWall_Text_34, MSGBOX_SIGN
	end

CuttackWall_EventScript_Sign6::
	msgbox CuttackWall_Text_35, MSGBOX_SIGN
	end

CuttackWall_EventScript_Sign7::
	msgbox CuttackWall_Text_36, MSGBOX_SIGN
	end

CuttackWall_EventScript_Sign8::
	msgbox CuttackWall_Text_37, MSGBOX_SIGN
	end

CuttackWall_EventScript_Sign9::
	msgbox CuttackWall_Text_38, MSGBOX_SIGN
	end

CuttackWall_EventScript_Sign10::
	msgbox CuttackWall_Text_39, MSGBOX_SIGN
	end

CuttackWall_EventScript_Sign11::
	msgbox CuttackWall_Text_40, MSGBOX_SIGN
	end

CuttackWall_EventScript_Sign12::
	msgbox CuttackWall_Text_41, MSGBOX_SIGN
	end

CuttackWall_EventScript_Sign13::
	msgbox CuttackWall_Text_42, MSGBOX_SIGN
	end

CuttackWall_EventScript_Sign14::
	msgbox CuttackWall_Text_43, MSGBOX_SIGN
	end

CuttackWall_EventScript_Sign15::
	msgbox CuttackWall_Text_44, MSGBOX_SIGN
	end

CuttackWall_EventScript_Sign16::
	msgbox CuttackWall_Text_45, MSGBOX_SIGN
	end

CuttackWall_EventScript_Sign17::
	msgbox CuttackWall_Text_46, MSGBOX_SIGN
	end

CuttackWall_EventScript_Sign18::
	msgbox CuttackWall_Text_47, MSGBOX_SIGN
	end

CuttackWall_EventScript_Sign19::
	msgbox CuttackWall_Text_48, MSGBOX_SIGN
	end

CuttackWall_EventScript_Sign20::
	msgbox CuttackWall_Text_49, MSGBOX_SIGN
	end

CuttackWall_EventScript_Shut::
	lockall
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, CuttackWall_EventScript_Shut_open
	setspeaker NULL
	msgbox CuttackWall_Text_50, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackWall_Text_51, MSGBOX_DEFAULT
	releaseall
	end
CuttackWall_EventScript_Shut_open::
	setspeaker NULL
	msgbox CuttackWall_Text_52, MSGBOX_DEFAULT
	releaseall
	end

CuttackWall_EventScript_Kabita::
	trainerbattle_single TRAINER_CH_KABITA, CuttackWall_Text_53, CuttackWall_Text_54
	setspeaker Name_Kabita
	msgbox CuttackWall_Text_55, MSGBOX_DEFAULT
	release
	end

CuttackWall_EventScript_Lulu::
	trainerbattle_single TRAINER_CH_LULU, CuttackWall_Text_56, CuttackWall_Text_57
	setspeaker Name_Lulu
	msgbox CuttackWall_Text_58, MSGBOX_DEFAULT
	release
	end

CuttackWall_EventScript_Golap::
	trainerbattle_single TRAINER_CH_GOLAP, CuttackWall_Text_59, CuttackWall_Text_60
	setspeaker Name_Golap
	msgbox CuttackWall_Text_61, MSGBOX_DEFAULT
	release
	end

CuttackWall_EventScript_Alt_a::
	setmetatile 48, 7, 302, 0
	setmetatile 47, 12, 303, 0
	setmetatile 46, 13, 304, 1
	setmetatile 47, 13, 305, 0
	setmetatile 48, 13, 306, 0
	setmetatile 47, 14, 307, 0
	setmetatile 48, 14, 308, 0
	setmetatile 49, 14, 309, 0
	setmetatile 47, 15, 310, 0
	setmetatile 48, 15, 311, 0
	setmetatile 49, 15, 312, 0
	setmetatile 50, 15, 313, 1
	setmetatile 47, 16, 314, 0
	setmetatile 48, 16, 315, 0
	setmetatile 49, 16, 316, 0
	setmetatile 46, 17, 317, 1
	setmetatile 47, 17, 305, 0
	setmetatile 48, 17, 318, 0
	setmetatile 49, 17, 319, 0
	setmetatile 47, 18, 307, 0
	setmetatile 48, 18, 320, 0
	setmetatile 49, 18, 321, 0
	setmetatile 44, 19, 322, 0
	setmetatile 45, 19, 323, 0
	setmetatile 46, 19, 324, 0
	setmetatile 47, 19, 325, 0
	setmetatile 48, 19, 326, 0
	setmetatile 44, 20, 327, 0
	setmetatile 45, 20, 328, 0
	setmetatile 46, 20, 329, 0
	setmetatile 47, 20, 330, 0
	setmetatile 48, 20, 331, 0
	return

CuttackWall_EventScript_Alt_b::
	setmetatile 32, 20, 332, 0
	setmetatile 34, 20, 333, 1
	setmetatile 38, 20, 334, 1
	setmetatile 42, 20, 335, 1
	setmetatile 44, 20, 336, 0
	setmetatile 32, 21, 337, 0
	setmetatile 33, 21, 338, 0
	setmetatile 34, 21, 339, 0
	setmetatile 35, 21, 340, 0
	setmetatile 36, 21, 341, 0
	setmetatile 37, 21, 342, 0
	setmetatile 38, 21, 343, 0
	setmetatile 39, 21, 344, 0
	setmetatile 40, 21, 345, 0
	setmetatile 41, 21, 346, 0
	setmetatile 42, 21, 347, 0
	setmetatile 43, 21, 348, 0
	setmetatile 44, 21, 349, 0
	setmetatile 48, 21, 302, 0
	setmetatile 32, 22, 350, 0
	setmetatile 33, 22, 351, 0
	setmetatile 34, 22, 352, 0
	setmetatile 35, 22, 353, 0
	setmetatile 36, 22, 354, 0
	setmetatile 37, 22, 355, 0
	setmetatile 38, 22, 356, 0
	setmetatile 39, 22, 357, 0
	setmetatile 40, 22, 358, 0
	setmetatile 41, 22, 359, 0
	setmetatile 42, 22, 360, 0
	setmetatile 43, 22, 361, 0
	setmetatile 44, 22, 362, 0
	setmetatile 32, 23, 363, 0
	setmetatile 33, 23, 364, 0
	setmetatile 34, 23, 365, 0
	setmetatile 35, 23, 366, 0
	setmetatile 36, 23, 367, 0
	setmetatile 37, 23, 368, 0
	setmetatile 38, 23, 369, 0
	setmetatile 39, 23, 370, 0
	setmetatile 40, 23, 371, 0
	setmetatile 41, 23, 372, 0
	setmetatile 42, 23, 373, 0
	setmetatile 43, 23, 374, 0
	setmetatile 44, 23, 375, 0
	return

CuttackWall_EventScript_Alt_c::
	setmetatile 29, 21, 376, 0
	setmetatile 28, 25, 377, 0
	setmetatile 27, 26, 378, 1
	setmetatile 28, 26, 379, 0
	setmetatile 29, 26, 380, 0
	setmetatile 28, 27, 381, 0
	setmetatile 29, 27, 349, 0
	setmetatile 30, 27, 382, 0
	setmetatile 28, 28, 383, 0
	setmetatile 29, 28, 384, 0
	setmetatile 30, 28, 385, 0
	setmetatile 31, 28, 386, 1
	setmetatile 28, 29, 387, 0
	setmetatile 29, 29, 388, 0
	setmetatile 30, 29, 389, 0
	setmetatile 27, 30, 390, 1
	setmetatile 28, 30, 379, 0
	setmetatile 29, 30, 391, 0
	setmetatile 30, 30, 351, 0
	setmetatile 28, 31, 381, 0
	setmetatile 29, 31, 392, 0
	setmetatile 30, 31, 364, 0
	setmetatile 25, 32, 393, 0
	setmetatile 26, 32, 394, 0
	setmetatile 27, 32, 395, 0
	setmetatile 28, 32, 361, 0
	setmetatile 29, 32, 362, 0
	setmetatile 25, 33, 396, 0
	setmetatile 26, 33, 372, 0
	setmetatile 27, 33, 373, 0
	setmetatile 28, 33, 374, 0
	setmetatile 29, 33, 375, 0
	return

CuttackWall_EventScript_Alt_d::
	setmetatile 14, 33, 397, 0
	setmetatile 16, 33, 398, 1
	setmetatile 19, 33, 399, 1
	setmetatile 23, 33, 335, 1
	setmetatile 25, 33, 400, 0
	setmetatile 14, 34, 401, 0
	setmetatile 15, 34, 402, 0
	setmetatile 16, 34, 403, 0
	setmetatile 17, 34, 404, 0
	setmetatile 18, 34, 405, 0
	setmetatile 19, 34, 403, 0
	setmetatile 20, 34, 406, 0
	setmetatile 21, 34, 407, 0
	setmetatile 22, 34, 408, 0
	setmetatile 23, 34, 409, 0
	setmetatile 24, 34, 410, 0
	setmetatile 25, 34, 411, 0
	setmetatile 29, 34, 412, 0
	setmetatile 14, 35, 413, 0
	setmetatile 15, 35, 414, 0
	setmetatile 16, 35, 415, 0
	setmetatile 17, 35, 416, 0
	setmetatile 18, 35, 417, 0
	setmetatile 19, 35, 415, 0
	setmetatile 20, 35, 325, 0
	setmetatile 21, 35, 418, 0
	setmetatile 22, 35, 319, 0
	setmetatile 23, 35, 419, 0
	setmetatile 24, 35, 420, 0
	setmetatile 25, 35, 421, 0
	setmetatile 14, 36, 422, 0
	setmetatile 15, 36, 328, 0
	setmetatile 16, 36, 329, 0
	setmetatile 17, 36, 423, 0
	setmetatile 18, 36, 328, 0
	setmetatile 19, 36, 329, 0
	setmetatile 20, 36, 330, 0
	setmetatile 21, 36, 424, 0
	setmetatile 22, 36, 321, 0
	setmetatile 23, 36, 425, 0
	setmetatile 24, 36, 426, 0
	setmetatile 25, 36, 427, 0
	return

CuttackWall_EventScript_Alt_e::
	setmetatile 5, 29, 428, 1
	setmetatile 6, 29, 335, 1
	setmetatile 4, 30, 429, 0
	setmetatile 5, 30, 430, 0
	setmetatile 6, 30, 431, 0
	setmetatile 7, 30, 432, 0
	setmetatile 8, 30, 433, 0
	setmetatile 4, 31, 434, 0
	setmetatile 5, 31, 435, 0
	setmetatile 6, 31, 436, 0
	setmetatile 7, 31, 437, 0
	setmetatile 8, 31, 438, 0
	setmetatile 4, 32, 439, 0
	setmetatile 5, 32, 440, 0
	setmetatile 6, 32, 441, 0
	setmetatile 7, 32, 442, 0
	setmetatile 8, 32, 443, 0
	setmetatile 9, 34, 444, 0
	return

CuttackWall_EventScript_Alt_open::
	setmetatile 8, 26, 445, 1
	setmetatile 9, 26, 446, 1
	setmetatile 10, 26, 447, 1
	setmetatile 7, 27, 448, 1
	setmetatile 8, 27, 449, 1
	setmetatile 9, 27, 450, 1
	setmetatile 10, 27, 451, 1
	setmetatile 11, 27, 452, 1
	setmetatile 7, 28, 453, 1
	setmetatile 8, 28, 454, 1
	setmetatile 9, 28, 450, 1
	setmetatile 10, 28, 455, 1
	setmetatile 11, 28, 456, 1
	setmetatile 7, 29, 457, 1
	setmetatile 8, 29, 458, 1
	setmetatile 9, 29, 459, 0
	setmetatile 10, 29, 460, 1
	setmetatile 11, 29, 461, 1
	return

CuttackWall_Text_1:
	.string "One, two, three, you knock. You hush.\n"
	.string "…And from below you, to the SOUTH,\l"
	.string "somebody finishes it. One.$"

CuttackWall_Text_2:
	.string "All down the south passage, bits of\n"
	.string "crystal in the wall have caught the\l"
	.string "note. They’re holding it, like people\l"
	.string "holding their breath.$"

CuttackWall_Text_3:
	.string "One, two, three. …One. It’s thinner. It’s\n"
	.string "come round a corner. It’s WEST of here.$"

CuttackWall_Text_4:
	.string "West, along the wall, three lamps come\n"
	.string "on, one after another. It’s as though\l"
	.string "somebody’s walking away from you with a\l"
	.string "match.$"

CuttackWall_Text_5:
	.string "One, two, three. …One. South again, and\n"
	.string "it was QUICK, that time. It nearly came\l"
	.string "in early.$"

CuttackWall_Text_6:
	.string "The south passage lights up. Somewhere\n"
	.string "down it, something drops something, and\l"
	.string "picks it up again.$"

CuttackWall_Text_7:
	.string "One, two, three. And one, straight away,\n"
	.string "right after you, from the WEST. It’s so\l"
	.string "close you can hear it isn’t an echo. It’s\l"
	.string "got a rattle in it.$"

CuttackWall_Text_8:
	.string "The last lamps catch. At the far end of\n"
	.string "them there’s a shape a good deal taller\l"
	.string "than a door ought to be.$"

CuttackWall_Text_9:
	.string "One, two, three.$"

CuttackWall_Text_10:
	.string "…$"

CuttackWall_Text_11:
	.string "Nothing. The door doesn’t say anything.\n"
	.string "It’s only a door.$"

CuttackWall_Text_12:
	.string "One.$"

CuttackWall_Text_13:
	.string "It wasn’t the door. It was BEHIND you.$"

CuttackWall_Movement_14:
	jump_down
	step_end

CuttackWall_Text_15:
	.string "There’s somebody standing in the middle\n"
	.string "of the floor. She’s about as high as\l"
	.string "your knee, and she’s got a hammer that’s\l"
	.string "bigger than she is.$"

CuttackWall_Text_16:
	.string "She puts it down, very gently. One. Two.\n"
	.string "Three. And then she doesn’t do\l"
	.string "anything. She looks at your drum.$"

CuttackWall_Text_17:
	.string "One. Two. Three. She waits, with her\n"
	.string "whole face.$"

CuttackWall_Text_18:
	.string "Finish it?$"

CuttackWall_Text_19:
	.string "FOUR.$"

CuttackWall_Movement_20:
	jump_up
	step_end

CuttackWall_Movement_21:
	jump_up
	step_end

CuttackWall_Text_22:
	.string "She hits the floor so many times that it\n"
	.string "isn’t a beat at all any more.$"

CuttackWall_Text_23:
	.string "Her hammer’s all spoons, and a hinge, and\n"
	.string "half a tap. She’s made it herself. But\l"
	.string "there’s a proper one in the middle,\l"
	.string "holding the rest together. It’s a small\l"
	.string "one, a smith’s. The handle’s worn thin in\l"
	.string "the shape of somebody else’s hand.$"

CuttackWall_Text_24:
	.string "She’s heard them up there every night,\n"
	.string "through the stone. She’s answered\l"
	.string "every night. She’s very small, and it’s a\l"
	.string "very thick wall.$"

CuttackWall_Text_25:
	.string "Show her the way up?$"

CuttackWall_Movement_26:
	walk_right
	walk_right
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

CuttackWall_Text_27:
	.string "There’s a stair in the corner, with a\n"
	.string "stone bar across it. She lifts the bar\l"
	.string "off, with one hand. She’d just never had\l"
	.string "a reason.$"

CuttackWall_Text_28:
	.string "She nods. She’s good at waiting. You’d\n"
	.string "never guess how good.$"

CuttackWall_Text_29:
	.string "A stone bar lies across the stair. You\n"
	.string "get your shoulder under it. It’s heavy,\l"
	.string "and then all at once it isn’t, and\l"
	.string "there’s grass, and somebody shouting\l"
	.string "“HOWZAT!”$"

CuttackWall_Text_30:
	.string "A clay cup with a splinter of crystal in\n"
	.string "it, set in the wall at about the height\l"
	.string "of a hand.$"

CuttackWall_Text_31:
	.string "A clay cup with a splinter of crystal in\n"
	.string "it, set in the wall at about the height\l"
	.string "of a hand.$"

CuttackWall_Text_32:
	.string "A clay cup with a splinter of crystal in\n"
	.string "it, set in the wall at about the height\l"
	.string "of a hand.$"

CuttackWall_Text_33:
	.string "A clay cup with a splinter of crystal in\n"
	.string "it, set in the wall at about the height\l"
	.string "of a hand.$"

CuttackWall_Text_34:
	.string "A clay cup with a splinter of crystal in\n"
	.string "it, set in the wall at about the height\l"
	.string "of a hand.$"

CuttackWall_Text_35:
	.string "Two rivers, standing up on end like\n"
	.string "people who’ve heard a noise. Under them\l"
	.string "there’s a town, so small you could cover\l"
	.string "it with your thumb. Somebody has. The\l"
	.string "stone’s worn there.$"

CuttackWall_Text_36:
	.string "Two rivers, standing up on end like\n"
	.string "people who’ve heard a noise. Under them\l"
	.string "there’s a town, so small you could cover\l"
	.string "it with your thumb. Somebody has. The\l"
	.string "stone’s worn there.$"

CuttackWall_Text_37:
	.string "Two rivers, standing up on end like\n"
	.string "people who’ve heard a noise. Under them\l"
	.string "there’s a town, so small you could cover\l"
	.string "it with your thumb. Somebody has. The\l"
	.string "stone’s worn there.$"

CuttackWall_Text_38:
	.string "Everybody in the picture is running up\n"
	.string "the hill. One of them’s running down it.\l"
	.string "It’s got four feet, and ribbons, or it’s\l"
	.string "the wind that has.$"

CuttackWall_Text_39:
	.string "Everybody in the picture is running up\n"
	.string "the hill. One of them’s running down it.\l"
	.string "It’s got four feet, and ribbons, or it’s\l"
	.string "the wind that has.$"

CuttackWall_Text_40:
	.string "Everybody in the picture is running up\n"
	.string "the hill. One of them’s running down it.\l"
	.string "It’s got four feet, and ribbons, or it’s\l"
	.string "the wind that has.$"

CuttackWall_Text_41:
	.string "The same four feet, standing still.\n"
	.string "There’s a line from each one to the\l"
	.string "floor. Whoever cut this did the lines\l"
	.string "last, and pressed very hard.\p"
	.string "Next to it there’s a hand holding\n"
	.string "something. They never finished the\l"
	.string "hand.$"

CuttackWall_Text_42:
	.string "The same four feet, standing still.\n"
	.string "There’s a line from each one to the\l"
	.string "floor. Whoever cut this did the lines\l"
	.string "last, and pressed very hard.\p"
	.string "Next to it there’s a hand holding\n"
	.string "something. They never finished the\l"
	.string "hand.$"

CuttackWall_Text_43:
	.string "The same four feet, standing still.\n"
	.string "There’s a line from each one to the\l"
	.string "floor. Whoever cut this did the lines\l"
	.string "last, and pressed very hard.\p"
	.string "Next to it there’s a hand holding\n"
	.string "something. They never finished the\l"
	.string "hand.$"

CuttackWall_Text_44:
	.string "Notches. A short one for every night\n"
	.string "somebody walked the wall, and a long one\l"
	.string "for every time it answered. There are\l"
	.string "nine hundred years of them.\p"
	.string "The last row stops half way along. It’s\n"
	.string "nine years old.$"

CuttackWall_Text_45:
	.string "Notches. A short one for every night\n"
	.string "somebody walked the wall, and a long one\l"
	.string "for every time it answered. There are\l"
	.string "nine hundred years of them.\p"
	.string "The last row stops half way along. It’s\n"
	.string "nine years old.$"

CuttackWall_Text_46:
	.string "Notches. A short one for every night\n"
	.string "somebody walked the wall, and a long one\l"
	.string "for every time it answered. There are\l"
	.string "nine hundred years of them.\p"
	.string "The last row stops half way along. It’s\n"
	.string "nine years old.$"

CuttackWall_Text_47:
	.string "Notches. A short one for every night\n"
	.string "somebody walked the wall, and a long one\l"
	.string "for every time it answered. There are\l"
	.string "nine hundred years of them.\p"
	.string "The last row stops half way along. It’s\n"
	.string "nine years old.$"

CuttackWall_Text_48:
	.string "A stool. It’s been sat on until it’s the\n"
	.string "shape of somebody.$"

CuttackWall_Text_49:
	.string "A steel flask, with SARAT on it in nail\n"
	.string "varnish. There’s still tea in it. You\l"
	.string "don’t look closely.$"

CuttackWall_Text_50:
	.string "Two leaves of stone, five times as tall\n"
	.string "as you. On one there’s a paw. On the\l"
	.string "other there’s a hand. A river’s been cut\l"
	.string "straight across both of them.$"

CuttackWall_Text_51:
	.string "There’s no lock. There isn’t a handle,\n"
	.string "either. You push. It’s like pushing a\l"
	.string "hill.$"

CuttackWall_Text_52:
	.string "It’s open. Not much. About as much as a\n"
	.string "person carrying a lamp. The dust on the\l"
	.string "step’s got shoes in it.$"

CuttackWall_Text_53:
	.string "{SPEAKER SP_NAME_KABITA}If you’re the pump, you’re late. If\n"
	.string "you’re not the pump, hold this. …All\l"
	.string "right, battle me, then hold this.$"

CuttackWall_Text_54:
	.string "You’re not the pump.$"

CuttackWall_Text_55:
	.string "I’m the first woman on the bund crew. It\n"
	.string "says so in the paper.\p"
	.string "Gran walked this wall for eleven years,\n"
	.string "in Grandfather’s coat, when his chest\l"
	.string "was bad. Look at the notches. The tidy\l"
	.string "ones are hers. Nobody’s ever said.$"

CuttackWall_Text_56:
	.string "{SPEAKER SP_NAME_LULU}SHH. There are twenty-two people in my\n"
	.string "house. This is the only quiet room in\l"
	.string "Cuttack. I’ve got physics on Monday!$"

CuttackWall_Text_57:
	.string "I’ve lost. I’ll say this for it, I lost\n"
	.string "QUIETLY.$"

CuttackWall_Text_58:
	.string "Bada Ma thinks I’m at the library. She\n"
	.string "packs me lunch for the library. She’s\l"
	.string "started packing two.\p"
	.string "I think she knows. The second one’s got\n"
	.string "a torch in it.$"

CuttackWall_Text_59:
	.string "{SPEAKER SP_NAME_GOLAP}Evening! Don’t mind me, I’m robbing the\n"
	.string "treasury. Have been since 1998. Battle\l"
	.string "while you’re here?$"

CuttackWall_Text_60:
	.string "You’d have made a terrible lookout.$"

CuttackWall_Text_61:
	.string "It’s two hundred steps from here to the\n"
	.string "vault, and it’s SUCH a lovely walk. I’ve\l"
	.string "never got round to the last bit.\p"
	.string "My daughter thinks I work nights at the\n"
	.string "post office. So I got a job there. I\l"
	.string "couldn’t have her telling people\l"
	.string "something that wasn’t so.$"
