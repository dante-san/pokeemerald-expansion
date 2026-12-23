@ Written by world/build.py. Edit world/, not this file.
SimlipalGym_MapScripts::
	.byte 0

SimlipalGym_EventScript_Guide::
	lock
	faceplayer
	goto_if_set FLAG_BADGE05_GET, SimlipalGym_EventScript_Guide_c0
	setspeaker Name_Guide
	msgbox SimlipalGym_Text_1, MSGBOX_DEFAULT
	release
	end
SimlipalGym_EventScript_Guide_c0::
	setspeaker Name_Guide
	msgbox SimlipalGym_Text_2, MSGBOX_DEFAULT
	release
	end

SimlipalGym_EventScript_Sign1::
	msgbox SimlipalGym_Text_3, MSGBOX_SIGN
	end

SimlipalGym_EventScript_Woken::
	lockall
	delay 50
	goto_if_eq VAR_0x8004, 1, SimlipalGym_EventScript_Woken_leaf
	goto_if_eq VAR_0x8004, 2, SimlipalGym_EventScript_Woken_ran
	setspeaker NULL
	msgbox SimlipalGym_Text_4, MSGBOX_DEFAULT
	goto SimlipalGym_EventScript_Woken_back
SimlipalGym_EventScript_Woken_leaf::
	setspeaker NULL
	msgbox SimlipalGym_Text_5, MSGBOX_DEFAULT
	goto SimlipalGym_EventScript_Woken_back
SimlipalGym_EventScript_Woken_ran::
	setspeaker NULL
	msgbox SimlipalGym_Text_6, MSGBOX_DEFAULT
SimlipalGym_EventScript_Woken_back::
	random 5
	goto_if_eq VAR_RESULT, 0, SimlipalGym_EventScript_Woken_w0
	goto_if_eq VAR_RESULT, 1, SimlipalGym_EventScript_Woken_w1
	goto_if_eq VAR_RESULT, 2, SimlipalGym_EventScript_Woken_w2
	goto_if_eq VAR_RESULT, 3, SimlipalGym_EventScript_Woken_w3
	setspeaker Name_Whisper
	msgbox SimlipalGym_Text_7, MSGBOX_DEFAULT
	goto SimlipalGym_EventScript_Woken_walk
SimlipalGym_EventScript_Woken_w0::
	setspeaker Name_Whisper
	msgbox SimlipalGym_Text_8, MSGBOX_DEFAULT
	goto SimlipalGym_EventScript_Woken_walk
SimlipalGym_EventScript_Woken_w1::
	setspeaker Name_Whisper
	msgbox SimlipalGym_Text_9, MSGBOX_DEFAULT
	goto SimlipalGym_EventScript_Woken_walk
SimlipalGym_EventScript_Woken_w2::
	setspeaker Name_Whisper
	msgbox SimlipalGym_Text_10, MSGBOX_DEFAULT
	goto SimlipalGym_EventScript_Woken_walk
SimlipalGym_EventScript_Woken_w3::
	setspeaker Name_Whisper
	msgbox SimlipalGym_Text_11, MSGBOX_DEFAULT
SimlipalGym_EventScript_Woken_walk::
	closemessage
	fadescreen FADE_TO_BLACK
	delay 30
	getplayerxy VAR_TEMP_1, VAR_TEMP_2
	goto_if_ge VAR_TEMP_2, 54, SimlipalGym_EventScript_Woken_one
	goto_if_ge VAR_TEMP_2, 32, SimlipalGym_EventScript_Woken_two
	warp MAP_SIMLIPAL_GYM, 22, 31
	waitstate
	releaseall
	end
SimlipalGym_EventScript_Woken_one::
	warp MAP_SIMLIPAL_GYM, 21, 69
	waitstate
	releaseall
	end
SimlipalGym_EventScript_Woken_two::
	warp MAP_SIMLIPAL_GYM, 22, 51
	waitstate
	releaseall
	end

SimlipalGym_EventScript_A1::
	lock
	setspeaker NULL
	msgbox SimlipalGym_Text_12, MSGBOX_DEFAULT
	release
	end

SimlipalGym_EventScript_A2::
	lock
	setspeaker NULL
	msgbox SimlipalGym_Text_13, MSGBOX_DEFAULT
	release
	end

SimlipalGym_EventScript_A3::
	lock
	setspeaker NULL
	msgbox SimlipalGym_Text_14, MSGBOX_DEFAULT
	release
	end

SimlipalGym_EventScript_A4::
	lock
	setspeaker NULL
	msgbox SimlipalGym_Text_15, MSGBOX_DEFAULT
	release
	end

SimlipalGym_EventScript_B1::
	lock
	setspeaker NULL
	msgbox SimlipalGym_Text_16, MSGBOX_DEFAULT
	release
	end

SimlipalGym_EventScript_B2::
	lock
	setspeaker NULL
	msgbox SimlipalGym_Text_17, MSGBOX_DEFAULT
	release
	end

SimlipalGym_EventScript_B3::
	lock
	setspeaker NULL
	msgbox SimlipalGym_Text_18, MSGBOX_DEFAULT
	release
	end

SimlipalGym_EventScript_B4::
	lock
	setspeaker NULL
	msgbox SimlipalGym_Text_19, MSGBOX_DEFAULT
	release
	end

SimlipalGym_EventScript_C1::
	lock
	setspeaker NULL
	msgbox SimlipalGym_Text_20, MSGBOX_DEFAULT
	release
	end

SimlipalGym_EventScript_C2::
	lock
	setspeaker NULL
	msgbox SimlipalGym_Text_21, MSGBOX_DEFAULT
	release
	end

SimlipalGym_EventScript_C3::
	lock
	setspeaker NULL
	msgbox SimlipalGym_Text_22, MSGBOX_DEFAULT
	release
	end

SimlipalGym_EventScript_C4::
	lock
	setspeaker NULL
	msgbox SimlipalGym_Text_23, MSGBOX_DEFAULT
	release
	end

SimlipalGym_EventScript_Owl1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_HOOTHOOT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalGym_Text_24, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalGym_EventScript_Owl2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_HOOTHOOT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalGym_Text_25, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalGym_EventScript_Owl3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_NOCTOWL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalGym_Text_26, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalGym_EventScript_Sign2::
	msgbox SimlipalGym_Text_27, MSGBOX_SIGN
	end

SimlipalGym_EventScript_Learner::
	lock
	faceplayer
	setspeaker NULL
	msgbox SimlipalGym_Text_28, MSGBOX_DEFAULT
	release
	end

SimlipalGym_EventScript_Knee::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_COMBEE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalGym_Text_29, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalGym_Text_1:
	.string "(I’m WHISPERING! It’s the RULE!) It’s\n"
	.string "only for PRACTICE, down here. He’s\l"
	.string "moved up. Three glades. Get to the end,\l"
	.string "and don’t wake anybody.\p"
	.string "(Don’t run. Don’t step on dry leaves,\n"
	.string "they CRACKLE. And when an owl’s looking\l"
	.string "at you, stand STILL till it’s stopped.)\p"
	.string "(If somebody wakes up, one of us walks\n"
	.string "you back to the start of the glade.\l"
	.string "We’re very nice about it. That’s what\l"
	.string "makes it so AWFUL.)$"

SimlipalGym_Text_2:
	.string "You can walk how you like now. They know\n"
	.string "your feet. That big one’s started\l"
	.string "snoring when you come in. That’s a\l"
	.string "COMPLIMENT.$"

SimlipalGym_Text_3:
	.string "A lamp, with moss on its hat. Somebody’s\n"
	.string "hung a card on it: “SHOES: SOFT. VOICE:\l"
	.string "SOFTER.”$"

SimlipalGym_Text_4:
	.string "The owl turns its head right round, says\n"
	.string "one word, and somebody wakes up.$"

SimlipalGym_Text_5:
	.string "CRACKLE. One eye opens. It isn’t cross.\n"
	.string "It’s only very, very disappointed.$"

SimlipalGym_Text_6:
	.string "Thud, thud, thud, goes the whole forest\n"
	.string "floor. Somebody sits up.$"

SimlipalGym_Text_7:
	.string "(It’s all right. Everybody does it. Come\n"
	.string "on. Round this way.)$"

SimlipalGym_Text_8:
	.string "(Shh, shh. Not you. HIM. Come along, let’s\n"
	.string "try that again.)$"

SimlipalGym_Text_9:
	.string "(There, there. Back to sleep. …You, too.\n"
	.string "Back to the start.)$"

SimlipalGym_Text_10:
	.string "(That was very nearly very good.)$"

SimlipalGym_Text_11:
	.string "(Side of the foot. SIDE of it. Like you\n"
	.string "owe somebody money.)$"

SimlipalGym_Text_12:
	.string "Munchlax has a leaf stuck to its face.\n"
	.string "It goes up when it breathes out.$"

SimlipalGym_Text_13:
	.string "It’s not a hill. You’d thought it was a\n"
	.string "hill.$"

SimlipalGym_Text_14:
	.string "Shroomish sleeps with its frown on.$"

SimlipalGym_Text_15:
	.string "It’s sucking its thumb. It’d be very\n"
	.string "embarrassed, if you said anything.$"

SimlipalGym_Text_16:
	.string "Its flowers have shut. One of them\n"
	.string "opens a bit when you lean in. It shuts\l"
	.string "again.$"

SimlipalGym_Text_17:
	.string "Four legs, all pointing different ways.$"

SimlipalGym_Text_18:
	.string "Two bits of cloud, and a very small\n"
	.string "snore.$"

SimlipalGym_Text_19:
	.string "Skiddo’s chewing in its sleep. It’s\n"
	.string "dreaming of your sleeve.$"

SimlipalGym_Text_20:
	.string "You’ve never been so careful of\n"
	.string "anything in your life.$"

SimlipalGym_Text_21:
	.string "It’s humming. You can feel it in your\n"
	.string "teeth.$"

SimlipalGym_Text_22:
	.string "Komala hugs its log, and smiles.$"

SimlipalGym_Text_23:
	.string "It mutters something. It might be\n"
	.string "“rice”.$"

SimlipalGym_Text_24:
	.string "It’s looking at you. You look at a tree,\n"
	.string "as if you’d come about the tree.$"

SimlipalGym_Text_25:
	.string "It’s looking at you. You look at a tree,\n"
	.string "as if you’d come about the tree.$"

SimlipalGym_Text_26:
	.string "It’s looking at you. You look at a tree,\n"
	.string "as if you’d come about the tree.$"

SimlipalGym_Text_27:
	.string "A stool, and one cup of tea. It’s still\n"
	.string "warm. There’s a leaf on top, and on the\l"
	.string "leaf, in very neat writing: “UP. B.”$"

SimlipalGym_Text_28:
	.string "(I’m on my first glade! I’ve been on it\n"
	.string "since February!)\p"
	.string "(If you can get to the end of here, you\n"
	.string "can get to the end of there. That’s\l"
	.string "what they say. They say it very\l"
	.string "quietly.)$"

SimlipalGym_Text_29:
	.string "Three faces, all of them whispering.$"
