@ Written by world/build.py. Edit world/, not this file.
MajuliGym_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, MajuliGym_OnLoad
	.byte 0

MajuliGym_OnLoad:
	call_if_set FLAG_CH_KNOT0, MajuliGym_EventScript_Alt_k0
	call_if_set FLAG_CH_KNOT1, MajuliGym_EventScript_Alt_k1
	call_if_set FLAG_CH_KNOT2, MajuliGym_EventScript_Alt_k2
	call_if_set FLAG_CH_KNOT3, MajuliGym_EventScript_Alt_k3
	call_if_set FLAG_CH_KNOT4, MajuliGym_EventScript_Alt_k4
	end

MajuliGym_EventScript_Fork0::
	lockall
	playse SE_M_HEAL_BELL
	setspeaker NULL
	msgbox MajuliGym_Text_1, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_CH_KNOT0
	delay 40
	warp MAP_MAJULI_GYM, 9, 28
	waitstate
	end

MajuliGym_EventScript_Fork1::
	lockall
	playse SE_M_HEAL_BELL
	setspeaker NULL
	msgbox MajuliGym_Text_2, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_CH_KNOT1
	delay 40
	warp MAP_MAJULI_GYM, 9, 28
	waitstate
	end

MajuliGym_EventScript_Fork2::
	lockall
	playse SE_M_HEAL_BELL
	setspeaker NULL
	msgbox MajuliGym_Text_3, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_CH_KNOT2
	delay 40
	warp MAP_MAJULI_GYM, 9, 28
	waitstate
	end

MajuliGym_EventScript_Fork3::
	lockall
	playse SE_M_HEAL_BELL
	setspeaker NULL
	msgbox MajuliGym_Text_4, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_CH_KNOT3
	delay 40
	warp MAP_MAJULI_GYM, 9, 28
	waitstate
	end

MajuliGym_EventScript_Fork4::
	lockall
	playse SE_M_HEAL_BELL
	setspeaker NULL
	msgbox MajuliGym_Text_5, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_CH_KNOT4
	delay 40
	warp MAP_MAJULI_GYM, 9, 28
	waitstate
	end

MajuliGym_EventScript_Mina9::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL11, MajuliGym_EventScript_Mina9_after
	goto_if_set FLAG_CH_KNOT0, MajuliGym_EventScript_Mina9_again
	goto_if_set FLAG_CH_KNOT1, MajuliGym_EventScript_Mina9_again
	goto_if_set FLAG_CH_KNOT2, MajuliGym_EventScript_Mina9_again
	goto_if_set FLAG_CH_KNOT3, MajuliGym_EventScript_Mina9_again
	goto_if_set FLAG_CH_KNOT4, MajuliGym_EventScript_Mina9_again
	setspeaker Name_Mina9
	msgbox MajuliGym_Text_6, MSGBOX_DEFAULT
	setspeaker Name_Mina9
	msgbox MajuliGym_Text_7, MSGBOX_DEFAULT
	release
	end
MajuliGym_EventScript_Mina9_again::
	setspeaker Name_Mina9
	msgbox MajuliGym_Text_8, MSGBOX_DEFAULT
	setspeaker Name_Mina9
	msgbox MajuliGym_Text_9, MSGBOX_DEFAULT
	release
	end
MajuliGym_EventScript_Mina9_after::
	setspeaker Name_Mina9
	msgbox MajuliGym_Text_10, MSGBOX_DEFAULT
	setspeaker Name_Mina9
	msgbox MajuliGym_Text_11, MSGBOX_DEFAULT
	release
	end

MajuliGym_EventScript_Dhan::
	trainerbattle_single TRAINER_CH_DHAN2, MajuliGym_Text_12, MajuliGym_Text_13
	setspeaker Name_Dhan2
	msgbox MajuliGym_Text_14, MSGBOX_DEFAULT
	release
	end

MajuliGym_EventScript_Rupali::
	trainerbattle_single TRAINER_CH_RUPALI2, MajuliGym_Text_15, MajuliGym_Text_16
	setspeaker Name_Rupali
	msgbox MajuliGym_Text_17, MSGBOX_DEFAULT
	release
	end

MajuliGym_EventScript_Top::
	lockall
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL11, MajuliGym_EventScript_Top_after
	goto_if_set FLAG_CH_SILKTOP, MajuliGym_EventScript_Top_go
	setflag FLAG_CH_SILKTOP
	setspeaker NULL
	msgbox MajuliGym_Text_18, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MajuliGym_Text_19, MSGBOX_DEFAULT
MajuliGym_EventScript_Top_go::
	setspeaker NULL
	msgbox MajuliGym_Text_20, MSGBOX_DEFAULT
	closemessage
	releaseall
	end
MajuliGym_EventScript_Top_after::
	setspeaker NULL
	msgbox MajuliGym_Text_21, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

MajuliGym_EventScript_Alt_k0::
	setmetatile 12, 26, 297, 1
	return

MajuliGym_EventScript_Alt_k1::
	setmetatile 6, 22, 298, 1
	return

MajuliGym_EventScript_Alt_k2::
	setmetatile 9, 18, 299, 1
	return

MajuliGym_EventScript_Alt_k3::
	setmetatile 11, 14, 300, 1
	return

MajuliGym_EventScript_Alt_k4::
	setmetatile 7, 10, 301, 1
	return

MajuliGym_Text_1:
	.string "Your foot catches in it. Somewhere a\n"
	.string "little bell goes. The silk comes down,\l"
	.string "very softly, on your head.$"

MajuliGym_Text_2:
	.string "Bell. Silk. You know the way back by now.$"

MajuliGym_Text_3:
	.string "It’s the other one. It was always going\n"
	.string "to be the other one.$"

MajuliGym_Text_4:
	.string "It comes down so gently that you nearly\n"
	.string "sit and wait for the next one.$"

MajuliGym_Text_5:
	.string "You were RIGHT there. You could smell\n"
	.string "the tea.$"

MajuliGym_Text_6:
	.string "There’s a gold thread on the floor.\n"
	.string "Follow it. It goes all the way up to the\l"
	.string "top.$"

MajuliGym_Text_7:
	.string "You’ll lose it. Everybody does. It goes\n"
	.string "under things. If you go wrong, you’ll be\l"
	.string "back here, and I’ll have the kettle on.$"

MajuliGym_Text_8:
	.string "Back? Good. I’ve tied a red knot where\n"
	.string "you went wrong. You won’t do THAT one\l"
	.string "again.$"

MajuliGym_Text_9:
	.string "That’s all there is to it, love. That’s all\n"
	.string "there’s ever been to it. There’s a cup by\l"
	.string "the door.$"

MajuliGym_Text_10:
	.string "He came in and he undid all the knots. He\n"
	.string "said, let the next ones do their own.$"

MajuliGym_Text_11:
	.string "I’ve put one back. By the third wall.\n"
	.string "That one’s MINE.$"

MajuliGym_Text_12:
	.string "{SPEAKER SP_NAME_DHAN2}Halfway! Nearly halfway. It depends\n"
	.string "which end you count from.$"

MajuliGym_Text_13:
	.string "Go on up. It’s not THAT way. I didn’t say\n"
	.string "anything.$"

MajuliGym_Text_14:
	.string "I’ve been back to the door four\n"
	.string "thousand times. I sweep it, now, while\l"
	.string "I’m there.\p"
	.string "You get to like the door.$"

MajuliGym_Text_15:
	.string "{SPEAKER SP_NAME_RUPALI}You’ve got silk in your hair. So have I.\n"
	.string "So’s everybody. Hold still.$"

MajuliGym_Text_16:
	.string "There. No, it’s worse.$"

MajuliGym_Text_17:
	.string "He was the best weaver on the river,\n"
	.string "Hiren-da. He’s only made one thing since\l"
	.string "the seventh house. It’s eleven hundred\l"
	.string "metres long, and there’s a bird on the\l"
	.string "end of it.$"

MajuliGym_Text_18:
	.string "The end of the thread. It goes up on to\n"
	.string "a loom, and through it, and out of the\l"
	.string "window at the back.$"

MajuliGym_Text_19:
	.string "Through the window you can see it go\n"
	.string "right across the island, and over the\l"
	.string "sand, and up.$"

MajuliGym_Text_20:
	.string "There’s a cup of tea on the bench. It’s\n"
	.string "got a note under it. “I’m at the other\l"
	.string "end.”$"

MajuliGym_Text_21:
	.string "There’s something new on the loom. It’s\n"
	.string "red and white, and quite short. It’s a\l"
	.string "door curtain.$"
