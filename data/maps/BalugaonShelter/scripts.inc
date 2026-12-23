BalugaonShelter_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BalugaonShelter_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, BalugaonShelter_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BalugaonShelter_OnFrame
	.byte 0

BalugaonShelter_OnTransition:
	setflag FLAG_TEMP_11
	end

BalugaonShelter_OnWarp:
	map_script_2 VAR_BALUGAON_STATE, 4, BalugaonShelter_EventScript_HidePlayer
	.2byte 0

BalugaonShelter_EventScript_HidePlayer:
	hideobjectat LOCALID_PLAYER, MAP_BALUGAON_SHELTER
	end

BalugaonShelter_OnFrame:
	map_script_2 VAR_BALUGAON_STATE, 4, BalugaonShelter_EventScript_Arrive
	.2byte 0

BalugaonShelter_EventScript_Arrive::
	lockall
	applymovement LOCALID_SHELTER_CARRY, BalugaonShelter_Movement_In
	applymovement LOCALID_PLAYER, BalugaonShelter_Movement_In
	waitmovement 0
	say Name_Prasanta, BalugaonShelter_Text_Help
	closemessage
	clearflag FLAG_TEMP_11
	addobject LOCALID_SHELTER_PRASANTA
	removeobject LOCALID_SHELTER_CARRY
	applymovement LOCALID_SHELTER_PRASANTA, BalugaonShelter_Movement_StepAside
	applymovement LOCALID_PLAYER, BalugaonShelter_Movement_Show
	waitmovement 0
	say Name_Ketaki, BalugaonShelter_Text_Where
	say Name_Prasanta, BalugaonShelter_Text_TenMinutes
	say Name_Ketaki, BalugaonShelter_Text_Go
	closemessage
	playse SE_DOOR
	applymovement LOCALID_SHELTER_PRASANTA, BalugaonShelter_Movement_Out
	waitmovement 0
	removeobject LOCALID_SHELTER_PRASANTA
	say Name_Ketaki, BalugaonShelter_Text_Register
	closemessage
	setvar VAR_BALUGAON_STATE, 5
	releaseall
	end

BalugaonShelter_EventScript_Ketaki::
	lock
	faceplayer
	say Name_Ketaki, BalugaonShelter_Text_HowMany
	setspeaker NULL
	msgbox BalugaonShelter_Text_Count, MSGBOX_DEFAULT
	say Name_Ketaki, BalugaonShelter_Text_Four
	closemessage
	playse SE_M_SURF
	shake 4, 4, 20, 2
	applymovement LOCALID_SHELTER_KETAKI, BalugaonShelter_Movement_Brace
	waitmovement 0
	playse SE_BANG
	say Name_Ketaki, BalugaonShelter_Text_Bar
	closemessage
	playse SE_M_WHIRLPOOL
	shake 3, 3, 16, 3
	say Name_Ketaki, BalugaonShelter_Text_Leader
	closemessage
	playse SE_THUNDER
	shake 5, 4, 24, 2
	fadescreen FADE_TO_BLACK
	setspeaker NULL
	msgbox BalugaonShelter_Text_After, MSGBOX_DEFAULT
	closemessage
	setvar VAR_BALUGAON_STATE, 6
	warpsilent MAP_BALUGAON_DAWN, 31, 15
	waitstate
	release
	end

BalugaonShelter_EventScript_Aja::
	talk Name_Aja, BalugaonShelter_Text_Aja

BalugaonShelter_EventScript_Weaver::
	talk Name_Weaver, BalugaonShelter_Text_Weaver

BalugaonShelter_EventScript_Mausi::
	talk Name_Mausi, BalugaonShelter_Text_Mausi

BalugaonShelter_EventScript_Farmer::
	talk Name_Farmer, BalugaonShelter_Text_Farmer

BalugaonShelter_EventScript_Fisher::
	talk Name_Fisher, BalugaonShelter_Text_Fisher

BalugaonShelter_EventScript_Driver::
	talk Name_Driver, BalugaonShelter_Text_Driver

BalugaonShelter_EventScript_Bride::
	talk Name_Bride, BalugaonShelter_Text_Bride

BalugaonShelter_EventScript_Phanpy::
	mon SPECIES_PHANPY, BalugaonShelter_Text_Phanpy

BalugaonShelter_EventScript_Miltank::
	mon SPECIES_MILTANK, BalugaonShelter_Text_Miltank


BalugaonShelter_Movement_In:
	walk_up
	walk_up
	walk_up
	step_end

BalugaonShelter_Movement_StepAside:
	walk_right
	walk_in_place_faster_up
	step_end

BalugaonShelter_Movement_Show:
	set_visible
	walk_in_place_faster_up
	step_end

BalugaonShelter_Movement_Out:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

BalugaonShelter_Movement_Brace:
	walk_fast_up
	walk_in_place_faster_up
	walk_in_place_faster_up
	step_end

BalugaonShelter_Text_Help:
	.string "Professor! This one’s breathing!$"

BalugaonShelter_Text_Where:
	.string "By the lamp. Gently.\p"
	.string "…Prasanta. Where is Sujata?$"

BalugaonShelter_Text_TenMinutes:
	.string "On our step, with the children.\n"
	.string "I said ten minutes.$"

BalugaonShelter_Text_Go:
	.string "Then why are you still standing\n"
	.string "here? RUN!$"

BalugaonShelter_Text_Register:
	.string "Up, {PLAYER}? Good. You’re tougher than\n"
	.string "that roof was.\p"
	.string "Hear that knocking, under the floor?\n"
	.string "That’s the lake, going through the\l"
	.string "pillars. Let it. That’s what they’re for.\p"
	.string "I can’t leave this door. Take my book,\n"
	.string "walk around, and count everybody. Then\l"
	.string "come and tell me how many.$"

BalugaonShelter_Text_HowMany:
	.string "Well? How many?$"

BalugaonShelter_Text_Count:
	.string "You count twice, to be sure.\p"
	.string "Two hundred and fourteen names.\n"
	.string "Two hundred and ten people.$"

BalugaonShelter_Text_Four:
	.string "Four.\p"
	.string "He'll bring them. He always…$"

BalugaonShelter_Text_Bar:
	.string "The bar's gone! Everyone, to the\n"
	.string "far wall! Carry the little ones!$"

BalugaonShelter_Text_Leader:
	.string "Not you, {PLAYER}. You keep hold of\n"
	.string "that book.\p"
	.string "Listen, because I'll say it once.\n"
	.string "A gym leader isn't the strongest\l"
	.string "one in the room.\p"
	.string "It's the one who holds the door.$"

BalugaonShelter_Text_After:
	.string "She held it for two hours.\p"
	.string "When the water went down, everyone in\n"
	.string "that hall was alive.\p"
	.string "Professor Ketaki was still standing at\n"
	.string "the door. She did not turn around when\l"
	.string "they called her name.$"

BalugaonShelter_Text_Aja:
	.string "Sit, sit. I've seen eleven of these.\n"
	.string "This one has a voice in it.$"

BalugaonShelter_Text_Weaver:
	.string "Wrap this around you. It's only a\n"
	.string "sari, but it's a dry one.$"

BalugaonShelter_Text_Mausi:
	.string "Chhena poda. Eat. No arguments.\n"
	.string "Shaking hands need sugar.$"

BalugaonShelter_Text_Farmer:
	.string "The paddy will be salt by morning.\n"
	.string "It grew once. It'll grow again.$"

BalugaonShelter_Text_Fisher:
	.string "Prasanta went back out in that?\n"
	.string "…Of course he did.$"

BalugaonShelter_Text_Driver:
	.string "Eleven trips! My auto floats, did\n"
	.string "you know? I did not know.$"

BalugaonShelter_Text_Bride:
	.string "I hung the bunting in here so the\n"
	.string "children would think it's a party.$"

BalugaonShelter_Text_Phanpy:
	.string "Phanpy has one ear on the floor. She\n"
	.string "hasn’t taken her eyes off the\l"
	.string "Professor.$"

BalugaonShelter_Text_Miltank:
	.string "Miltank takes up three mats.\n"
	.string "Four children are asleep on it.$"
