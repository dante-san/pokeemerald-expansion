@ Written by world/build.py. Edit world/, not this file.
Meghalaya_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Meghalaya_OnTransition
	.byte 0

Meghalaya_OnTransition:
	call Meghalaya_EventScript_Early
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_HOME, Meghalaya_EventScript_Show_TEMP_12
	setflag FLAG_CH_SEEN_MEGHALAYA
	end

Meghalaya_EventScript_Show_TEMP_12::
	goto_if_ge VAR_ACT1_STATE, ACT1_NORAIN, Meghalaya_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
	return

Meghalaya_EventScript_Show_TEMP_12No::
	return

Meghalaya_EventScript_Sign1::
	msgbox Meghalaya_Text_1, MSGBOX_SIGN
	end

Meghalaya_EventScript_Sign2::
	msgbox Meghalaya_Text_2, MSGBOX_SIGN
	end

Meghalaya_EventScript_Sign3::
	msgbox Meghalaya_Text_3, MSGBOX_SIGN
	end

Meghalaya_EventScript_Bin0::
	lockall
	setspeaker NULL
	msgbox Meghalaya_Text_4, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

Meghalaya_EventScript_Bin1::
	lockall
	setspeaker NULL
	msgbox Meghalaya_Text_5, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

Meghalaya_EventScript_Bin2::
	lockall
	setspeaker NULL
	msgbox Meghalaya_Text_6, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

Meghalaya_EventScript_Bin3::
	lockall
	setspeaker NULL
	msgbox Meghalaya_Text_7, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

Meghalaya_EventScript_Bin4::
	lockall
	setspeaker NULL
	msgbox Meghalaya_Text_8, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

Meghalaya_EventScript_Daphi::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL12, Meghalaya_EventScript_Daphi_later
	setspeaker Name_Daphi
	msgbox Meghalaya_Text_9, MSGBOX_DEFAULT
	setspeaker Name_Daphi
	msgbox Meghalaya_Text_10, MSGBOX_DEFAULT
	closemessage
	delay 16
	playse SE_NOTE_C
	delay 14
	playse SE_NOTE_E
	delay 14
	playse SE_NOTE_G
	delay 14
	delay 20
	setspeaker NULL
	msgbox Meghalaya_Text_11, MSGBOX_DEFAULT
	setspeaker Name_Daphi
	msgbox Meghalaya_Text_12, MSGBOX_DEFAULT
	setspeaker Name_Daphi
	msgbox Meghalaya_Text_13, MSGBOX_DEFAULT
	release
	end
Meghalaya_EventScript_Daphi_later::
	setspeaker Name_Daphi
	msgbox Meghalaya_Text_14, MSGBOX_DEFAULT
	release
	end

Meghalaya_EventScript_Wanlam::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL12, Meghalaya_EventScript_Wanlam_later
	setspeaker Name_Wanlam
	msgbox Meghalaya_Text_15, MSGBOX_DEFAULT
	setspeaker Name_Wanlam
	msgbox Meghalaya_Text_16, MSGBOX_DEFAULT
	closemessage
	delay 16
	playse SE_NOTE_G
	delay 14
	playse SE_NOTE_C
	delay 14
	playse SE_NOTE_G
	delay 14
	delay 20
	setspeaker NULL
	msgbox Meghalaya_Text_17, MSGBOX_DEFAULT
	setspeaker Name_Wanlam
	msgbox Meghalaya_Text_18, MSGBOX_DEFAULT
	release
	end
Meghalaya_EventScript_Wanlam_later::
	setspeaker Name_Wanlam
	msgbox Meghalaya_Text_19, MSGBOX_DEFAULT
	release
	end

Meghalaya_EventScript_Shanlang::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL12, Meghalaya_EventScript_Shanlang_later
	setspeaker Name_Shanlang
	msgbox Meghalaya_Text_20, MSGBOX_DEFAULT
	setspeaker Name_Shanlang
	msgbox Meghalaya_Text_21, MSGBOX_DEFAULT
	closemessage
	delay 16
	playse SE_NOTE_E
	delay 14
	playse SE_NOTE_E
	delay 14
	playse SE_NOTE_C_HIGH
	delay 14
	delay 20
	setspeaker NULL
	msgbox Meghalaya_Text_22, MSGBOX_DEFAULT
	setspeaker Name_Shanlang
	msgbox Meghalaya_Text_23, MSGBOX_DEFAULT
	release
	end
Meghalaya_EventScript_Shanlang_later::
	setspeaker Name_Shanlang
	msgbox Meghalaya_Text_24, MSGBOX_DEFAULT
	release
	end

Meghalaya_EventScript_Phidalia::
	lock
	faceplayer
	setspeaker Name_Phidalia
	msgbox Meghalaya_Text_25, MSGBOX_DEFAULT
	setspeaker Name_Phidalia
	msgbox Meghalaya_Text_26, MSGBOX_DEFAULT
	closemessage
	delay 16
	playse SE_NOTE_G
	delay 14
	playse SE_NOTE_E
	delay 14
	playse SE_NOTE_C
	delay 14
	delay 20
	setspeaker NULL
	msgbox Meghalaya_Text_27, MSGBOX_DEFAULT
	setspeaker Name_Phidalia
	msgbox Meghalaya_Text_28, MSGBOX_DEFAULT
	release
	end
Meghalaya_EventScript_Phidalia_later::
	setspeaker NULL
	msgbox Meghalaya_Text_29, MSGBOX_DEFAULT
	release
	end

Meghalaya_EventScript_AskA::
	message Meghalaya_EventScript_AskA_q
	waitmessage
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, Meghalaya_EventScript_AskA_o0, Meghalaya_EventScript_AskA_o1, Meghalaya_EventScript_AskA_o2, Meghalaya_EventScript_AskA_o3, Meghalaya_EventScript_AskA_o4
	goto_if_eq VAR_RESULT, 0, Meghalaya_EventScript_AskA_t0
	goto_if_eq VAR_RESULT, 1, Meghalaya_EventScript_AskA_t1
	goto_if_eq VAR_RESULT, 2, Meghalaya_EventScript_AskA_t2
	goto_if_eq VAR_RESULT, 3, Meghalaya_EventScript_AskA_t3
	goto_if_eq VAR_RESULT, 4, Meghalaya_EventScript_AskA_t4
	goto Meghalaya_EventScript_AskA_tx
Meghalaya_EventScript_AskA_t0::
	setvar VAR_0x8004, 0
	return
Meghalaya_EventScript_AskA_t1::
	setvar VAR_0x8004, 0
	return
Meghalaya_EventScript_AskA_t2::
	setvar VAR_0x8004, 0
	return
Meghalaya_EventScript_AskA_t3::
	setvar VAR_0x8004, 1
	return
Meghalaya_EventScript_AskA_t4::
	setvar VAR_0x8004, 2
	return
Meghalaya_EventScript_AskA_tx::
	setvar VAR_0x8004, 0
	return
Meghalaya_EventScript_AskA_q::
	.string "Whose is it?$"
Meghalaya_EventScript_AskA_o0::
	.string "Daphi$"
Meghalaya_EventScript_AskA_o1::
	.string "Wanlam$"
Meghalaya_EventScript_AskA_o2::
	.string "Ibansara$"
Meghalaya_EventScript_AskA_o3::
	.string "Kitbok$"
Meghalaya_EventScript_AskA_o4::
	.string "Listen again$"

Meghalaya_EventScript_CrossA::
	lockall
	goto_if_set FLAG_CH_BRA, Meghalaya_EventScript_CrossA_done
	setspeaker NULL
	msgbox Meghalaya_Text_30, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Meghalaya_Text_31, MSGBOX_DEFAULT
Meghalaya_EventScript_CrossA_again::
	closemessage
	delay 20
	playse SE_NOTE_G
	delay 14
	playse SE_NOTE_C
	delay 14
	playse SE_NOTE_G
	delay 14
	delay 30
	setspeaker NULL
	msgbox Meghalaya_Text_32, MSGBOX_DEFAULT
	call Meghalaya_EventScript_AskA
	closemessage
	goto_if_eq VAR_0x8004, 2, Meghalaya_EventScript_CrossA_again
	goto_if_eq VAR_0x8004, 0, Meghalaya_EventScript_CrossA_wrong
	delay 16
	setspeaker NULL
	msgbox Meghalaya_Text_33, MSGBOX_DEFAULT
	closemessage
	playse SE_NOTE_G
	delay 14
	playse SE_NOTE_C
	delay 14
	playse SE_NOTE_G
	delay 14
	delay 30
	playse SE_SUCCESS
	setflag FLAG_CH_BRA
	setspeaker NULL
	msgbox Meghalaya_Text_34, MSGBOX_DEFAULT
Meghalaya_EventScript_CrossA_done::
	closemessage
	releaseall
	end
Meghalaya_EventScript_CrossA_wrong::
	setspeaker NULL
	msgbox Meghalaya_Text_35, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Meghalaya_Movement_36
	waitmovement 0
	releaseall
	end

Meghalaya_EventScript_AskB::
	message Meghalaya_EventScript_AskB_q
	waitmessage
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, Meghalaya_EventScript_AskB_o0, Meghalaya_EventScript_AskB_o1, Meghalaya_EventScript_AskB_o2, Meghalaya_EventScript_AskB_o3, Meghalaya_EventScript_AskB_o4
	goto_if_eq VAR_RESULT, 0, Meghalaya_EventScript_AskB_t0
	goto_if_eq VAR_RESULT, 1, Meghalaya_EventScript_AskB_t1
	goto_if_eq VAR_RESULT, 2, Meghalaya_EventScript_AskB_t2
	goto_if_eq VAR_RESULT, 3, Meghalaya_EventScript_AskB_t3
	goto_if_eq VAR_RESULT, 4, Meghalaya_EventScript_AskB_t4
	goto Meghalaya_EventScript_AskB_tx
Meghalaya_EventScript_AskB_t0::
	setvar VAR_0x8004, 0
	return
Meghalaya_EventScript_AskB_t1::
	setvar VAR_0x8004, 0
	return
Meghalaya_EventScript_AskB_t2::
	setvar VAR_0x8004, 1
	return
Meghalaya_EventScript_AskB_t3::
	setvar VAR_0x8004, 0
	return
Meghalaya_EventScript_AskB_t4::
	setvar VAR_0x8004, 2
	return
Meghalaya_EventScript_AskB_tx::
	setvar VAR_0x8004, 0
	return
Meghalaya_EventScript_AskB_q::
	.string "Whose is it?$"
Meghalaya_EventScript_AskB_o0::
	.string "Daphi$"
Meghalaya_EventScript_AskB_o1::
	.string "Wanlam$"
Meghalaya_EventScript_AskB_o2::
	.string "Ibansara$"
Meghalaya_EventScript_AskB_o3::
	.string "Kitbok$"
Meghalaya_EventScript_AskB_o4::
	.string "Listen again$"

Meghalaya_EventScript_CrossB::
	lockall
	goto_if_set FLAG_CH_BRB, Meghalaya_EventScript_CrossB_done
	setspeaker NULL
	msgbox Meghalaya_Text_37, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Meghalaya_Text_38, MSGBOX_DEFAULT
Meghalaya_EventScript_CrossB_again::
	closemessage
	delay 20
	playse SE_NOTE_E
	delay 14
	playse SE_NOTE_E
	delay 14
	playse SE_NOTE_C_HIGH
	delay 14
	delay 30
	setspeaker NULL
	msgbox Meghalaya_Text_39, MSGBOX_DEFAULT
	call Meghalaya_EventScript_AskB
	closemessage
	goto_if_eq VAR_0x8004, 2, Meghalaya_EventScript_CrossB_again
	goto_if_eq VAR_0x8004, 0, Meghalaya_EventScript_CrossB_wrong
	delay 16
	setspeaker NULL
	msgbox Meghalaya_Text_40, MSGBOX_DEFAULT
	closemessage
	playse SE_NOTE_E
	delay 14
	playse SE_NOTE_E
	delay 14
	playse SE_NOTE_C_HIGH
	delay 14
	delay 30
	playse SE_SUCCESS
	setflag FLAG_CH_BRB
	setspeaker NULL
	msgbox Meghalaya_Text_41, MSGBOX_DEFAULT
Meghalaya_EventScript_CrossB_done::
	closemessage
	releaseall
	end
Meghalaya_EventScript_CrossB_wrong::
	setspeaker NULL
	msgbox Meghalaya_Text_42, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Meghalaya_Movement_43
	waitmovement 0
	releaseall
	end

Meghalaya_EventScript_Kitbok::
	trainerbattle_single TRAINER_CH_KITBOK2, Meghalaya_Text_44, Meghalaya_Text_45
	setspeaker Name_Kitbok
	msgbox Meghalaya_Text_46, MSGBOX_DEFAULT
	release
	end

Meghalaya_EventScript_Ibansara::
	trainerbattle_single TRAINER_CH_IBANSARA2, Meghalaya_Text_47, Meghalaya_Text_48
	setspeaker Name_Ibansara
	msgbox Meghalaya_Text_49, MSGBOX_DEFAULT
	release
	end

Meghalaya_EventScript_Neil::
	trainerbattle_single TRAINER_CH_NEIL2, Meghalaya_Text_50, Meghalaya_Text_51
	setspeaker Name_Neil2
	msgbox Meghalaya_Text_52, MSGBOX_DEFAULT
	release
	end

Meghalaya_EventScript_Banri::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL12, Meghalaya_EventScript_Banri_after
	applymovement LOCALID_MEGHALAYA_BANRI, Meghalaya_Movement_53
	waitmovement 0
	setspeaker NULL
	msgbox Meghalaya_Text_54, MSGBOX_DEFAULT
	closemessage
	playse SE_NOTE_C_HIGH
	delay 14
	playse SE_NOTE_B
	delay 14
	playse SE_NOTE_G
	delay 14
	playse SE_NOTE_E
	delay 14
	delay 60
	setspeaker NULL
	msgbox Meghalaya_Text_55, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Meghalaya_Text_56, MSGBOX_DEFAULT
	call Meghalaya_EventScript_AskC
	closemessage
	goto_if_eq VAR_0x8004, 1, Meghalaya_EventScript_Banri_nobody
	setspeaker Name_Banri
	msgbox Meghalaya_Text_57, MSGBOX_DEFAULT
	goto Meghalaya_EventScript_Banri_on
Meghalaya_EventScript_Banri_nobody::
	setspeaker Name_Banri
	msgbox Meghalaya_Text_58, MSGBOX_DEFAULT
Meghalaya_EventScript_Banri_on::
	applymovement LOCALID_MEGHALAYA_BANRI, Meghalaya_Movement_59
	waitmovement 0
	delay 30
	setspeaker Name_Banri
	msgbox Meghalaya_Text_60, MSGBOX_DEFAULT
	setspeaker Name_Banri
	msgbox Meghalaya_Text_61, MSGBOX_DEFAULT
	setspeaker Name_Banri
	msgbox Meghalaya_Text_62, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Meghalaya_Text_63, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Banri
	msgbox Meghalaya_Text_64, MSGBOX_DEFAULT
	setspeaker Name_Banri
	msgbox Meghalaya_Text_65, MSGBOX_DEFAULT
	setspeaker Name_Banri
	msgbox Meghalaya_Text_66, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_MEGHALAYA_BANRI
	trainerbattle_no_intro TRAINER_CH_BANRI2, Meghalaya_Text_67
	delay 30
	setspeaker Name_Banri
	msgbox Meghalaya_Text_68, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Meghalaya_Text_69, MSGBOX_DEFAULT
	setspeaker Name_Banri
	msgbox Meghalaya_Text_70, MSGBOX_DEFAULT
	closemessage
	playse SE_M_ABSORB
	delay 60
	setspeaker NULL
	msgbox Meghalaya_Text_71, MSGBOX_DEFAULT
	setspeaker Name_Banri
	msgbox Meghalaya_Text_72, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Banri
	msgbox Meghalaya_Text_73, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Meghalaya_Text_74, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Banri
	msgbox Meghalaya_Text_75, MSGBOX_DEFAULT
	closemessage
	playse SE_NOTE_D
	delay 14
	playse SE_NOTE_F
	delay 14
	playse SE_NOTE_A
	delay 14
	playse SE_NOTE_G
	delay 14
	delay 30
	setspeaker Name_Banri
	msgbox Meghalaya_Text_76, MSGBOX_DEFAULT
	setspeaker NULL
	playfanfare MUS_OBTAIN_BADGE
	message Meghalaya_Text_77
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_CH_SEAL12
	setvar VAR_ACT1_STATE, ACT1_SEAL12
	delay 20
Meghalaya_EventScript_Banri_tm::
	setspeaker NULL
	giveitem ITEM_TM_LIGHT_SCREEN
	goto_if_eq VAR_RESULT, FALSE, Meghalaya_EventScript_Banri_bagfull
	setflag FLAG_CH_TM_BANRI
	setspeaker Name_Banri
	msgbox Meghalaya_Text_78, MSGBOX_DEFAULT
	setspeaker Name_Banri
	msgbox Meghalaya_Text_79, MSGBOX_DEFAULT
	setspeaker Name_Banri
	msgbox Meghalaya_Text_80, MSGBOX_DEFAULT
	setspeaker Name_Banri
	msgbox Meghalaya_Text_81, MSGBOX_DEFAULT
	setspeaker Name_Banri
	msgbox Meghalaya_Text_82, MSGBOX_DEFAULT
	release
	end
Meghalaya_EventScript_Banri_bagfull::
	setspeaker Name_Banri
	msgbox Meghalaya_Text_83, MSGBOX_DEFAULT
	release
	end
Meghalaya_EventScript_Banri_after::
	goto_if_unset FLAG_CH_TM_BANRI, Meghalaya_EventScript_Banri_tm
	goto_if_set FLAG_CH_MYTUNE, Meghalaya_EventScript_Banri_mine
	setflag FLAG_CH_MYTUNE
	closemessage
	playse SE_NOTE_D
	delay 14
	playse SE_NOTE_F
	delay 14
	playse SE_NOTE_A
	delay 14
	playse SE_NOTE_G
	delay 14
	setspeaker NULL
	msgbox Meghalaya_Text_84, MSGBOX_DEFAULT
	setspeaker Name_Banri
	msgbox Meghalaya_Text_85, MSGBOX_DEFAULT
	release
	end
Meghalaya_EventScript_Banri_mine::
	setspeaker Name_Banri
	msgbox Meghalaya_Text_86, MSGBOX_DEFAULT
	setspeaker Name_Banri
	msgbox Meghalaya_Text_87, MSGBOX_DEFAULT
	release
	end

Meghalaya_EventScript_AskC::
	message Meghalaya_EventScript_AskC_q
	waitmessage
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, Meghalaya_EventScript_AskC_o0, Meghalaya_EventScript_AskC_o1, Meghalaya_EventScript_AskC_o2, Meghalaya_EventScript_AskC_o3, Meghalaya_EventScript_AskC_o4
	goto_if_eq VAR_RESULT, 0, Meghalaya_EventScript_AskC_t0
	goto_if_eq VAR_RESULT, 1, Meghalaya_EventScript_AskC_t1
	goto_if_eq VAR_RESULT, 2, Meghalaya_EventScript_AskC_t2
	goto_if_eq VAR_RESULT, 3, Meghalaya_EventScript_AskC_t3
	goto_if_eq VAR_RESULT, 4, Meghalaya_EventScript_AskC_t4
	goto Meghalaya_EventScript_AskC_tx
Meghalaya_EventScript_AskC_t0::
	setvar VAR_0x8004, 0
	return
Meghalaya_EventScript_AskC_t1::
	setvar VAR_0x8004, 0
	return
Meghalaya_EventScript_AskC_t2::
	setvar VAR_0x8004, 0
	return
Meghalaya_EventScript_AskC_t3::
	setvar VAR_0x8004, 0
	return
Meghalaya_EventScript_AskC_t4::
	setvar VAR_0x8004, 1
	return
Meghalaya_EventScript_AskC_tx::
	setvar VAR_0x8004, 1
	return
Meghalaya_EventScript_AskC_q::
	.string "Whose is it?$"
Meghalaya_EventScript_AskC_o0::
	.string "Daphi$"
Meghalaya_EventScript_AskC_o1::
	.string "Wanlam$"
Meghalaya_EventScript_AskC_o2::
	.string "Ibansara$"
Meghalaya_EventScript_AskC_o3::
	.string "Kitbok$"
Meghalaya_EventScript_AskC_o4::
	.string "Nobody I’ve met$"

Meghalaya_EventScript_Hum::
	setspeaker NULL
	msgbox Meghalaya_Text_88, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Meghalaya_Text_89, MSGBOX_DEFAULT
	closemessage
	return

Meghalaya_EventScript_Early::
	goto_if_lt VAR_ACT1_STATE, ACT1_NORAIN, Meghalaya_EventScript_Early_end
	setweather WEATHER_NONE
Meghalaya_EventScript_Early_end::
	return

Meghalaya_Text_1:
	.string "NOBODY’S LOST HERE. If you can’t find\n"
	.string "somebody, ask their mother how they go.$"

Meghalaya_Text_2:
	.string "TO THE FAR SIDE. Two bridges, 180 years\n"
	.string "and 500 years. One at a time in the\l"
	.string "middle, and don’t shout. You’ll frighten\l"
	.string "the bridge.$"

Meghalaya_Text_3:
	.string "There’s no notice. There’s a stick in the\n"
	.string "ground, with cuts in it, one for each\l"
	.string "year. There are twenty-six.$"

Meghalaya_Text_4:
	.string "A dustbin, made of cane. There’s one\n"
	.string "leaf in it.$"

Meghalaya_Text_5:
	.string "There’s nothing in it. Somebody’s\n"
	.string "dusted it.$"

Meghalaya_Text_6:
	.string "It’s got one sweet paper in it, folded\n"
	.string "into a boat.$"

Meghalaya_Text_7:
	.string "It’s empty. There’s a note: “Whose was\n"
	.string "the leaf?”$"

Meghalaya_Text_8:
	.string "It’s a dustbin, halfway down a cliff, in\n"
	.string "the rain. It’s been polished.$"

Meghalaya_Text_9:
	.string "You can’t shout here. It’s too steep. It\n"
	.string "goes down the hill, and somebody in\l"
	.string "Bangladesh turns round.$"

Meghalaya_Text_10:
	.string "So our mothers make us one. Mine was\n"
	.string "made in the bath. This is ME.$"

Meghalaya_Text_11:
	.string "It goes up, and up again.$"

Meghalaya_Text_12:
	.string "There’s nobody else that goes like\n"
	.string "that. There never was, and there won’t\l"
	.string "ever be. When I’m dead, nobody’s allowed\l"
	.string "to use it.$"

Meghalaya_Text_13:
	.string "I’m eight. So it’s got ages.$"

Meghalaya_Text_14:
	.string "Gran did one for YOU! I heard it! I was\n"
	.string "only going past. I was going past behind\l"
	.string "the door.$"

Meghalaya_Text_15:
	.string "Kitbok’s my youngest. He’s down on the\n"
	.string "first bridge, seeing who comes over.\l"
	.string "He’s fifty-one. He’s still my youngest.$"

Meghalaya_Text_16:
	.string "I’m going deaf. It started at the top,\n"
	.string "like snow. I’ve lost the kettle, and the\l"
	.string "birds. I can still get him.$"

Meghalaya_Text_17:
	.string "It goes down, and back where it was.$"

Meghalaya_Text_18:
	.string "He’s only got two notes, that boy. We\n"
	.string "were tired.$"

Meghalaya_Text_19:
	.string "I heard you go over the second bridge. I\n"
	.string "didn’t HEAR it. The cat looked up.$"

Meghalaya_Text_20:
	.string "Is it still raining? …I ask every\n"
	.string "morning, and she says, “Is it still YOU?”$"

Meghalaya_Text_21:
	.string "That’s my wife, Ibansara. She does the\n"
	.string "second bridge. If she’s cross with me\l"
	.string "then she won’t answer to her name. But\l"
	.string "she can’t help it, if I do this.$"

Meghalaya_Text_22:
	.string "It goes two the same, and one over the\n"
	.string "roof.$"

Meghalaya_Text_23:
	.string "Twenty years. She comes round the\n"
	.string "corner with her face all ready to be\l"
	.string "cross, and it’s gone.$"

Meghalaya_Text_24:
	.string "Banri’s in a good mood. She told me that\n"
	.string "my roof was crooked.$"

Meghalaya_Text_25:
	.string "Knups. You wear it like a beetle. Both\n"
	.string "your hands are free, and nobody can\l"
	.string "poke you in the eye.$"

Meghalaya_Text_26:
	.string "Wanlam used to sing when he came down\n"
	.string "our lane. It stopped one winter. I\l"
	.string "thought we’d quarrelled. It was only his\l"
	.string "teeth.$"

Meghalaya_Text_27:
	.string "It goes down, like somebody coming\n"
	.string "downstairs.$"

Meghalaya_Text_28:
	.string "He can’t do it himself any more. So I do\n"
	.string "it for him, at him. He looks up every\l"
	.string "time, as if somebody’s come.$"

Meghalaya_Text_29:
	.string "…$"

Meghalaya_Text_30:
	.string "The planks aren’t planks. They’re wet,\n"
	.string "and they’re round, and they’re moving\l"
	.string "very slightly, like something asleep.$"

Meghalaya_Text_31:
	.string "Somebody’s on the far side. You can’t\n"
	.string "see them for the rain. They whistle.$"

Meghalaya_Text_32:
	.string "It goes down, and back where it was.\n"
	.string "Then they wait. It’s a bit like being\l"
	.string "asked something.$"

Meghalaya_Text_33:
	.string "You whistle it back.$"

Meghalaya_Text_34:
	.string "A line comes over the water and lands\n"
	.string "across your feet. There’s a man on the\l"
	.string "other end of it, leaning back, grinning.$"

Meghalaya_Text_35:
	.string "You shout it. The rain eats it. Nobody\n"
	.string "throws a line to somebody who doesn’t\l"
	.string "know them.$"

Meghalaya_Movement_36:
	walk_left
	step_end

Meghalaya_Text_37:
	.string "It’s five hundred years old. It’s so\n"
	.string "thick that there are ferns in it, and a\l"
	.string "small tree, and somebody’s left a cup.$"

Meghalaya_Text_38:
	.string "Somebody’s on the far side. You can’t\n"
	.string "see them for the rain. They whistle.$"

Meghalaya_Text_39:
	.string "It goes two the same, and one over the\n"
	.string "roof. Then they wait. It’s a bit like\l"
	.string "being asked something.$"

Meghalaya_Text_40:
	.string "You whistle it back.$"

Meghalaya_Text_41:
	.string "A line comes over and lands across your\n"
	.string "feet. “ALL RIGHT!” somebody shouts.\l"
	.string "“I’m COMING! Tell him I’m still CROSS!”$"

Meghalaya_Text_42:
	.string "You shout it. The rain eats it. Nobody\n"
	.string "throws a line to somebody who doesn’t\l"
	.string "know them.$"

Meghalaya_Movement_43:
	walk_up
	step_end

Meghalaya_Text_44:
	.string "{SPEAKER SP_NAME_KITBOK}That’s how my dad does it! With the\n"
	.string "wobble! …Nobody’s called me that on\l"
	.string "this bridge for years. Come on, then.\l"
	.string "Mind the middle.$"

Meghalaya_Text_45:
	.string "You don’t weigh much, for somebody who\n"
	.string "hits like that.$"

Meghalaya_Text_46:
	.string "My great-great-grandfather started\n"
	.string "this one. He never walked on it. It was\l"
	.string "up to about THERE.\p"
	.string "He used to come and sit by it with his\n"
	.string "feet in the water. He’d say, “Look at it\l"
	.string "GO.”$"

Meghalaya_Text_47:
	.string "{SPEAKER SP_NAME_IBANSARA}You’re not Shanlang. You’ve got his\n"
	.string "wobble. Did he tell you what I’m cross\l"
	.string "ABOUT?$"

Meghalaya_Text_48:
	.string "It was the roof. It’s always the roof.$"

Meghalaya_Text_49:
	.string "I’ve swept five hundred years off this\n"
	.string "bridge, every morning. You should see\l"
	.string "what comes up.\p"
	.string "There was a bead, once. I put it back.$"

Meghalaya_Text_50:
	.string "{SPEAKER SP_NAME_NEIL2}We only wanted ONE root. For a cord. One\n"
	.string "that doesn’t let go. She said, “They all\l"
	.string "let go. That’s how they grip.” What does\l"
	.string "that even MEAN?$"

Meghalaya_Text_51:
	.string "It let go!$"

Meghalaya_Text_52:
	.string "I came up here to ask her for it, and\n"
	.string "I’ve been here five weeks. I’ve got a\l"
	.string "knup. I’ve got a bin that I’m in charge\l"
	.string "of.\p"
	.string "I’ve not told them where I am.$"

Meghalaya_Movement_53:
	walk_in_place_faster_up
	step_end

Meghalaya_Text_54:
	.string "She’s got her back to you. She’s looking\n"
	.string "at the other side. She whistles.$"

Meghalaya_Text_55:
	.string "It goes down four steps, and stops, as\n"
	.string "if it’s waiting on the last one.$"

Meghalaya_Text_56:
	.string "You both listen. It’s only the rain.$"

Meghalaya_Text_57:
	.string "No. She’d be pleased, though. It’s a nice\n"
	.string "one, that.$"

Meghalaya_Text_58:
	.string "No. You wouldn’t have.$"

Meghalaya_Movement_59:
	walk_in_place_faster_down
	step_end

Meghalaya_Text_60:
	.string "You’re wet. Good. People come up here\n"
	.string "with a roof on.$"

Meghalaya_Text_61:
	.string "That’s a bridge. I know it doesn’t look\n"
	.string "like one. It’s twenty-six. They’re no\l"
	.string "use at all till they’re fifty. And then\l"
	.string "they get stronger for five hundred\l"
	.string "years.$"

Meghalaya_Text_62:
	.string "There was one here before. Wire. It went\n"
	.string "up in a month, with a ribbon on. We were\l"
	.string "all asked to be pleased with it.\l"
	.string "Everybody took their oranges over it,\l"
	.string "to the market at Shella.$"

Meghalaya_Text_63:
	.string "There are two concrete posts in the\n"
	.string "river, a long way down. There’s a bit of\l"
	.string "something brown still tied round one of\l"
	.string "them.$"

Meghalaya_Text_64:
	.string "So. I’m seventy-one. I won’t ever walk\n"
	.string "on it. Somebody’ll come down here in the\l"
	.string "rain, with something heavy, and they\l"
	.string "won’t even look at their feet.$"

Meghalaya_Text_65:
	.string "That’s all I want. I want it to be so\n"
	.string "good that nobody thinks about it.$"

Meghalaya_Text_66:
	.string "Now, let’s see if YOU’LL hold.$"

Meghalaya_Text_67:
	.string "Yes. You’ll bear weight.$"

Meghalaya_Text_68:
	.string "Come here. Kneel down. Give me your\n"
	.string "hand… not that one. The cold one.$"

Meghalaya_Text_69:
	.string "There’s a root by your knee, no thicker\n"
	.string "than a bootlace. She lays it across your\l"
	.string "palm.$"

Meghalaya_Text_70:
	.string "That one’s never had anybody. Tuck it in\n"
	.string "there, in the cane. Not tight. You’re not\l"
	.string "tying it. You’re showing it the way.$"

Meghalaya_Text_71:
	.string "You tuck it in. It’s cold, and it’s alive,\n"
	.string "and it doesn’t hold on to you at all.$"

Meghalaya_Text_72:
	.string "There. That’s two thousand and\n"
	.string "seventy, that is, that you just did.\l"
	.string "You’d better come back and look.$"

Meghalaya_Text_73:
	.string "What did your mother make yours?\n"
	.string "…You’ve not GOT one?$"

Meghalaya_Text_74:
	.string "She looks at you as if you’d said that\n"
	.string "you hadn’t got a door.$"

Meghalaya_Text_75:
	.string "Hm. Hold on.$"

Meghalaya_Text_76:
	.string "There. That’s you. There’s nobody else\n"
	.string "goes like that. Don’t lose it.$"

Meghalaya_Text_77:
	.string "{PLAYER} received the Bridge Seal from\n"
	.string "Banri!$"

Meghalaya_Text_78:
	.string "That’ll keep the rain off your lot. It’s\n"
	.string "only an umbrella, really.$"

Meghalaya_Text_79:
	.string "Dolma walked over from the snow, last\n"
	.string "winter. She asked me for a root that\l"
	.string "wouldn’t let go. She’d not slept. She had\l"
	.string "a stick, and she kept putting her ear to\l"
	.string "it.$"

Meghalaya_Text_80:
	.string "I said, “What are you listening for?”\n"
	.string "She said, “I’ll know it.” She used to\l"
	.string "come here and LAUGH.$"

Meghalaya_Text_81:
	.string "I’m too old to go up there. You’ve been\n"
	.string "behind a waterfall, down where you live?\l"
	.string "Everybody has a waterfall. Go in as far\l"
	.string "as it goes. It comes out in the cold.$"

Meghalaya_Text_82:
	.string "Take this one to her. She’ll know what it\n"
	.string "is. Tell her it’s in flower.$"

Meghalaya_Text_83:
	.string "You’ve no room? In THAT? Go and give\n"
	.string "something to somebody.$"

Meghalaya_Text_84:
	.string "It’s out before you’ve even turned\n"
	.string "round. It takes you a moment. It’s you.$"

Meghalaya_Text_85:
	.string "There. You looked. You always do look,\n"
	.string "that’s how you know it’s yours.$"

Meghalaya_Text_86:
	.string "Your one’s put a leaf out. I shouldn’t\n"
	.string "have told you. You’ll be unbearable.$"

Meghalaya_Text_87:
	.string "Twenty-seven cuts. I let Daphi do this\n"
	.string "year’s.$"

Meghalaya_Text_88:
	.string "The whole river rings with it. The old\n"
	.string "bridge answers, very low, all five\l"
	.string "hundred years of it.$"

Meghalaya_Text_89:
	.string "Then something close to your hand. It’s\n"
	.string "thin, and it isn’t quite in tune. It’s the\l"
	.string "new one, having a go.$"
