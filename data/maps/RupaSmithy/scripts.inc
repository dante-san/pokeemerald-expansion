@ Written by world/build.py. Edit world/, not this file.
RupaSmithy_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RupaSmithy_OnTransition
	.byte 0

RupaSmithy_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_MORNING, RupaSmithy_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_DAY, RupaSmithy_EventScript_Show_TEMP_12
	end

RupaSmithy_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

RupaSmithy_EventScript_Kanhei::
	lock
	faceplayer
	goto_if_set FLAG_CH_FOUR, RupaSmithy_EventScript_Kanhei_c0
	setspeaker Name_Kanhei
	msgbox RupaSmithy_Text_1, MSGBOX_DEFAULT
	release
	end
RupaSmithy_EventScript_Kanhei_c0::
	setspeaker Name_Kanhei
	msgbox RupaSmithy_Text_2, MSGBOX_DEFAULT
	release
	end

RupaSmithy_EventScript_Rupali::
	lock
	faceplayer
	setspeaker Name_Rupali
	msgbox RupaSmithy_Text_3, MSGBOX_DEFAULT
	release
	end

RupaSmithy_EventScript_Sign1::
	msgbox RupaSmithy_Text_4, MSGBOX_SIGN
	end

RupaSmithy_EventScript_Sign2::
	msgbox RupaSmithy_Text_5, MSGBOX_SIGN
	end

RupaSmithy_EventScript_Sign3::
	msgbox RupaSmithy_Text_6, MSGBOX_SIGN
	end

RupaSmithy_EventScript_Sign4::
	msgbox RupaSmithy_Text_7, MSGBOX_SIGN
	end

RupaSmithy_EventScript_Bed::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MEOWTH, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RupaSmithy_Text_8, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RupaSmithy_Text_1:
	.string "WHO’S THERE? Stamp on the floor, would\n"
	.string "you, so I know which side you’re on.\p"
	.string "That’s better. Sit. Not there. That’s\n"
	.string "his.$"

RupaSmithy_Text_2:
	.string "CAN’T TALK NOW. IT’S SUNDAY SOON.\p"
	.string "…It’s Wednesday? Well. It’s nearer than\n"
	.string "it was.$"

RupaSmithy_Text_3:
	.string "I cook, he shouts. I’m not his daughter.\n"
	.string "I’m from next door. I came round to\l"
	.string "borrow sugar when I was seven, and he\l"
	.string "looked so pleased to see somebody.$"

RupaSmithy_Text_4:
	.string "A telephone. It’s standing on the anvil.\n"
	.string "It’s an odd place to keep a telephone,\l"
	.string "unless you wanted to feel it ring.$"

RupaSmithy_Text_5:
	.string "Two hooks, side by side. There’s a\n"
	.string "hammer on one. The other one’s been\l"
	.string "dusted.$"

RupaSmithy_Text_6:
	.string "Two hooks, side by side. There’s a\n"
	.string "hammer on one. The other one’s been\l"
	.string "dusted.$"

RupaSmithy_Text_7:
	.string "Silver flowers, a hundred petals each.\n"
	.string "On the bottom shelf, right at the back,\l"
	.string "there’s a pair of really terrible\l"
	.string "earrings.$"

RupaSmithy_Text_8:
	.string "Meowth sleeps on the second bed, so it\n"
	.string "won’t get cold. It moves over a bit when\l"
	.string "you look at it, as if to say, he can still\l"
	.string "fit.$"
