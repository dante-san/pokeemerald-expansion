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

SimlipalGym_EventScript_Champa::
	trainerbattle_single TRAINER_CH_CHAMPA, SimlipalGym_Text_27, SimlipalGym_Text_28
	setspeaker Name_Champa
	msgbox SimlipalGym_Text_29, MSGBOX_DEFAULT
	release
	end

SimlipalGym_EventScript_Lakhan::
	trainerbattle_single TRAINER_CH_LAKHAN, SimlipalGym_Text_30, SimlipalGym_Text_31
	setspeaker Name_Lakhan
	msgbox SimlipalGym_Text_32, MSGBOX_DEFAULT
	release
	end

SimlipalGym_EventScript_Budhan::
	lock
	faceplayer
	goto_if_set FLAG_BADGE05_GET, SimlipalGym_EventScript_Budhan_after
	setspeaker NULL
	msgbox SimlipalGym_Text_33, MSGBOX_DEFAULT
	setspeaker Name_Budhan
	msgbox SimlipalGym_Text_34, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_BUDHAN, SimlipalGym_Text_35
	delay 40
	setspeaker NULL
	msgbox SimlipalGym_Text_36, MSGBOX_DEFAULT
	setspeaker Name_Budhan
	msgbox SimlipalGym_Text_37, MSGBOX_DEFAULT
	setspeaker NULL
	playfanfare MUS_OBTAIN_BADGE
	message SimlipalGym_Text_38
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_BADGE05_GET
	setvar VAR_ACT1_STATE, ACT1_SEAL5
SimlipalGym_EventScript_Budhan_tm::
	setspeaker NULL
	giveitem ITEM_TM_GIGA_DRAIN
	goto_if_eq VAR_RESULT, FALSE, SimlipalGym_EventScript_Budhan_bagfull
	setflag FLAG_CH_TM_BUDHAN
	setspeaker Name_Budhan
	msgbox SimlipalGym_Text_39, MSGBOX_DEFAULT
	closemessage
	delay 50
	setspeaker NULL
	msgbox SimlipalGym_Text_40, MSGBOX_DEFAULT
	setspeaker Name_Budhan
	msgbox SimlipalGym_Text_41, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Budhan
	msgbox SimlipalGym_Text_42, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Budhan
	msgbox SimlipalGym_Text_43, MSGBOX_DEFAULT
	setspeaker Name_Budhan
	msgbox SimlipalGym_Text_44, MSGBOX_DEFAULT
	closemessage
	goto_if_set FLAG_CH_COUNTED, SimlipalGym_EventScript_Budhan_end
	setflag FLAG_CH_COUNTED
	delay 40
	setspeaker NULL
	msgbox SimlipalGym_Text_45, MSGBOX_DEFAULT
SimlipalGym_EventScript_Budhan_end::
	release
	end
SimlipalGym_EventScript_Budhan_bagfull::
	setspeaker Name_Budhan
	msgbox SimlipalGym_Text_46, MSGBOX_DEFAULT
	release
	end
SimlipalGym_EventScript_Budhan_after::
	goto_if_unset FLAG_CH_TM_BUDHAN, SimlipalGym_EventScript_Budhan_tm
	random 3
	goto_if_eq VAR_RESULT, 0, SimlipalGym_EventScript_Budhan_a
	goto_if_eq VAR_RESULT, 1, SimlipalGym_EventScript_Budhan_b
	setspeaker Name_Budhan
	msgbox SimlipalGym_Text_47, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalGym_Text_48, MSGBOX_DEFAULT
	release
	end
SimlipalGym_EventScript_Budhan_a::
	setspeaker Name_Budhan
	msgbox SimlipalGym_Text_49, MSGBOX_DEFAULT
	release
	end
SimlipalGym_EventScript_Budhan_b::
	setspeaker Name_Budhan
	msgbox SimlipalGym_Text_50, MSGBOX_DEFAULT
	release
	end

SimlipalGym_EventScript_Knee::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_COMBEE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalGym_Text_51, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalGym_Text_1:
	.string "(I’m WHISPERING! It’s the RULE!) Three\n"
	.string "glades. Everybody’s asleep. Get to\l"
	.string "Budhan, and don’t wake anybody.\p"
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
	.string "{SPEAKER SP_NAME_CHAMPA}(You got through! Hardly anybody gets\n"
	.string "through! I’m his niece, I’ve had four\l"
	.string "hundred goes! …Battle? QUIETLY?)$"

SimlipalGym_Text_28:
	.string "(OW! …Shh. Ow.)$"

SimlipalGym_Text_29:
	.string "(They don’t wake up for battles, it’s\n"
	.string "funny. He says it’s because a battle’s\l"
	.string "honest. It’s sneaky feet that wake\l"
	.string "them.)$"

SimlipalGym_Text_30:
	.string "{SPEAKER SP_NAME_LAKHAN}(I play them to sleep. It takes about an\n"
	.string "hour. If you wake them, I’ve got to\l"
	.string "start again from the lullaby. So I’d\l"
	.string "rather you lost here.)$"

SimlipalGym_Text_31:
	.string "(Ah. Then walk like that, and I’ll get my\n"
	.string "evening off.)$"

SimlipalGym_Text_32:
	.string "(After the stream, it’s leaves AND the\n"
	.string "owl. When she looks, stop. Even on one\l"
	.string "foot. ESPECIALLY on one foot.)$"

SimlipalGym_Text_33:
	.string "He’s standing so still that a Combee has\n"
	.string "taken him for a tree. He looks behind\l"
	.string "you, down the whole path, at everybody\l"
	.string "asleep on it. It takes him some time.$"

SimlipalGym_Text_34:
	.string "You didn’t wake them. Good. Now wake me.\n"
	.string "Don’t hold back.$"

SimlipalGym_Text_35:
	.string "Awake.$"

SimlipalGym_Text_36:
	.string "He looks down the path again. Nobody’s\n"
	.string "stirred.$"

SimlipalGym_Text_37:
	.string "Still sleeping.$"

SimlipalGym_Text_38:
	.string "{PLAYER} received the Root Seal from\n"
	.string "Budhan!$"

SimlipalGym_Text_39:
	.string "It drinks. Only half of what it could.$"

SimlipalGym_Text_40:
	.string "He’s quiet for so long that you think\n"
	.string "it’s over.$"

SimlipalGym_Text_41:
	.string "My brother’s boy drowned in our stream.\n"
	.string "Long ago. Good stream. I was angry with\l"
	.string "it for a year. I threw stones.$"

SimlipalGym_Text_42:
	.string "Then I was thirsty.$"

SimlipalGym_Text_43:
	.string "What sleeps out there, in your bay. Your\n"
	.string "friend wants to go and wake it, and\l"
	.string "shout.\p"
	.string "I’d go with him. As far as he’d let me.$"

SimlipalGym_Text_44:
	.string "And I’d walk quietly.$"

SimlipalGym_Text_45:
	.string "Somewhere behind a tree, there’s a very\n"
	.string "loud whisper. “That’s more than he said\l"
	.string "at my WEDDING!”$"

SimlipalGym_Text_46:
	.string "Full. Put something down.$"

SimlipalGym_Text_47:
	.string "Sit.$"

SimlipalGym_Text_48:
	.string "You sit. After a while there’s a Combee\n"
	.string "on your knee, too.$"

SimlipalGym_Text_49:
	.string "Tea?$"

SimlipalGym_Text_50:
	.string "Hear that? …No. Me neither. Good, isn’t\n"
	.string "it.$"

SimlipalGym_Text_51:
	.string "Three faces, all of them whispering.$"
