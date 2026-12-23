@ Written by world/build.py. Edit world/, not this file.
ParadipLoft_MapScripts::
	.byte 0

ParadipLoft_EventScript_Sandhya::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SPOKE, ParadipLoft_EventScript_Sandhya_c0
	setspeaker Name_Sandhya
	msgbox ParadipLoft_Text_1, MSGBOX_DEFAULT
	release
	end
ParadipLoft_EventScript_Sandhya_c0::
	setspeaker Name_Sandhya
	msgbox ParadipLoft_Text_2, MSGBOX_DEFAULT
	release
	end

ParadipLoft_EventScript_Radha2::
	lock
	faceplayer
	setspeaker Name_Radha2
	msgbox ParadipLoft_Text_3, MSGBOX_DEFAULT
	release
	end

ParadipLoft_EventScript_Mili::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SPOKE, ParadipLoft_EventScript_Mili_c0
	setspeaker Name_Mili
	msgbox ParadipLoft_Text_4, MSGBOX_DEFAULT
	release
	end
ParadipLoft_EventScript_Mili_c0::
	setspeaker Name_Mili
	msgbox ParadipLoft_Text_5, MSGBOX_DEFAULT
	release
	end

ParadipLoft_EventScript_Thread::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SPINARAK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox ParadipLoft_Text_6, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ParadipLoft_Text_1:
	.string "Knot, pull, knot, pull. We do forty\n"
	.string "thousand a net, and we talk the whole\l"
	.string "time. That’s eleven weddings, two\l"
	.string "quarrels and one film star, and THAT’S\l"
	.string "just since lunch.$"

ParadipLoft_Text_2:
	.string "We heard it from in here. We’d stopped\n"
	.string "work. Radha said her uncle’s name out of\l"
	.string "the window. We’ve sat next to each\l"
	.string "other for nine years, and I never knew\l"
	.string "she had an uncle.$"

ParadipLoft_Text_3:
	.string "She thinks it’s the film star’s cousin.\n"
	.string "It’s NOT the film star’s cousin. I’ve got\l"
	.string "a photo. Well, it’s of the back of his\l"
	.string "head.$"

ParadipLoft_Text_4:
	.string "I’m only allowed to do the floats. I’ve\n"
	.string "done nine hundred. I’m the best in the\l"
	.string "WORLD at floats.$"

ParadipLoft_Text_5:
	.string "I wrote a name on a float. I don’t know\n"
	.string "her. The man said there were some that\l"
	.string "nobody had come to read out.$"

ParadipLoft_Text_6:
	.string "Spinarak does the very fine nets, for\n"
	.string "the very small fish that have to be let\l"
	.string "go. It does them in one piece, from the\l"
	.string "middle.$"
