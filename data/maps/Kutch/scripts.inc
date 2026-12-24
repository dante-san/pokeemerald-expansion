@ Written by world/build.py. Edit world/, not this file.
Kutch_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Kutch_OnTransition
	.byte 0

Kutch_OnTransition:
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_HOME, Kutch_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL14, Kutch_EventScript_Show_TEMP_13
	setflag FLAG_CH_SEEN_KUTCH
	end

Kutch_EventScript_Show_TEMP_12::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL14, Kutch_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
	return

Kutch_EventScript_Show_TEMP_12No::
	return

Kutch_EventScript_Show_TEMP_13::
	goto_if_ge VAR_ACT1_STATE, ACT1_NORAIN, Kutch_EventScript_Show_TEMP_13No
	clearflag FLAG_TEMP_13
	return

Kutch_EventScript_Show_TEMP_13No::
	return

Kutch_EventScript_Sign1::
	msgbox Kutch_Text_1, MSGBOX_SIGN
	end

Kutch_EventScript_Sign2::
	msgbox Kutch_Text_2, MSGBOX_SIGN
	end

Kutch_EventScript_Umar::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL14, Kutch_EventScript_Umar_c0
	setspeaker Name_Umar
	msgbox Kutch_Text_3, MSGBOX_DEFAULT
	release
	end
Kutch_EventScript_Umar_c0::
	setspeaker Name_Umar
	msgbox Kutch_Text_4, MSGBOX_DEFAULT
	release
	end

Kutch_EventScript_Lakhi::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL14, Kutch_EventScript_Lakhi_c0
	setspeaker Name_Lakhi
	msgbox Kutch_Text_5, MSGBOX_DEFAULT
	release
	end
Kutch_EventScript_Lakhi_c0::
	setspeaker Name_Lakhi
	msgbox Kutch_Text_6, MSGBOX_DEFAULT
	release
	end

Kutch_EventScript_Velji::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL14, Kutch_EventScript_Velji_c0
	setspeaker Name_Velji
	msgbox Kutch_Text_7, MSGBOX_DEFAULT
	release
	end
Kutch_EventScript_Velji_c0::
	setspeaker Name_Velji
	msgbox Kutch_Text_8, MSGBOX_DEFAULT
	release
	end

Kutch_EventScript_Camel::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CAMERUPT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Kutch_Text_9, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Kutch_EventScript_Model0::
	message Kutch_EventScript_Model0_q
	waitmessage
	dynmultichoice 0, 0, FALSE, 2, 0, DYN_MULTICHOICE_CB_NONE, Kutch_EventScript_Model0_o0, Kutch_EventScript_Model0_o1
	goto_if_eq VAR_RESULT, 0, Kutch_EventScript_Model0_t0
	goto_if_eq VAR_RESULT, 1, Kutch_EventScript_Model0_t1
	goto Kutch_EventScript_Model0_tx
Kutch_EventScript_Model0_t0::
	setvar VAR_0x8004, 1
	return
Kutch_EventScript_Model0_t1::
	setvar VAR_0x8004, 0
	return
Kutch_EventScript_Model0_tx::
	setvar VAR_0x8004, 2
	return
Kutch_EventScript_Model0_q::
	.string "Which one stays up?$"
Kutch_EventScript_Model0_o0::
	.string "The round one$"
Kutch_EventScript_Model0_o1::
	.string "The square one$"

Kutch_EventScript_Naran7::
	lock
	faceplayer
	goto_if_set FLAG_CH_TABLE0, Kutch_EventScript_Naran7_after
	setspeaker Name_Naran7
	msgbox Kutch_Text_10, MSGBOX_DEFAULT
	setspeaker Name_Naran7
	msgbox Kutch_Text_11, MSGBOX_DEFAULT
	call Kutch_EventScript_Model0
	closemessage
	goto_if_eq VAR_0x8004, 2, Kutch_EventScript_Naran7_no
	playse SE_M_EARTHQUAKE
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, 1
	setvar VAR_0x8006, 10
	setvar VAR_0x8007, 3
	goto_if_eq VAR_RESULT, 0, Kutch_EventScript_Naran7_right
	delay 40
	playse SE_M_ROCK_THROW
	setspeaker NULL
	msgbox Kutch_Text_12, MSGBOX_DEFAULT
	setspeaker Name_Naran7
	msgbox Kutch_Text_13, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_KUTCH_NARAN7
	trainerbattle_no_intro TRAINER_CH_NARAN2, Kutch_Text_14
	goto Kutch_EventScript_Naran7_pass
Kutch_EventScript_Naran7_right::
	delay 60
	setspeaker NULL
	msgbox Kutch_Text_15, MSGBOX_DEFAULT
	playse SE_SUCCESS
Kutch_EventScript_Naran7_pass::
	setflag FLAG_CH_TABLE0
	setspeaker Name_Naran7
	msgbox Kutch_Text_16, MSGBOX_DEFAULT
Kutch_EventScript_Naran7_no::
	release
	end
Kutch_EventScript_Naran7_after::
	setspeaker Name_Naran7
	msgbox Kutch_Text_17, MSGBOX_DEFAULT
	release
	end

Kutch_EventScript_Line0::
	lockall
	goto_if_set FLAG_CH_TABLE0, Kutch_EventScript_Line0_done
	setspeaker Name_Naran7
	msgbox Kutch_Text_18, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Kutch_Movement_19
	waitmovement 0
Kutch_EventScript_Line0_done::
	releaseall
	end

Kutch_EventScript_Model1::
	message Kutch_EventScript_Model1_q
	waitmessage
	dynmultichoice 0, 0, FALSE, 2, 0, DYN_MULTICHOICE_CB_NONE, Kutch_EventScript_Model1_o0, Kutch_EventScript_Model1_o1
	goto_if_eq VAR_RESULT, 0, Kutch_EventScript_Model1_t0
	goto_if_eq VAR_RESULT, 1, Kutch_EventScript_Model1_t1
	goto Kutch_EventScript_Model1_tx
Kutch_EventScript_Model1_t0::
	setvar VAR_0x8004, 0
	return
Kutch_EventScript_Model1_t1::
	setvar VAR_0x8004, 1
	return
Kutch_EventScript_Model1_tx::
	setvar VAR_0x8004, 2
	return
Kutch_EventScript_Model1_q::
	.string "Which one stays up?$"
Kutch_EventScript_Model1_o0::
	.string "The stone roof$"
Kutch_EventScript_Model1_o1::
	.string "The straw roof$"

Kutch_EventScript_Meena::
	lock
	faceplayer
	goto_if_set FLAG_CH_TABLE1, Kutch_EventScript_Meena_after
	setspeaker Name_Meena
	msgbox Kutch_Text_20, MSGBOX_DEFAULT
	setspeaker Name_Meena
	msgbox Kutch_Text_21, MSGBOX_DEFAULT
	call Kutch_EventScript_Model1
	closemessage
	goto_if_eq VAR_0x8004, 2, Kutch_EventScript_Meena_no
	playse SE_M_EARTHQUAKE
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, 1
	setvar VAR_0x8006, 10
	setvar VAR_0x8007, 3
	goto_if_eq VAR_RESULT, 1, Kutch_EventScript_Meena_right
	delay 40
	playse SE_M_ROCK_THROW
	setspeaker NULL
	msgbox Kutch_Text_22, MSGBOX_DEFAULT
	setspeaker Name_Meena
	msgbox Kutch_Text_23, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_KUTCH_MEENA
	trainerbattle_no_intro TRAINER_CH_MEENA2, Kutch_Text_24
	goto Kutch_EventScript_Meena_pass
Kutch_EventScript_Meena_right::
	delay 60
	setspeaker NULL
	msgbox Kutch_Text_25, MSGBOX_DEFAULT
	playse SE_SUCCESS
Kutch_EventScript_Meena_pass::
	setflag FLAG_CH_TABLE1
	setspeaker Name_Meena
	msgbox Kutch_Text_26, MSGBOX_DEFAULT
Kutch_EventScript_Meena_no::
	release
	end
Kutch_EventScript_Meena_after::
	setspeaker Name_Meena
	msgbox Kutch_Text_27, MSGBOX_DEFAULT
	release
	end

Kutch_EventScript_Line1::
	lockall
	goto_if_set FLAG_CH_TABLE1, Kutch_EventScript_Line1_done
	setspeaker Name_Meena
	msgbox Kutch_Text_28, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Kutch_Movement_29
	waitmovement 0
Kutch_EventScript_Line1_done::
	releaseall
	end

Kutch_EventScript_Model2::
	message Kutch_EventScript_Model2_q
	waitmessage
	dynmultichoice 0, 0, FALSE, 2, 0, DYN_MULTICHOICE_CB_NONE, Kutch_EventScript_Model2_o0, Kutch_EventScript_Model2_o1
	goto_if_eq VAR_RESULT, 0, Kutch_EventScript_Model2_t0
	goto_if_eq VAR_RESULT, 1, Kutch_EventScript_Model2_t1
	goto Kutch_EventScript_Model2_tx
Kutch_EventScript_Model2_t0::
	setvar VAR_0x8004, 0
	return
Kutch_EventScript_Model2_t1::
	setvar VAR_0x8004, 1
	return
Kutch_EventScript_Model2_tx::
	setvar VAR_0x8004, 2
	return
Kutch_EventScript_Model2_q::
	.string "Which one stays up?$"
Kutch_EventScript_Model2_o0::
	.string "The one without the belt$"
Kutch_EventScript_Model2_o1::
	.string "The one with the belt$"

Kutch_EventScript_Jaya::
	lock
	faceplayer
	goto_if_set FLAG_CH_TABLE2, Kutch_EventScript_Jaya_after
	setspeaker Name_Jaya
	msgbox Kutch_Text_30, MSGBOX_DEFAULT
	setspeaker Name_Jaya
	msgbox Kutch_Text_31, MSGBOX_DEFAULT
	call Kutch_EventScript_Model2
	closemessage
	goto_if_eq VAR_0x8004, 2, Kutch_EventScript_Jaya_no
	playse SE_M_EARTHQUAKE
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, 1
	setvar VAR_0x8006, 10
	setvar VAR_0x8007, 3
	goto_if_eq VAR_RESULT, 1, Kutch_EventScript_Jaya_right
	delay 40
	playse SE_M_ROCK_THROW
	setspeaker NULL
	msgbox Kutch_Text_32, MSGBOX_DEFAULT
	setspeaker Name_Jaya
	msgbox Kutch_Text_33, MSGBOX_DEFAULT
	release
	end
Kutch_EventScript_Jaya_right::
	delay 60
	setspeaker NULL
	msgbox Kutch_Text_34, MSGBOX_DEFAULT
	playse SE_SUCCESS
Kutch_EventScript_Jaya_pass::
	setflag FLAG_CH_TABLE2
	setspeaker Name_Jaya
	msgbox Kutch_Text_35, MSGBOX_DEFAULT
Kutch_EventScript_Jaya_no::
	release
	end
Kutch_EventScript_Jaya_after::
	setspeaker Name_Jaya
	msgbox Kutch_Text_36, MSGBOX_DEFAULT
	release
	end

Kutch_EventScript_Line2::
	lockall
	goto_if_set FLAG_CH_TABLE2, Kutch_EventScript_Line2_done
	setspeaker Name_Jaya
	msgbox Kutch_Text_37, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Kutch_Movement_38
	waitmovement 0
Kutch_EventScript_Line2_done::
	releaseall
	end

Kutch_EventScript_Kid0::
	lock
	faceplayer
	setspeaker NULL
	msgbox Kutch_Text_39, MSGBOX_DEFAULT
	release
	end

Kutch_EventScript_Kid1::
	lock
	faceplayer
	setspeaker NULL
	msgbox Kutch_Text_40, MSGBOX_DEFAULT
	release
	end

Kutch_EventScript_Kid2::
	lock
	faceplayer
	setspeaker NULL
	msgbox Kutch_Text_41, MSGBOX_DEFAULT
	release
	end

Kutch_EventScript_Kid3::
	lock
	faceplayer
	setspeaker NULL
	msgbox Kutch_Text_42, MSGBOX_DEFAULT
	release
	end

Kutch_EventScript_Jivan::
	trainerbattle_single TRAINER_CH_JIVAN2, Kutch_Text_43, Kutch_Text_44
	setspeaker Name_Jivan
	msgbox Kutch_Text_45, MSGBOX_DEFAULT
	release
	end

Kutch_EventScript_Ramji::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL14, Kutch_EventScript_Ramji_after
	setspeaker Name_Ramji
	msgbox Kutch_Text_46, MSGBOX_DEFAULT
	setspeaker Name_Ramji
	msgbox Kutch_Text_47, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Kutch_Text_48, MSGBOX_DEFAULT
	delay 30
	applymovement LOCALID_KUTCH_RAMJI, Kutch_Movement_49
	waitmovement 0
	setspeaker Name_Ramji
	msgbox Kutch_Text_50, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Kutch_Text_51, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Ramji
	msgbox Kutch_Text_52, MSGBOX_DEFAULT
	setspeaker Name_Ramji
	msgbox Kutch_Text_53, MSGBOX_DEFAULT
	closemessage
	delay 100
	applymovement LOCALID_KUTCH_RAMJI, Kutch_Movement_54
	waitmovement 0
	setspeaker Name_Ramji
	msgbox Kutch_Text_55, MSGBOX_DEFAULT
	setspeaker Name_Ramji
	msgbox Kutch_Text_56, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_KUTCH_RAMJI
	trainerbattle_no_intro TRAINER_CH_RAMJI2, Kutch_Text_57
	delay 30
	playse SE_M_EARTHQUAKE
	setvar VAR_0x8004, 2
	setvar VAR_0x8005, 2
	setvar VAR_0x8006, 16
	setvar VAR_0x8007, 4
	special ShakeCamera
	waitstate
	setspeaker NULL
	msgbox Kutch_Text_58, MSGBOX_DEFAULT
	applymovement LOCALID_KUTCH_RAMJI, Kutch_Movement_59
	waitmovement 0
	delay 40
	setspeaker Name_Ramji
	msgbox Kutch_Text_60, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Kutch_Text_61, MSGBOX_DEFAULT
	closemessage
	delay 40
	playse SE_M_EARTHQUAKE
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, 1
	setvar VAR_0x8006, 20
	setvar VAR_0x8007, 4
	special ShakeCamera
	waitstate
	applymovement LOCALID_KUTCH_KID0, Kutch_Movement_62
	applymovement LOCALID_KUTCH_KID1, Kutch_Movement_63
	applymovement LOCALID_KUTCH_KID2, Kutch_Movement_64
	applymovement LOCALID_KUTCH_KID3, Kutch_Movement_65
	waitmovement 0
	waitmovement 0
	setspeaker NULL
	msgbox Kutch_Text_66, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Kutch_Text_67, MSGBOX_DEFAULT
	delay 40
	setspeaker NULL
	msgbox Kutch_Text_68, MSGBOX_DEFAULT
	delay 30
	setspeaker NULL
	msgbox Kutch_Text_69, MSGBOX_DEFAULT
	closemessage
	delay 90
	setspeaker Name_Ramji
	msgbox Kutch_Text_70, MSGBOX_DEFAULT
	delay 60
	setspeaker Name_Ramji
	msgbox Kutch_Text_71, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_KUTCH_RAMJI, Kutch_Movement_72
	waitmovement 0
	setspeaker NULL
	msgbox Kutch_Text_73, MSGBOX_DEFAULT
	setspeaker Name_Ramji
	msgbox Kutch_Text_74, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_WHITE
	playmoncry SPECIES_GROUDON, CRY_MODE_ENCOUNTER
	waitmoncry
	removeobject LOCALID_KUTCH_GROUDON
	delay 60
	fadescreen FADE_FROM_WHITE
	setspeaker NULL
	msgbox Kutch_Text_75, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Kutch_Text_76, MSGBOX_DEFAULT
	setspeaker NULL
	playfanfare MUS_OBTAIN_BADGE
	message Kutch_Text_77
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_CH_SEAL14
	setvar VAR_ACT1_STATE, ACT1_SEAL14
	delay 20
Kutch_EventScript_Ramji_tm::
	setspeaker NULL
	giveitem ITEM_TM_EARTHQUAKE
	goto_if_eq VAR_RESULT, FALSE, Kutch_EventScript_Ramji_bagfull
	setflag FLAG_CH_TM_RAMJI
	setspeaker Name_Ramji
	msgbox Kutch_Text_78, MSGBOX_DEFAULT
	setspeaker Name_Ramji
	msgbox Kutch_Text_79, MSGBOX_DEFAULT
	setspeaker Name_Ramji
	msgbox Kutch_Text_80, MSGBOX_DEFAULT
	setspeaker Name_Ramji
	msgbox Kutch_Text_81, MSGBOX_DEFAULT
	setspeaker Name_Ramji
	msgbox Kutch_Text_82, MSGBOX_DEFAULT
	release
	end
Kutch_EventScript_Ramji_bagfull::
	setspeaker Name_Ramji
	msgbox Kutch_Text_83, MSGBOX_DEFAULT
	release
	end
Kutch_EventScript_Ramji_after::
	goto_if_unset FLAG_CH_TM_RAMJI, Kutch_EventScript_Ramji_tm
	setspeaker NULL
	msgbox Kutch_Text_84, MSGBOX_DEFAULT
	setspeaker Name_Ramji
	msgbox Kutch_Text_85, MSGBOX_DEFAULT
	setspeaker Name_Ramji
	msgbox Kutch_Text_86, MSGBOX_DEFAULT
	release
	end

Kutch_EventScript_Jivan4::
	lock
	faceplayer
	setspeaker Name_Jivan
	msgbox Kutch_Text_87, MSGBOX_DEFAULT
	release
	end

Kutch_Text_1:
	.string "THE OPEN SCHOOL. Lessons from eight at\n"
	.string "night, when the ground’s cool enough to\l"
	.string "sit on.\p"
	.string "There’s no door. If you want to be early,\n"
	.string "stand about here.$"

Kutch_Text_2:
	.string "You have reached the end of the road.\n"
	.string "After this it’s salt, and after that it’s\l"
	.string "sky.$"

Kutch_Text_3:
	.string "She lay down in the road, that morning.\n"
	.string "It was a quarter to nine. She wouldn’t\l"
	.string "get up. I shouted at her. I pulled the\l"
	.string "rope. I kicked her.\p"
	.string "She was right. I was the one who was\n"
	.string "stupid.\p"
	.string "That was her grandmother. I’ve said\n"
	.string "sorry to all of them.$"

Kutch_Text_4:
	.string "She got up on Tuesday and she shook\n"
	.string "herself, and she WALKED. I’d got my\l"
	.string "dinner on her.\p"
	.string "It had shaken, a bit. About as much as a\n"
	.string "lorry. She looked at me as if to say,\l"
	.string "there. That’s better.$"

Kutch_Text_5:
	.string "You pump the water up, and then you\n"
	.string "wait, and you rake it. You rake it every\l"
	.string "day, or the salt sulks. In April it’s\l"
	.string "ready.\p"
	.string "My dad’s hands were that salty that the\n"
	.string "goats followed him to weddings.\p"
	.string "He built the heaps in rows, so that Mum\n"
	.string "could see from the road how far he’d\l"
	.string "got.$"

Kutch_Text_6:
	.string "The water’s come up in the wells. It’d\n"
	.string "stopped. The minute the ground had a\l"
	.string "bit of a stretch, up it came.$"

Kutch_Text_7:
	.string "That’s my bed. It’s always out here. I’ve\n"
	.string "not slept under a roof since two\l"
	.string "thousand and one.\p"
	.string "People think that it’s because I like\n"
	.string "the stars.\p"
	.string "I do like them, now.$"

Kutch_Text_8:
	.string "I slept INSIDE. On Tuesday. After it had\n"
	.string "stopped. I thought, well, that’s that\l"
	.string "done, then.\p"
	.string "I didn’t like it. There weren’t any stars.\n"
	.string "But I did it.$"

Kutch_Text_9:
	.string "It’s lying down. It’s looking at the\n"
	.string "ground, sideways, as if the ground owed\l"
	.string "it money.$"

Kutch_Text_10:
	.string "It’s a earthquake. You turn the handle.\n"
	.string "But FIRST you’ve got to say which one\l"
	.string "stays up.$"

Kutch_Text_11:
	.string "One’s round, and one’s square. They’re\n"
	.string "out of the same mud. I made them.$"

Kutch_Text_12:
	.string "The handle goes round. The cotton reels\n"
	.string "go backwards and forwards. The one you\l"
	.string "chose sits down, quite suddenly, like\l"
	.string "somebody who’s had bad news.$"

Kutch_Text_13:
	.string "You’ve broken it! Now you’ve got to beat\n"
	.string "me, while I mend it.$"

Kutch_Text_14:
	.string "I’d nearly got the roof back on.$"

Kutch_Text_15:
	.string "The handle goes round. The cotton reels\n"
	.string "go backwards and forwards. One of them\l"
	.string "sits down. The other one’s still there,\l"
	.string "looking surprised.$"

Kutch_Text_16:
	.string "The square one’s corners go first. They\n"
	.string "always do. The push hasn’t got anywhere\l"
	.string "to go. With the round one it just goes\l"
	.string "round and round, and comes out again\l"
	.string "looking silly.$"

Kutch_Text_17:
	.string "You can go on. Mind the wet.$"

Kutch_Text_18:
	.string "Oi! You haven’t done the table!$"

Kutch_Movement_19:
	walk_down
	step_end

Kutch_Text_20:
	.string "They’re BOTH square. That’s allowed.\n"
	.string "This one’s got a stone roof, and this\l"
	.string "one’s got a straw one.$"

Kutch_Text_21:
	.string "A stone roof’s much stronger. Isn’t it?$"

Kutch_Text_22:
	.string "The handle goes round. The cotton reels\n"
	.string "go backwards and forwards. The one you\l"
	.string "chose sits down, quite suddenly, like\l"
	.string "somebody who’s had bad news.$"

Kutch_Text_23:
	.string "You’ve broken it! Now you’ve got to beat\n"
	.string "me, while I mend it.$"

Kutch_Text_24:
	.string "I’d nearly got the roof back on.$"

Kutch_Text_25:
	.string "The handle goes round. The cotton reels\n"
	.string "go backwards and forwards. One of them\l"
	.string "sits down. The other one’s still there,\l"
	.string "looking surprised.$"

Kutch_Text_26:
	.string "It isn’t the ground that gets you. The\n"
	.string "ground’s only moving. It’s whatever\l"
	.string "you’ve put over your head. So you put\l"
	.string "something up there that you wouldn’t\l"
	.string "mind.$"

Kutch_Text_27:
	.string "He tells everybody that he’s given up\n"
	.string "teaching. We’ve got it at eight. It’s\l"
	.string "fractions.$"

Kutch_Text_28:
	.string "Oi! You haven’t done the table!$"

Kutch_Movement_29:
	walk_down
	step_end

Kutch_Text_30:
	.string "Two brick ones. They’re exactly the\n"
	.string "same. Look.$"

Kutch_Text_31:
	.string "All right, they’re not. That one’s got a\n"
	.string "belt on. It cost six more rupees.$"

Kutch_Text_32:
	.string "The handle goes round. The cotton reels\n"
	.string "go backwards and forwards. The one you\l"
	.string "chose sits down, quite suddenly, like\l"
	.string "somebody who’s had bad news.$"

Kutch_Text_33:
	.string "No. Think about it. What’s holding the\n"
	.string "top of it together?$"

Kutch_Text_34:
	.string "The handle goes round. The cotton reels\n"
	.string "go backwards and forwards. One of them\l"
	.string "sits down. The other one’s still there,\l"
	.string "looking surprised.$"

Kutch_Text_35:
	.string "One strip, all the way round, above the\n"
	.string "door. So the walls all fall in LOVE with\l"
	.string "each other. That’s how he puts it. He\l"
	.string "goes red.$"

Kutch_Text_36:
	.string "If it goes while you’re out there, just\n"
	.string "sit down. It’s the best bit. You sit\l"
	.string "down, and you look up.$"

Kutch_Text_37:
	.string "Oi! You haven’t done the table!$"

Kutch_Movement_38:
	walk_down
	step_end

Kutch_Text_39:
	.string "“Seven-eighths. …Is it\n"
	.string "seven-eighths?”$"

Kutch_Text_40:
	.string "“When it goes, you drop, and you hold on,\n"
	.string "and you COUNT. I can get to two\l"
	.string "hundred.”$"

Kutch_Text_41:
	.string "“He stands in doorways. We haven’t GOT\n"
	.string "any doorways. He sort of brings one.”$"

Kutch_Text_42:
	.string "“He’s never sat down. Not once. We’ve\n"
	.string "got a book on it.”$"

Kutch_Text_43:
	.string "{SPEAKER SP_NAME_JIVAN}I was in this school. Third row. I’m in\n"
	.string "the movement because of HIM. Do you\l"
	.string "think I’m going to let you upset him in\l"
	.string "front of the children?$"

Kutch_Text_44:
	.string "He taught me that one, as well. Get up.\n"
	.string "Dust yourself down. Count.$"

Kutch_Text_45:
	.string "I was nine. I’d gone home for my shoes.\n"
	.string "You had to have white ones, for the\l"
	.string "parade.\p"
	.string "My sister had lent me hers. They were\n"
	.string "too big. I went back.$"

Kutch_Text_46:
	.string "Seven-eighths. Yes. Whoever said that\n"
	.string "was right.$"

Kutch_Text_47:
	.string "You’re late. You’re not on the register.\n"
	.string "Stand there. No… there. Away from the\l"
	.string "board.$"

Kutch_Text_48:
	.string "He taps the ground with his heel, twice,\n"
	.string "before he puts his weight on it. You\l"
	.string "don’t think he knows that he’s doing it.$"

Kutch_Movement_49:
	walk_in_place_faster_right
	step_end

Kutch_Text_50:
	.string "It’s quite safe. It hasn’t moved in\n"
	.string "fourteen months. We used to get one a\l"
	.string "week. You’d feel it in your teeth. Now,\l"
	.string "nothing. Look at it. It’s as good as\l"
	.string "gold.$"

Kutch_Text_51:
	.string "Over there the salt’s piled up, on\n"
	.string "something as big as a house. It’s\l"
	.string "breathing. Every plate of salt round it\l"
	.string "has got a crack in it.$"

Kutch_Text_52:
	.string "It was the twenty-sixth of January. We\n"
	.string "had the flag. We had two hundred and six\l"
	.string "of them, in white shoes. I was the drill\l"
	.string "master.$"

Kutch_Text_53:
	.string "They’re very good, at that age, if you\n"
	.string "say it properly. I said, “Attention.” I\l"
	.string "said, “Nobody move.”$"

Kutch_Movement_54:
	walk_in_place_faster_down
	step_end

Kutch_Text_55:
	.string "So. It’s never going to move again.\n"
	.string "That’s all. I’d like that written down.$"

Kutch_Text_56:
	.string "Come on, then. In front of the class.\n"
	.string "Show your working.$"

Kutch_Text_57:
	.string "Full marks. …Everybody, look how that\n"
	.string "was done.$"

Kutch_Text_58:
	.string "It comes up through your feet. The\n"
	.string "bell’s ringing, all by itself.$"

Kutch_Movement_59:
	walk_in_place_faster_down
	step_end

Kutch_Text_60:
	.string "No. No, no. Everybody… everybody…$"

Kutch_Text_61:
	.string "He can’t say it. He’s got his hand up,\n"
	.string "and his mouth open, and he can’t say it.$"

Kutch_Movement_62:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_in_place_faster_up
	step_end

Kutch_Movement_63:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_in_place_faster_up
	step_end

Kutch_Movement_64:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_in_place_faster_up
	step_end

Kutch_Movement_65:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_in_place_faster_left
	step_end

Kutch_Text_66:
	.string "But they’ve already gone. Nobody’s\n"
	.string "shouted. They’ve got up, and they’ve\l"
	.string "picked up the small ones, and they’ve\l"
	.string "walked out on to the salt, as far as you\l"
	.string "can get from anything, and sat down.$"

Kutch_Text_67:
	.string "They’re holding hands. They’re lying on\n"
	.string "their backs. Two of them are laughing.$"

Kutch_Text_68:
	.string "“ONE!” “Two!” “Three!”$"

Kutch_Text_69:
	.string "It goes all the way round. It gets to\n"
	.string "forty-one. There’s a gap. “…OH!\l"
	.string "Forty-TWO! Sorry. I was looking at the\l"
	.string "moon.”$"

Kutch_Text_70:
	.string "…All of them.$"

Kutch_Text_71:
	.string "They didn’t wait for me to SAY it.$"

Kutch_Movement_72:
	walk_in_place_faster_right
	step_end

Kutch_Text_73:
	.string "He walks over to the great heap of salt,\n"
	.string "on the ground that’s moving. He doesn’t\l"
	.string "tap it first.$"

Kutch_Text_74:
	.string "You can turn over. I’m sorry. You must\n"
	.string "be so stiff.$"

Kutch_Text_75:
	.string "It turns over. It goes down through the\n"
	.string "salt as if it was water, and the whole\l"
	.string "white floor lifts up about an inch, from\l"
	.string "here to the edge of the sky, and sits\l"
	.string "down again.$"

Kutch_Text_76:
	.string "Somewhere a long way off, a camel gets\n"
	.string "up.$"

Kutch_Text_77:
	.string "{PLAYER} received the Salt Seal from\n"
	.string "Ramji!$"

Kutch_Text_78:
	.string "You’ll know what to do with this. You\n"
	.string "shake it off, and you go on.$"

Kutch_Text_79:
	.string "He came here to be taught, you know.\n"
	.string "Prasanta. He sat at the back with his\l"
	.string "knees up, and he wanted to know how you\l"
	.string "get two hundred people to move at once.\l"
	.string "I told him, you practise till it’s boring.\l"
	.string "He wrote that down.$"

Kutch_Text_80:
	.string "I gave him the cord on the last day of\n"
	.string "term. I thought, that’s one more thing\l"
	.string "that’ll keep still.$"

Kutch_Text_81:
	.string "There’s Ammini, after me. It’s the\n"
	.string "opposite corner. She’s got a lake, and a\l"
	.string "gate on it, and she’s got her hand on\l"
	.string "the wheel. She doesn’t talk about it.\l"
	.string "Saji will be there. Saji doesn’t talk\l"
	.string "about it either.$"

Kutch_Text_82:
	.string "Now you’ll have to excuse me. I’m going\n"
	.string "to go and sit down.$"

Kutch_Text_83:
	.string "Your bag’s full. That’s poor packing. See\n"
	.string "me after.$"

Kutch_Text_84:
	.string "He’s sitting on the ground, with his\n"
	.string "back against nothing at all.$"

Kutch_Text_85:
	.string "It was only a little one, this morning.\n"
	.string "Did you feel it? Jaya got them all out in\l"
	.string "nineteen seconds. I hadn’t finished my\l"
	.string "tea.$"

Kutch_Text_86:
	.string "I finished it out there.$"

Kutch_Text_87:
	.string "They got up, and they WALKED. Nobody\n"
	.string "had to hold anything still.\p"
	.string "I’ve been asking the wrong one, haven’t\n"
	.string "I? I went and asked the GROUND.\p"
	.string "I gave my band to one of the little\n"
	.string "ones. It’s round a camel.$"
