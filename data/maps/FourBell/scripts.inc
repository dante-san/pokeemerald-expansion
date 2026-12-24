@ Written by world/build.py. Edit world/, not this file.
FourBell_MapScripts::
	.byte 0

FourBell_EventScript_Back::
	lockall
	setspeaker NULL
	msgbox FourBell_Text_1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FourBell_EventScript_Back_no
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_EXIT
	warp MAP_CHAKRA_HALL, 23, 23
	waitstate
FourBell_EventScript_Back_no::
	closemessage
	releaseall
	end

FourBell_EventScript_Stairs::
	lockall
	goto_if_lt VAR_CH_CLIMB, 3, FourBell_EventScript_Stairs_no
	fadescreen FADE_TO_BLACK
	playse SE_EXIT
	warp MAP_FOUR_BUS, 8, 18
	waitstate
	releaseall
	end
FourBell_EventScript_Stairs_no::
	setspeaker NULL
	msgbox FourBell_Text_2, MSGBOX_DEFAULT
	releaseall
	end

FourBell_EventScript_Crab::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KRABBY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox FourBell_Text_3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FourBell_EventScript_Sign6::
	msgbox FourBell_Text_4, MSGBOX_SIGN
	end

FourBell_EventScript_Sign7::
	msgbox FourBell_Text_5, MSGBOX_SIGN
	end

FourBell_EventScript_Sign8::
	msgbox FourBell_Text_6, MSGBOX_SIGN
	end

FourBell_EventScript_Sign9::
	msgbox FourBell_Text_7, MSGBOX_SIGN
	end

FourBell_EventScript_Sign10::
	msgbox FourBell_Text_8, MSGBOX_SIGN
	end

FourBell_EventScript_Baidhar25::
	lock
	goto_if_ge VAR_CH_CLIMB, 3, FourBell_EventScript_Baidhar25_after
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, FourBell_EventScript_Baidhar25_again
	faceplayer
	setspeaker Name_Baidhar25
	msgbox FourBell_Text_9, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox FourBell_Text_10, MSGBOX_DEFAULT
	setspeaker Name_Baidhar25
	msgbox FourBell_Text_11, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Baidhar25
	msgbox FourBell_Text_12, MSGBOX_DEFAULT
	setspeaker Name_Baidhar25
	msgbox FourBell_Text_13, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Baidhar25
	msgbox FourBell_Text_14, MSGBOX_DEFAULT
FourBell_EventScript_Baidhar25_go::
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_FOUR_BELL_BAIDHAR25
	trainerbattle_no_intro TRAINER_CH_BAIDHAR25, FourBell_Text_15
	setvar VAR_CH_CLIMB, 3
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, FourBell_EventScript_Baidhar25_after
	delay 30
	setspeaker Name_Baidhar25
	msgbox FourBell_Text_16, MSGBOX_DEFAULT
	setspeaker Name_Baidhar25
	msgbox FourBell_Text_17, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Baidhar25
	msgbox FourBell_Text_18, MSGBOX_DEFAULT
	closemessage
	playse SE_GLASS_FLUTE
	delay 60
	playse SE_GLASS_FLUTE
	delay 80
	setspeaker NULL
	msgbox FourBell_Text_19, MSGBOX_DEFAULT
	release
	end
FourBell_EventScript_Baidhar25_again::
	faceplayer
	setspeaker NULL
	msgbox FourBell_Text_20, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FourBell_EventScript_Baidhar25_go
	release
	end
FourBell_EventScript_Baidhar25_after::
	faceplayer
	setspeaker Name_Baidhar25
	msgbox FourBell_Text_21, MSGBOX_DEFAULT
	release
	end

FourBell_Text_1:
	.string "Go down? You’d have to start again from\n"
	.string "the bottom.$"

FourBell_Text_2:
	.string "You can’t. He hasn’t rung it.$"

FourBell_Text_3:
	.string "It’s going sideways. It’s in ever such a\n"
	.string "hurry. It gets to the wall, and it’s in a\l"
	.string "hurry the other way.$"

FourBell_Text_4:
	.string "It’s off a ship. Somebody’s polished it\n"
	.string "so often that the name’s nearly gone.$"

FourBell_Text_5:
	.string "It’s off a ship. Somebody’s polished it\n"
	.string "so often that the name’s nearly gone.$"

FourBell_Text_6:
	.string "It’s off a ship. Somebody’s polished it\n"
	.string "so often that the name’s nearly gone.$"

FourBell_Text_7:
	.string "A clock with one hand. It says IN, and it\n"
	.string "says OUT.$"

FourBell_Text_8:
	.string "A clock with one hand. It says IN, and it\n"
	.string "says OUT.$"

FourBell_Text_9:
	.string "What time d’you make it?$"

FourBell_Text_10:
	.string "You look at the watch.$"

FourBell_Text_11:
	.string "It gains, doesn’t it. Good. It’s had a lot\n"
	.string "of catching up to do.$"

FourBell_Text_12:
	.string "They sent me a letter. “A room of your\n"
	.string "own, and any furnishings.” I said, I’ll\l"
	.string "want eleven tons of sand. They’ve been\l"
	.string "ever so nice about it. I let the tide in\l"
	.string "myself, at half past. With a bucket.$"

FourBell_Text_13:
	.string "It’s a funny job, the bell. If you’ve\n"
	.string "done it properly, nobody knows. They all\l"
	.string "come up the beach, and they’re moaning\l"
	.string "at you. “We’d got AGES.” And you count\l"
	.string "them. And you let them moan.$"

FourBell_Text_14:
	.string "Right. You’ve got twenty minutes. …No.\n"
	.string "No, you haven’t. NOW!$"

FourBell_Text_15:
	.string "On the dot. Look at that.$"

FourBell_Text_16:
	.string "I used to put twenty minutes in it. I\n"
	.string "told you. I put it there, so that he’d\l"
	.string "have… so that there’d always be some.$"

FourBell_Text_17:
	.string "You can’t, you know. You can’t save it up\n"
	.string "for somebody. You’ve got to spend it\l"
	.string "while they’re running about.$"

FourBell_Text_18:
	.string "Hold on. I’m meant to ring it when you go\n"
	.string "up. It’s in the letter.$"

FourBell_Text_19:
	.string "It goes right through the floor. A long\n"
	.string "way down, twenty-three people look up.$"

FourBell_Text_20:
	.string "“Again? …Oh, go on, then.”$"

FourBell_Text_21:
	.string "Kanha’s ringing the other one, today. On\n"
	.string "his own. I’m not worried. I’ve only\l"
	.string "looked at the clock… it hasn’t GOT any\l"
	.string "numbers on it. That’s lucky.$"
