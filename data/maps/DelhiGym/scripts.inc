@ Written by world/build.py. Edit world/, not this file.
DelhiGym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, DelhiGym_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, DelhiGym_OnLoad
	.byte 0

DelhiGym_OnTransition:
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_HOME, DelhiGym_EventScript_Show_TEMP_12
	call DelhiGym_EventScript_Dark
	end

DelhiGym_OnLoad:
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL19, DelhiGym_EventScript_Alt_lit
	end

DelhiGym_EventScript_Show_TEMP_12::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL19, DelhiGym_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
	return

DelhiGym_EventScript_Show_TEMP_12No::
	return

DelhiGym_EventScript_Dark::
	goto_if_unset FLAG_CH_METRO0, DelhiGym_EventScript_Dark_n0
	setobjectxyperm LOCALID_DELHI_GYM_OMI, 17, 30
DelhiGym_EventScript_Dark_n0::
	goto_if_unset FLAG_CH_METRO1, DelhiGym_EventScript_Dark_n1
	setobjectxyperm LOCALID_DELHI_GYM_RESHMA, 17, 21
DelhiGym_EventScript_Dark_n1::
	goto_if_unset FLAG_CH_METRO2, DelhiGym_EventScript_Dark_n2
	setobjectxyperm LOCALID_DELHI_GYM_KAPIL, 17, 12
DelhiGym_EventScript_Dark_n2::
	setflashlevel 0
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL19, DelhiGym_EventScript_Dark_lit
	setflashlevel 3
DelhiGym_EventScript_Dark_lit::
	return

DelhiGym_EventScript_AskOmi::
	message DelhiGym_EventScript_AskOmi_q
	waitmessage
	dynmultichoice 0, 0, FALSE, 3, 0, DYN_MULTICHOICE_CB_NONE, DelhiGym_EventScript_AskOmi_o0, DelhiGym_EventScript_AskOmi_o1, DelhiGym_EventScript_AskOmi_o2
	goto_if_eq VAR_RESULT, 0, DelhiGym_EventScript_AskOmi_t0
	goto_if_eq VAR_RESULT, 1, DelhiGym_EventScript_AskOmi_t1
	goto_if_eq VAR_RESULT, 2, DelhiGym_EventScript_AskOmi_t2
	goto DelhiGym_EventScript_AskOmi_tx
DelhiGym_EventScript_AskOmi_t0::
	setvar VAR_0x8004, 0
	return
DelhiGym_EventScript_AskOmi_t1::
	setvar VAR_0x8004, 1
	return
DelhiGym_EventScript_AskOmi_t2::
	setvar VAR_0x8004, 0
	return
DelhiGym_EventScript_AskOmi_tx::
	setvar VAR_0x8004, 0
	return
DelhiGym_EventScript_AskOmi_q::
	.string "What’s he GOT?$"
DelhiGym_EventScript_AskOmi_o0::
	.string "A cat$"
DelhiGym_EventScript_AskOmi_o1::
	.string "A cake$"
DelhiGym_EventScript_AskOmi_o2::
	.string "A telly$"

DelhiGym_EventScript_Omi::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL19, DelhiGym_EventScript_Omi_lit
	goto_if_set FLAG_CH_METRO0, DelhiGym_EventScript_Omi_done
	setspeaker Name_Omi
	msgbox DelhiGym_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Omi
	msgbox DelhiGym_Text_2, MSGBOX_DEFAULT
	call DelhiGym_EventScript_AskOmi
	goto_if_ne VAR_0x8004, 1, DelhiGym_EventScript_Omi_no
	setspeaker Name_Omi
	msgbox DelhiGym_Text_3, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_METRO0
	playse SE_CLICK
	applymovement LOCALID_DELHI_GYM_OMI, DelhiGym_Movement_4
	waitmovement 0
	copyobjectxytoperm LOCALID_DELHI_GYM_OMI
	release
	end
DelhiGym_EventScript_Omi_no::
	setspeaker Name_Omi
	msgbox DelhiGym_Text_5, MSGBOX_DEFAULT
	release
	end
DelhiGym_EventScript_Omi_done::
	setspeaker Name_Omi
	msgbox DelhiGym_Text_6, MSGBOX_DEFAULT
	release
	end
DelhiGym_EventScript_Omi_lit::
	setspeaker Name_Omi
	msgbox DelhiGym_Text_7, MSGBOX_DEFAULT
	release
	end

DelhiGym_EventScript_AskReshma::
	message DelhiGym_EventScript_AskReshma_q
	waitmessage
	dynmultichoice 0, 0, FALSE, 3, 0, DYN_MULTICHOICE_CB_NONE, DelhiGym_EventScript_AskReshma_o0, DelhiGym_EventScript_AskReshma_o1, DelhiGym_EventScript_AskReshma_o2
	goto_if_eq VAR_RESULT, 0, DelhiGym_EventScript_AskReshma_t0
	goto_if_eq VAR_RESULT, 1, DelhiGym_EventScript_AskReshma_t1
	goto_if_eq VAR_RESULT, 2, DelhiGym_EventScript_AskReshma_t2
	goto DelhiGym_EventScript_AskReshma_tx
DelhiGym_EventScript_AskReshma_t0::
	setvar VAR_0x8004, 1
	return
DelhiGym_EventScript_AskReshma_t1::
	setvar VAR_0x8004, 0
	return
DelhiGym_EventScript_AskReshma_t2::
	setvar VAR_0x8004, 0
	return
DelhiGym_EventScript_AskReshma_tx::
	setvar VAR_0x8004, 0
	return
DelhiGym_EventScript_AskReshma_q::
	.string "What’s her name?$"
DelhiGym_EventScript_AskReshma_o0::
	.string "Shakuntala$"
DelhiGym_EventScript_AskReshma_o1::
	.string "Savitri$"
DelhiGym_EventScript_AskReshma_o2::
	.string "Aunty$"

DelhiGym_EventScript_Reshma::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL19, DelhiGym_EventScript_Reshma_lit
	goto_if_set FLAG_CH_METRO1, DelhiGym_EventScript_Reshma_done
	setspeaker Name_Reshma
	msgbox DelhiGym_Text_8, MSGBOX_DEFAULT
	setspeaker Name_Reshma
	msgbox DelhiGym_Text_9, MSGBOX_DEFAULT
	call DelhiGym_EventScript_AskReshma
	goto_if_ne VAR_0x8004, 1, DelhiGym_EventScript_Reshma_no
	setspeaker Name_Reshma
	msgbox DelhiGym_Text_10, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_METRO1
	playse SE_CLICK
	applymovement LOCALID_DELHI_GYM_RESHMA, DelhiGym_Movement_11
	waitmovement 0
	copyobjectxytoperm LOCALID_DELHI_GYM_RESHMA
	release
	end
DelhiGym_EventScript_Reshma_no::
	setspeaker Name_Reshma
	msgbox DelhiGym_Text_12, MSGBOX_DEFAULT
	release
	end
DelhiGym_EventScript_Reshma_done::
	setspeaker Name_Reshma
	msgbox DelhiGym_Text_13, MSGBOX_DEFAULT
	release
	end
DelhiGym_EventScript_Reshma_lit::
	setspeaker Name_Reshma
	msgbox DelhiGym_Text_14, MSGBOX_DEFAULT
	release
	end

DelhiGym_EventScript_AskKapil::
	message DelhiGym_EventScript_AskKapil_q
	waitmessage
	dynmultichoice 0, 0, FALSE, 3, 0, DYN_MULTICHOICE_CB_NONE, DelhiGym_EventScript_AskKapil_o0, DelhiGym_EventScript_AskKapil_o1, DelhiGym_EventScript_AskKapil_o2
	goto_if_eq VAR_RESULT, 0, DelhiGym_EventScript_AskKapil_t0
	goto_if_eq VAR_RESULT, 1, DelhiGym_EventScript_AskKapil_t1
	goto_if_eq VAR_RESULT, 2, DelhiGym_EventScript_AskKapil_t2
	goto DelhiGym_EventScript_AskKapil_tx
DelhiGym_EventScript_AskKapil_t0::
	setvar VAR_0x8004, 0
	return
DelhiGym_EventScript_AskKapil_t1::
	setvar VAR_0x8004, 0
	return
DelhiGym_EventScript_AskKapil_t2::
	setvar VAR_0x8004, 1
	return
DelhiGym_EventScript_AskKapil_tx::
	setvar VAR_0x8004, 0
	return
DelhiGym_EventScript_AskKapil_q::
	.string "What’s the matter with him?$"
DelhiGym_EventScript_AskKapil_o0::
	.string "He’s ill$"
DelhiGym_EventScript_AskKapil_o1::
	.string "He’s failed$"
DelhiGym_EventScript_AskKapil_o2::
	.string "He’s passed$"

DelhiGym_EventScript_Kapil::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL19, DelhiGym_EventScript_Kapil_lit
	goto_if_set FLAG_CH_METRO2, DelhiGym_EventScript_Kapil_done
	setspeaker Name_Kapil
	msgbox DelhiGym_Text_15, MSGBOX_DEFAULT
	setspeaker Name_Kapil
	msgbox DelhiGym_Text_16, MSGBOX_DEFAULT
	call DelhiGym_EventScript_AskKapil
	goto_if_ne VAR_0x8004, 1, DelhiGym_EventScript_Kapil_no
	setspeaker Name_Kapil
	msgbox DelhiGym_Text_17, MSGBOX_DEFAULT
	playse SE_M_ENCORE2
	setspeaker NULL
	msgbox DelhiGym_Text_18, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_METRO2
	playse SE_CLICK
	applymovement LOCALID_DELHI_GYM_KAPIL, DelhiGym_Movement_19
	waitmovement 0
	copyobjectxytoperm LOCALID_DELHI_GYM_KAPIL
	release
	end
DelhiGym_EventScript_Kapil_no::
	setspeaker Name_Kapil
	msgbox DelhiGym_Text_20, MSGBOX_DEFAULT
	release
	end
DelhiGym_EventScript_Kapil_done::
	setspeaker Name_Kapil
	msgbox DelhiGym_Text_21, MSGBOX_DEFAULT
	release
	end
DelhiGym_EventScript_Kapil_lit::
	setspeaker Name_Kapil
	msgbox DelhiGym_Text_22, MSGBOX_DEFAULT
	release
	end

DelhiGym_EventScript_Tilak::
	lock
	faceplayer
	setspeaker Name_Tilak
	msgbox DelhiGym_Text_23, MSGBOX_DEFAULT
	release
	end

DelhiGym_EventScript_Shakuntala::
	lock
	faceplayer
	setspeaker Name_Shakuntala
	msgbox DelhiGym_Text_24, MSGBOX_DEFAULT
	release
	end

DelhiGym_EventScript_Aman::
	lock
	faceplayer
	setspeaker Name_Aman
	msgbox DelhiGym_Text_25, MSGBOX_DEFAULT
	release
	end

DelhiGym_EventScript_Vicky::
	trainerbattle_single TRAINER_CH_VICKY2, DelhiGym_Text_26, DelhiGym_Text_27
	setspeaker Name_Vicky
	msgbox DelhiGym_Text_28, MSGBOX_DEFAULT
	release
	end

DelhiGym_EventScript_Meenu::
	trainerbattle_single TRAINER_CH_MEENU2, DelhiGym_Text_29, DelhiGym_Text_30
	setspeaker Name_Meenu
	msgbox DelhiGym_Text_31, MSGBOX_DEFAULT
	release
	end

DelhiGym_EventScript_Bansi::
	lock
	faceplayer
	setspeaker Name_Bansi
	msgbox DelhiGym_Text_32, MSGBOX_DEFAULT
	release
	end

DelhiGym_EventScript_Lost::
	lockall
	setspeaker NULL
	msgbox DelhiGym_Text_33, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DelhiGym_Text_34, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DelhiGym_Text_35, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

DelhiGym_EventScript_Nafisa::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL19, DelhiGym_EventScript_Nafisa_after
	setspeaker NULL
	msgbox DelhiGym_Text_36, MSGBOX_DEFAULT
	setspeaker Name_Nafisa
	msgbox DelhiGym_Text_37, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Nafisa
	msgbox DelhiGym_Text_38, MSGBOX_DEFAULT
	setspeaker Name_Nafisa
	msgbox DelhiGym_Text_39, MSGBOX_DEFAULT
	delay 20
	setspeaker NULL
	msgbox DelhiGym_Text_40, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Nafisa
	msgbox DelhiGym_Text_41, MSGBOX_DEFAULT
	setspeaker Name_Nafisa
	msgbox DelhiGym_Text_42, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_DELHI_GYM_NAFISA
	trainerbattle_no_intro TRAINER_CH_NAFISA2, DelhiGym_Text_43
	delay 30
	setspeaker Name_Nafisa
	msgbox DelhiGym_Text_44, MSGBOX_DEFAULT
	closemessage
	playse SE_SWITCH
	delay 30
	call DelhiGym_EventScript_Alt_lit
	special DrawWholeMapView
	animateflash 0
	setflashlevel 0
	delay 40
	playse SE_M_ENCORE2
	setspeaker NULL
	msgbox DelhiGym_Text_45, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Nafisa
	msgbox DelhiGym_Text_46, MSGBOX_DEFAULT
	delay 40
	setspeaker NULL
	msgbox DelhiGym_Text_47, MSGBOX_DEFAULT
	setspeaker Name_Nafisa
	msgbox DelhiGym_Text_48, MSGBOX_DEFAULT
	setspeaker NULL
	playfanfare MUS_OBTAIN_BADGE
	message DelhiGym_Text_49
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_CH_SEAL19
	setvar VAR_ACT1_STATE, ACT1_SEAL19
	delay 20
DelhiGym_EventScript_Nafisa_tm::
	setspeaker NULL
	giveitem ITEM_TM_RETURN
	goto_if_eq VAR_RESULT, FALSE, DelhiGym_EventScript_Nafisa_bagfull
	setflag FLAG_CH_TM_NAFISA
	setspeaker Name_Nafisa
	msgbox DelhiGym_Text_50, MSGBOX_DEFAULT
	setspeaker Name_Nafisa
	msgbox DelhiGym_Text_51, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DelhiGym_Text_52, MSGBOX_DEFAULT
	setspeaker Name_Nafisa
	msgbox DelhiGym_Text_53, MSGBOX_DEFAULT
	release
	end
DelhiGym_EventScript_Nafisa_bagfull::
	setspeaker Name_Nafisa
	msgbox DelhiGym_Text_54, MSGBOX_DEFAULT
	release
	end
DelhiGym_EventScript_Nafisa_after::
	goto_if_unset FLAG_CH_TM_NAFISA, DelhiGym_EventScript_Nafisa_tm
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, DelhiGym_EventScript_Nafisa_rain
	setspeaker Name_Nafisa
	msgbox DelhiGym_Text_55, MSGBOX_DEFAULT
	release
	end
DelhiGym_EventScript_Nafisa_rain::
	setspeaker Name_Nafisa
	msgbox DelhiGym_Text_56, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Nafisa
	msgbox DelhiGym_Text_57, MSGBOX_DEFAULT
	delay 60
	setspeaker Name_Nafisa
	msgbox DelhiGym_Text_58, MSGBOX_DEFAULT
	release
	end

DelhiGym_EventScript_Alt_lit::
	setmetatile 12, 1, 201, 1
	setmetatile 13, 1, 202, 1
	setmetatile 14, 1, 202, 1
	setmetatile 15, 1, 203, 1
	setmetatile 17, 1, 204, 1
	setmetatile 18, 1, 205, 1
	setmetatile 19, 1, 206, 1
	setmetatile 20, 1, 207, 1
	setmetatile 21, 1, 208, 1
	setmetatile 14, 2, 209, 1
	setmetatile 15, 2, 210, 1
	setmetatile 16, 2, 211, 1
	setmetatile 17, 2, 212, 1
	setmetatile 18, 2, 213, 1
	setmetatile 19, 2, 214, 1
	setmetatile 20, 2, 215, 1
	setmetatile 21, 2, 216, 1
	setmetatile 12, 3, 217, 1
	setmetatile 13, 3, 218, 1
	setmetatile 14, 3, 219, 1
	setmetatile 15, 3, 220, 1
	setmetatile 16, 3, 221, 1
	setmetatile 17, 3, 222, 1
	setmetatile 18, 3, 223, 1
	setmetatile 20, 3, 224, 1
	setmetatile 21, 3, 225, 1
	setmetatile 2, 10, 226, 1
	setmetatile 3, 10, 227, 1
	setmetatile 4, 10, 226, 1
	setmetatile 5, 10, 227, 1
	setmetatile 6, 10, 226, 1
	setmetatile 7, 10, 227, 1
	setmetatile 8, 10, 226, 1
	setmetatile 9, 10, 227, 1
	setmetatile 10, 10, 226, 1
	setmetatile 11, 10, 227, 1
	setmetatile 12, 10, 226, 1
	setmetatile 13, 10, 227, 1
	setmetatile 14, 10, 226, 1
	setmetatile 15, 10, 227, 1
	setmetatile 17, 10, 227, 1
	setmetatile 18, 10, 226, 1
	setmetatile 19, 10, 227, 1
	setmetatile 20, 10, 226, 1
	setmetatile 21, 10, 227, 1
	setmetatile 22, 10, 226, 1
	setmetatile 23, 10, 227, 1
	setmetatile 24, 10, 226, 1
	setmetatile 25, 10, 227, 1
	setmetatile 26, 10, 226, 1
	setmetatile 27, 10, 227, 1
	setmetatile 28, 10, 226, 1
	setmetatile 29, 10, 227, 1
	setmetatile 30, 10, 226, 1
	setmetatile 2, 11, 228, 1
	setmetatile 3, 11, 229, 1
	setmetatile 4, 11, 228, 1
	setmetatile 5, 11, 229, 1
	setmetatile 6, 11, 228, 1
	setmetatile 7, 11, 229, 1
	setmetatile 8, 11, 228, 1
	setmetatile 9, 11, 229, 1
	setmetatile 10, 11, 228, 1
	setmetatile 11, 11, 229, 1
	setmetatile 12, 11, 228, 1
	setmetatile 13, 11, 229, 1
	setmetatile 14, 11, 228, 1
	setmetatile 15, 11, 229, 1
	setmetatile 17, 11, 229, 1
	setmetatile 18, 11, 228, 1
	setmetatile 19, 11, 229, 1
	setmetatile 20, 11, 228, 1
	setmetatile 21, 11, 229, 1
	setmetatile 22, 11, 228, 1
	setmetatile 23, 11, 229, 1
	setmetatile 24, 11, 228, 1
	setmetatile 25, 11, 229, 1
	setmetatile 26, 11, 228, 1
	setmetatile 27, 11, 229, 1
	setmetatile 28, 11, 228, 1
	setmetatile 29, 11, 229, 1
	setmetatile 30, 11, 228, 1
	return

DelhiGym_Text_1:
	.string "Gates are dead. I do it with a key, one\n"
	.string "at a time. Only the controller’s got a\l"
	.string "rule. She says I can’t let anybody\l"
	.string "through till they can tell me who\l"
	.string "they’ve been standing next to.$"

DelhiGym_Text_2:
	.string "That chap by the wall, with the box on\n"
	.string "his knees. He’s been holding it dead\l"
	.string "level for six hours.$"

DelhiGym_Text_3:
	.string "A CAKE? …Six hours, on his KNEES? Right.\n"
	.string "RIGHT. Has anybody got a candle? Go on,\l"
	.string "through you go!$"

DelhiGym_Movement_4:
	walk_up
	walk_right
	walk_in_place_faster_down
	step_end

DelhiGym_Text_5:
	.string "No, no. You’re guessing. Go and ASK him.$"

DelhiGym_Text_6:
	.string "Go on through. Hold the rail.$"

DelhiGym_Text_7:
	.string "Mind the gap! …I’ve wanted to say that\n"
	.string "ALL DAY.$"

DelhiGym_Text_8:
	.string "One at a time. Hold my sleeve, if you\n"
	.string "can’t see me.$"

DelhiGym_Text_9:
	.string "There’s an old lady, over by the bench.\n"
	.string "She’s been very good. Everybody’s\l"
	.string "calling her Aunty.$"

DelhiGym_Text_10:
	.string "Shakuntala. …That’s a FILM star’s name.\n"
	.string "Madam SHAKUNTALA! Your chair’s coming!$"

DelhiGym_Movement_11:
	walk_up
	walk_right
	walk_in_place_faster_down
	step_end

DelhiGym_Text_12:
	.string "Is it? She didn’t look round. Go and ask\n"
	.string "her. Nobody has.$"

DelhiGym_Text_13:
	.string "Go on through. Hold the rail.$"

DelhiGym_Text_14:
	.string "Mind the gap! …I’ve wanted to say that\n"
	.string "ALL DAY.$"

DelhiGym_Text_15:
	.string "That’s the 6.04, that is. Through the\n"
	.string "train, out the other side, and up the\l"
	.string "steps to Control.$"

DelhiGym_Text_16:
	.string "Last one. The lad on the platform, with\n"
	.string "the bag. He’s got a face like a wet week,\l"
	.string "and he keeps laughing.$"

DelhiGym_Text_17:
	.string "He’s PASSED? And he’s told nobody? OI!\n"
	.string "EVERYBODY! THIS LAD’S PASSED!$"

DelhiGym_Text_18:
	.string "You can’t see them. But it’s about nine\n"
	.string "hundred people.$"

DelhiGym_Movement_19:
	walk_up
	walk_right
	walk_in_place_faster_down
	step_end

DelhiGym_Text_20:
	.string "You sure? Go and have a word. He’s dying\n"
	.string "to be asked.$"

DelhiGym_Text_21:
	.string "Go on through. Hold the rail.$"

DelhiGym_Text_22:
	.string "Mind the gap! …I’ve wanted to say that\n"
	.string "ALL DAY.$"

DelhiGym_Text_23:
	.string "It’s a cake. It’s chocolate. It’s got a\n"
	.string "horse on. She’s six.\p"
	.string "I’ve missed two of them, with the job. I\n"
	.string "said, I’ll be there when you blow it out.\l"
	.string "I SAID.\p"
	.string "I can’t put it down, you see. It’s all\n"
	.string "been trodden on, down here. …It’s all\l"
	.string "right. I’ve stopped feeling my arms.$"

DelhiGym_Text_24:
	.string "Aunty, they call me. Everybody’s aunty.\n"
	.string "It’s very kind.\p"
	.string "It’s Shakuntala. There. I haven’t said\n"
	.string "it in ever so long. He used to say it,\l"
	.string "when he came in at the door. He’d sing\l"
	.string "it, up the stairs, all four bits.\p"
	.string "You’re the first one to ask since 2003.$"

DelhiGym_Text_25:
	.string "I’ve passed. Third go. It came up on my\n"
	.string "phone at four o’clock, and then the\l"
	.string "signal went.\p"
	.string "Mum sold the buffalo for this. I was on\n"
	.string "my way home to TELL them. I’ve been sat\l"
	.string "here for six hours, with it. I haven’t\l"
	.string "told ANYBODY.\p"
	.string "I’ve told you! I’ve told YOU! Hahaha!\n"
	.string "What’s your name?$"

DelhiGym_Text_26:
	.string "{SPEAKER SP_NAME_VICKY}Who’s that? Say something! …Oh, good. I\n"
	.string "thought you were a pillar. I’ve been\l"
	.string "talking to a pillar.$"

DelhiGym_Text_27:
	.string "Better than the pillar.$"

DelhiGym_Text_28:
	.string "It’s a very good listener. I told it\n"
	.string "about Priyanka.$"

DelhiGym_Text_29:
	.string "{SPEAKER SP_NAME_MEENU}I’ve got fourteen saris to deliver, and\n"
	.string "it’s dark, and there’s a man asleep on\l"
	.string "eleven of them. Go on, then. Cheer me up.$"

DelhiGym_Text_30:
	.string "I’m quite cheered up.$"

DelhiGym_Text_31:
	.string "He’s so comfy, though. Look at him. I’ve\n"
	.string "put the green one over him.$"

DelhiGym_Text_32:
	.string "Shh. Listen. Every ten minutes, she\n"
	.string "comes on. There’s no microphone. She\l"
	.string "must be shouting it down a pipe.\p"
	.string "“This is your line controller. I’m still\n"
	.string "here. So are you.” And then she tells\l"
	.string "you what time it is. That’s all. …It’s\l"
	.string "funny, how much better it is, after.$"

DelhiGym_Text_33:
	.string "LOST PROPERTY. Four thousand\n"
	.string "umbrellas. One sitar. A set of teeth,\l"
	.string "with a label: “HE’LL BE BACK.”$"

DelhiGym_Text_34:
	.string "On the top shelf there’s a very small\n"
	.string "sandal, all by itself. It’s got a tag on\l"
	.string "it. The ink’s been gone over, more than\l"
	.string "once, where it had faded.$"

DelhiGym_Text_35:
	.string "“19 NOV 1989. PLATFORM 12. ONE GIRL,\n"
	.string "ABOUT FOUR. SAYS SHE’S SOMEBODY.”$"

DelhiGym_Text_36:
	.string "She’s got her mouth up against a pipe.$"

DelhiGym_Text_37:
	.string "THIS IS YOUR LINE CONTROLLER. I’M\n"
	.string "STILL HERE. SO ARE YOU. IT’S TEN PAST\l"
	.string "TEN.$"

DelhiGym_Text_38:
	.string "There. That’s thirty-seven. Hello. I’m\n"
	.string "Nandini. There are nine hundred and\l"
	.string "twelve people in my tunnel. I’m only\l"
	.string "telling you because I’d want to be told.$"

DelhiGym_Text_39:
	.string "You got through my gates, then. So who\n"
	.string "did you meet?$"

DelhiGym_Text_40:
	.string "You tell her about the cake. You tell\n"
	.string "her Shakuntala, and you do all four\l"
	.string "bits. You tell her who’s passed.$"

DelhiGym_Text_41:
	.string "Most people say, “Nobody.” I ask them,\n"
	.string "up there, when they come off the last\l"
	.string "train. Who did you meet? “Oh, nobody.”\l"
	.string "Four million a day.$"

DelhiGym_Text_42:
	.string "They’ll let us have four minutes of\n"
	.string "electric. At half past. It’s all there is\l"
	.string "in the dam. So we’ve got twenty minutes.\l"
	.string "Shall we?$"

DelhiGym_Text_43:
	.string "Oh, you’re SOMEBODY, you are.$"

DelhiGym_Text_44:
	.string "Half past. Hold on to something.$"

DelhiGym_Text_45:
	.string "You can hear them, all the way down. It’s\n"
	.string "not a cheer. It’s more of an “aah.” And\l"
	.string "then there’s a rumble, and the whole\l"
	.string "floor starts to go home.$"

DelhiGym_Text_46:
	.string "There he goes, with his cake. Bye, Tilak.\n"
	.string "…Bye, Aman. Bye, bye. Bye. Mind the step.$"

DelhiGym_Text_47:
	.string "She does every one of them. She’s\n"
	.string "looking at their faces.$"

DelhiGym_Text_48:
	.string "You never know.$"

DelhiGym_Text_49:
	.string "{PLAYER} received the Crossing Seal\n"
	.string "from Nandini!$"

DelhiGym_Text_50:
	.string "The League’s shut, I’m afraid. They\n"
	.string "won’t open till it rains. You could stand\l"
	.string "on the step and shout, but Ms Mohanty’s\l"
	.string "been doing that since Tuesday, from the\l"
	.string "inside.$"

DelhiGym_Text_51:
	.string "Are you going up? Then take this. It’s a\n"
	.string "bit off a telescope. A man left it on the\l"
	.string "last train, in 2011. He’s the only one in\l"
	.string "all these years who’s rung me up and\l"
	.string "said, keep it. I know where it is, now.$"

DelhiGym_Text_52:
	.string "She takes the label off, and she puts\n"
	.string "the label in her pocket.$"

DelhiGym_Text_53:
	.string "Ladakh. Tsering. Tell him that it’s been\n"
	.string "found.$"

DelhiGym_Text_54:
	.string "You’ve got no room for it. Go and hand\n"
	.string "something in. We’re very good.$"

DelhiGym_Text_55:
	.string "Hello, {PLAYER}. …Hello. Hello. Hello, love\n"
	.string "the hat. Hello.$"

DelhiGym_Text_56:
	.string "A lady came. On Monday. From Kanpur.\n"
	.string "She’s eighty. She’d read a thing in the\l"
	.string "paper, about a woman on the railway who\l"
	.string "says hello to everybody.$"

DelhiGym_Text_57:
	.string "She stood at the counter for ever such\n"
	.string "a long time. She said, “I’ve lost\l"
	.string "something.” I said, “What’s it like?”$"

DelhiGym_Text_58:
	.string "She’d got the other one in her bag.$"
