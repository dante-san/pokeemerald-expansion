@ Written by world/build.py. Edit world/, not this file.
JonakiBelow_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, JonakiBelow_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, JonakiBelow_OnFrame
	.byte 0

JonakiBelow_OnTransition:
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_HOME, JonakiBelow_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call JonakiBelow_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call_if_set FLAG_CH_MONTU, JonakiBelow_EventScript_Show_TEMP_14
	end

JonakiBelow_OnFrame:
	map_script_2 VAR_0x8009, 110, JonakiBelow_EventScript_BunkEightBells
	map_script_2 VAR_0x8009, 111, JonakiBelow_EventScript_BunkMidnight
	map_script_2 VAR_0x8009, 112, JonakiBelow_EventScript_BunkOneOClock
	map_script_2 VAR_0x8009, 113, JonakiBelow_EventScript_BunkFourOClock
	.2byte 0

JonakiBelow_EventScript_Show_TEMP_12::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL9, JonakiBelow_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
	return

JonakiBelow_EventScript_Show_TEMP_12No::
	return

JonakiBelow_EventScript_Show_TEMP_13::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL9, JonakiBelow_EventScript_Show_TEMP_13No
	goto_if_set FLAG_CH_MONTU, JonakiBelow_EventScript_Show_TEMP_13No
	clearflag FLAG_TEMP_13
JonakiBelow_EventScript_Show_TEMP_13No:
	return

JonakiBelow_EventScript_Show_TEMP_14::
	clearflag FLAG_TEMP_14
	return

JonakiBelow_EventScript_Tapas::
	trainerbattle_single TRAINER_CH_TAPAS9, JonakiBelow_Text_1, JonakiBelow_Text_2
	setspeaker Name_Tapas
	msgbox JonakiBelow_Text_3, MSGBOX_DEFAULT
	release
	end

JonakiBelow_EventScript_Lipika::
	trainerbattle_single TRAINER_CH_LIPIKA9, JonakiBelow_Text_4, JonakiBelow_Text_5
	setspeaker Name_Lipika
	msgbox JonakiBelow_Text_6, MSGBOX_DEFAULT
	release
	end

JonakiBelow_EventScript_Abani::
	trainerbattle_single TRAINER_CH_ABANI9, JonakiBelow_Text_7, JonakiBelow_Text_8
	setspeaker Name_Abani
	msgbox JonakiBelow_Text_9, MSGBOX_DEFAULT
	release
	end

JonakiBelow_EventScript_Peter::
	lock
	faceplayer
	goto_if_defeated TRAINER_CH_PETER9, JonakiBelow_EventScript_Peter_after
	setspeaker Name_Peter
	msgbox JonakiBelow_Text_10, MSGBOX_DEFAULT
	setspeaker Name_Peter
	msgbox JonakiBelow_Text_11, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_PETER9, JonakiBelow_Text_12
JonakiBelow_EventScript_Peter_after::
	setspeaker Name_Peter
	msgbox JonakiBelow_Text_13, MSGBOX_DEFAULT
	setspeaker Name_Peter
	msgbox JonakiBelow_Text_14, MSGBOX_DEFAULT
	release
	end

JonakiBelow_EventScript_Biju::
	lock
	faceplayer
	goto_if_set FLAG_CH_BIJU, JonakiBelow_EventScript_Biju_after
	setspeaker Name_Biju
	msgbox JonakiBelow_Text_15, MSGBOX_DEFAULT
	setspeaker Name_Biju
	msgbox JonakiBelow_Text_16, MSGBOX_DEFAULT
	setspeaker Name_Biju
	msgbox JonakiBelow_Text_17, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox JonakiBelow_Text_18, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Biju
	msgbox JonakiBelow_Text_19, MSGBOX_DEFAULT
	setspeaker Name_Biju
	msgbox JonakiBelow_Text_20, MSGBOX_DEFAULT
	setspeaker Name_Biju
	msgbox JonakiBelow_Text_21, MSGBOX_DEFAULT
	setspeaker Name_Biju
	msgbox JonakiBelow_Text_22, MSGBOX_DEFAULT
	closemessage
	delay 80
	applymovement LOCALID_JONAKI_BELOW_BIJU, JonakiBelow_Movement_23
	waitmovement 0
	delay 40
	applymovement LOCALID_JONAKI_BELOW_BIJU, JonakiBelow_Movement_24
	waitmovement 0
	setspeaker Name_Biju
	msgbox JonakiBelow_Text_25, MSGBOX_DEFAULT
	setspeaker Name_Biju
	msgbox JonakiBelow_Text_26, MSGBOX_DEFAULT
	setflag FLAG_CH_BIJU
	release
	end
JonakiBelow_EventScript_Biju_after::
	goto_if_set FLAG_CH_BIJU_TOLD, JonakiBelow_EventScript_Biju_told
	setspeaker Name_Biju
	msgbox JonakiBelow_Text_27, MSGBOX_DEFAULT
	release
	end
JonakiBelow_EventScript_Biju_told::
	setspeaker Name_Biju
	msgbox JonakiBelow_Text_28, MSGBOX_DEFAULT
	setspeaker Name_Biju
	msgbox JonakiBelow_Text_29, MSGBOX_DEFAULT
	release
	end

JonakiBelow_EventScript_Sign1::
	msgbox JonakiBelow_Text_30, MSGBOX_SIGN
	end

JonakiBelow_EventScript_Bunk::
	lockall
	message JonakiBelow_EventScript_Bunk_ask
	waitmessage
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, JonakiBelow_EventScript_Bunk_t0, JonakiBelow_EventScript_Bunk_t1, JonakiBelow_EventScript_Bunk_t2, JonakiBelow_EventScript_Bunk_t3, JonakiBelow_EventScript_Bunk_t4
	closemessage
	goto_if_eq VAR_RESULT, 0, JonakiBelow_EventScript_Bunk_h0
	goto_if_eq VAR_RESULT, 1, JonakiBelow_EventScript_Bunk_h1
	goto_if_eq VAR_RESULT, 2, JonakiBelow_EventScript_Bunk_h2
	goto_if_eq VAR_RESULT, 3, JonakiBelow_EventScript_Bunk_h3
	releaseall
	end
JonakiBelow_EventScript_Bunk_h0::
	setvar VAR_0x8004, 20
	setvar VAR_0x8009, 110
	goto JonakiBelow_EventScript_Bunk_sit
JonakiBelow_EventScript_Bunk_h1::
	setvar VAR_0x8004, 23
	setvar VAR_0x8009, 111
	goto JonakiBelow_EventScript_Bunk_sit
JonakiBelow_EventScript_Bunk_h2::
	setvar VAR_0x8004, 1
	setvar VAR_0x8009, 112
	goto JonakiBelow_EventScript_Bunk_sit
JonakiBelow_EventScript_Bunk_h3::
	setvar VAR_0x8004, 3
	setvar VAR_0x8009, 113
	goto JonakiBelow_EventScript_Bunk_sit
JonakiBelow_EventScript_Bunk_sit::
	setspeaker NULL
	msgbox JonakiBelow_Text_31, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 60
	callnative ChakraLife_WaitFor
	warp MAP_JONAKI_BELOW, 13, 14
	waitstate
	releaseall
	end
JonakiBelow_EventScript_Bunk_ask::
	.string "Sleep until…$"
JonakiBelow_EventScript_Bunk_t0::
	.string "Eight bells$"
JonakiBelow_EventScript_Bunk_t1::
	.string "Midnight$"
JonakiBelow_EventScript_Bunk_t2::
	.string "One o’clock$"
JonakiBelow_EventScript_Bunk_t3::
	.string "Four o’clock$"
JonakiBelow_EventScript_Bunk_t4::
	.string "Not now$"

JonakiBelow_EventScript_BunkEightBells::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox JonakiBelow_Text_32, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, JonakiBelow_EventScript_BunkEightBells_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox JonakiBelow_Text_33, MSGBOX_DEFAULT
JonakiBelow_EventScript_BunkEightBells_told::
	closemessage
	releaseall
	end

JonakiBelow_EventScript_BunkMidnight::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox JonakiBelow_Text_34, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, JonakiBelow_EventScript_BunkMidnight_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox JonakiBelow_Text_35, MSGBOX_DEFAULT
JonakiBelow_EventScript_BunkMidnight_told::
	closemessage
	releaseall
	end

JonakiBelow_EventScript_BunkOneOClock::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox JonakiBelow_Text_36, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, JonakiBelow_EventScript_BunkOneOClock_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox JonakiBelow_Text_37, MSGBOX_DEFAULT
JonakiBelow_EventScript_BunkOneOClock_told::
	closemessage
	releaseall
	end

JonakiBelow_EventScript_BunkFourOClock::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox JonakiBelow_Text_38, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, JonakiBelow_EventScript_BunkFourOClock_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox JonakiBelow_Text_39, MSGBOX_DEFAULT
JonakiBelow_EventScript_BunkFourOClock_told::
	closemessage
	releaseall
	end

JonakiBelow_EventScript_Sign4::
	msgbox JonakiBelow_Text_40, MSGBOX_SIGN
	end

JonakiBelow_EventScript_Sign5::
	msgbox JonakiBelow_Text_41, MSGBOX_SIGN
	end

JonakiBelow_EventScript_Sign6::
	msgbox JonakiBelow_Text_42, MSGBOX_SIGN
	end

JonakiBelow_EventScript_Sign7::
	msgbox JonakiBelow_Text_43, MSGBOX_SIGN
	end

JonakiBelow_EventScript_Sign8::
	msgbox JonakiBelow_Text_44, MSGBOX_SIGN
	end

JonakiBelow_EventScript_Sign9::
	msgbox JonakiBelow_Text_45, MSGBOX_SIGN
	end

JonakiBelow_EventScript_Sign10::
	msgbox JonakiBelow_Text_46, MSGBOX_SIGN
	end

JonakiBelow_EventScript_Sign11::
	msgbox JonakiBelow_Text_47, MSGBOX_SIGN
	end

JonakiBelow_EventScript_Sign12::
	msgbox JonakiBelow_Text_48, MSGBOX_SIGN
	end

JonakiBelow_EventScript_Sign13::
	msgbox JonakiBelow_Text_49, MSGBOX_SIGN
	end

JonakiBelow_EventScript_Sign14::
	msgbox JonakiBelow_Text_50, MSGBOX_SIGN
	end

JonakiBelow_EventScript_Goat::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SKIDDO, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox JonakiBelow_Text_51, MSGBOX_DEFAULT
	waitmoncry
	release
	end

JonakiBelow_EventScript_Montu::
	lock
	faceplayer
	goto_if_set FLAG_CH_MONTU, JonakiBelow_EventScript_Montu_after
	setspeaker Name_Montu
	msgbox JonakiBelow_Text_52, MSGBOX_DEFAULT
	setspeaker Name_Montu
	msgbox JonakiBelow_Text_53, MSGBOX_DEFAULT
	setspeaker Name_Montu
	msgbox JonakiBelow_Text_54, MSGBOX_DEFAULT
	release
	end
JonakiBelow_EventScript_Montu_after::
	setspeaker Name_Montu
	msgbox JonakiBelow_Text_55, MSGBOX_DEFAULT
	release
	end

JonakiBelow_EventScript_Mousumi::
	lock
	faceplayer
	setspeaker Name_Mousumi
	msgbox JonakiBelow_Text_56, MSGBOX_DEFAULT
	setspeaker Name_Mousumi
	msgbox JonakiBelow_Text_57, MSGBOX_DEFAULT
	setspeaker Name_Mousumi
	msgbox JonakiBelow_Text_58, MSGBOX_DEFAULT
	setspeaker Name_Mousumi
	msgbox JonakiBelow_Text_59, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_MOUSUMI9, JonakiBelow_Text_60
	delay 20
	setspeaker Name_Mousumi
	msgbox JonakiBelow_Text_61, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_JONAKI_BELOW_MOUSUMI, JonakiBelow_Movement_62
	waitmovement 0
	applymovement LOCALID_JONAKI_BELOW_MOUSUMI, JonakiBelow_Movement_63
	waitmovement 0
	delay 40
	setspeaker Name_Mousumi
	msgbox JonakiBelow_Text_64, MSGBOX_DEFAULT
	closemessage
	playse SE_CARD
	delay 60
	setspeaker NULL
	msgbox JonakiBelow_Text_65, MSGBOX_DEFAULT
	fadeoutbgm 6
	closemessage
	delay 100
	setspeaker Name_Mousumi
	msgbox JonakiBelow_Text_66, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Mousumi
	msgbox JonakiBelow_Text_67, MSGBOX_DEFAULT
	delay 60
	applymovement LOCALID_JONAKI_BELOW_MOUSUMI, JonakiBelow_Movement_68
	waitmovement 0
	setspeaker Name_Mousumi
	msgbox JonakiBelow_Text_69, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Mousumi
	msgbox JonakiBelow_Text_70, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	delay 60
	setflag FLAG_CH_MONTU
	removeobject LOCALID_JONAKI_BELOW_MOUSUMI
	addobject LOCALID_JONAKI_BELOW_MOUSUMI2
	fadescreenswapbuffers FADE_FROM_BLACK
	fadedefaultbgm
	setspeaker NULL
	msgbox JonakiBelow_Text_71, MSGBOX_DEFAULT
	release
	end

JonakiBelow_EventScript_Mousumi2::
	lock
	faceplayer
	goto_if_set FLAG_CH_MOU_TOLD, JonakiBelow_EventScript_Mousumi2_again
	setspeaker Name_Mousumi
	msgbox JonakiBelow_Text_72, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Mousumi
	msgbox JonakiBelow_Text_73, MSGBOX_DEFAULT
	closemessage
	delay 80
	applymovement LOCALID_JONAKI_BELOW_MOUSUMI2, JonakiBelow_Movement_74
	waitmovement 0
	delay 30
	applymovement LOCALID_JONAKI_BELOW_MOUSUMI2, JonakiBelow_Movement_75
	waitmovement 0
	setspeaker Name_Mousumi
	msgbox JonakiBelow_Text_76, MSGBOX_DEFAULT
	setspeaker Name_Mousumi
	msgbox JonakiBelow_Text_77, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Mousumi
	msgbox JonakiBelow_Text_78, MSGBOX_DEFAULT
	setspeaker Name_Mousumi
	msgbox JonakiBelow_Text_79, MSGBOX_DEFAULT
	setspeaker Name_Mousumi
	msgbox JonakiBelow_Text_80, MSGBOX_DEFAULT
	setflag FLAG_CH_MOU_TOLD
	release
	end
JonakiBelow_EventScript_Mousumi2_again::
	setspeaker Name_Mousumi
	msgbox JonakiBelow_Text_81, MSGBOX_DEFAULT
	release
	end

JonakiBelow_Text_1:
	.string "{SPEAKER SP_NAME_TAPAS}Don’t go in there! There’s people\n"
	.string "sitting at the table! …There ISN’T\l"
	.string "anybody sitting at the table!$"

JonakiBelow_Text_2:
	.string "I’m not scared of YOU. You’ve got edges.$"

JonakiBelow_Text_3:
	.string "We only came for the chart. The\n"
	.string "Captain’s followed that whale for\l"
	.string "years, everybody says so. It’s got its\l"
	.string "road on it.\p"
	.string "I said hello to a man on the stairs. He\n"
	.string "said hello back. Then he went up, and I\l"
	.string "went down. Through EACH OTHER.$"

JonakiBelow_Text_4:
	.string "{SPEAKER SP_NAME_LIPIKA}I’ve locked myself in with the potatoes.\n"
	.string "It’s fine. It’s going very well.$"

JonakiBelow_Text_5:
	.string "The potatoes saw nothing.$"

JonakiBelow_Text_6:
	.string "He’s so sure, you know? Prasanta-da.\n"
	.string "You stand next to him, and it’s like\l"
	.string "standing next to a wall, out of the wind.\p"
	.string "I left before I’d thought about what\n"
	.string "we’d do with a WHALE.$"

JonakiBelow_Text_7:
	.string "{SPEAKER SP_NAME_ABANI}You’re late! It’s gone cold! It’s ALWAYS\n"
	.string "gone cold! Sit!$"

JonakiBelow_Text_8:
	.string "You’ll have seconds, then.$"

JonakiBelow_Text_9:
	.string "Twenty-two plates. I cook for\n"
	.string "twenty-two. They can’t eat it, poor\l"
	.string "loves, it’s only the smell. You should\l"
	.string "see their faces.\p"
	.string "I went off a ferry in ’92 with a tiffin\n"
	.string "box in my hand. I’ve still got the box.$"

JonakiBelow_Text_10:
	.string "Ssh. I’m listening. I can hear all of you,\n"
	.string "on here. Every boat. Who’s got fish.\l"
	.string "Who’s had a row with his wife.$"

JonakiBelow_Text_11:
	.string "I’m not to answer. It frightens people.\n"
	.string "But I got so BORED, and I’d a cup of tea,\l"
	.string "and I thought, I’ll just stir it near the\l"
	.string "microphone.$"

JonakiBelow_Text_12:
	.string "And out!$"

JonakiBelow_Text_13:
	.string "Pravir Naik. I sat up with a boat off\n"
	.string "Goa, once, talking to her, till she came\l"
	.string "in. She came in. Then I leant out to\l"
	.string "wave.$"

JonakiBelow_Text_14:
	.string "Your crane lady says good night to us.\n"
	.string "Every night. She doesn’t know we can\l"
	.string "hear. Don’t tell her, she’d stop.$"

JonakiBelow_Text_15:
	.string "Budge up, there’s room. That one’s\n"
	.string "Pravir’s, that one’s Nityananda’s. Mine’s\l"
	.string "the top. I like to see out.$"

JonakiBelow_Text_16:
	.string "Are you from the shore? From PARADIP?\n"
	.string "No! Which end?$"

JonakiBelow_Text_17:
	.string "Second row back from the sand. There’s\n"
	.string "a window at the end. Is there… it’s silly.\l"
	.string "Is there a lamp in it?$"

JonakiBelow_Text_18:
	.string "You tell him. He’s quiet for a bit.$"

JonakiBelow_Text_19:
	.string "Eleven YEARS? She’ll have got through\n"
	.string "some oil.$"

JonakiBelow_Text_20:
	.string "I could see it, you know. I could see\n"
	.string "both, the big one, and her one. I’d got\l"
	.string "right in. I was so pleased. I wrote it on\l"
	.string "the wall. And then there was a wave, and\l"
	.string "then there was a ladder, and somebody\l"
	.string "saying, “Mind the wet.”$"

JonakiBelow_Text_21:
	.string "I can go whenever I like. They’ve got to\n"
	.string "ask for you, that’s all, somebody who\l"
	.string "knows you. They’ve got to say your\l"
	.string "name.$"

JonakiBelow_Text_22:
	.string "Will you tell her she can put it out?$"

JonakiBelow_Movement_23:
	walk_in_place_faster_up
	step_end

JonakiBelow_Movement_24:
	walk_in_place_faster_left
	step_end

JonakiBelow_Text_25:
	.string "No. Don’t say that. She’d only worry\n"
	.string "what I was doing in the dark.$"

JonakiBelow_Text_26:
	.string "Tell her I can see it.$"

JonakiBelow_Text_27:
	.string "End of the second row. You can’t miss it.\n"
	.string "That’s the whole IDEA of it.$"

JonakiBelow_Text_28:
	.string "She said WHAT? “He was always late”? I\n"
	.string "was NOT. …I was. I was, though.$"

JonakiBelow_Text_29:
	.string "No, I’ll wait. I’m warm. There’s cards. I’d\n"
	.string "like to be here when she comes.\l"
	.string "Somebody’s got to show her where\l"
	.string "everything is.$"

JonakiBelow_Text_30:
	.string "Lockers. Each one’s got a name on a\n"
	.string "card. One card’s got no name on it yet.$"

JonakiBelow_Text_31:
	.string "Bunk twenty-two. The sheet’s been\n"
	.string "turned down. There’s a card on it, with\l"
	.string "your name. The ink’s still wet.$"

JonakiBelow_Text_32:
	.string "It’s eight in the evening. Somebody’s\n"
	.string "put a blanket over you. It’s got\l"
	.string "somebody else’s name in it.$"

JonakiBelow_Text_33:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

JonakiBelow_Text_34:
	.string "Midnight. The whole ship creaks, once,\n"
	.string "from one end to the other, like\l"
	.string "somebody sitting up in bed.$"

JonakiBelow_Text_35:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

JonakiBelow_Text_36:
	.string "One in the morning. It’s so quiet that\n"
	.string "you can hear the paint.\p"
	.string "Over your head, on the bridge, somebody\n"
	.string "puts down a cup.$"

JonakiBelow_Text_37:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

JonakiBelow_Text_38:
	.string "Four. Everybody’s asleep. All the\n"
	.string "blankets are going up and down.\l"
	.string "Nobody’s in them.$"

JonakiBelow_Text_39:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

JonakiBelow_Text_40:
	.string "Twenty-two plates. Twenty-two cups.\n"
	.string "The tea’s hot, in every one of them.\p"
	.string "You touch a chair. It’s been sat in.$"

JonakiBelow_Text_41:
	.string "Twenty-two plates. Twenty-two cups.\n"
	.string "The tea’s hot, in every one of them.\p"
	.string "You touch a chair. It’s been sat in.$"

JonakiBelow_Text_42:
	.string "Twenty-two plates. Twenty-two cups.\n"
	.string "The tea’s hot, in every one of them.\p"
	.string "You touch a chair. It’s been sat in.$"

JonakiBelow_Text_43:
	.string "Twenty-two plates. Twenty-two cups.\n"
	.string "The tea’s hot, in every one of them.\p"
	.string "You touch a chair. It’s been sat in.$"

JonakiBelow_Text_44:
	.string "Twenty-two plates. Twenty-two cups.\n"
	.string "The tea’s hot, in every one of them.\p"
	.string "You touch a chair. It’s been sat in.$"

JonakiBelow_Text_45:
	.string "Twenty-two plates. Twenty-two cups.\n"
	.string "The tea’s hot, in every one of them.\p"
	.string "You touch a chair. It’s been sat in.$"

JonakiBelow_Text_46:
	.string "Twenty-two plates. Twenty-two cups.\n"
	.string "The tea’s hot, in every one of them.\p"
	.string "You touch a chair. It’s been sat in.$"

JonakiBelow_Text_47:
	.string "Twenty-two plates. Twenty-two cups.\n"
	.string "The tea’s hot, in every one of them.\p"
	.string "You touch a chair. It’s been sat in.$"

JonakiBelow_Text_48:
	.string "What was in people’s pockets. Each\n"
	.string "shelf’s got a year on it. Most of the\l"
	.string "years have got a name, as well, and you\l"
	.string "know the names. They’re the names of\l"
	.string "storms.$"

JonakiBelow_Text_49:
	.string "What was in people’s pockets. Each\n"
	.string "shelf’s got a year on it. Most of the\l"
	.string "years have got a name, as well, and you\l"
	.string "know the names. They’re the names of\l"
	.string "storms.$"

JonakiBelow_Text_50:
	.string "What was in people’s pockets. Each\n"
	.string "shelf’s got a year on it. Most of the\l"
	.string "years have got a name, as well, and you\l"
	.string "know the names. They’re the names of\l"
	.string "storms.$"

JonakiBelow_Text_51:
	.string "It’s a goat. It’s got a blanket on. You\n"
	.string "can see the stove through it.$"

JonakiBelow_Text_52:
	.string "I’m the cabin boy. I’m nine. I’ve been\n"
	.string "nine for AGES.$"

JonakiBelow_Text_53:
	.string "I’m not allowed near the stove. He’s not\n"
	.string "allowed near the potatoes. We held on\l"
	.string "to a door, and he was no help AT ALL.$"

JonakiBelow_Text_54:
	.string "The Captain says somebody’ll come. She\n"
	.string "says it’s got to be somebody who knows\l"
	.string "what he’s called, as well as what I’m\l"
	.string "called. So I’m not telling YOU.$"

JonakiBelow_Text_55:
	.string "She KNEW! She knew his name! She said it\n"
	.string "before I did!$"

JonakiBelow_Text_56:
	.string "You. The one from the turtles. …I’m not\n"
	.string "surprised. I’ve been on this boat an\l"
	.string "hour, and I’ve stopped being surprised.$"

JonakiBelow_Text_57:
	.string "It’s all here. Look. Thirty years of it.\n"
	.string "Everywhere it’s come up, and everywhere\l"
	.string "it sang, and the hour. She’s drawn a line\l"
	.string "through all of them, in red.$"

JonakiBelow_Text_58:
	.string "It goes to Kyogre. Every time. Wherever\n"
	.string "that whale’s going, it’s going THERE. So\l"
	.string "now we know the road.$"

JonakiBelow_Text_59:
	.string "I’m sorry. I liked you. You sat with\n"
	.string "Dipti.$"

JonakiBelow_Text_60:
	.string "…That’s what you did last time, as well.$"

JonakiBelow_Text_61:
	.string "Take it, then. I’ve got it in my head. I\n"
	.string "can’t un-look at it.$"

JonakiBelow_Movement_62:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

JonakiBelow_Movement_63:
	walk_in_place_faster_down
	step_end

JonakiBelow_Text_64:
	.string "What’s this? It’s the crew. She writes\n"
	.string "them all down. What they’d got in their\l"
	.string "pockets.$"

JonakiBelow_Text_65:
	.string "“25 May 2009. Gosaba. Off a door. One\n"
	.string "boy, says he’s nine. Won’t give his name.\l"
	.string "Won’t let go of the goat. Gave them both\l"
	.string "tea.”$"

JonakiBelow_Text_66:
	.string "What colour’s the goat?$"

JonakiBelow_Text_67:
	.string "It had a white foot. He called it\n"
	.string "Minister. Because it ate everything and\l"
	.string "it never listened.$"

JonakiBelow_Movement_68:
	walk_in_place_faster_down
	step_end

JonakiBelow_Text_69:
	.string "I was on the roof. I was twelve. I’d got\n"
	.string "hold of his hand, and I’d got hold of the\l"
	.string "roof. And he said, “I’ve got to get\l"
	.string "Minister.” And I had to pick which hand.$"

JonakiBelow_Text_70:
	.string "Where’s the kitchen?$"

JonakiBelow_Text_71:
	.string "On the table, there’s the chart. She’s\n"
	.string "left it. She’s left her blue scarf, too.$"

JonakiBelow_Text_72:
	.string "He says I’ve got a plait like his sister.\n"
	.string "He says she’s only twelve, though.$"

JonakiBelow_Text_73:
	.string "I said, “What’s she like?” He said,\n"
	.string "“Bossy.”$"

JonakiBelow_Movement_74:
	walk_in_place_faster_right
	step_end

JonakiBelow_Movement_75:
	walk_in_place_faster_down
	step_end

JonakiBelow_Text_76:
	.string "I’ve only got to ask. She says they’ve\n"
	.string "got to go, once they’ve been asked for.\l"
	.string "I’ve been sitting here an hour. I’ve not\l"
	.string "asked.$"

JonakiBelow_Text_77:
	.string "Let me have till it’s light.$"

JonakiBelow_Text_78:
	.string "Listen. Rupsa-di, at home, in the\n"
	.string "Sundarbans. She’s got Raikou. In a ring\l"
	.string "of iron. I helped her to put it up. It\l"
	.string "doesn’t sleep. It just looks at you.$"

JonakiBelow_Text_79:
	.string "Prasanta doesn’t KNOW. He thinks it’s\n"
	.string "rope. He’s going to hold a storm down\l"
	.string "with it, and he thinks it’s ROPE.$"

JonakiBelow_Text_80:
	.string "She’s a good person. She’s the best\n"
	.string "person I know. Somebody’s got to go and\l"
	.string "tell her what it’s like, being looked at\l"
	.string "like that. I couldn’t.$"

JonakiBelow_Text_81:
	.string "He’s teaching me a clapping game. I\n"
	.string "taught it to him.$"
