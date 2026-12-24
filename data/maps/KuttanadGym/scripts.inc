@ Written by world/build.py. Edit world/, not this file.
KuttanadGym_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, KuttanadGym_OnLoad
	.byte 0

KuttanadGym_OnLoad:
	call_if_set FLAG_CH_FULL, KuttanadGym_EventScript_Alt_high
	end

KuttanadGym_EventScript_Wheel::
	lockall
	goto_if_set FLAG_CH_FULL, KuttanadGym_EventScript_Wheel_empty
	setspeaker NULL
	msgbox KuttanadGym_Text_1, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KuttanadGym_Text_2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, KuttanadGym_EventScript_Wheel_no
	closemessage
	playse SE_M_WATERFALL
	fadescreen FADE_TO_BLACK
	setflag FLAG_CH_FULL
	call KuttanadGym_EventScript_Alt_high
	special DrawWholeMapView
	delay 40
	fadescreen FADE_FROM_BLACK
	setspeaker NULL
	msgbox KuttanadGym_Text_3, MSGBOX_DEFAULT
	goto KuttanadGym_EventScript_Wheel_no
KuttanadGym_EventScript_Wheel_empty::
	setspeaker NULL
	msgbox KuttanadGym_Text_4, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KuttanadGym_Text_5, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, KuttanadGym_EventScript_Wheel_no
	closemessage
	playse SE_M_WATERFALL
	fadescreen FADE_TO_BLACK
	clearflag FLAG_CH_FULL
	call KuttanadGym_EventScript_Alt_low
	special DrawWholeMapView
	delay 40
	fadescreen FADE_FROM_BLACK
	setspeaker NULL
	msgbox KuttanadGym_Text_6, MSGBOX_DEFAULT
KuttanadGym_EventScript_Wheel_no::
	closemessage
	releaseall
	end

KuttanadGym_EventScript_Shaji::
	trainerbattle_single TRAINER_CH_SHAJI2, KuttanadGym_Text_7, KuttanadGym_Text_8
	setspeaker Name_Shaji2
	msgbox KuttanadGym_Text_9, MSGBOX_DEFAULT
	release
	end

KuttanadGym_EventScript_Annamma::
	trainerbattle_single TRAINER_CH_ANNAMMA2, KuttanadGym_Text_10, KuttanadGym_Text_11
	setspeaker Name_Annamma2
	msgbox KuttanadGym_Text_12, MSGBOX_DEFAULT
	release
	end

KuttanadGym_EventScript_Alt_high::
	setmetatile 2, 13, 203, 1
	setmetatile 3, 13, 204, 1
	setmetatile 4, 13, 203, 1
	setmetatile 5, 13, 204, 1
	setmetatile 6, 13, 203, 1
	setmetatile 7, 13, 204, 1
	setmetatile 8, 13, 203, 1
	setmetatile 9, 13, 204, 1
	setmetatile 10, 13, 203, 1
	setmetatile 11, 13, 204, 1
	setmetatile 12, 13, 203, 1
	setmetatile 13, 13, 204, 1
	setmetatile 14, 13, 203, 1
	setmetatile 15, 13, 204, 1
	setmetatile 16, 13, 203, 1
	setmetatile 17, 13, 205, 0
	setmetatile 18, 13, 205, 0
	setmetatile 19, 13, 204, 1
	setmetatile 20, 13, 203, 1
	setmetatile 21, 13, 204, 1
	setmetatile 2, 14, 206, 1
	setmetatile 3, 14, 207, 1
	setmetatile 4, 14, 206, 1
	setmetatile 5, 14, 207, 1
	setmetatile 6, 14, 206, 1
	setmetatile 7, 14, 207, 1
	setmetatile 8, 14, 206, 1
	setmetatile 9, 14, 207, 1
	setmetatile 10, 14, 206, 1
	setmetatile 11, 14, 207, 1
	setmetatile 12, 14, 206, 1
	setmetatile 13, 14, 207, 1
	setmetatile 14, 14, 206, 1
	setmetatile 15, 14, 207, 1
	setmetatile 16, 14, 206, 1
	setmetatile 17, 14, 205, 0
	setmetatile 18, 14, 205, 0
	setmetatile 19, 14, 207, 1
	setmetatile 20, 14, 206, 1
	setmetatile 21, 14, 207, 1
	setmetatile 2, 15, 203, 1
	setmetatile 3, 15, 204, 1
	setmetatile 4, 15, 203, 1
	setmetatile 5, 15, 204, 1
	setmetatile 6, 15, 203, 1
	setmetatile 7, 15, 204, 1
	setmetatile 8, 15, 203, 1
	setmetatile 9, 15, 204, 1
	setmetatile 10, 15, 203, 1
	setmetatile 11, 15, 204, 1
	setmetatile 12, 15, 203, 1
	setmetatile 13, 15, 204, 1
	setmetatile 14, 15, 203, 1
	setmetatile 15, 15, 204, 1
	setmetatile 16, 15, 203, 1
	setmetatile 17, 15, 205, 0
	setmetatile 18, 15, 205, 0
	setmetatile 19, 15, 204, 1
	setmetatile 20, 15, 203, 1
	setmetatile 21, 15, 204, 1
	setmetatile 2, 16, 206, 1
	setmetatile 3, 16, 207, 1
	setmetatile 4, 16, 206, 1
	setmetatile 5, 16, 207, 1
	setmetatile 6, 16, 206, 1
	setmetatile 7, 16, 207, 1
	setmetatile 8, 16, 206, 1
	setmetatile 9, 16, 207, 1
	setmetatile 10, 16, 206, 1
	setmetatile 11, 16, 207, 1
	setmetatile 12, 16, 206, 1
	setmetatile 13, 16, 207, 1
	setmetatile 14, 16, 206, 1
	setmetatile 15, 16, 207, 1
	setmetatile 16, 16, 206, 1
	setmetatile 17, 16, 205, 0
	setmetatile 18, 16, 205, 0
	setmetatile 19, 16, 207, 1
	setmetatile 20, 16, 206, 1
	setmetatile 21, 16, 207, 1
	setmetatile 2, 17, 203, 1
	setmetatile 3, 17, 204, 1
	setmetatile 4, 17, 203, 1
	setmetatile 5, 17, 204, 1
	setmetatile 6, 17, 203, 1
	setmetatile 7, 17, 204, 1
	setmetatile 8, 17, 203, 1
	setmetatile 9, 17, 204, 1
	setmetatile 10, 17, 203, 1
	setmetatile 11, 17, 204, 1
	setmetatile 12, 17, 203, 1
	setmetatile 13, 17, 204, 1
	setmetatile 14, 17, 203, 1
	setmetatile 15, 17, 204, 1
	setmetatile 16, 17, 203, 1
	setmetatile 17, 17, 205, 0
	setmetatile 18, 17, 205, 0
	setmetatile 19, 17, 204, 1
	setmetatile 20, 17, 203, 1
	setmetatile 21, 17, 204, 1
	setmetatile 10, 18, 206, 1
	setmetatile 11, 18, 207, 1
	setmetatile 12, 18, 206, 1
	setmetatile 10, 19, 203, 1
	setmetatile 11, 19, 204, 1
	setmetatile 12, 19, 203, 1
	setmetatile 10, 20, 206, 1
	setmetatile 11, 20, 207, 1
	setmetatile 12, 20, 206, 1
	setmetatile 10, 21, 203, 1
	setmetatile 11, 21, 204, 1
	setmetatile 12, 21, 203, 1
	setmetatile 10, 22, 206, 1
	setmetatile 11, 22, 207, 1
	setmetatile 12, 22, 206, 1
	setmetatile 10, 23, 203, 1
	setmetatile 11, 23, 204, 1
	setmetatile 12, 23, 203, 1
	setmetatile 2, 24, 206, 1
	setmetatile 3, 24, 207, 1
	setmetatile 4, 24, 205, 0
	setmetatile 5, 24, 205, 0
	setmetatile 6, 24, 206, 1
	setmetatile 7, 24, 207, 1
	setmetatile 8, 24, 206, 1
	setmetatile 9, 24, 207, 1
	setmetatile 10, 24, 206, 1
	setmetatile 11, 24, 207, 1
	setmetatile 12, 24, 206, 1
	setmetatile 13, 24, 207, 1
	setmetatile 14, 24, 206, 1
	setmetatile 15, 24, 207, 1
	setmetatile 16, 24, 206, 1
	setmetatile 17, 24, 207, 1
	setmetatile 18, 24, 206, 1
	setmetatile 19, 24, 207, 1
	setmetatile 20, 24, 206, 1
	setmetatile 21, 24, 207, 1
	setmetatile 2, 25, 203, 1
	setmetatile 3, 25, 204, 1
	setmetatile 4, 25, 205, 0
	setmetatile 5, 25, 205, 0
	setmetatile 6, 25, 203, 1
	setmetatile 7, 25, 204, 1
	setmetatile 8, 25, 203, 1
	setmetatile 9, 25, 204, 1
	setmetatile 10, 25, 203, 1
	setmetatile 11, 25, 204, 1
	setmetatile 12, 25, 203, 1
	setmetatile 13, 25, 204, 1
	setmetatile 14, 25, 203, 1
	setmetatile 15, 25, 204, 1
	setmetatile 16, 25, 203, 1
	setmetatile 17, 25, 204, 1
	setmetatile 18, 25, 203, 1
	setmetatile 19, 25, 204, 1
	setmetatile 20, 25, 203, 1
	setmetatile 21, 25, 204, 1
	setmetatile 2, 26, 206, 1
	setmetatile 3, 26, 207, 1
	setmetatile 4, 26, 205, 0
	setmetatile 5, 26, 205, 0
	setmetatile 6, 26, 206, 1
	setmetatile 7, 26, 207, 1
	setmetatile 8, 26, 206, 1
	setmetatile 9, 26, 207, 1
	setmetatile 10, 26, 206, 1
	setmetatile 11, 26, 207, 1
	setmetatile 12, 26, 206, 1
	setmetatile 13, 26, 207, 1
	setmetatile 14, 26, 206, 1
	setmetatile 15, 26, 207, 1
	setmetatile 16, 26, 206, 1
	setmetatile 17, 26, 207, 1
	setmetatile 18, 26, 206, 1
	setmetatile 19, 26, 207, 1
	setmetatile 20, 26, 206, 1
	setmetatile 21, 26, 207, 1
	setmetatile 2, 27, 203, 1
	setmetatile 3, 27, 204, 1
	setmetatile 4, 27, 205, 0
	setmetatile 5, 27, 205, 0
	setmetatile 6, 27, 203, 1
	setmetatile 7, 27, 204, 1
	setmetatile 8, 27, 203, 1
	setmetatile 9, 27, 204, 1
	setmetatile 10, 27, 203, 1
	setmetatile 11, 27, 204, 1
	setmetatile 12, 27, 203, 1
	setmetatile 13, 27, 204, 1
	setmetatile 14, 27, 203, 1
	setmetatile 15, 27, 204, 1
	setmetatile 16, 27, 203, 1
	setmetatile 17, 27, 204, 1
	setmetatile 18, 27, 203, 1
	setmetatile 19, 27, 204, 1
	setmetatile 20, 27, 203, 1
	setmetatile 21, 27, 204, 1
	setmetatile 2, 28, 206, 1
	setmetatile 3, 28, 207, 1
	setmetatile 4, 28, 205, 0
	setmetatile 5, 28, 205, 0
	setmetatile 6, 28, 206, 1
	setmetatile 7, 28, 207, 1
	setmetatile 8, 28, 206, 1
	setmetatile 9, 28, 207, 1
	setmetatile 10, 28, 206, 1
	setmetatile 11, 28, 207, 1
	setmetatile 12, 28, 206, 1
	setmetatile 13, 28, 207, 1
	setmetatile 14, 28, 206, 1
	setmetatile 15, 28, 207, 1
	setmetatile 16, 28, 206, 1
	setmetatile 17, 28, 207, 1
	setmetatile 18, 28, 206, 1
	setmetatile 19, 28, 207, 1
	setmetatile 20, 28, 206, 1
	setmetatile 21, 28, 207, 1
	setmetatile 10, 29, 203, 1
	setmetatile 11, 29, 204, 1
	setmetatile 12, 29, 203, 1
	setmetatile 10, 30, 206, 1
	setmetatile 11, 30, 207, 1
	setmetatile 12, 30, 206, 1
	setmetatile 10, 31, 203, 1
	setmetatile 11, 31, 204, 1
	setmetatile 12, 31, 203, 1
	setmetatile 10, 32, 206, 1
	setmetatile 11, 32, 207, 1
	setmetatile 12, 32, 206, 1
	setmetatile 10, 33, 203, 1
	setmetatile 11, 33, 204, 1
	setmetatile 12, 33, 203, 1
	setmetatile 10, 34, 206, 1
	setmetatile 11, 34, 207, 1
	setmetatile 12, 34, 206, 1
	setmetatile 2, 35, 203, 1
	setmetatile 3, 35, 204, 1
	setmetatile 4, 35, 203, 1
	setmetatile 5, 35, 204, 1
	setmetatile 6, 35, 203, 1
	setmetatile 7, 35, 204, 1
	setmetatile 8, 35, 203, 1
	setmetatile 9, 35, 204, 1
	setmetatile 10, 35, 203, 1
	setmetatile 11, 35, 204, 1
	setmetatile 12, 35, 203, 1
	setmetatile 13, 35, 204, 1
	setmetatile 14, 35, 203, 1
	setmetatile 15, 35, 204, 1
	setmetatile 16, 35, 203, 1
	setmetatile 17, 35, 205, 0
	setmetatile 18, 35, 205, 0
	setmetatile 19, 35, 204, 1
	setmetatile 20, 35, 203, 1
	setmetatile 21, 35, 204, 1
	setmetatile 2, 36, 206, 1
	setmetatile 3, 36, 207, 1
	setmetatile 4, 36, 206, 1
	setmetatile 5, 36, 207, 1
	setmetatile 6, 36, 206, 1
	setmetatile 7, 36, 207, 1
	setmetatile 8, 36, 206, 1
	setmetatile 9, 36, 207, 1
	setmetatile 10, 36, 206, 1
	setmetatile 11, 36, 207, 1
	setmetatile 12, 36, 206, 1
	setmetatile 13, 36, 207, 1
	setmetatile 14, 36, 206, 1
	setmetatile 15, 36, 207, 1
	setmetatile 16, 36, 206, 1
	setmetatile 17, 36, 205, 0
	setmetatile 18, 36, 205, 0
	setmetatile 19, 36, 207, 1
	setmetatile 20, 36, 206, 1
	setmetatile 21, 36, 207, 1
	setmetatile 2, 37, 203, 1
	setmetatile 3, 37, 204, 1
	setmetatile 4, 37, 203, 1
	setmetatile 5, 37, 204, 1
	setmetatile 6, 37, 203, 1
	setmetatile 7, 37, 204, 1
	setmetatile 8, 37, 203, 1
	setmetatile 9, 37, 204, 1
	setmetatile 10, 37, 203, 1
	setmetatile 11, 37, 204, 1
	setmetatile 12, 37, 203, 1
	setmetatile 13, 37, 204, 1
	setmetatile 14, 37, 203, 1
	setmetatile 15, 37, 204, 1
	setmetatile 16, 37, 203, 1
	setmetatile 17, 37, 205, 0
	setmetatile 18, 37, 205, 0
	setmetatile 19, 37, 204, 1
	setmetatile 20, 37, 203, 1
	setmetatile 21, 37, 204, 1
	setmetatile 2, 38, 206, 1
	setmetatile 3, 38, 207, 1
	setmetatile 4, 38, 206, 1
	setmetatile 5, 38, 207, 1
	setmetatile 6, 38, 206, 1
	setmetatile 7, 38, 207, 1
	setmetatile 8, 38, 206, 1
	setmetatile 9, 38, 207, 1
	setmetatile 10, 38, 206, 1
	setmetatile 11, 38, 207, 1
	setmetatile 12, 38, 206, 1
	setmetatile 13, 38, 207, 1
	setmetatile 14, 38, 206, 1
	setmetatile 15, 38, 207, 1
	setmetatile 16, 38, 206, 1
	setmetatile 17, 38, 205, 0
	setmetatile 18, 38, 205, 0
	setmetatile 19, 38, 207, 1
	setmetatile 20, 38, 206, 1
	setmetatile 21, 38, 207, 1
	setmetatile 2, 39, 203, 1
	setmetatile 3, 39, 204, 1
	setmetatile 4, 39, 203, 1
	setmetatile 5, 39, 204, 1
	setmetatile 6, 39, 203, 1
	setmetatile 7, 39, 204, 1
	setmetatile 8, 39, 203, 1
	setmetatile 9, 39, 204, 1
	setmetatile 10, 39, 203, 1
	setmetatile 11, 39, 204, 1
	setmetatile 12, 39, 203, 1
	setmetatile 13, 39, 204, 1
	setmetatile 14, 39, 203, 1
	setmetatile 15, 39, 204, 1
	setmetatile 16, 39, 203, 1
	setmetatile 17, 39, 205, 0
	setmetatile 18, 39, 205, 0
	setmetatile 19, 39, 204, 1
	setmetatile 20, 39, 203, 1
	setmetatile 21, 39, 204, 1
	return

KuttanadGym_EventScript_Alt_low::
	setmetatile 2, 13, 172, 1
	setmetatile 3, 13, 173, 1
	setmetatile 4, 13, 172, 1
	setmetatile 5, 13, 173, 1
	setmetatile 6, 13, 172, 1
	setmetatile 7, 13, 173, 1
	setmetatile 8, 13, 172, 1
	setmetatile 9, 13, 173, 1
	setmetatile 10, 13, 172, 1
	setmetatile 11, 13, 173, 1
	setmetatile 12, 13, 172, 1
	setmetatile 13, 13, 173, 1
	setmetatile 14, 13, 172, 1
	setmetatile 15, 13, 173, 1
	setmetatile 16, 13, 172, 1
	setmetatile 17, 13, 173, 1
	setmetatile 18, 13, 172, 1
	setmetatile 19, 13, 173, 1
	setmetatile 20, 13, 172, 1
	setmetatile 21, 13, 173, 1
	setmetatile 2, 14, 174, 1
	setmetatile 3, 14, 175, 1
	setmetatile 4, 14, 174, 1
	setmetatile 5, 14, 175, 1
	setmetatile 6, 14, 174, 1
	setmetatile 7, 14, 175, 1
	setmetatile 8, 14, 174, 1
	setmetatile 9, 14, 175, 1
	setmetatile 10, 14, 174, 1
	setmetatile 11, 14, 175, 1
	setmetatile 12, 14, 174, 1
	setmetatile 13, 14, 175, 1
	setmetatile 14, 14, 174, 1
	setmetatile 15, 14, 175, 1
	setmetatile 16, 14, 174, 1
	setmetatile 17, 14, 175, 1
	setmetatile 18, 14, 174, 1
	setmetatile 19, 14, 175, 1
	setmetatile 20, 14, 174, 1
	setmetatile 21, 14, 175, 1
	setmetatile 2, 15, 172, 1
	setmetatile 3, 15, 173, 1
	setmetatile 4, 15, 172, 1
	setmetatile 5, 15, 173, 1
	setmetatile 6, 15, 172, 1
	setmetatile 7, 15, 173, 1
	setmetatile 8, 15, 172, 1
	setmetatile 9, 15, 173, 1
	setmetatile 10, 15, 172, 1
	setmetatile 11, 15, 173, 1
	setmetatile 12, 15, 172, 1
	setmetatile 13, 15, 173, 1
	setmetatile 14, 15, 172, 1
	setmetatile 15, 15, 173, 1
	setmetatile 16, 15, 172, 1
	setmetatile 17, 15, 173, 1
	setmetatile 18, 15, 172, 1
	setmetatile 19, 15, 173, 1
	setmetatile 20, 15, 172, 1
	setmetatile 21, 15, 173, 1
	setmetatile 2, 16, 174, 1
	setmetatile 3, 16, 175, 1
	setmetatile 4, 16, 174, 1
	setmetatile 5, 16, 175, 1
	setmetatile 6, 16, 174, 1
	setmetatile 7, 16, 175, 1
	setmetatile 8, 16, 174, 1
	setmetatile 9, 16, 175, 1
	setmetatile 10, 16, 174, 1
	setmetatile 11, 16, 175, 1
	setmetatile 12, 16, 174, 1
	setmetatile 13, 16, 175, 1
	setmetatile 14, 16, 174, 1
	setmetatile 15, 16, 175, 1
	setmetatile 16, 16, 174, 1
	setmetatile 17, 16, 175, 1
	setmetatile 18, 16, 174, 1
	setmetatile 19, 16, 175, 1
	setmetatile 20, 16, 174, 1
	setmetatile 21, 16, 175, 1
	setmetatile 2, 17, 172, 1
	setmetatile 3, 17, 173, 1
	setmetatile 4, 17, 172, 1
	setmetatile 5, 17, 173, 1
	setmetatile 6, 17, 172, 1
	setmetatile 7, 17, 173, 1
	setmetatile 8, 17, 172, 1
	setmetatile 9, 17, 173, 1
	setmetatile 10, 17, 172, 1
	setmetatile 11, 17, 173, 1
	setmetatile 12, 17, 172, 1
	setmetatile 13, 17, 173, 1
	setmetatile 14, 17, 172, 1
	setmetatile 15, 17, 173, 1
	setmetatile 16, 17, 172, 1
	setmetatile 17, 17, 173, 1
	setmetatile 18, 17, 172, 1
	setmetatile 19, 17, 173, 1
	setmetatile 20, 17, 172, 1
	setmetatile 21, 17, 173, 1
	setmetatile 10, 18, 174, 1
	setmetatile 11, 18, 175, 1
	setmetatile 12, 18, 174, 1
	setmetatile 10, 19, 182, 0
	setmetatile 11, 19, 182, 0
	setmetatile 12, 19, 182, 0
	setmetatile 10, 20, 182, 0
	setmetatile 11, 20, 182, 0
	setmetatile 12, 20, 182, 0
	setmetatile 10, 21, 182, 0
	setmetatile 11, 21, 182, 0
	setmetatile 12, 21, 182, 0
	setmetatile 10, 22, 182, 0
	setmetatile 11, 22, 182, 0
	setmetatile 12, 22, 182, 0
	setmetatile 10, 23, 172, 1
	setmetatile 11, 23, 173, 1
	setmetatile 12, 23, 172, 1
	setmetatile 2, 24, 174, 1
	setmetatile 3, 24, 175, 1
	setmetatile 4, 24, 174, 1
	setmetatile 5, 24, 175, 1
	setmetatile 6, 24, 174, 1
	setmetatile 7, 24, 175, 1
	setmetatile 8, 24, 174, 1
	setmetatile 9, 24, 175, 1
	setmetatile 10, 24, 174, 1
	setmetatile 11, 24, 175, 1
	setmetatile 12, 24, 174, 1
	setmetatile 13, 24, 175, 1
	setmetatile 14, 24, 174, 1
	setmetatile 15, 24, 175, 1
	setmetatile 16, 24, 174, 1
	setmetatile 17, 24, 175, 1
	setmetatile 18, 24, 174, 1
	setmetatile 19, 24, 175, 1
	setmetatile 20, 24, 174, 1
	setmetatile 21, 24, 175, 1
	setmetatile 2, 25, 172, 1
	setmetatile 3, 25, 173, 1
	setmetatile 4, 25, 172, 1
	setmetatile 5, 25, 173, 1
	setmetatile 6, 25, 172, 1
	setmetatile 7, 25, 173, 1
	setmetatile 8, 25, 172, 1
	setmetatile 9, 25, 173, 1
	setmetatile 10, 25, 172, 1
	setmetatile 11, 25, 173, 1
	setmetatile 12, 25, 172, 1
	setmetatile 13, 25, 173, 1
	setmetatile 14, 25, 172, 1
	setmetatile 15, 25, 173, 1
	setmetatile 16, 25, 172, 1
	setmetatile 17, 25, 173, 1
	setmetatile 18, 25, 172, 1
	setmetatile 19, 25, 173, 1
	setmetatile 20, 25, 172, 1
	setmetatile 21, 25, 173, 1
	setmetatile 2, 26, 174, 1
	setmetatile 3, 26, 175, 1
	setmetatile 4, 26, 174, 1
	setmetatile 5, 26, 175, 1
	setmetatile 6, 26, 174, 1
	setmetatile 7, 26, 175, 1
	setmetatile 8, 26, 174, 1
	setmetatile 9, 26, 175, 1
	setmetatile 10, 26, 174, 1
	setmetatile 11, 26, 175, 1
	setmetatile 12, 26, 174, 1
	setmetatile 13, 26, 175, 1
	setmetatile 14, 26, 174, 1
	setmetatile 15, 26, 175, 1
	setmetatile 16, 26, 174, 1
	setmetatile 17, 26, 175, 1
	setmetatile 18, 26, 174, 1
	setmetatile 19, 26, 175, 1
	setmetatile 20, 26, 174, 1
	setmetatile 21, 26, 175, 1
	setmetatile 2, 27, 172, 1
	setmetatile 3, 27, 173, 1
	setmetatile 4, 27, 172, 1
	setmetatile 5, 27, 173, 1
	setmetatile 6, 27, 172, 1
	setmetatile 7, 27, 173, 1
	setmetatile 8, 27, 172, 1
	setmetatile 9, 27, 173, 1
	setmetatile 10, 27, 172, 1
	setmetatile 11, 27, 173, 1
	setmetatile 12, 27, 172, 1
	setmetatile 13, 27, 173, 1
	setmetatile 14, 27, 172, 1
	setmetatile 15, 27, 173, 1
	setmetatile 16, 27, 172, 1
	setmetatile 17, 27, 173, 1
	setmetatile 18, 27, 172, 1
	setmetatile 19, 27, 173, 1
	setmetatile 20, 27, 172, 1
	setmetatile 21, 27, 173, 1
	setmetatile 2, 28, 174, 1
	setmetatile 3, 28, 175, 1
	setmetatile 4, 28, 174, 1
	setmetatile 5, 28, 175, 1
	setmetatile 6, 28, 174, 1
	setmetatile 7, 28, 175, 1
	setmetatile 8, 28, 174, 1
	setmetatile 9, 28, 175, 1
	setmetatile 10, 28, 174, 1
	setmetatile 11, 28, 175, 1
	setmetatile 12, 28, 174, 1
	setmetatile 13, 28, 175, 1
	setmetatile 14, 28, 174, 1
	setmetatile 15, 28, 175, 1
	setmetatile 16, 28, 174, 1
	setmetatile 17, 28, 175, 1
	setmetatile 18, 28, 174, 1
	setmetatile 19, 28, 175, 1
	setmetatile 20, 28, 174, 1
	setmetatile 21, 28, 175, 1
	setmetatile 10, 29, 172, 1
	setmetatile 11, 29, 173, 1
	setmetatile 12, 29, 172, 1
	setmetatile 10, 30, 182, 0
	setmetatile 11, 30, 182, 0
	setmetatile 12, 30, 182, 0
	setmetatile 10, 31, 182, 0
	setmetatile 11, 31, 182, 0
	setmetatile 12, 31, 182, 0
	setmetatile 10, 32, 182, 0
	setmetatile 11, 32, 182, 0
	setmetatile 12, 32, 182, 0
	setmetatile 10, 33, 182, 0
	setmetatile 11, 33, 182, 0
	setmetatile 12, 33, 182, 0
	setmetatile 10, 34, 174, 1
	setmetatile 11, 34, 175, 1
	setmetatile 12, 34, 174, 1
	setmetatile 2, 35, 172, 1
	setmetatile 3, 35, 173, 1
	setmetatile 4, 35, 172, 1
	setmetatile 5, 35, 173, 1
	setmetatile 6, 35, 172, 1
	setmetatile 7, 35, 173, 1
	setmetatile 8, 35, 172, 1
	setmetatile 9, 35, 173, 1
	setmetatile 10, 35, 172, 1
	setmetatile 11, 35, 173, 1
	setmetatile 12, 35, 172, 1
	setmetatile 13, 35, 173, 1
	setmetatile 14, 35, 172, 1
	setmetatile 15, 35, 173, 1
	setmetatile 16, 35, 172, 1
	setmetatile 17, 35, 173, 1
	setmetatile 18, 35, 172, 1
	setmetatile 19, 35, 173, 1
	setmetatile 20, 35, 172, 1
	setmetatile 21, 35, 173, 1
	setmetatile 2, 36, 174, 1
	setmetatile 3, 36, 175, 1
	setmetatile 4, 36, 174, 1
	setmetatile 5, 36, 175, 1
	setmetatile 6, 36, 174, 1
	setmetatile 7, 36, 175, 1
	setmetatile 8, 36, 174, 1
	setmetatile 9, 36, 175, 1
	setmetatile 10, 36, 174, 1
	setmetatile 11, 36, 175, 1
	setmetatile 12, 36, 174, 1
	setmetatile 13, 36, 175, 1
	setmetatile 14, 36, 174, 1
	setmetatile 15, 36, 175, 1
	setmetatile 16, 36, 174, 1
	setmetatile 17, 36, 175, 1
	setmetatile 18, 36, 174, 1
	setmetatile 19, 36, 175, 1
	setmetatile 20, 36, 174, 1
	setmetatile 21, 36, 175, 1
	setmetatile 2, 37, 172, 1
	setmetatile 3, 37, 173, 1
	setmetatile 4, 37, 172, 1
	setmetatile 5, 37, 173, 1
	setmetatile 6, 37, 172, 1
	setmetatile 7, 37, 173, 1
	setmetatile 8, 37, 172, 1
	setmetatile 9, 37, 173, 1
	setmetatile 10, 37, 172, 1
	setmetatile 11, 37, 173, 1
	setmetatile 12, 37, 172, 1
	setmetatile 13, 37, 173, 1
	setmetatile 14, 37, 172, 1
	setmetatile 15, 37, 173, 1
	setmetatile 16, 37, 172, 1
	setmetatile 17, 37, 173, 1
	setmetatile 18, 37, 172, 1
	setmetatile 19, 37, 173, 1
	setmetatile 20, 37, 172, 1
	setmetatile 21, 37, 173, 1
	setmetatile 2, 38, 174, 1
	setmetatile 3, 38, 175, 1
	setmetatile 4, 38, 174, 1
	setmetatile 5, 38, 175, 1
	setmetatile 6, 38, 174, 1
	setmetatile 7, 38, 175, 1
	setmetatile 8, 38, 174, 1
	setmetatile 9, 38, 175, 1
	setmetatile 10, 38, 174, 1
	setmetatile 11, 38, 175, 1
	setmetatile 12, 38, 174, 1
	setmetatile 13, 38, 175, 1
	setmetatile 14, 38, 174, 1
	setmetatile 15, 38, 175, 1
	setmetatile 16, 38, 174, 1
	setmetatile 17, 38, 175, 1
	setmetatile 18, 38, 174, 1
	setmetatile 19, 38, 175, 1
	setmetatile 20, 38, 174, 1
	setmetatile 21, 38, 175, 1
	setmetatile 2, 39, 172, 1
	setmetatile 3, 39, 173, 1
	setmetatile 4, 39, 172, 1
	setmetatile 5, 39, 173, 1
	setmetatile 6, 39, 172, 1
	setmetatile 7, 39, 173, 1
	setmetatile 8, 39, 172, 1
	setmetatile 9, 39, 173, 1
	setmetatile 10, 39, 172, 1
	setmetatile 11, 39, 173, 1
	setmetatile 12, 39, 172, 1
	setmetatile 13, 39, 173, 1
	setmetatile 14, 39, 172, 1
	setmetatile 15, 39, 173, 1
	setmetatile 16, 39, 172, 1
	setmetatile 17, 39, 173, 1
	setmetatile 18, 39, 172, 1
	setmetatile 19, 39, 173, 1
	setmetatile 20, 39, 172, 1
	setmetatile 21, 39, 173, 1
	return

KuttanadGym_Text_1:
	.string "A wheel. It’s painted red, and worn\n"
	.string "silver where the hands go.$"

KuttanadGym_Text_2:
	.string "Fill it?$"

KuttanadGym_Text_3:
	.string "The water comes up, brown and quick.\n"
	.string "The rafts lift, and bump, and lie still.$"

KuttanadGym_Text_4:
	.string "The water’s lying up against the edge,\n"
	.string "thinking about it.$"

KuttanadGym_Text_5:
	.string "Let it out?$"

KuttanadGym_Text_6:
	.string "It goes down with a long, rude noise.\n"
	.string "There are steps in the bottom, all over\l"
	.string "weed.$"

KuttanadGym_Text_7:
	.string "{SPEAKER SP_NAME_SHAJI2}Who’s turning those? It’s the DOG again,\n"
	.string "isn’t… you’re not the dog.$"

KuttanadGym_Text_8:
	.string "I’ll have to put you in the log.$"

KuttanadGym_Text_9:
	.string "That night I was on the phones. I got\n"
	.string "through to everybody that I got\l"
	.string "through to. I don’t… that isn’t a\l"
	.string "sentence, is it?$"

KuttanadGym_Text_10:
	.string "{SPEAKER SP_NAME_ANNAMMA2}Up’s full, down’s empty, and never stand\n"
	.string "in the middle and think. That’s the\l"
	.string "whole training.$"

KuttanadGym_Text_11:
	.string "Well, you’ve got the job.$"

KuttanadGym_Text_12:
	.string "She asked me once, what would I have\n"
	.string "done? I said, I’d have rung you up and\l"
	.string "asked you. She laughed for a bit. It\l"
	.string "turned into something else.$"
