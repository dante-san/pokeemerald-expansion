BalugaonStorm_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BalugaonStorm_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, BalugaonStorm_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BalugaonStorm_OnFrame
	.byte 0

BalugaonStorm_OnTransition:
	setflag FLAG_TEMP_11
	end

BalugaonStorm_OnWarp:
	map_script_2 VAR_BALUGAON_STATE, 3, BalugaonStorm_EventScript_HidePlayer
	.2byte 0

BalugaonStorm_EventScript_HidePlayer:
	hideobjectat LOCALID_PLAYER, MAP_BALUGAON_STORM
	end

BalugaonStorm_OnFrame:
	map_script_2 VAR_BALUGAON_STATE, 3, BalugaonStorm_EventScript_Rescue
	.2byte 0

@ The hidden player walks with Prasanta so the camera follows them both.
BalugaonStorm_EventScript_Rescue::
	lockall
	delay 30
	say Name_Prasanta, BalugaonStorm_Text_Lift
	closemessage
	playmoncry SPECIES_GYARADOS, CRY_MODE_ENCOUNTER
	applymovement LOCALID_STORM_GYARADOS, BalugaonStorm_Movement_Heave
	shake 2, 2, 12, 3
	waitmovement 0
	waitmoncry
	playse SE_BANG
	clearflag FLAG_TEMP_11
	addobject LOCALID_STORM_CARRY
	removeobject LOCALID_STORM_PRASANTA
	applymovement LOCALID_STORM_CARRY, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	say Name_Prasanta, BalugaonStorm_Text_GotYou
	closemessage
	applymovement LOCALID_STORM_GYARADOS, BalugaonStorm_Movement_GyaradosFollow
	applymovement LOCALID_STORM_CARRY, BalugaonStorm_Movement_AlongRoad
	applymovement LOCALID_PLAYER, BalugaonStorm_Movement_AlongRoad
	waitmovement 0
	applymovement LOCALID_STORM_CARRY, Common_Movement_WalkInPlaceFasterDown
	applymovement LOCALID_PLAYER, BalugaonStorm_Movement_CameraDown
	waitmovement 0
	say Name_Sujata, BalugaonStorm_Text_Sujata1
	say Name_Prasanta, BalugaonStorm_Text_Prasanta1
	say Name_Mitu, BalugaonStorm_Text_Mitu
	say Name_Sujata, BalugaonStorm_Text_Sujata2
	say Name_Prasanta, BalugaonStorm_Text_Prasanta2
	closemessage
	delay 30
	playse SE_THUNDER
	clearflag FLAG_TEMP_11
	addobject LOCALID_STORM_KYOGRE
	applymovement LOCALID_PLAYER, BalugaonStorm_Movement_CameraToSea
	waitmovement 0
	playmoncry SPECIES_KYOGRE, CRY_MODE_ROAR_1
	shake 3, 0, 24, 3
	waitmoncry
	msgbox BalugaonStorm_Text_Kyogre, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_WHITE
	playse SE_THUNDER2
	delay 40
	setvar VAR_BALUGAON_STATE, 4
	warpsilent MAP_BALUGAON_SHELTER, 9, 11
	waitstate
	releaseall
	end

BalugaonStorm_Movement_Heave:
	walk_in_place_fast_up
	walk_in_place_fast_up
	walk_in_place_fast_up
	step_end

BalugaonStorm_Movement_AlongRoad:
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

BalugaonStorm_Movement_GyaradosFollow:
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

BalugaonStorm_Movement_CameraDown:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

BalugaonStorm_Movement_CameraToSea:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

BalugaonStorm_Text_Lift:
	.string "Gyarados! That beam! Lift, brother,\n"
	.string "LIFT!$"

BalugaonStorm_Text_GotYou:
	.string "There you are. I have you.\n"
	.string "I have you.\p"
	.string "Don't sleep. Tell me your name.\n"
	.string "Louder! {PLAYER}. Good. Stay with\l"
	.string "me, {PLAYER}.$"

BalugaonStorm_Text_Sujata1:
	.string "PRASANTA! Is that the child from\n"
	.string "the red-roof house?$"

BalugaonStorm_Text_Prasanta1:
	.string "They're hurt. Sujata, the water's\n"
	.string "at our step. Come now, all of you.\l"
	.string "I can take…$"

BalugaonStorm_Text_Mitu:
	.string "We're not scared, Baba! Babuli is\n"
	.string "holding my hand!$"

BalugaonStorm_Text_Sujata2:
	.string "You have two arms and they are\n"
	.string "full. Look at that child. GO.\p"
	.string "Our step is high. We'll wait here\n"
	.string "for you.$"

BalugaonStorm_Text_Prasanta2:
	.string "Ten minutes. Mitu, count for me!\n"
	.string "Ten minutes and I'm at this door!$"

BalugaonStorm_Text_Kyogre:
	.string "Far out on the black water, the sea\n"
	.string "stands up and opens its eyes.$"
