@ Written by world/build.py. Edit world/, not this file.
RourkelaClocks_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RourkelaClocks_OnTransition
	.byte 0

RourkelaClocks_OnTransition:
	setflag FLAG_TEMP_12
	call_if_unset FLAG_CH_SANHOME, RourkelaClocks_EventScript_Show_TEMP_12
	end

RourkelaClocks_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

RourkelaClocks_EventScript_Banku::
	lock
	faceplayer
	goto_if_set FLAG_CH_TENS, RourkelaClocks_EventScript_Banku_fit
	setspeaker Name_Banku
	msgbox RourkelaClocks_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Banku
	msgbox RourkelaClocks_Text_2, MSGBOX_DEFAULT
	setflag FLAG_CH_BANKU
	release
	end
RourkelaClocks_EventScript_Banku_fit::
	goto_if_set FLAG_CH_SANHOME, RourkelaClocks_EventScript_Banku_late
	setspeaker Name_Banku
	msgbox RourkelaClocks_Text_3, MSGBOX_DEFAULT
	setspeaker Name_Banku
	msgbox RourkelaClocks_Text_4, MSGBOX_DEFAULT
	release
	end
RourkelaClocks_EventScript_Banku_late::
	setspeaker Name_Banku
	msgbox RourkelaClocks_Text_5, MSGBOX_DEFAULT
	release
	end

RourkelaClocks_EventScript_Sanatan::
	lock
	faceplayer
	goto_if_set FLAG_CH_CHAIR, RourkelaClocks_EventScript_Sanatan_chair
	setspeaker Name_Sanatan
	msgbox RourkelaClocks_Text_6, MSGBOX_DEFAULT
	setspeaker Name_Sanatan
	msgbox RourkelaClocks_Text_7, MSGBOX_DEFAULT
	setflag FLAG_CH_SANATAN
	release
	end
RourkelaClocks_EventScript_Sanatan_chair::
	setspeaker Name_Sanatan
	msgbox RourkelaClocks_Text_8, MSGBOX_DEFAULT
	setspeaker Name_Sanatan
	msgbox RourkelaClocks_Text_9, MSGBOX_DEFAULT
	setflag FLAG_CH_SANHOME
	release
	end

RourkelaClocks_EventScript_Sign1::
	msgbox RourkelaClocks_Text_10, MSGBOX_SIGN
	end

RourkelaClocks_Text_1:
	.string "It’s from Ma, in Rupa Sahi. “How much\n"
	.string "this month?” I stopped when I was\l"
	.string "seventeen. I didn’t like to say. So I\l"
	.string "put, one finger.$"

RourkelaClocks_Text_2:
	.string "I’ve put one finger every month for\n"
	.string "four years. I’m two metres forty. I\l"
	.string "can’t ever go HOME.$"

RourkelaClocks_Text_3:
	.string "She’s sent me boots. I asked for tens.\n"
	.string "She’s sent eights.$"

RourkelaClocks_Text_4:
	.string "…They fit. How did she know they’d fit?$"

RourkelaClocks_Text_5:
	.string "Sanatan’s gone up home, and he’s taken\n"
	.string "the loud clock. I’ve been late three\l"
	.string "times. It’s horrible.$"

RourkelaClocks_Text_6:
	.string "Three beds, three shifts, one kettle. I\n"
	.string "do the kettle. You’re not going up to\l"
	.string "Koraput, are you?$"

RourkelaClocks_Text_7:
	.string "There’s a lady there who’s got a chair\n"
	.string "of mine.$"

RourkelaClocks_Text_8:
	.string "She’s written. “Third from the door. I’ve\n"
	.string "dusted it.” That’s the whole letter.$"

RourkelaClocks_Text_9:
	.string "…I’ve asked for leave. I’m on tonight’s\n"
	.string "bus.$"

RourkelaClocks_Text_10:
	.string "A kettle. Over it there are three alarm\n"
	.string "clocks, one for each shift. They’ve all\l"
	.string "slept through every one but their own.$"
