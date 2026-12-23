@ Written by world/build.py. Edit world/, not this file.
SimlipalGuest_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SimlipalGuest_OnFrame
	.byte 0

SimlipalGuest_OnFrame:
	map_script_2 VAR_0x8009, 92, SimlipalGuest_EventScript_Dawn
	map_script_2 VAR_0x8009, 93, SimlipalGuest_EventScript_Noon
	map_script_2 VAR_0x8009, 94, SimlipalGuest_EventScript_Dusk
	map_script_2 VAR_0x8009, 95, SimlipalGuest_EventScript_Night
	.2byte 0

SimlipalGuest_EventScript_Dulari::
	lock
	faceplayer
	goto_if_set FLAG_CH_COT, SimlipalGuest_EventScript_Dulari_again
	setflag FLAG_CH_COT
	setspeaker Name_Dulari
	msgbox SimlipalGuest_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Dulari
	msgbox SimlipalGuest_Text_2, MSGBOX_DEFAULT
SimlipalGuest_EventScript_Dulari_again::
	setspeaker Name_Dulari
	msgbox SimlipalGuest_Text_3, MSGBOX_DEFAULT
	release
	goto SimlipalGuest_EventScript_Cot
	end

SimlipalGuest_EventScript_Cot::
	lockall
	message SimlipalGuest_EventScript_Cot_ask
	waitmessage
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, SimlipalGuest_EventScript_Cot_t0, SimlipalGuest_EventScript_Cot_t1, SimlipalGuest_EventScript_Cot_t2, SimlipalGuest_EventScript_Cot_t3, SimlipalGuest_EventScript_Cot_t4
	closemessage
	goto_if_eq VAR_RESULT, 0, SimlipalGuest_EventScript_Cot_dawn
	goto_if_eq VAR_RESULT, 1, SimlipalGuest_EventScript_Cot_noon
	goto_if_eq VAR_RESULT, 2, SimlipalGuest_EventScript_Cot_dusk
	goto_if_eq VAR_RESULT, 3, SimlipalGuest_EventScript_Cot_night
	setspeaker Name_Dulari
	msgbox SimlipalGuest_Text_4, MSGBOX_DEFAULT
	releaseall
	end
SimlipalGuest_EventScript_Cot_dawn::
	setvar VAR_0x8004, 7
	setvar VAR_0x8009, 92
	goto SimlipalGuest_EventScript_Cot_sleep
SimlipalGuest_EventScript_Cot_noon::
	setvar VAR_0x8004, 12
	setvar VAR_0x8009, 93
	goto SimlipalGuest_EventScript_Cot_sleep
SimlipalGuest_EventScript_Cot_dusk::
	setvar VAR_0x8004, 19
	setvar VAR_0x8009, 94
	goto SimlipalGuest_EventScript_Cot_sleep
SimlipalGuest_EventScript_Cot_night::
	setvar VAR_0x8004, 22
	setvar VAR_0x8009, 95
SimlipalGuest_EventScript_Cot_sleep::
	setspeaker NULL
	msgbox SimlipalGuest_Text_5, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 40
	special HealPlayerParty
	callnative ChakraLife_WaitFor
	warp MAP_SIMLIPAL_GUEST, 8, 4
	waitstate
	releaseall
	end
SimlipalGuest_EventScript_Cot_ask::
	.string "Sleep until…$"
SimlipalGuest_EventScript_Cot_t0::
	.string "Dawn$"
SimlipalGuest_EventScript_Cot_t1::
	.string "Noon$"
SimlipalGuest_EventScript_Cot_t2::
	.string "Dusk$"
SimlipalGuest_EventScript_Cot_t3::
	.string "Night$"
SimlipalGuest_EventScript_Cot_t4::
	.string "I’m awake$"

SimlipalGuest_EventScript_Dawn::
	lockall
	setvar VAR_0x8009, 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	setspeaker Name_Dulari
	msgbox SimlipalGuest_Text_6, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WOKE, SimlipalGuest_EventScript_Dawn_told
	setflag FLAG_CH_WOKE
	setspeaker Name_Dulari
	msgbox SimlipalGuest_Text_7, MSGBOX_DEFAULT
SimlipalGuest_EventScript_Dawn_told::
	closemessage
	releaseall
	end

SimlipalGuest_EventScript_Noon::
	lockall
	setvar VAR_0x8009, 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	setspeaker Name_Dulari
	msgbox SimlipalGuest_Text_8, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WOKE, SimlipalGuest_EventScript_Noon_told
	setflag FLAG_CH_WOKE
	setspeaker Name_Dulari
	msgbox SimlipalGuest_Text_9, MSGBOX_DEFAULT
SimlipalGuest_EventScript_Noon_told::
	closemessage
	releaseall
	end

SimlipalGuest_EventScript_Dusk::
	lockall
	setvar VAR_0x8009, 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	setspeaker Name_Dulari
	msgbox SimlipalGuest_Text_10, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WOKE, SimlipalGuest_EventScript_Dusk_told
	setflag FLAG_CH_WOKE
	setspeaker Name_Dulari
	msgbox SimlipalGuest_Text_11, MSGBOX_DEFAULT
SimlipalGuest_EventScript_Dusk_told::
	closemessage
	releaseall
	end

SimlipalGuest_EventScript_Night::
	lockall
	setvar VAR_0x8009, 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	setspeaker Name_Dulari
	msgbox SimlipalGuest_Text_12, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WOKE, SimlipalGuest_EventScript_Night_told
	setflag FLAG_CH_WOKE
	setspeaker Name_Dulari
	msgbox SimlipalGuest_Text_13, MSGBOX_DEFAULT
SimlipalGuest_EventScript_Night_told::
	closemessage
	releaseall
	end

SimlipalGuest_EventScript_Sign4::
	msgbox SimlipalGuest_Text_14, MSGBOX_SIGN
	end

SimlipalGuest_Text_1:
	.string "In you come! Have you eaten? You\n"
	.string "haven’t eaten. Nobody who says “yes,\l"
	.string "thank you” that fast has eaten.$"

SimlipalGuest_Text_2:
	.string "The cot’s for whoever needs it. We put\n"
	.string "it there for my cousin, in 1979, and he’s\l"
	.string "still on his way.$"

SimlipalGuest_Text_3:
	.string "There’s dawn, and there’s noon, and\n"
	.string "there’s dusk, and there’s night, and it’s\l"
	.string "a different village every time. When\l"
	.string "would you like to be woken?$"

SimlipalGuest_Text_4:
	.string "Then sit, and eat something. Both\n"
	.string "hands.$"

SimlipalGuest_Text_5:
	.string "You lie down, only for a minute. The cot\n"
	.string "smells of sun.$"

SimlipalGuest_Text_6:
	.string "Up! UP! It’s dawn, and Phulmani’s already\n"
	.string "gone down to the grove. Take a shawl.\l"
	.string "Take TWO.$"

SimlipalGuest_Text_7:
	.string "It’s only that time in HERE, mind. When\n"
	.string "you leave the forest, your own clock’s\l"
	.string "waiting where you left it.$"

SimlipalGuest_Text_8:
	.string "It’s noon. You slept with your mouth\n"
	.string "open. I put a leaf over it.$"

SimlipalGuest_Text_9:
	.string "It’s only that time in HERE, mind. When\n"
	.string "you leave the forest, your own clock’s\l"
	.string "waiting where you left it.$"

SimlipalGuest_Text_10:
	.string "The sun’s going down, and they’re all\n"
	.string "coming out under the tree. Mangal’s got\l"
	.string "his flute. Go on, before he remembers\l"
	.string "he’s shy.$"

SimlipalGuest_Text_11:
	.string "It’s only that time in HERE, mind. When\n"
	.string "you leave the forest, your own clock’s\l"
	.string "waiting where you left it.$"

SimlipalGuest_Text_12:
	.string "It’s night. Go gently. The rangers have\n"
	.string "gone out with the lamps. You can see\l"
	.string "them go from the tower.$"

SimlipalGuest_Text_13:
	.string "It’s only that time in HERE, mind. When\n"
	.string "you leave the forest, your own clock’s\l"
	.string "waiting where you left it.$"

SimlipalGuest_Text_14:
	.string "Rice, and greens, and something in a\n"
	.string "leaf that’s still too hot. There’s\l"
	.string "enough here for nine. There’s one of\l"
	.string "her.$"
