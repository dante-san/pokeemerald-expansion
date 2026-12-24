@ Written by world/build.py. Edit world/, not this file.
MumbaiPort_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MumbaiPort_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, MumbaiPort_OnFrame
	.byte 0

MumbaiPort_OnTransition:
	setflag FLAG_TEMP_12
	call_if_set FLAG_CH_SHESHERE, MumbaiPort_EventScript_Show_TEMP_12
	call MumbaiPort_EventScript_Tidy
	end

MumbaiPort_OnFrame:
	map_script_2 VAR_TEMP_5, 0, MumbaiPort_EventScript_Drawer
	.2byte 0

MumbaiPort_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

MumbaiPort_EventScript_Tidy::
	clearflag FLAG_CH_SHESHERE
	return

MumbaiPort_EventScript_Drawer::
	lockall
	setvar VAR_TEMP_5, 1
	goto_if_ne VAR_ACT1_STATE, ACT1_SEAL16, MumbaiPort_EventScript_Drawer_x
	goto_if_set FLAG_CH_LETTERS, MumbaiPort_EventScript_Drawer_x
	delay 30
	goto_if_set FLAG_CH_READIT, MumbaiPort_EventScript_Drawer_come
	setspeaker Name_Godbole
	msgbox MumbaiPort_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Godbole
	msgbox MumbaiPort_Text_2, MSGBOX_DEFAULT
	setspeaker Name_Godbole
	msgbox MumbaiPort_Text_3, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Godbole
	msgbox MumbaiPort_Text_4, MSGBOX_DEFAULT
	closemessage
	playse SE_CARD
	delay 40
	setspeaker NULL
	msgbox MumbaiPort_Text_5, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MumbaiPort_Text_6, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MumbaiPort_Text_7, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox MumbaiPort_Text_8, MSGBOX_DEFAULT
	closemessage
	delay 60
	setflag FLAG_CH_READIT
MumbaiPort_EventScript_Drawer_come::
	playse SE_DOOR
	setflag FLAG_CH_SHESHERE
	addobject LOCALID_MUMBAI_PORT_IRAVATI16
	addobject LOCALID_MUMBAI_PORT_VAMSI16
	applymovement LOCALID_PLAYER, MumbaiPort_Movement_9
	waitmovement 0
	applymovement LOCALID_MUMBAI_PORT_GODBOLE, MumbaiPort_Movement_10
	waitmovement 0
	delay 40
	setspeaker Name_Iravati
	msgbox MumbaiPort_Text_11, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MUMBAI_PORT_IRAVATI16, MumbaiPort_Movement_12
	waitmovement 0
	delay 20
	goto_if_set FLAG_CH_MET16, MumbaiPort_EventScript_Drawer_again
	setflag FLAG_CH_MET16
	setspeaker Name_Iravati
	msgbox MumbaiPort_Text_13, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MumbaiPort_Text_14, MSGBOX_DEFAULT
	setspeaker Name_Iravati
	msgbox MumbaiPort_Text_15, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Iravati
	msgbox MumbaiPort_Text_16, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Iravati
	msgbox MumbaiPort_Text_17, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Iravati
	msgbox MumbaiPort_Text_18, MSGBOX_DEFAULT
	setspeaker Name_Iravati
	msgbox MumbaiPort_Text_19, MSGBOX_DEFAULT
MumbaiPort_EventScript_Drawer_again::
	setspeaker Name_Iravati
	msgbox MumbaiPort_Text_20, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_MUMBAI_PORT_IRAVATI16
	trainerbattle_no_intro TRAINER_CH_IRAVATI16, MumbaiPort_Text_21
	delay 30
	setspeaker NULL
	msgbox MumbaiPort_Text_22, MSGBOX_DEFAULT
	setspeaker Name_Iravati
	msgbox MumbaiPort_Text_23, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Iravati
	msgbox MumbaiPort_Text_24, MSGBOX_DEFAULT
	playse SE_PIN
	delay 16
	playse SE_PIN
	delay 16
	playse SE_PIN
	delay 30
	setspeaker Name_Vamsi
	msgbox MumbaiPort_Text_25, MSGBOX_DEFAULT
	setspeaker Name_Iravati
	msgbox MumbaiPort_Text_26, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_LETTERS
	applymovement LOCALID_MUMBAI_PORT_IRAVATI16, MumbaiPort_Movement_27
	waitmovement 0
	playse SE_EXIT
	clearflag FLAG_CH_SHESHERE
	removeobject LOCALID_MUMBAI_PORT_IRAVATI16
	removeobject LOCALID_MUMBAI_PORT_VAMSI16
	delay 60
	applymovement LOCALID_MUMBAI_PORT_GODBOLE, MumbaiPort_Movement_28
	waitmovement 0
	applymovement LOCALID_PLAYER, MumbaiPort_Movement_29
	waitmovement 0
	setspeaker Name_Godbole
	msgbox MumbaiPort_Text_30, MSGBOX_DEFAULT
MumbaiPort_EventScript_Drawer_x::
	closemessage
	releaseall
	end

MumbaiPort_EventScript_Godbole::
	lock
	faceplayer
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL16, MumbaiPort_EventScript_Godbole_shut
	goto_if_unset FLAG_CH_LETTERS, MumbaiPort_EventScript_Godbole_old
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, MumbaiPort_EventScript_Godbole_safe
	setspeaker Name_Godbole
	msgbox MumbaiPort_Text_31, MSGBOX_DEFAULT
	release
	end
MumbaiPort_EventScript_Godbole_safe::
	setspeaker Name_Godbole
	msgbox MumbaiPort_Text_32, MSGBOX_DEFAULT
	setspeaker Name_Godbole
	msgbox MumbaiPort_Text_33, MSGBOX_DEFAULT
	release
	end
MumbaiPort_EventScript_Godbole_shut::
	setspeaker Name_Godbole
	msgbox MumbaiPort_Text_34, MSGBOX_DEFAULT
	release
	end
MumbaiPort_EventScript_Godbole_old::
	setspeaker Name_Godbole
	msgbox MumbaiPort_Text_35, MSGBOX_DEFAULT
	closemessage
	playse SE_CARD
	delay 40
	setspeaker NULL
	msgbox MumbaiPort_Text_36, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MumbaiPort_Text_37, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MumbaiPort_Text_38, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox MumbaiPort_Text_39, MSGBOX_DEFAULT
	setflag FLAG_CH_LETTERS
	setspeaker Name_Godbole
	msgbox MumbaiPort_Text_40, MSGBOX_DEFAULT
	release
	end

MumbaiPort_EventScript_Files::
	lockall
	setspeaker NULL
	msgbox MumbaiPort_Text_41, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MumbaiPort_Text_42, MSGBOX_DEFAULT
	releaseall
	end

MumbaiPort_Text_1:
	.string "Godbole. Inward Letters. They come in, I\n"
	.string "stamp them, and I put them away.$"

MumbaiPort_Text_2:
	.string "She wrote on the first of every month.\n"
	.string "Doctor Rao, from Vizag. About the sea.\l"
	.string "Thirty years! I used to save it up for\l"
	.string "my tea.$"

MumbaiPort_Text_3:
	.string "That’s the last one. It’s got your\n"
	.string "village in it. I read it in April. I\l"
	.string "thought, somebody ought to DO\l"
	.string "something.$"

MumbaiPort_Text_4:
	.string "And I put it in the drawer.$"

MumbaiPort_Text_5:
	.string "“To whoever opens this. The sea off\n"
	.string "Balugaon is thirty-one degrees. It has\l"
	.string "never been thirty-one. The next storm\l"
	.string "will go there.”$"

MumbaiPort_Text_6:
	.string "“The whale only goes where the water’s\n"
	.string "warm. It doesn’t bring the storm. Please\l"
	.string "don’t blame it.”$"

MumbaiPort_Text_7:
	.string "“The bar on the shelter door is old.\n"
	.string "Please send them a new one. I. Rao.”$"

MumbaiPort_Text_8:
	.string "Across the bottom, in purple: RECEIVED\n"
	.string "WITH THANKS. It’s on quite straight.$"

MumbaiPort_Movement_9:
	walk_in_place_faster_down
	step_end

MumbaiPort_Movement_10:
	walk_in_place_faster_down
	step_end

MumbaiPort_Text_11:
	.string "He always did get it straight.$"

MumbaiPort_Movement_12:
	walk_up
	walk_up
	step_end

MumbaiPort_Text_13:
	.string "I’ve come for that one. I’d sooner that\n"
	.string "he didn’t see it.$"

MumbaiPort_Text_14:
	.string "You say that she knew.$"

MumbaiPort_Text_15:
	.string "The day, and the place. I put a stamp on\n"
	.string "it.$"

MumbaiPort_Text_16:
	.string "My daughter went out to mend a buoy.\n"
	.string "Mukta. I’d been asking them for a new\l"
	.string "one for six years. They sent it the\l"
	.string "month after.$"

MumbaiPort_Text_17:
	.string "It’s a very good buoy.$"

MumbaiPort_Text_18:
	.string "So I’ve stopped asking. No rain, for one\n"
	.string "year. Then there’s no ships, and no\l"
	.string "mills, and nobody in the water. ONE year.\l"
	.string "I’d like to see it get better.$"

MumbaiPort_Text_19:
	.string "He thinks that it was the whale. He can\n"
	.string "sleep, now. Are you going to take that\l"
	.string "away from him?$"

MumbaiPort_Text_20:
	.string "My letter, please.$"

MumbaiPort_Text_21:
	.string "…It’s only paper.$"

MumbaiPort_Text_22:
	.string "She puts her hand on the last one. It’s\n"
	.string "a coral. It’s quite white.$"

MumbaiPort_Text_23:
	.string "She was pink, when I got her.$"

MumbaiPort_Text_24:
	.string "Keep it, then. You’re the first person\n"
	.string "who’s ever wanted one.$"

MumbaiPort_Text_25:
	.string "It’s time, ma’am. They’re all out.$"

MumbaiPort_Text_26:
	.string "Go home, child. It’s due at yours on the\n"
	.string "tenth.$"

MumbaiPort_Movement_27:
	walk_down
	walk_down
	step_end

MumbaiPort_Movement_28:
	walk_in_place_faster_right
	step_end

MumbaiPort_Movement_29:
	walk_in_place_faster_left
	step_end

MumbaiPort_Text_30:
	.string "…Thirty years. I never once wrote BACK.$"

MumbaiPort_Text_31:
	.string "I’ve got them all out. Three hundred and\n"
	.string "sixty. I’m reading them to the whole\l"
	.string "office. They’ve stopped going for\l"
	.string "lunch.$"

MumbaiPort_Text_32:
	.string "She wrote to me. From where they’re\n"
	.string "keeping her. It was only the\l"
	.string "temperature. So I put, “Thank you. What\l"
	.string "is it today?”$"

MumbaiPort_Text_33:
	.string "She wrote back the same DAY.$"

MumbaiPort_Text_34:
	.string "Inward Letters. They come in, I stamp\n"
	.string "them, and I put them away. I’ve got a\l"
	.string "very good stamp.$"

MumbaiPort_Text_35:
	.string "You’re the Balugaon one! I’ve got\n"
	.string "something of yours. I ought to have\l"
	.string "sent it on. It came in April.$"

MumbaiPort_Text_36:
	.string "“To whoever opens this. The sea off\n"
	.string "Balugaon is thirty-one degrees. It has\l"
	.string "never been thirty-one. The next storm\l"
	.string "will go there.”$"

MumbaiPort_Text_37:
	.string "“The whale only goes where the water’s\n"
	.string "warm. It doesn’t bring the storm. Please\l"
	.string "don’t blame it.”$"

MumbaiPort_Text_38:
	.string "“The bar on the shelter door is old.\n"
	.string "Please send them a new one. I. Rao.”$"

MumbaiPort_Text_39:
	.string "Across the bottom, in purple: RECEIVED\n"
	.string "WITH THANKS. It’s on quite straight.$"

MumbaiPort_Text_40:
	.string "Doctor Rao, from Vizag. She wrote on the\n"
	.string "first of every month, for thirty years.\l"
	.string "I never once wrote BACK.$"

MumbaiPort_Text_41:
	.string "“MARCH. Thirty and a half.” “JUNE.\n"
	.string "Thirty and a half. There were eleven\l"
	.string "dead turtles.” “JULY. I think that my\l"
	.string "letters may be going astray.”$"

MumbaiPort_Text_42:
	.string "They’ve all got the same stamp on.$"
