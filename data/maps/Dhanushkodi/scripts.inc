@ Written by world/build.py. Edit world/, not this file.
Dhanushkodi_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Dhanushkodi_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, Dhanushkodi_OnLoad
	.byte 0

Dhanushkodi_OnTransition:
	setflag FLAG_CH_SEEN_DHANUSHKODI
	end

Dhanushkodi_OnLoad:
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL21, Dhanushkodi_EventScript_Alt_green
	end

Dhanushkodi_EventScript_Sign1::
	msgbox Dhanushkodi_Text_1, MSGBOX_SIGN
	end

Dhanushkodi_EventScript_Sign2::
	msgbox Dhanushkodi_Text_2, MSGBOX_SIGN
	end

Dhanushkodi_EventScript_Kumaran::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Dhanushkodi_EventScript_Kumaran_c0
	setspeaker Name_Kumaran
	msgbox Dhanushkodi_Text_3, MSGBOX_DEFAULT
	release
	end
Dhanushkodi_EventScript_Kumaran_c0::
	setspeaker Name_Kumaran
	msgbox Dhanushkodi_Text_4, MSGBOX_DEFAULT
	release
	end

Dhanushkodi_EventScript_Valli::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Dhanushkodi_EventScript_Valli_c0
	setspeaker Name_Valli
	msgbox Dhanushkodi_Text_5, MSGBOX_DEFAULT
	release
	end
Dhanushkodi_EventScript_Valli_c0::
	setspeaker Name_Valli
	msgbox Dhanushkodi_Text_6, MSGBOX_DEFAULT
	release
	end

Dhanushkodi_EventScript_Muthu::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Dhanushkodi_EventScript_Muthu_c0
	setspeaker Name_Muthu
	msgbox Dhanushkodi_Text_7, MSGBOX_DEFAULT
	release
	end
Dhanushkodi_EventScript_Muthu_c0::
	setspeaker Name_Muthu
	msgbox Dhanushkodi_Text_8, MSGBOX_DEFAULT
	release
	end

Dhanushkodi_EventScript_Arul::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Dhanushkodi_EventScript_Arul_c0
	setspeaker Name_Arul
	msgbox Dhanushkodi_Text_9, MSGBOX_DEFAULT
	release
	end
Dhanushkodi_EventScript_Arul_c0::
	setspeaker Name_Arul
	msgbox Dhanushkodi_Text_10, MSGBOX_DEFAULT
	release
	end

Dhanushkodi_EventScript_Hen::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TORCHIC, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Dhanushkodi_Text_11, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Dhanushkodi_EventScript_Alt_green::
	setmetatile 26, 33, 455, 0
	setmetatile 27, 33, 456, 0
	setmetatile 26, 34, 457, 0
	setmetatile 27, 34, 458, 0
	setmetatile 27, 35, 459, 0
	return

Dhanushkodi_Text_1:
	.string "DHANUSHKODI. There’s a list of trains.\n"
	.string "There’s one.\p"
	.string "PASSENGER 653. Due 23.55. “RUNNING\n"
	.string "LATE.” It’s in chalk. It’s been gone\l"
	.string "over.$"

Dhanushkodi_Text_2:
	.string "LAND’S END. On your left, the Bay. On\n"
	.string "your right, the Ocean. This is as near as\l"
	.string "they get.\p"
	.string "You can put a foot in each.$"

Dhanushkodi_Text_3:
	.string "My grandad swam home. In ’64. Nineteen\n"
	.string "hours, in the dark, in THAT. Everybody\l"
	.string "wants to know about the nineteen\l"
	.string "hours.\p"
	.string "He never would say. He’d say, “Ask me\n"
	.string "about the hen.” He’d got a hen, under\l"
	.string "one arm. The whole way.\p"
	.string "That’s her\n"
	.string "great-great-great-I-don’t-know,\l"
	.string "there. She doesn’t like water.$"

Dhanushkodi_Text_4:
	.string "One of the hens has gone down to the\n"
	.string "water, and she’s just stood in it, up to\l"
	.string "her knees. In the RAIN. My grandad\l"
	.string "would’ve said, “There she goes.”$"

Dhanushkodi_Text_5:
	.string "Shells! I do necklaces. I do lampshades.\n"
	.string "A thing for your keys.\p"
	.string "Not that one, love. That one’s not for\n"
	.string "sale. It’s got a hundred and fifteen on.\l"
	.string "I make one every December. One for\l"
	.string "each. I go along the beach and I find a\l"
	.string "nice one, and I say, “You’ll do for the\l"
	.string "driver.”$"

Dhanushkodi_Text_6:
	.string "I’ve finished this year’s. I put it on\n"
	.string "the signal. It looks nice, with the\l"
	.string "green.$"

Dhanushkodi_Text_7:
	.string "I’m top of the class! There’s one of me.\p"
	.string "Miss comes on the jeep, from the\n"
	.string "mainland. It’s an hour each way, on the\l"
	.string "sand. She came on a Sunday, once. She\l"
	.string "said she’d got marking. It was ONE BOOK.$"

Dhanushkodi_Text_8:
	.string "There’s TWO of us now! There’s a girl!\n"
	.string "She’s come with her mum, to do the\l"
	.string "jeeps! I’m only second top!$"

Dhanushkodi_Text_9:
	.string "There’s salt sea on that side, and salt\n"
	.string "sea on that side. Now you scoop a hole,\l"
	.string "here in the middle, and what comes up is\l"
	.string "sweet. She showed me that, my wife. She\l"
	.string "did it with half a coconut.\p"
	.string "She used to say, “Don’t dig when you’re\n"
	.string "cross, it’ll come up salt.” I laughed at\l"
	.string "her.\p"
	.string "It’s come up salt since March.$"

Dhanushkodi_Text_10:
	.string "Taste that. Go on. …Sweet! SWEET! Isn’t\n"
	.string "it? I wasn’t even trying. I was just\l"
	.string "thinking about her, and digging.$"

Dhanushkodi_Text_11:
	.string "It looks at the sea on the left. It\n"
	.string "looks at the sea on the right. It comes\l"
	.string "and stands on your foot.$"
