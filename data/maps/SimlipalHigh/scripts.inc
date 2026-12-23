@ Written by world/build.py. Edit world/, not this file.
SimlipalHigh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SimlipalHigh_OnTransition
	.byte 0

SimlipalHigh_OnTransition:
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL5, SimlipalHigh_EventScript_Show_TEMP_12
	end

SimlipalHigh_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

SimlipalHigh_EventScript_Sign1::
	msgbox SimlipalHigh_Text_1, MSGBOX_SIGN
	end

SimlipalHigh_EventScript_Guide::
	lock
	faceplayer
	goto_if_set FLAG_BADGE05_GET, SimlipalHigh_EventScript_Guide_c0
	setspeaker Name_Guide
	msgbox SimlipalHigh_Text_2, MSGBOX_DEFAULT
	release
	end
SimlipalHigh_EventScript_Guide_c0::
	setspeaker Name_Guide
	msgbox SimlipalHigh_Text_3, MSGBOX_DEFAULT
	release
	end

SimlipalHigh_EventScript_Woken::
	lockall
	delay 50
	goto_if_eq VAR_0x8004, 1, SimlipalHigh_EventScript_Woken_leaf
	goto_if_eq VAR_0x8004, 2, SimlipalHigh_EventScript_Woken_ran
	setspeaker NULL
	msgbox SimlipalHigh_Text_4, MSGBOX_DEFAULT
	goto SimlipalHigh_EventScript_Woken_back
SimlipalHigh_EventScript_Woken_leaf::
	setspeaker NULL
	msgbox SimlipalHigh_Text_5, MSGBOX_DEFAULT
	goto SimlipalHigh_EventScript_Woken_back
SimlipalHigh_EventScript_Woken_ran::
	setspeaker NULL
	msgbox SimlipalHigh_Text_6, MSGBOX_DEFAULT
SimlipalHigh_EventScript_Woken_back::
	random 5
	goto_if_eq VAR_RESULT, 0, SimlipalHigh_EventScript_Woken_w0
	goto_if_eq VAR_RESULT, 1, SimlipalHigh_EventScript_Woken_w1
	goto_if_eq VAR_RESULT, 2, SimlipalHigh_EventScript_Woken_w2
	goto_if_eq VAR_RESULT, 3, SimlipalHigh_EventScript_Woken_w3
	setspeaker Name_Whisper
	msgbox SimlipalHigh_Text_7, MSGBOX_DEFAULT
	goto SimlipalHigh_EventScript_Woken_walk
SimlipalHigh_EventScript_Woken_w0::
	setspeaker Name_Whisper
	msgbox SimlipalHigh_Text_8, MSGBOX_DEFAULT
	goto SimlipalHigh_EventScript_Woken_walk
SimlipalHigh_EventScript_Woken_w1::
	setspeaker Name_Whisper
	msgbox SimlipalHigh_Text_9, MSGBOX_DEFAULT
	goto SimlipalHigh_EventScript_Woken_walk
SimlipalHigh_EventScript_Woken_w2::
	setspeaker Name_Whisper
	msgbox SimlipalHigh_Text_10, MSGBOX_DEFAULT
	goto SimlipalHigh_EventScript_Woken_walk
SimlipalHigh_EventScript_Woken_w3::
	setspeaker Name_Whisper
	msgbox SimlipalHigh_Text_11, MSGBOX_DEFAULT
SimlipalHigh_EventScript_Woken_walk::
	closemessage
	fadescreen FADE_TO_BLACK
	delay 30
	getplayerxy VAR_TEMP_1, VAR_TEMP_2
	goto_if_ge VAR_TEMP_2, 46, SimlipalHigh_EventScript_Woken_one
	goto_if_ge VAR_TEMP_2, 36, SimlipalHigh_EventScript_Woken_two
	goto_if_ge VAR_TEMP_2, 25, SimlipalHigh_EventScript_Woken_three
	warp MAP_SIMLIPAL_HIGH, 22, 24
	waitstate
	releaseall
	end
SimlipalHigh_EventScript_Woken_one::
	warp MAP_SIMLIPAL_HIGH, 22, 54
	waitstate
	releaseall
	end
SimlipalHigh_EventScript_Woken_two::
	warp MAP_SIMLIPAL_HIGH, 22, 45
	waitstate
	releaseall
	end
SimlipalHigh_EventScript_Woken_three::
	warp MAP_SIMLIPAL_HIGH, 22, 35
	waitstate
	releaseall
	end

SimlipalHigh_EventScript_A1::
	lock
	setspeaker NULL
	msgbox SimlipalHigh_Text_12, MSGBOX_DEFAULT
	release
	end

SimlipalHigh_EventScript_A2::
	lock
	setspeaker NULL
	msgbox SimlipalHigh_Text_13, MSGBOX_DEFAULT
	release
	end

SimlipalHigh_EventScript_A3::
	lock
	setspeaker NULL
	msgbox SimlipalHigh_Text_14, MSGBOX_DEFAULT
	release
	end

SimlipalHigh_EventScript_B1::
	lock
	setspeaker NULL
	msgbox SimlipalHigh_Text_15, MSGBOX_DEFAULT
	release
	end

SimlipalHigh_EventScript_B2::
	lock
	setspeaker NULL
	msgbox SimlipalHigh_Text_16, MSGBOX_DEFAULT
	release
	end

SimlipalHigh_EventScript_B3::
	lock
	setspeaker NULL
	msgbox SimlipalHigh_Text_17, MSGBOX_DEFAULT
	release
	end

SimlipalHigh_EventScript_C1::
	lock
	setspeaker NULL
	msgbox SimlipalHigh_Text_18, MSGBOX_DEFAULT
	release
	end

SimlipalHigh_EventScript_C2::
	lock
	setspeaker NULL
	msgbox SimlipalHigh_Text_19, MSGBOX_DEFAULT
	release
	end

SimlipalHigh_EventScript_C3::
	lock
	setspeaker NULL
	msgbox SimlipalHigh_Text_20, MSGBOX_DEFAULT
	release
	end

SimlipalHigh_EventScript_D1::
	lock
	setspeaker NULL
	msgbox SimlipalHigh_Text_21, MSGBOX_DEFAULT
	release
	end

SimlipalHigh_EventScript_D2::
	lock
	setspeaker NULL
	msgbox SimlipalHigh_Text_22, MSGBOX_DEFAULT
	release
	end

SimlipalHigh_EventScript_D3::
	lock
	setspeaker NULL
	msgbox SimlipalHigh_Text_23, MSGBOX_DEFAULT
	release
	end

SimlipalHigh_EventScript_Owl1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_HOOTHOOT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalHigh_Text_24, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalHigh_EventScript_Owl2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_HOOTHOOT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalHigh_Text_25, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalHigh_EventScript_Owl3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_HOOTHOOT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalHigh_Text_26, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalHigh_EventScript_Owl4::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_HOOTHOOT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalHigh_Text_27, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalHigh_EventScript_Champa::
	trainerbattle_single TRAINER_CH_CHAMPA, SimlipalHigh_Text_28, SimlipalHigh_Text_29
	setspeaker Name_Champa
	msgbox SimlipalHigh_Text_30, MSGBOX_DEFAULT
	release
	end

SimlipalHigh_EventScript_Lipsa::
	trainerbattle_single TRAINER_CH_LIPSA, SimlipalHigh_Text_31, SimlipalHigh_Text_32
	setspeaker Name_Lipsa
	msgbox SimlipalHigh_Text_33, MSGBOX_DEFAULT
	release
	end

SimlipalHigh_EventScript_Lakhan::
	trainerbattle_single TRAINER_CH_LAKHAN, SimlipalHigh_Text_34, SimlipalHigh_Text_35
	setspeaker Name_Lakhan
	msgbox SimlipalHigh_Text_36, MSGBOX_DEFAULT
	release
	end

SimlipalHigh_EventScript_Jogi::
	trainerbattle_single TRAINER_CH_JOGI, SimlipalHigh_Text_37, SimlipalHigh_Text_38
	setspeaker Name_Jogi
	msgbox SimlipalHigh_Text_39, MSGBOX_DEFAULT
	release
	end

SimlipalHigh_EventScript_Budhan::
	lock
	faceplayer
	goto_if_set FLAG_BADGE05_GET, SimlipalHigh_EventScript_Budhan_after
	setspeaker NULL
	msgbox SimlipalHigh_Text_40, MSGBOX_DEFAULT
	setspeaker Name_Budhan
	msgbox SimlipalHigh_Text_41, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_BUDHAN, SimlipalHigh_Text_42
	delay 40
	setspeaker NULL
	msgbox SimlipalHigh_Text_43, MSGBOX_DEFAULT
	setspeaker Name_Budhan
	msgbox SimlipalHigh_Text_44, MSGBOX_DEFAULT
	setspeaker NULL
	playfanfare MUS_OBTAIN_BADGE
	message SimlipalHigh_Text_45
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_BADGE05_GET
	setvar VAR_ACT1_STATE, ACT1_SEAL5
SimlipalHigh_EventScript_Budhan_tm::
	setspeaker NULL
	giveitem ITEM_TM_GIGA_DRAIN
	goto_if_eq VAR_RESULT, FALSE, SimlipalHigh_EventScript_Budhan_bagfull
	setflag FLAG_CH_TM_BUDHAN
	setspeaker Name_Budhan
	msgbox SimlipalHigh_Text_46, MSGBOX_DEFAULT
	closemessage
	delay 50
	setspeaker NULL
	msgbox SimlipalHigh_Text_47, MSGBOX_DEFAULT
	setspeaker Name_Budhan
	msgbox SimlipalHigh_Text_48, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Budhan
	msgbox SimlipalHigh_Text_49, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Budhan
	msgbox SimlipalHigh_Text_50, MSGBOX_DEFAULT
	setspeaker Name_Budhan
	msgbox SimlipalHigh_Text_51, MSGBOX_DEFAULT
	closemessage
	goto_if_set FLAG_CH_COUNTED, SimlipalHigh_EventScript_Budhan_end
	setflag FLAG_CH_COUNTED
	delay 40
	setspeaker NULL
	msgbox SimlipalHigh_Text_52, MSGBOX_DEFAULT
SimlipalHigh_EventScript_Budhan_end::
	release
	end
SimlipalHigh_EventScript_Budhan_bagfull::
	setspeaker Name_Budhan
	msgbox SimlipalHigh_Text_53, MSGBOX_DEFAULT
	release
	end
SimlipalHigh_EventScript_Budhan_after::
	goto_if_unset FLAG_CH_TM_BUDHAN, SimlipalHigh_EventScript_Budhan_tm
	random 3
	goto_if_eq VAR_RESULT, 0, SimlipalHigh_EventScript_Budhan_a
	goto_if_eq VAR_RESULT, 1, SimlipalHigh_EventScript_Budhan_b
	setspeaker Name_Budhan
	msgbox SimlipalHigh_Text_54, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalHigh_Text_55, MSGBOX_DEFAULT
	release
	end
SimlipalHigh_EventScript_Budhan_a::
	setspeaker Name_Budhan
	msgbox SimlipalHigh_Text_56, MSGBOX_DEFAULT
	release
	end
SimlipalHigh_EventScript_Budhan_b::
	setspeaker Name_Budhan
	msgbox SimlipalHigh_Text_57, MSGBOX_DEFAULT
	release
	end

SimlipalHigh_EventScript_Knee::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_COMBEE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalHigh_Text_58, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalHigh_EventScript_Root::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TREVENANT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalHigh_Text_59, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalHigh_Text_1:
	.string "POKéMON GYM. LEADER: BUDHAN.\p"
	.string "(Somebody has written underneath, very\n"
	.string "small: “He knows it’s a sign. He’s asked\l"
	.string "if it could be a QUIETER sign.”)$"

SimlipalHigh_Text_2:
	.string "(I’m WHISPERING! It’s the RULE!) Four\n"
	.string "glades. Everybody’s asleep. Get to\l"
	.string "Budhan, and don’t wake anybody.\p"
	.string "(Don’t run. Don’t step on the dry leaves,\n"
	.string "they CRACKLE. And when an owl’s looking\l"
	.string "at you, stand STILL till it’s stopped.)\p"
	.string "(If somebody wakes up, one of us walks\n"
	.string "you back to the start of the glade.\l"
	.string "We’re very nice about it. That’s what\l"
	.string "makes it so AWFUL.)$"

SimlipalHigh_Text_3:
	.string "You can walk how you like now. They know\n"
	.string "your feet. That one’s started snoring\l"
	.string "when you come in. It’s a COMPLIMENT.$"

SimlipalHigh_Text_4:
	.string "The owl turns its head right round, says\n"
	.string "one word, and somebody wakes up.$"

SimlipalHigh_Text_5:
	.string "CRACKLE. One eye opens. It isn’t cross.\n"
	.string "It’s only very, very disappointed.$"

SimlipalHigh_Text_6:
	.string "Thud, thud, thud, goes the whole forest\n"
	.string "floor. Somebody sits up.$"

SimlipalHigh_Text_7:
	.string "(It’s all right. Everybody does it. Come\n"
	.string "on. Round this way.)$"

SimlipalHigh_Text_8:
	.string "(Shh, shh. Not you. HIM. Come along, let’s\n"
	.string "try that again.)$"

SimlipalHigh_Text_9:
	.string "(There, there. Back to sleep. …You, too.\n"
	.string "Back to the start.)$"

SimlipalHigh_Text_10:
	.string "(That was very nearly very good.)$"

SimlipalHigh_Text_11:
	.string "(Side of the foot. SIDE of it. Like you\n"
	.string "owe somebody money.)$"

SimlipalHigh_Text_12:
	.string "It’s got both arms round its own foot.\n"
	.string "It’s dreaming that somebody else wants\l"
	.string "it.$"

SimlipalHigh_Text_13:
	.string "Munchlax has a leaf stuck to its face.\n"
	.string "It goes up when it breathes out.$"

SimlipalHigh_Text_14:
	.string "Shroomish sleeps with its frown on.$"

SimlipalHigh_Text_15:
	.string "Four legs, all pointing different ways.$"

SimlipalHigh_Text_16:
	.string "Two bits of cloud, and a very small\n"
	.string "snore.$"

SimlipalHigh_Text_17:
	.string "Skiddo’s chewing in its sleep. It’s\n"
	.string "dreaming of your sleeve.$"

SimlipalHigh_Text_18:
	.string "It’s the size of a bun. It’s breathing\n"
	.string "like somebody much bigger.$"

SimlipalHigh_Text_19:
	.string "Komala hugs its log, and smiles.$"

SimlipalHigh_Text_20:
	.string "Its flowers have shut. One of them\n"
	.string "opens a bit when you lean in. It shuts\l"
	.string "again.$"

SimlipalHigh_Text_21:
	.string "It’s humming. You can feel it in your\n"
	.string "teeth.$"

SimlipalHigh_Text_22:
	.string "It’s sucking its thumb. It’d be very\n"
	.string "embarrassed, if you said anything.$"

SimlipalHigh_Text_23:
	.string "You’ve never been so careful of\n"
	.string "anything in your life.$"

SimlipalHigh_Text_24:
	.string "It’s looking at you. You look at a tree,\n"
	.string "as if you’d come about the tree.$"

SimlipalHigh_Text_25:
	.string "It’s looking at you. You look at a tree,\n"
	.string "as if you’d come about the tree.$"

SimlipalHigh_Text_26:
	.string "It’s looking at you. You look at a tree,\n"
	.string "as if you’d come about the tree.$"

SimlipalHigh_Text_27:
	.string "It’s looking at you. You look at a tree,\n"
	.string "as if you’d come about the tree.$"

SimlipalHigh_Text_28:
	.string "{SPEAKER SP_NAME_CHAMPA}(You got through! Hardly anybody gets\n"
	.string "through! I’m his niece, I’ve had four\l"
	.string "hundred goes! …Battle? QUIETLY?)$"

SimlipalHigh_Text_29:
	.string "(OW! …Shh. Ow.)$"

SimlipalHigh_Text_30:
	.string "(They don’t wake up for battles, it’s\n"
	.string "funny. He says it’s because a battle’s\l"
	.string "honest. It’s sneaky feet that wake\l"
	.string "them.)$"

SimlipalHigh_Text_31:
	.string "{SPEAKER SP_NAME_LIPSA}(There’s an owl in this one that only\n"
	.string "pretends to shut its eyes. I won’t say\l"
	.string "which. Battle?)$"

SimlipalHigh_Text_32:
	.string "(It’s the left one. There. You’ve earned\n"
	.string "it.)$"

SimlipalHigh_Text_33:
	.string "(I was the loudest child in Dalagaon. My\n"
	.string "mother sent me here for one afternoon.\l"
	.string "I heard my own heart, and I thought\l"
	.string "somebody was at the door.)$"

SimlipalHigh_Text_34:
	.string "{SPEAKER SP_NAME_LAKHAN}(I play them to sleep. It takes about an\n"
	.string "hour. If you wake them, I’ve got to\l"
	.string "start again from the lullaby. So I’d\l"
	.string "rather you lost here.)$"

SimlipalHigh_Text_35:
	.string "(Ah. Then walk like that, and I’ll get my\n"
	.string "evening off.)$"

SimlipalHigh_Text_36:
	.string "(It’s my father’s flute. He was a\n"
	.string "drummer. He bought it by mistake, and he\l"
	.string "was too polite to take it back.)$"

SimlipalHigh_Text_37:
	.string "{SPEAKER SP_NAME_JOGI}(I sweep the leaves. I sweep them BACK.\n"
	.string "Every evening, exactly where they were.\l"
	.string "He says a path’s only worth walking if\l"
	.string "you’ve got to look at it.)$"

SimlipalHigh_Text_38:
	.string "(You looked at it.)$"

SimlipalHigh_Text_39:
	.string "(I drove a lorry, before. Twenty-two\n"
	.string "years. I couldn’t tell you one single\l"
	.string "thing I drove past.)$"

SimlipalHigh_Text_40:
	.string "He’s standing so still that a Combee has\n"
	.string "taken him for a tree. He looks behind\l"
	.string "you, back down all four glades, at\l"
	.string "everybody asleep on it. It takes him\l"
	.string "some time.$"

SimlipalHigh_Text_41:
	.string "You didn’t wake them. Good. Now wake me.\n"
	.string "Don’t hold back.$"

SimlipalHigh_Text_42:
	.string "Awake.$"

SimlipalHigh_Text_43:
	.string "He looks down the path again. Nobody’s\n"
	.string "stirred.$"

SimlipalHigh_Text_44:
	.string "Still sleeping.$"

SimlipalHigh_Text_45:
	.string "{PLAYER} received the Root Seal from\n"
	.string "Budhan!$"

SimlipalHigh_Text_46:
	.string "It drinks. Only half of what it could.$"

SimlipalHigh_Text_47:
	.string "He’s quiet for so long that you think\n"
	.string "it’s over.$"

SimlipalHigh_Text_48:
	.string "My brother’s boy drowned in our stream.\n"
	.string "Long ago. Good stream. I was angry with\l"
	.string "it for a year. I threw stones.$"

SimlipalHigh_Text_49:
	.string "Then I was thirsty.$"

SimlipalHigh_Text_50:
	.string "What sleeps out there, in your bay. Your\n"
	.string "friend wants to go and wake it, and\l"
	.string "shout.\p"
	.string "I’d go with him. As far as he’d let me.$"

SimlipalHigh_Text_51:
	.string "And I’d walk quietly.$"

SimlipalHigh_Text_52:
	.string "Somewhere behind a tree, there’s a very\n"
	.string "loud whisper. “That’s more than he said\l"
	.string "at my WEDDING!”$"

SimlipalHigh_Text_53:
	.string "Full. Put something down.$"

SimlipalHigh_Text_54:
	.string "Sit.$"

SimlipalHigh_Text_55:
	.string "You sit. After a while there’s a Combee\n"
	.string "on your knee, too.$"

SimlipalHigh_Text_56:
	.string "Tea?$"

SimlipalHigh_Text_57:
	.string "Hear that? …No. Me neither. Good, isn’t\n"
	.string "it.$"

SimlipalHigh_Text_58:
	.string "Three faces, all of them whispering.$"

SimlipalHigh_Text_59:
	.string "You’d thought it was one of the trees.\n"
	.string "It thinks you’re one of the visitors.\l"
	.string "You’re both a bit right.$"
