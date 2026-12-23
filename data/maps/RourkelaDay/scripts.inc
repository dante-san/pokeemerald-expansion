@ Written by world/build.py. Edit world/, not this file.
RourkelaDay_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RourkelaDay_OnTransition
	.byte 0

RourkelaDay_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_MORNING, RourkelaDay_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_DAY, RourkelaDay_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_EVENING, RourkelaDay_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_eq VAR_0x8000, TIME_NIGHT, RourkelaDay_EventScript_Show_TEMP_13
	end

RourkelaDay_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

RourkelaDay_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

RourkelaDay_EventScript_Bhola::
	lock
	goto_if_set FLAG_CH_STARRY, RourkelaDay_EventScript_Bhola_after
	goto_if_unset FLAG_CH_STARS, RourkelaDay_EventScript_Bhola_asleep
	goto_if_set FLAG_CH_L_WORKS, RourkelaDay_EventScript_Bhola_yes
	goto_if_unset FLAG_CH_FOREMAN, RourkelaDay_EventScript_Bhola_asleep
	setspeaker NULL
	msgbox RourkelaDay_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Bhola
	msgbox RourkelaDay_Text_2, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaDay_Text_3, MSGBOX_DEFAULT
	setspeaker Name_Bhola
	msgbox RourkelaDay_Text_4, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaDay_Text_5, MSGBOX_DEFAULT
	setspeaker Name_Bhola
	msgbox RourkelaDay_Text_6, MSGBOX_DEFAULT
	setflag FLAG_CH_L_WORKS
	setspeaker NULL
	msgbox RourkelaDay_Text_7, MSGBOX_DEFAULT
	release
	end
RourkelaDay_EventScript_Bhola_asleep::
	setspeaker NULL
	msgbox RourkelaDay_Text_8, MSGBOX_DEFAULT
	release
	end
RourkelaDay_EventScript_Bhola_yes::
	setspeaker Name_Bhola
	msgbox RourkelaDay_Text_9, MSGBOX_DEFAULT
	release
	end
RourkelaDay_EventScript_Bhola_after::
	faceplayer
	setspeaker Name_Bhola
	msgbox RourkelaDay_Text_10, MSGBOX_DEFAULT
	setspeaker Name_Bhola
	msgbox RourkelaDay_Text_11, MSGBOX_DEFAULT
	release
	end

RourkelaDay_EventScript_GhanaNight::
	lock
	faceplayer
	setspeaker Name_GhanaNight
	msgbox RourkelaDay_Text_12, MSGBOX_DEFAULT
	release
	end

RourkelaDay_EventScript_Sign1::
	msgbox RourkelaDay_Text_13, MSGBOX_SIGN
	end

RourkelaDay_EventScript_Sign2::
	msgbox RourkelaDay_Text_14, MSGBOX_SIGN
	end

RourkelaDay_EventScript_Pillow::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WOOLOO, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaDay_Text_15, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaDay_Text_1:
	.string "Tara’s father’s asleep, sitting up, with\n"
	.string "his boots on. You whisper it. All of it.\l"
	.string "The telescope, the four lights, the\l"
	.string "minute.$"

RourkelaDay_Text_2:
	.string "…mm.$"

RourkelaDay_Text_3:
	.string "You say it’s two hundred tons. You say\n"
	.string "you know it’s a lot to hold.$"

RourkelaDay_Text_4:
	.string "…held her when she was two hours old.\n"
	.string "She was heavier.$"

RourkelaDay_Text_5:
	.string "He hasn’t opened his eyes.$"

RourkelaDay_Text_6:
	.string "Ten o’clock. One minute. Tell her not to\n"
	.string "blink.$"

RourkelaDay_Text_7:
	.string "He’s snoring again before you’ve stood\n"
	.string "up. On the wall behind him there are\l"
	.string "eleven drawings of a chimney.$"

RourkelaDay_Text_8:
	.string "He’s asleep, sitting up, with his boots\n"
	.string "on. There’s a spoon in his hand. He’s\l"
	.string "holding it like a very big lever.$"

RourkelaDay_Text_9:
	.string "…said yes. Mm. Go ’way.$"

RourkelaDay_Text_10:
	.string "I was watching the tap. I was the only\n"
	.string "man in Rourkela who didn’t see them.$"

RourkelaDay_Text_11:
	.string "Then I came off shift, and she’d drawn\n"
	.string "it for me. Four hundred and eleven dots.\l"
	.string "It took her all night. So I’ve got them.\l"
	.string "I’ve got them on the WALL.$"

RourkelaDay_Text_12:
	.string "He’s on shift. I’m the lodger. I have the\n"
	.string "bed from ten till six. We’ve shared a\l"
	.string "pillow for four years, and I’ve met him\l"
	.string "twice.$"

RourkelaDay_Text_13:
	.string "Two cups. One says GOOD MORNING. So\n"
	.string "does the other.$"

RourkelaDay_Text_14:
	.string "A trunk. It’s got “SLEEPING. PLEASE SIT\n"
	.string "DOWN QUIETLY” on it, for people who\l"
	.string "bring their own noise.$"

RourkelaDay_Text_15:
	.string "It’s the other pillow.$"
