@ Written by world/build.py. Edit world/, not this file.
SimlipalGhasi_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SimlipalGhasi_OnTransition
	.byte 0

SimlipalGhasi_OnTransition:
	setflag FLAG_TEMP_12
	call_if_unset FLAG_CH_GHASI, SimlipalGhasi_EventScript_Show_TEMP_12
	end

SimlipalGhasi_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

SimlipalGhasi_EventScript_Ghasi2::
	lock
	faceplayer
	goto_if_set FLAG_CH_GHASI, SimlipalGhasi_EventScript_Ghasi2_gone
	goto_if_set FLAG_CH_GHASILOVE, SimlipalGhasi_EventScript_Ghasi2_go
	goto_if_set FLAG_CH_COT, SimlipalGhasi_EventScript_Ghasi2_cot
	setspeaker Name_Ghasi
	msgbox SimlipalGhasi_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Ghasi
	msgbox SimlipalGhasi_Text_2, MSGBOX_DEFAULT
	release
	end
SimlipalGhasi_EventScript_Ghasi2_cot::
	setspeaker NULL
	msgbox SimlipalGhasi_Text_3, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_GHASI_GHASI2, SimlipalGhasi_Movement_4
	waitmovement 0
	delay 70
	applymovement LOCALID_SIMLIPAL_GHASI_GHASI2, SimlipalGhasi_Movement_5
	waitmovement 0
	setspeaker Name_Ghasi
	msgbox SimlipalGhasi_Text_6, MSGBOX_DEFAULT
	setspeaker Name_Ghasi
	msgbox SimlipalGhasi_Text_7, MSGBOX_DEFAULT
	setspeaker Name_Ghasi
	msgbox SimlipalGhasi_Text_8, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Ghasi
	msgbox SimlipalGhasi_Text_9, MSGBOX_DEFAULT
	setflag FLAG_CH_GHASITELL
	release
	end
SimlipalGhasi_EventScript_Ghasi2_go::
	setspeaker Name_Ghasi
	msgbox SimlipalGhasi_Text_10, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalGhasi_Text_11, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Ghasi
	msgbox SimlipalGhasi_Text_12, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker NULL
	msgbox SimlipalGhasi_Text_13, MSGBOX_DEFAULT
	setspeaker Name_Ghasi
	msgbox SimlipalGhasi_Text_14, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 60
	setflag FLAG_CH_GHASI
	warp MAP_SIMLIPAL_GHASI, 5, 6
	waitstate
	releaseall
	end
SimlipalGhasi_EventScript_Ghasi2_gone::
	release
	end

SimlipalGhasi_EventScript_Sign1::
	msgbox SimlipalGhasi_Text_15, MSGBOX_SIGN
	end

SimlipalGhasi_EventScript_Sign2::
	msgbox SimlipalGhasi_Text_16, MSGBOX_SIGN
	end

SimlipalGhasi_Text_1:
	.string "I’m only visiting. I came for the lamps\n"
	.string "festival. One night. They’d made me up a\l"
	.string "cot, down there, and I thought, I’ll just\l"
	.string "go up and see it first.$"

SimlipalGhasi_Text_2:
	.string "Well. I was nineteen. It was a very good\n"
	.string "festival.$"

SimlipalGhasi_Text_3:
	.string "You tell him about a cot, in a house down\n"
	.string "in the village. It’s been made up for\l"
	.string "somebody’s cousin since 1979.$"

SimlipalGhasi_Movement_4:
	walk_in_place_faster_up
	step_end

SimlipalGhasi_Movement_5:
	walk_in_place_faster_down
	step_end

SimlipalGhasi_Text_6:
	.string "…Every night?$"

SimlipalGhasi_Text_7:
	.string "I’d borrowed her father’s bicycle. To\n"
	.string "get here. And I left it by the stream,\l"
	.string "only for a minute, and the stream… Well.\l"
	.string "It was a good bicycle.$"

SimlipalGhasi_Text_8:
	.string "I thought, I’ll go tomorrow, when I’ve\n"
	.string "thought of how to say it. And then it\l"
	.string "was a week. You can’t say it after a\l"
	.string "WEEK. And then it was Diwali, and then it\l"
	.string "was forty-seven years.$"

SimlipalGhasi_Text_9:
	.string "Don’t tell her I’m here. …Tell her about\n"
	.string "the bicycle. Tell her it was me.$"

SimlipalGhasi_Text_10:
	.string "What did she say? Was she angry? What\n"
	.string "did she say EXACTLY?$"

SimlipalGhasi_Text_11:
	.string "You tell him, exactly.$"

SimlipalGhasi_Text_12:
	.string "“What bicycle?”$"

SimlipalGhasi_Text_13:
	.string "He laughs till he has to sit down on the\n"
	.string "trunk. Then he goes on sitting there,\l"
	.string "and he isn’t laughing.$"

SimlipalGhasi_Text_14:
	.string "Is it still seven o’clock, for dinner?$"

SimlipalGhasi_Text_15:
	.string "A trunk with a railway label on it: “G.\n"
	.string "MOHANTA, TO SIMLIPAL, ONE NIGHT.” It’s\l"
	.string "never been unpacked.$"

SimlipalGhasi_Text_16:
	.string "A calendar, with every day crossed off.\n"
	.string "It’s for 1980. After that he’s just done\l"
	.string "lines.$"
