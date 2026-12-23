@ Written by world/build.py. Edit world/, not this file.
SimlipalGuest_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SimlipalGuest_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SimlipalGuest_OnFrame
	.byte 0

SimlipalGuest_OnTransition:
	setflag FLAG_TEMP_12
	call_if_set FLAG_CH_GHASI, SimlipalGuest_EventScript_Show_TEMP_12
	end

SimlipalGuest_OnFrame:
	map_script_2 VAR_0x8009, 92, SimlipalGuest_EventScript_Dawn
	map_script_2 VAR_0x8009, 93, SimlipalGuest_EventScript_Noon
	map_script_2 VAR_0x8009, 94, SimlipalGuest_EventScript_Dusk
	map_script_2 VAR_0x8009, 95, SimlipalGuest_EventScript_Night
	.2byte 0

SimlipalGuest_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

SimlipalGuest_EventScript_Dulari::
	lock
	faceplayer
	goto_if_set FLAG_CH_GHASITELL, SimlipalGuest_EventScript_Dulari_tell
SimlipalGuest_EventScript_Dulari_back::
	goto_if_unset FLAG_CH_JCOLOURS, SimlipalGuest_EventScript_Dulari_nowhite
	goto_if_unset FLAG_CH_COLW, SimlipalGuest_EventScript_Dulari_white
SimlipalGuest_EventScript_Dulari_nowhite::
	goto_if_set FLAG_CH_GHASI, SimlipalGuest_EventScript_Dulari_home
	goto_if_set FLAG_CH_COT, SimlipalGuest_EventScript_Dulari_again
	setflag FLAG_CH_COT
	setspeaker Name_Dulari
	msgbox SimlipalGuest_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Dulari
	msgbox SimlipalGuest_Text_2, MSGBOX_DEFAULT
	goto SimlipalGuest_EventScript_Dulari_again
SimlipalGuest_EventScript_Dulari_white::
	setflag FLAG_CH_COLW
	setspeaker Name_Dulari
	msgbox SimlipalGuest_Text_3, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	delay 80
	fadescreenswapbuffers FADE_FROM_BLACK
	setspeaker Name_Dulari
	msgbox SimlipalGuest_Text_4, MSGBOX_DEFAULT
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message SimlipalGuest_Text_5
	waitfanfare
	waitmessage
	waitbuttonpress
	release
	end
SimlipalGuest_EventScript_Dulari_tell::
	goto_if_set FLAG_CH_GHASILOVE, SimlipalGuest_EventScript_Dulari_back
	setflag FLAG_CH_GHASILOVE
	setspeaker NULL
	msgbox SimlipalGuest_Text_6, MSGBOX_DEFAULT
	closemessage
	delay 80
	applymovement LOCALID_SIMLIPAL_GUEST_DULARI, SimlipalGuest_Movement_7
	waitmovement 0
	delay 90
	applymovement LOCALID_SIMLIPAL_GUEST_DULARI, SimlipalGuest_Movement_8
	waitmovement 0
	setspeaker Name_Dulari
	msgbox SimlipalGuest_Text_9, MSGBOX_DEFAULT
	closemessage
	delay 70
	setspeaker Name_Dulari
	msgbox SimlipalGuest_Text_10, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Dulari
	msgbox SimlipalGuest_Text_11, MSGBOX_DEFAULT
	release
	end
SimlipalGuest_EventScript_Dulari_home::
	setspeaker Name_Dulari
	msgbox SimlipalGuest_Text_12, MSGBOX_DEFAULT
SimlipalGuest_EventScript_Dulari_again::
	setspeaker Name_Dulari
	msgbox SimlipalGuest_Text_13, MSGBOX_DEFAULT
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
	msgbox SimlipalGuest_Text_14, MSGBOX_DEFAULT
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
	msgbox SimlipalGuest_Text_15, MSGBOX_DEFAULT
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
	msgbox SimlipalGuest_Text_16, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WOKE, SimlipalGuest_EventScript_Dawn_told
	setflag FLAG_CH_WOKE
	setspeaker Name_Dulari
	msgbox SimlipalGuest_Text_17, MSGBOX_DEFAULT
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
	msgbox SimlipalGuest_Text_18, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WOKE, SimlipalGuest_EventScript_Noon_told
	setflag FLAG_CH_WOKE
	setspeaker Name_Dulari
	msgbox SimlipalGuest_Text_19, MSGBOX_DEFAULT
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
	msgbox SimlipalGuest_Text_20, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WOKE, SimlipalGuest_EventScript_Dusk_told
	setflag FLAG_CH_WOKE
	setspeaker Name_Dulari
	msgbox SimlipalGuest_Text_21, MSGBOX_DEFAULT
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
	msgbox SimlipalGuest_Text_22, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WOKE, SimlipalGuest_EventScript_Night_told
	setflag FLAG_CH_WOKE
	setspeaker Name_Dulari
	msgbox SimlipalGuest_Text_23, MSGBOX_DEFAULT
SimlipalGuest_EventScript_Night_told::
	closemessage
	releaseall
	end

SimlipalGuest_EventScript_Food::
	lockall
	goto_if_set FLAG_CH_GHASI, SimlipalGuest_EventScript_Food_two
	setspeaker NULL
	msgbox SimlipalGuest_Text_24, MSGBOX_DEFAULT
	releaseall
	end
SimlipalGuest_EventScript_Food_two::
	setspeaker NULL
	msgbox SimlipalGuest_Text_25, MSGBOX_DEFAULT
	releaseall
	end

SimlipalGuest_EventScript_Ghasi3::
	lock
	faceplayer
	setspeaker NULL
	msgbox SimlipalGuest_Text_26, MSGBOX_DEFAULT
	release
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
	.string "White? For Jhano? Sit down, I’ll grind it\n"
	.string "now. You can’t grind it for just\l"
	.string "anybody. You’ve got to be thinking\l"
	.string "about them.$"

SimlipalGuest_Text_4:
	.string "There. You could paint a moon with that.\n"
	.string "Her father used to come in here for it.\l"
	.string "For the step. He’d say, “A bit more,\l"
	.string "Dulari, it’s got to show up.”$"

SimlipalGuest_Text_5:
	.string "{PLAYER} was given a bowl of ground rice,\n"
	.string "white as a tooth!$"

SimlipalGuest_Text_6:
	.string "You tell her about an old man, up in\n"
	.string "Dalagaon, and a bicycle.$"

SimlipalGuest_Movement_7:
	walk_in_place_faster_up
	step_end

SimlipalGuest_Movement_8:
	walk_in_place_faster_down
	step_end

SimlipalGuest_Text_9:
	.string "What bicycle?$"

SimlipalGuest_Text_10:
	.string "Forty-seven years I’ve put a lamp in\n"
	.string "that window. And he’s been over my\l"
	.string "HEAD?$"

SimlipalGuest_Text_11:
	.string "You tell him it’s fish. You tell him seven\n"
	.string "o’clock. You tell him if he says one word\l"
	.string "about a bicycle, I’ll throw him in after\l"
	.string "it.$"

SimlipalGuest_Text_12:
	.string "He’s asleep. He talks about the festival\n"
	.string "in his sleep. He says it was very good.\l"
	.string "I’ll FESTIVAL him.$"

SimlipalGuest_Text_13:
	.string "There’s dawn, and there’s noon, and\n"
	.string "there’s dusk, and there’s night, and it’s\l"
	.string "a different village every time. When\l"
	.string "would you like to be woken?$"

SimlipalGuest_Text_14:
	.string "Then sit, and eat something. Both\n"
	.string "hands.$"

SimlipalGuest_Text_15:
	.string "You lie down, only for a minute. The cot\n"
	.string "smells of sun.$"

SimlipalGuest_Text_16:
	.string "Up! UP! It’s dawn, and Phulmani’s already\n"
	.string "gone down to the grove. Take a shawl.\l"
	.string "Take TWO.$"

SimlipalGuest_Text_17:
	.string "It’s only that time in HERE, mind. When\n"
	.string "you leave the forest, your own clock’s\l"
	.string "waiting where you left it.$"

SimlipalGuest_Text_18:
	.string "It’s noon. You slept with your mouth\n"
	.string "open. I put a leaf over it.$"

SimlipalGuest_Text_19:
	.string "It’s only that time in HERE, mind. When\n"
	.string "you leave the forest, your own clock’s\l"
	.string "waiting where you left it.$"

SimlipalGuest_Text_20:
	.string "The sun’s going down, and they’re all\n"
	.string "coming out under the tree. Mangal’s got\l"
	.string "his flute. Go on, before he remembers\l"
	.string "he’s shy.$"

SimlipalGuest_Text_21:
	.string "It’s only that time in HERE, mind. When\n"
	.string "you leave the forest, your own clock’s\l"
	.string "waiting where you left it.$"

SimlipalGuest_Text_22:
	.string "It’s night. Go gently. The rangers have\n"
	.string "gone out with the lamps. You can see\l"
	.string "them go from the tower.$"

SimlipalGuest_Text_23:
	.string "It’s only that time in HERE, mind. When\n"
	.string "you leave the forest, your own clock’s\l"
	.string "waiting where you left it.$"

SimlipalGuest_Text_24:
	.string "Rice, and greens, and something in a\n"
	.string "leaf that’s still too hot. There’s\l"
	.string "enough here for nine. There’s one of\l"
	.string "her.$"

SimlipalGuest_Text_25:
	.string "Rice, and greens, and fish. There’s\n"
	.string "enough here for nine. Somebody’s eaten\l"
	.string "for eight of them.$"

SimlipalGuest_Text_26:
	.string "It doesn’t rock. I lay there the whole\n"
	.string "first night, holding on to the sides.\p"
	.string "She came in with a lamp. She didn’t say\n"
	.string "anything. She gave the leg of the cot a\l"
	.string "kick. Every ten minutes, till I dropped\l"
	.string "off.$"
