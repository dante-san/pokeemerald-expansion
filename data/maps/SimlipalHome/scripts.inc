@ Written by world/build.py. Edit world/, not this file.
SimlipalHome_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SimlipalHome_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SimlipalHome_OnFrame
	.byte 0

SimlipalHome_OnTransition:
	call_if_unset FLAG_CH_JSLEPT, SimlipalHome_EventScript_Late
	end

SimlipalHome_OnFrame:
	map_script_2 VAR_TEMP_2, 1, SimlipalHome_EventScript_Quiet
	.2byte 0

SimlipalHome_EventScript_Bed::
	lockall
	setspeaker NULL
	msgbox SimlipalHome_Text_1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SimlipalHome_EventScript_Bed_no
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	special HealPlayerParty
	playfanfare MUS_HEAL
	waitfanfare
	fadescreenswapbuffers FADE_FROM_BLACK
	setspeaker NULL
	msgbox SimlipalHome_Text_2, MSGBOX_DEFAULT
SimlipalHome_EventScript_Bed_no::
	releaseall
	end

SimlipalHome_EventScript_Sign3::
	msgbox SimlipalHome_Text_3, MSGBOX_SIGN
	end

SimlipalHome_EventScript_Sign4::
	msgbox SimlipalHome_Text_4, MSGBOX_SIGN
	end

SimlipalHome_EventScript_Sign5::
	msgbox SimlipalHome_Text_5, MSGBOX_SIGN
	end

SimlipalHome_EventScript_Sign6::
	msgbox SimlipalHome_Text_6, MSGBOX_SIGN
	end

SimlipalHome_EventScript_Late::
	setvar VAR_TEMP_2, 1
	return

SimlipalHome_EventScript_Quiet::
	lockall
	setvar VAR_TEMP_2, 0
	setflag FLAG_CH_JSLEPT
	delay 60
	setspeaker NULL
	msgbox SimlipalHome_Text_7, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalHome_Text_8, MSGBOX_DEFAULT
	closemessage
	delay 40
	releaseall
	end

SimlipalHome_Text_1:
	.string "It’s your bed. There’s a bit of yellow on\n"
	.string "the pillow. Lie down?$"

SimlipalHome_Text_2:
	.string "You wake up, and for a minute you don’t\n"
	.string "know why you know where you are.$"

SimlipalHome_Text_3:
	.string "Four books. One’s about birds, one’s\n"
	.string "about knots, and one’s about how to\l"
	.string "talk to a goat. The last one’s empty. On\l"
	.string "the first page, it says “GO ON, THEN.”$"

SimlipalHome_Text_4:
	.string "Two cups. One’s yours. It’s got a very\n"
	.string "small house painted on it, and the house\l"
	.string "is the right colour.$"

SimlipalHome_Text_5:
	.string "A trunk, for whatever you’ve still got.\n"
	.string "There’s a lot of room in it. It doesn’t\l"
	.string "look empty. It looks like room.$"

SimlipalHome_Text_6:
	.string "A pot. Every time you’re here, there’s\n"
	.string "something in it, and it’s hot. You’ve\l"
	.string "never once seen who brings it.$"

SimlipalHome_Text_7:
	.string "You had honey, on rice, on the good\n"
	.string "plates. Nobody said very much. It was\l"
	.string "the nicest nobody-saying-much you’ve\l"
	.string "ever been at.$"

SimlipalHome_Text_8:
	.string "Then you came down the lane to the last\n"
	.string "house, and you put your hand on the\l"
	.string "door, and it was yours.$"
