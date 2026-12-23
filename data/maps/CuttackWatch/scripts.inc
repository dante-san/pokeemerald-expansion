@ Written by world/build.py. Edit world/, not this file.
CuttackWatch_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, CuttackWatch_OnLoad
	.byte 0

CuttackWatch_OnLoad:
	call_if_set FLAG_CH_HATCH, CuttackWatch_EventScript_Alt_hatch
	end

CuttackWatch_EventScript_Night::
	lock
	faceplayer
	goto_if_set FLAG_CH_TINK, CuttackWatch_EventScript_Night_quiet
	goto_if_set FLAG_CH_HATCH, CuttackWatch_EventScript_Night_down
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, CuttackWatch_EventScript_Night_hear
	setspeaker NULL
	msgbox CuttackWatch_Text_1, MSGBOX_DEFAULT
	release
	end
CuttackWatch_EventScript_Night_hear::
	setspeaker NULL
	msgbox CuttackWatch_Text_2, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackWatch_Text_3, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackWatch_Text_4, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_DHWANI, CuttackWatch_EventScript_Night_drum
	setspeaker NULL
	msgbox CuttackWatch_Text_5, MSGBOX_DEFAULT
	release
	end
CuttackWatch_EventScript_Night_drum::
	setspeaker NULL
	msgbox CuttackWatch_Text_6, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackWatch_Text_7, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_HATCH
	playse SE_UNLOCK
	call CuttackWatch_EventScript_Alt_hatch
	special DrawWholeMapView
	delay 30
	setspeaker NULL
	msgbox CuttackWatch_Text_8, MSGBOX_DEFAULT
	release
	end
CuttackWatch_EventScript_Night_down::
	setspeaker NULL
	msgbox CuttackWatch_Text_9, MSGBOX_DEFAULT
	release
	end
CuttackWatch_EventScript_Night_quiet::
	goto_if_set FLAG_CH_HALL, CuttackWatch_EventScript_Night_told
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, CuttackWatch_EventScript_Night_lamps
	goto_if_set FLAG_CH_TOLD, CuttackWatch_EventScript_Night_told
	setspeaker NULL
	msgbox CuttackWatch_Text_10, MSGBOX_DEFAULT
	release
	end
CuttackWatch_EventScript_Night_lamps::
	setspeaker NULL
	msgbox CuttackWatch_Text_11, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackWatch_Text_12, MSGBOX_DEFAULT
	release
	end
CuttackWatch_EventScript_Night_told::
	setspeaker NULL
	msgbox CuttackWatch_Text_13, MSGBOX_DEFAULT
	release
	end

CuttackWatch_EventScript_Sign1::
	msgbox CuttackWatch_Text_14, MSGBOX_SIGN
	end

CuttackWatch_EventScript_Sign2::
	msgbox CuttackWatch_Text_15, MSGBOX_SIGN
	end

CuttackWatch_EventScript_Lotad::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LOTAD, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox CuttackWatch_Text_16, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CuttackWatch_EventScript_Alt_hatch::
	setmetatile 4, 6, 569, 0
	return

CuttackWatch_Text_1:
	.string "When the river’s up, four of us sleep\n"
	.string "here. Well, three sleep. The river never\l"
	.string "wakes you the first time. You’ve got to\l"
	.string "be up already.$"

CuttackWatch_Text_2:
	.string "Listen. No, under that. Under the FLOOR.\n"
	.string "One, two, three, that’s the smiths,\l"
	.string "that’s the market, you get it all night.\l"
	.string "And then there’s a gap.$"

CuttackWatch_Text_3:
	.string "And there’s somebody in the gap.$"

CuttackWatch_Text_4:
	.string "It’s been a week. This wall’s hollow, you\n"
	.string "know. There’s a walk all the way along\l"
	.string "the inside. The last man who went down\l"
	.string "came up with his hands in ribbons, and\l"
	.string "nobody’s been since.$"

CuttackWatch_Text_5:
	.string "You’d want a drum. The old ones never\n"
	.string "went without. You knock, and the wall\l"
	.string "tells you which way. There’s a widow up\l"
	.string "in Rupa Sahi, the yellow door by the\l"
	.string "silver gate. Her husband had one.$"

CuttackWatch_Text_6:
	.string "That’s a listener’s drum. You’ve got a\n"
	.string "listener’s DRUM.$"

CuttackWatch_Text_7:
	.string "…I’m not asking. I’m only going to take\n"
	.string "this bolt off, and look out of the\l"
	.string "window.$"

CuttackWatch_Text_8:
	.string "Stand on the brass, and knock. If it\n"
	.string "answers, go that way. If it doesn’t,\l"
	.string "don’t.$"

CuttackWatch_Text_9:
	.string "I’ve left the hatch up. I’ve put a chair\n"
	.string "next to it. It isn’t for me. All right, it’s\l"
	.string "for me.$"

CuttackWatch_Text_10:
	.string "It’s stopped. I ought to be sleeping\n"
	.string "like a stone. I lie there and I think,\l"
	.string "well, I hope they’re all right.$"

CuttackWatch_Text_11:
	.string "Four people went by with lamps last\n"
	.string "night. Down the hatch. Said they were\l"
	.string "from the museum. They were ever so nice\l"
	.string "about it, they’d brought their own tea.$"

CuttackWatch_Text_12:
	.string "It’s Sunday tomorrow. The museum’s shut\n"
	.string "on Sundays. I only thought of it after.$"

CuttackWatch_Text_13:
	.string "He told them, the boss, about the boat?\n"
	.string "He really told them? He used to stop at\l"
	.string "that page. He’d turn it over, and go and\l"
	.string "check the wall again.$"

CuttackWatch_Text_14:
	.string "A hatch, bolted. Somebody’s painted on\n"
	.string "it: “LISTENERS ONLY.” Under that,\l"
	.string "newer: “There aren’t any.”$"

CuttackWatch_Text_15:
	.string "The logbook of the south wall. One line\n"
	.string "a night, for years and years.\p"
	.string "It falls open at an old page. “2.10 a.m.\n"
	.string "Breach below the fish steps, six feet.\l"
	.string "Stone won’t hold.”\p"
	.string "“2.40. Breach closed. Filled with: ONE\n"
	.string "BOAT. Owner not told.”\p"
	.string "The next line, in the same hand: “Owner\n"
	.string "not told.” And the next. And the next.$"

CuttackWatch_Text_16:
	.string "Lotad sleeps on the sill. If its leaf\n"
	.string "gets wet, everybody gets up.$"
