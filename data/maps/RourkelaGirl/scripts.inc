@ Written by world/build.py. Edit world/, not this file.
RourkelaGirl_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RourkelaGirl_OnTransition
	.byte 0

RourkelaGirl_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_DAY, RourkelaGirl_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_EVENING, RourkelaGirl_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_NIGHT, RourkelaGirl_EventScript_Show_TEMP_12
	end

RourkelaGirl_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

RourkelaGirl_EventScript_Sushila::
	lock
	faceplayer
	goto_if_set FLAG_CH_STARRY, RourkelaGirl_EventScript_Sushila_c0
	goto_if_set FLAG_CH_STARS, RourkelaGirl_EventScript_Sushila_c1
	setspeaker Name_Sushila
	msgbox RourkelaGirl_Text_1, MSGBOX_DEFAULT
	release
	end
RourkelaGirl_EventScript_Sushila_c0::
	setspeaker Name_Sushila
	msgbox RourkelaGirl_Text_2, MSGBOX_DEFAULT
	release
	end
RourkelaGirl_EventScript_Sushila_c1::
	setspeaker Name_Sushila
	msgbox RourkelaGirl_Text_3, MSGBOX_DEFAULT
	release
	end

RourkelaGirl_EventScript_Sign1::
	msgbox RourkelaGirl_Text_4, MSGBOX_SIGN
	end

RourkelaGirl_EventScript_Sign2::
	msgbox RourkelaGirl_Text_5, MSGBOX_SIGN
	end

RourkelaGirl_EventScript_Lamp::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LITWICK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaGirl_Text_6, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaGirl_Text_1:
	.string "I’m on the crane, A shift. Her father’s C.\n"
	.string "I come in as he goes out. We’ve got a\l"
	.string "kiss on the stairs at ten to six, and\l"
	.string "we’ve never missed one.\p"
	.string "Tara says we’re like the sun and the\n"
	.string "moon. I said, “Which one’s me?” She said,\l"
	.string "“The one who does the packed lunch.”$"

RourkelaGirl_Text_2:
	.string "She slept till noon. She’s never slept\n"
	.string "till noon. She said she’d been BUSY.$"

RourkelaGirl_Text_3:
	.string "She’s asking the whole city to turn\n"
	.string "itself off. And you’re helping.\p"
	.string "I drive the big crane. I lift two hundred\n"
	.string "tons with one finger. I never thought\l"
	.string "to ask it for a minute.$"

RourkelaGirl_Text_4:
	.string "STARS AND HOW TO FIND THEM. Every page\n"
	.string "has a corner turned down. In the margin,\l"
	.string "in pencil: “NOT THIS ONE.” “NOT THIS\l"
	.string "ONE.” “CLOUD.” “PIDOVE.”$"

RourkelaGirl_Text_5:
	.string "A drawing: a black square, with nothing\n"
	.string "in it. It’s called “MY TELESCOPE”.$"

RourkelaGirl_Text_6:
	.string "It’s trying to be less bright. It’s\n"
	.string "closed one eye.$"
