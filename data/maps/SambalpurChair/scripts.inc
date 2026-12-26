@ Written by world/build.py. Edit world/, not this file.
SambalpurChair_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SambalpurChair_OnTransition
	.byte 0

SambalpurChair_OnTransition:
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL7, SambalpurChair_EventScript_Show_TEMP_12
	end

SambalpurChair_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

SambalpurChair_EventScript_Sulata::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL7, SambalpurChair_EventScript_Sulata_c0
	setspeaker Name_Sulata
	msgbox SambalpurChair_Text_1, MSGBOX_DEFAULT
	release
	end
SambalpurChair_EventScript_Sulata_c0::
	setspeaker Name_Sulata
	msgbox SambalpurChair_Text_2, MSGBOX_DEFAULT
	release
	end

SambalpurChair_EventScript_Narottam::
	lock
	faceplayer
	goto_if_set FLAG_CH_KEYGIVEN, SambalpurChair_EventScript_Narottam_after
	goto_if_set FLAG_CH_DOORFOUND, SambalpurChair_EventScript_Narottam_found
	setspeaker Name_Narottam
	msgbox SambalpurChair_Text_3, MSGBOX_DEFAULT
	setspeaker Name_Narottam
	msgbox SambalpurChair_Text_4, MSGBOX_DEFAULT
	setflag FLAG_CH_BLUEKEY
	release
	end
SambalpurChair_EventScript_Narottam_found::
	setspeaker NULL
	msgbox SambalpurChair_Text_5, MSGBOX_DEFAULT
	setspeaker Name_Narottam
	msgbox SambalpurChair_Text_6, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SambalpurChair_Text_7, MSGBOX_DEFAULT
	setspeaker Name_Narottam
	msgbox SambalpurChair_Text_8, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SambalpurChair_Text_9, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Narottam
	msgbox SambalpurChair_Text_10, MSGBOX_DEFAULT
	setflag FLAG_CH_KEYGIVEN
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message SambalpurChair_Text_11
	waitfanfare
	waitmessage
	waitbuttonpress
	setspeaker Name_Narottam
	msgbox SambalpurChair_Text_12, MSGBOX_DEFAULT
	release
	end
SambalpurChair_EventScript_Narottam_after::
	setspeaker Name_Narottam
	msgbox SambalpurChair_Text_13, MSGBOX_DEFAULT
	release
	end

SambalpurChair_EventScript_Sign1::
	msgbox SambalpurChair_Text_14, MSGBOX_SIGN
	end

SambalpurChair_Text_1:
	.string "Is it the uncles? We’ve only got the one\n"
	.string "good chair. So whoever comes in gets it,\l"
	.string "and whoever had it gets up.$"

SambalpurChair_Text_2:
	.string "We were waiting for the uncles, from\n"
	.string "over the bridge. This one came to the\l"
	.string "door, and I said, “Is it the uncle?” And\l"
	.string "he said yes.\p"
	.string "He’s not ours. I know he’s not ours. He\n"
	.string "looked so TIRED.$"

SambalpurChair_Text_3:
	.string "I was only walking past. She opened the\n"
	.string "door and said, “Is it the uncle?” I’m\l"
	.string "nobody’s uncle. …I said yes.$"

SambalpurChair_Text_4:
	.string "I’ve still got a key to a blue door. The\n"
	.string "sea’s got the door. It used to stick, in\l"
	.string "the rains.$"

SambalpurChair_Text_5:
	.string "You tell him there’s a blue door in the\n"
	.string "delta, a long way down. Somebody’s using\l"
	.string "it for a table.$"

SambalpurChair_Text_6:
	.string "Does one corner come up, when it’s wet?$"

SambalpurChair_Text_7:
	.string "You nod.$"

SambalpurChair_Text_8:
	.string "THAT corner. I planed that corner every\n"
	.string "year for thirty years. …What do they do\l"
	.string "on it?$"

SambalpurChair_Text_9:
	.string "They have their supper on it.$"

SambalpurChair_Text_10:
	.string "…Well. It’s open, then.$"

SambalpurChair_Text_11:
	.string "You’re given an old key.$"

SambalpurChair_Text_12:
	.string "Give them that. Is there a baby? They\n"
	.string "like something to chew.$"

SambalpurChair_Text_13:
	.string "It’s a good house, that. It’s only a bit\n"
	.string "further down the road than I left it.$"

SambalpurChair_Text_14:
	.string "The good chair. It’s been polished with\n"
	.string "somebody’s sleeve.$"
