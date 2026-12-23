@ Written by world/build.py. Edit world/, not this file.
SimlipalPaint_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SimlipalPaint_OnTransition
	.byte 0

SimlipalPaint_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_MORNING, SimlipalPaint_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_DAY, SimlipalPaint_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_eq VAR_0x8000, TIME_EVENING, SimlipalPaint_EventScript_Show_TEMP_13
	call_if_eq VAR_0x8000, TIME_NIGHT, SimlipalPaint_EventScript_Show_TEMP_13
	end

SimlipalPaint_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

SimlipalPaint_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

SimlipalPaint_EventScript_Potter::
	lock
	faceplayer
	goto_if_set FLAG_CH_JDONE, SimlipalPaint_EventScript_Potter_c0
	setspeaker Name_Potter
	msgbox SimlipalPaint_Text_1, MSGBOX_DEFAULT
	release
	end
SimlipalPaint_EventScript_Potter_c0::
	setspeaker Name_Potter
	msgbox SimlipalPaint_Text_2, MSGBOX_DEFAULT
	release
	end

SimlipalPaint_EventScript_Jhano2::
	lock
	faceplayer
	goto_if_set FLAG_CH_JHOME, SimlipalPaint_EventScript_Jhano2_c0
	setspeaker Name_Jhano
	msgbox SimlipalPaint_Text_3, MSGBOX_DEFAULT
	release
	end
SimlipalPaint_EventScript_Jhano2_c0::
	setspeaker Name_Jhano
	msgbox SimlipalPaint_Text_4, MSGBOX_DEFAULT
	release
	end

SimlipalPaint_EventScript_Tail::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SMEARGLE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalPaint_Text_5, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalPaint_EventScript_Sign1::
	msgbox SimlipalPaint_Text_6, MSGBOX_SIGN
	end

SimlipalPaint_EventScript_Sign2::
	msgbox SimlipalPaint_Text_7, MSGBOX_SIGN
	end

SimlipalPaint_Text_1:
	.string "My daughter Jhano. She did her first\n"
	.string "wall when she was four. I came out in\l"
	.string "the morning, and she’d done all along\l"
	.string "the bottom, as high as she could reach.\l"
	.string "I said, “What’s that for?” She said, “So\l"
	.string "he’ll know it.”\p"
	.string "…I’ve never stopped her. She’s never\n"
	.string "said it again. I don’t think she\l"
	.string "remembers.\p"
	.string "You’ll eat with us? There’s a plate.\n"
	.string "There’s always a plate.$"

SimlipalPaint_Text_2:
	.string "I sleep now. It’s a funny thing. I didn’t\n"
	.string "know I hadn’t been.\p"
	.string "Four plates, still. I’ve stopped putting\n"
	.string "one away.$"

SimlipalPaint_Text_3:
	.string "You see white. I see somebody who\n"
	.string "hasn’t made their mind up.\p"
	.string "Sit there. No, there. You’d look good\n"
	.string "next to a yellow.$"

SimlipalPaint_Text_4:
	.string "I had a dream about a tree, and\n"
	.string "somebody was humming in it. It wasn’t\l"
	.string "sad. I woke up, and I’d got honey on my\l"
	.string "chin.$"

SimlipalPaint_Text_5:
	.string "Smeargle’s put its paw print on the wall,\n"
	.string "at the bottom, like a signature. Under\l"
	.string "it there’s a very small hand print. They\l"
	.string "must’ve been four, both of them.\p"
	.string "It’s at the height of a door handle. It’s\n"
	.string "where you’d hold a lamp, if you were\l"
	.string "looking for it.$"

SimlipalPaint_Text_6:
	.string "Pots of colour. Red earth, white rice,\n"
	.string "soot, leaves, and one that says “NOT\l"
	.string "BLUE”.$"

SimlipalPaint_Text_7:
	.string "Plates, on the rack. Two that are used,\n"
	.string "one for whoever comes, and one at the\l"
	.string "end that’s got a different mark on it.\l"
	.string "It’s been washed as often as the\l"
	.string "others.$"
