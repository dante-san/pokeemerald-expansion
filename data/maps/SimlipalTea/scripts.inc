@ Written by world/build.py. Edit world/, not this file.
SimlipalTea_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SimlipalTea_OnFrame
	.byte 0

SimlipalTea_OnFrame:
	map_script_2 VAR_0x8009, 110, SimlipalTea_EventScript_WaitDawn
	map_script_2 VAR_0x8009, 111, SimlipalTea_EventScript_WaitNoon
	map_script_2 VAR_0x8009, 112, SimlipalTea_EventScript_WaitDusk
	map_script_2 VAR_0x8009, 113, SimlipalTea_EventScript_WaitNight
	.2byte 0

SimlipalTea_EventScript_Purnima::
	lock
	faceplayer
	goto_if_set FLAG_CH_TEAHAD, SimlipalTea_EventScript_Purnima_again
	setflag FLAG_CH_TEAHAD
	setspeaker Name_Purnima
	msgbox SimlipalTea_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Purnima
	msgbox SimlipalTea_Text_2, MSGBOX_DEFAULT
	closemessage
	delay 30
	setspeaker Name_Purnima
	msgbox SimlipalTea_Text_3, MSGBOX_DEFAULT
SimlipalTea_EventScript_Purnima_again::
	setspeaker NULL
	msgbox SimlipalTea_Text_4, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SimlipalTea_EventScript_Purnima_no
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	playfanfare MUS_HEAL
	waitfanfare
	special HealPlayerParty
	fadescreenswapbuffers FADE_FROM_BLACK
	setspeaker Name_Purnima
	msgbox SimlipalTea_Text_5, MSGBOX_DEFAULT
	release
	end
SimlipalTea_EventScript_Purnima_no::
	setspeaker Name_Purnima
	msgbox SimlipalTea_Text_6, MSGBOX_DEFAULT
	release
	end

SimlipalTea_EventScript_Regular::
	lock
	faceplayer
	setspeaker NULL
	msgbox SimlipalTea_Text_7, MSGBOX_DEFAULT
	release
	end

SimlipalTea_EventScript_Wait::
	lockall
	message SimlipalTea_EventScript_Wait_ask
	waitmessage
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, SimlipalTea_EventScript_Wait_t0, SimlipalTea_EventScript_Wait_t1, SimlipalTea_EventScript_Wait_t2, SimlipalTea_EventScript_Wait_t3, SimlipalTea_EventScript_Wait_t4
	closemessage
	goto_if_eq VAR_RESULT, 0, SimlipalTea_EventScript_Wait_h0
	goto_if_eq VAR_RESULT, 1, SimlipalTea_EventScript_Wait_h1
	goto_if_eq VAR_RESULT, 2, SimlipalTea_EventScript_Wait_h2
	goto_if_eq VAR_RESULT, 3, SimlipalTea_EventScript_Wait_h3
	releaseall
	end
SimlipalTea_EventScript_Wait_h0::
	setvar VAR_0x8004, 6
	setvar VAR_0x8009, 110
	goto SimlipalTea_EventScript_Wait_sit
SimlipalTea_EventScript_Wait_h1::
	setvar VAR_0x8004, 12
	setvar VAR_0x8009, 111
	goto SimlipalTea_EventScript_Wait_sit
SimlipalTea_EventScript_Wait_h2::
	setvar VAR_0x8004, 18
	setvar VAR_0x8009, 112
	goto SimlipalTea_EventScript_Wait_sit
SimlipalTea_EventScript_Wait_h3::
	setvar VAR_0x8004, 22
	setvar VAR_0x8009, 113
	goto SimlipalTea_EventScript_Wait_sit
SimlipalTea_EventScript_Wait_sit::
	setspeaker NULL
	msgbox SimlipalTea_Text_8, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 60
	callnative ChakraLife_WaitFor
	warp MAP_SIMLIPAL_TEA, 4, 7
	waitstate
	releaseall
	end
SimlipalTea_EventScript_Wait_ask::
	.string "Finish your tea until…$"
SimlipalTea_EventScript_Wait_t0::
	.string "Dawn$"
SimlipalTea_EventScript_Wait_t1::
	.string "Noon$"
SimlipalTea_EventScript_Wait_t2::
	.string "Dusk$"
SimlipalTea_EventScript_Wait_t3::
	.string "Night$"
SimlipalTea_EventScript_Wait_t4::
	.string "Not now$"

SimlipalTea_EventScript_WaitDawn::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox SimlipalTea_Text_9, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, SimlipalTea_EventScript_WaitDawn_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox SimlipalTea_Text_10, MSGBOX_DEFAULT
SimlipalTea_EventScript_WaitDawn_told::
	closemessage
	releaseall
	end

SimlipalTea_EventScript_WaitNoon::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox SimlipalTea_Text_11, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, SimlipalTea_EventScript_WaitNoon_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox SimlipalTea_Text_12, MSGBOX_DEFAULT
SimlipalTea_EventScript_WaitNoon_told::
	closemessage
	releaseall
	end

SimlipalTea_EventScript_WaitDusk::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox SimlipalTea_Text_13, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, SimlipalTea_EventScript_WaitDusk_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox SimlipalTea_Text_14, MSGBOX_DEFAULT
SimlipalTea_EventScript_WaitDusk_told::
	closemessage
	releaseall
	end

SimlipalTea_EventScript_WaitNight::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox SimlipalTea_Text_15, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, SimlipalTea_EventScript_WaitNight_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox SimlipalTea_Text_16, MSGBOX_DEFAULT
SimlipalTea_EventScript_WaitNight_told::
	closemessage
	releaseall
	end

SimlipalTea_EventScript_Sign1::
	msgbox SimlipalTea_Text_17, MSGBOX_SIGN
	end

SimlipalTea_EventScript_Sign5::
	msgbox SimlipalTea_Text_18, MSGBOX_SIGN
	end

SimlipalTea_EventScript_Sign6::
	msgbox SimlipalTea_Text_19, MSGBOX_SIGN
	end

SimlipalTea_Text_1:
	.string "Sit. Not there, that’s the cat’s. We\n"
	.string "haven’t got a cat. It’s a long story, it’s\l"
	.string "a very short cat.$"

SimlipalTea_Text_2:
	.string "I was the nurse, down in Karanjia.\n"
	.string "Thirty years. I’d look at somebody for\l"
	.string "six minutes, and then I’d shout “NEXT”.$"

SimlipalTea_Text_3:
	.string "So here it takes as long as the tea\n"
	.string "takes. I’ve never once shouted. Give me\l"
	.string "those Poké Balls, they can sit by the\l"
	.string "stove.$"

SimlipalTea_Text_4:
	.string "“Eleven leaves in it, and one of them’s a\n"
	.string "secret. Shall I put yours by the stove,\l"
	.string "too?”$"

SimlipalTea_Text_5:
	.string "There. They’ve had theirs. Now you drink\n"
	.string "yours. Slowly. Nobody’s next.$"

SimlipalTea_Text_6:
	.string "Then sit anyway. It’s free, sitting.$"

SimlipalTea_Text_7:
	.string "I come in for five minutes, every day, at\n"
	.string "four. It’s ten past seven.\p"
	.string "She delivered me, you know. In Karanjia.\n"
	.string "She said I took eleven hours, and she’d\l"
	.string "have liked to give me twelve.$"

SimlipalTea_Text_8:
	.string "You sit down by the window, only to\n"
	.string "finish the cup.$"

SimlipalTea_Text_9:
	.string "You open your eyes. The leaves outside\n"
	.string "have all gone gold at the edges.\l"
	.string "Somebody’s sweeping the sky off the\l"
	.string "boards.$"

SimlipalTea_Text_10:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

SimlipalTea_Text_11:
	.string "It’s noon. Somebody’s put a leaf over\n"
	.string "your cup.$"

SimlipalTea_Text_12:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

SimlipalTea_Text_13:
	.string "It’s dusk. All along the deck, they’re\n"
	.string "lighting the lamps, and everybody who\l"
	.string "goes past says the same thing: “Mild,\l"
	.string "isn’t it.”$"

SimlipalTea_Text_14:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

SimlipalTea_Text_15:
	.string "It’s night. The whole street’s rocking,\n"
	.string "very slightly, like something that’s\l"
	.string "asleep.$"

SimlipalTea_Text_16:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

SimlipalTea_Text_17:
	.string "Two cups. One’s yours, now. It’s got a\n"
	.string "chip in it, and the chip’s been painted\l"
	.string "gold.$"

SimlipalTea_Text_18:
	.string "Jars of leaves, with labels. “FOR\n"
	.string "COUGHS.” “FOR SLEEP.” “FOR THE THING\l"
	.string "YOU DIDN’T SAY AT THE TIME.”$"

SimlipalTea_Text_19:
	.string "“FOR MONDAYS.” “FOR AFTER A JOURNEY.”\n"
	.string "“FOR BEFORE ONE.” The last jar’s got no\l"
	.string "label. It’s empty, and somebody’s\l"
	.string "washed it.$"
