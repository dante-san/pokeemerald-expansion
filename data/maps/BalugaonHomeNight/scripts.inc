BalugaonHomeNight_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BalugaonHomeNight_OnFrame
	.byte 0

BalugaonHomeNight_OnFrame:
	map_script_2 VAR_BALUGAON_STATE, 2, BalugaonHomeNight_EventScript_Collapse
	.2byte 0

	.macro shake v:req, h:req, n:req, d:req
	setvar VAR_0x8004, \v
	setvar VAR_0x8005, \h
	setvar VAR_0x8006, \n
	setvar VAR_0x8007, \d
	special ShakeCamera
	waitstate
	.endm

BalugaonHomeNight_EventScript_Collapse::
	lockall
	playse SE_THUNDERSTORM
	delay 60
	playse SE_THUNDER
	shake 1, 2, 10, 4
	msgbox BalugaonHomeNight_Text_1, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, BalugaonHomeNight_Movement_ToDoor
	waitmovement 0
	playse SE_THUNDER2
	shake 2, 3, 14, 3
	msgbox BalugaonHomeNight_Text_2, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, BalugaonHomeNight_Movement_LookUp
	waitmovement 0
	playse SE_M_EARTHQUAKE
	shake 4, 4, 20, 2
	setvar VAR_BALUGAON_STATE, 3
	playse SE_BANG
	fadescreenspeed FADE_TO_BLACK, 0
	msgbox BalugaonHomeNight_Text_3, MSGBOX_DEFAULT
	closemessage
	warpsilent MAP_BALUGAON_STORM, 11, 15
	waitstate
	releaseall
	end

BalugaonHomeNight_Movement_ToDoor:
	walk_fast_down
	walk_fast_left
	step_end

BalugaonHomeNight_Movement_LookUp:
	walk_in_place_faster_up
	emote_exclamation_mark
	delay_16
	step_end

BalugaonHomeNight_Text_1:
	.string "The whole house breathes in.$"

BalugaonHomeNight_Text_2:
	.string "The door won't open. Water is\n"
	.string "leaning on the other side of it.$"

BalugaonHomeNight_Text_3:
	.string "…\p"
	.string "Rain on your face, where the roof\n"
	.string "used to be.\p"
	.string "Then knocking. Someone, still\n"
	.string "knocking.$"
