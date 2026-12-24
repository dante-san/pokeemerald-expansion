@ Written by world/build.py. Edit world/, not this file.
Delhi_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Delhi_OnTransition
	.byte 0

Delhi_OnTransition:
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_SAFE, Delhi_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_ge VAR_ACT1_STATE, ACT1_HOME, Delhi_EventScript_Show_TEMP_13
	setflag FLAG_CH_SEEN_DELHI
	end

Delhi_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

Delhi_EventScript_Show_TEMP_13::
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Delhi_EventScript_Show_TEMP_13No
	clearflag FLAG_TEMP_13
	return

Delhi_EventScript_Show_TEMP_13No::
	return

Delhi_EventScript_Notice::
	lockall
	setspeaker NULL
	msgbox Delhi_Text_1, MSGBOX_DEFAULT
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Delhi_EventScript_Notice_open
	setspeaker NULL
	msgbox Delhi_Text_2, MSGBOX_DEFAULT
	releaseall
	end
Delhi_EventScript_Notice_open::
	setspeaker NULL
	msgbox Delhi_Text_3, MSGBOX_DEFAULT
	releaseall
	end

Delhi_EventScript_Sign2::
	msgbox Delhi_Text_4, MSGBOX_SIGN
	end

Delhi_EventScript_Dubey::
	lock
	faceplayer
	setspeaker Name_Dubey
	msgbox Delhi_Text_5, MSGBOX_DEFAULT
	release
	end

Delhi_EventScript_Dubey2::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, Delhi_EventScript_Dubey2_c0
	setspeaker Name_Dubey
	msgbox Delhi_Text_6, MSGBOX_DEFAULT
	release
	end
Delhi_EventScript_Dubey2_c0::
	setspeaker Name_Dubey
	msgbox Delhi_Text_7, MSGBOX_DEFAULT
	release
	end

Delhi_EventScript_Chunni::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Delhi_EventScript_Chunni_c0
	setspeaker Name_Chunni
	msgbox Delhi_Text_8, MSGBOX_DEFAULT
	release
	end
Delhi_EventScript_Chunni_c0::
	setspeaker Name_Chunni
	msgbox Delhi_Text_9, MSGBOX_DEFAULT
	release
	end

Delhi_EventScript_Ayaan::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Delhi_EventScript_Ayaan_c0
	setspeaker Name_Ayaan
	msgbox Delhi_Text_10, MSGBOX_DEFAULT
	release
	end
Delhi_EventScript_Ayaan_c0::
	setspeaker Name_Ayaan
	msgbox Delhi_Text_11, MSGBOX_DEFAULT
	release
	end

Delhi_EventScript_Harbans::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Delhi_EventScript_Harbans_c0
	setspeaker Name_Harbans
	msgbox Delhi_Text_12, MSGBOX_DEFAULT
	release
	end
Delhi_EventScript_Harbans_c0::
	setspeaker Name_Harbans
	msgbox Delhi_Text_13, MSGBOX_DEFAULT
	release
	end

Delhi_EventScript_Noor::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Delhi_EventScript_Noor_c0
	setspeaker Name_Noor
	msgbox Delhi_Text_14, MSGBOX_DEFAULT
	release
	end
Delhi_EventScript_Noor_c0::
	setspeaker Name_Noor
	msgbox Delhi_Text_15, MSGBOX_DEFAULT
	release
	end

Delhi_EventScript_Aipom::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_AIPOM, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Delhi_Text_16, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Delhi_EventScript_Jivan::
	trainerbattle_single TRAINER_CH_JIVAN3, Delhi_Text_17, Delhi_Text_18
	setspeaker Name_Jivan
	msgbox Delhi_Text_19, MSGBOX_DEFAULT
	release
	end

Delhi_EventScript_League::
	lockall
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Delhi_EventScript_League_open
	setspeaker NULL
	msgbox Delhi_Text_20, MSGBOX_DEFAULT
	releaseall
	end
Delhi_EventScript_League_open::
	playse SE_DOOR
	fadescreen FADE_TO_BLACK
	warp MAP_CHAKRA_HALL, 23, 33
	waitstate
	releaseall
	end

Delhi_Text_1:
	.string "THE CHAKRA. Twenty-four doors, and the\n"
	.string "same number of steps to the middle from\l"
	.string "every one.$"

Delhi_Text_2:
	.string "(There’s a notice. It’s typed.) “CLOSED\n"
	.string "UNTIL IT RAINS.”$"

Delhi_Text_3:
	.string "(There’s a notice. It’s typed.) “CLOSED\n"
	.string "UNTIL IT RAINS.” The ink’s run.\l"
	.string "Somebody’s written “IT HAS” on the\l"
	.string "bottom, with a wet finger.$"

Delhi_Text_4:
	.string "CHAKRA CHOWK. All lines.\p"
	.string "(In chalk) No lights, sorry. We’re all\n"
	.string "still down here. Mind the step.$"

Delhi_Text_5:
	.string "Shut. The committee’s in there, with a\n"
	.string "candle. They say, there can’t be a\l"
	.string "League with no water in the taps.\l"
	.string "They’ve been voting since Tuesday. It’s\l"
	.string "three against one, every time.\p"
	.string "The one is Ms Mohanty. She’s got a\n"
	.string "flask, and a cushion. They want to go\l"
	.string "home. She says, “Shall we vote again?”$"

Delhi_Text_6:
	.string "It’s open. Go on. Go IN. I can’t shut it.\n"
	.string "I’ve tried. There’s a door-stop, and it’s\l"
	.string "Ms Mohanty’s flask.$"

Delhi_Text_7:
	.string "They’re coming to LOOK at it. On\n"
	.string "Sundays! With sandwiches! I’ve had to\l"
	.string "get a bin.\p"
	.string "I’ve been on this door for thirty-one\n"
	.string "years, and it’s the first time I’ve been\l"
	.string "told to leave it open.$"

Delhi_Text_8:
	.string "There’s no fan, so nobody can sleep. So\n"
	.string "they’ve all come out on the roof. All\l"
	.string "three of mine, and the eldest’s FORTY.\p"
	.string "They’re lying up there in a row, like\n"
	.string "when they were small, saying whose foot\l"
	.string "is that. I’m not telling the electricity\l"
	.string "people anything.$"

Delhi_Text_9:
	.string "FANS! I’ve got three grown-up children,\n"
	.string "in three rooms, under three fans. I went\l"
	.string "and stood in the passage. …It’s very\l"
	.string "quiet, isn’t it?$"

Delhi_Text_10:
	.string "There’s LOADS of them! Look! They’re all\n"
	.string "over! …Has anybody told anybody?\p"
	.string "I’ve counted up to eight hundred, and\n"
	.string "then an aunty walked in front.$"

Delhi_Text_11:
	.string "It’s back on. So I’ve got a rule. Nine\n"
	.string "o’clock, I go down our whole street, and\l"
	.string "I ring the bells, and I say, “OFF,\l"
	.string "please.” And they DO it. It’s only for\l"
	.string "ten minutes.$"

Delhi_Text_12:
	.string "I take a lady to the park. Thursdays at\n"
	.string "five. She used to go with her husband.\l"
	.string "When she gets in, she says, “Two,\l"
	.string "please.”\p"
	.string "I can’t say it, can I? So I charge her\n"
	.string "for two, and I put one back in her bag.\l"
	.string "She’s never counted it. She thinks I’m\l"
	.string "very cheap.$"

Delhi_Text_13:
	.string "She came down the stairs by herself,\n"
	.string "and she said, “One, please.” Just like\l"
	.string "that.\p"
	.string "I said, “One what?” So she laughed. So I\n"
	.string "took her the long way.$"

Delhi_Text_14:
	.string "I type letters, for people who don’t.\n"
	.string "Forty years, outside the post office.\l"
	.string "Rent. Weddings. “Dear sir, the tap.”\p"
	.string "There was a man who had me do one to\n"
	.string "himself. “I hope this finds you well.” He\l"
	.string "didn’t want a carbon. He said that he’d\l"
	.string "know it when it came.$"

Delhi_Text_15:
	.string "He came back, that man. He’d had an\n"
	.string "answer. He’d written it himself, and all.\l"
	.string "He wanted me to read it to him, in a\l"
	.string "different voice.$"

Delhi_Text_16:
	.string "It’s wearing somebody’s spectacles. It\n"
	.string "takes them off, and polishes them on\l"
	.string "its tummy, and gives them to you. You\l"
	.string "give them back. It seems to be a sort of\l"
	.string "handshake.$"

Delhi_Text_17:
	.string "{SPEAKER SP_NAME_JIVAN}Forty thousand people in this square,\n"
	.string "and there’s one way out. I’m drawing\l"
	.string "them another one. Hold the end of this\l"
	.string "tape. No? Then we’ll do it the other way.$"

Delhi_Text_18:
	.string "Good. That’s a load-bearing one, that.$"

Delhi_Text_19:
	.string "I drew a whole town, once, for people\n"
	.string "who’d gone. They bring students to look\l"
	.string "at it.\p"
	.string "This one’s got people IN. They keep on\n"
	.string "standing on the drawing.$"

Delhi_Text_20:
	.string "It’s shut. You can hear somebody inside,\n"
	.string "saying, “All those in favour.”$"
