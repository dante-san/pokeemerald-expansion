@ Written by world/build.py. Edit world/, not this file.
RoundSeats_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RoundSeats_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, RoundSeats_OnFrame
	.byte 0

RoundSeats_OnTransition:
	cleartrainerflag TRAINER_CH_ABHIRAM8
	cleartrainerflag TRAINER_CH_LAKSHMAN8
	cleartrainerflag TRAINER_CH_SARADA8
	cleartrainerflag TRAINER_CH_NIRUPAMA8
	cleartrainerflag TRAINER_CH_REBATI8
	end

RoundSeats_OnFrame:
	map_script_2 VAR_0x8009, 121, RoundSeats_EventScript_On
	.2byte 0

RoundSeats_EventScript_Front::
	lockall
	goto_if_ge VAR_CH_ROUND, 1, RoundSeats_EventScript_Front_on
	setspeaker NULL
	msgbox RoundSeats_Text_1, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, RoundSeats_Movement_2
	waitmovement 0
	releaseall
	end
RoundSeats_EventScript_Front_on::
	playse SE_DOOR
	fadescreen FADE_TO_BLACK
	warp MAP_ROUND_POST, 2, 6
	waitstate
	releaseall
	end

RoundSeats_EventScript_On::
	lockall
	setvar VAR_0x8009, 0
	delay 40
	playse SE_TRUCK_MOVE
	applymovement LOCALID_PLAYER, RoundSeats_Movement_3
	waitmovement 0
	delay 30
	setspeaker NULL
	msgbox RoundSeats_Text_4, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RoundSeats_Text_5, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

RoundSeats_EventScript_Udhab::
	lock
	faceplayer
	goto_if_set FLAG_CH_ROUND, RoundSeats_EventScript_Udhab_c0
	setspeaker Name_Udhab
	msgbox RoundSeats_Text_6, MSGBOX_DEFAULT
	release
	end
RoundSeats_EventScript_Udhab_c0::
	setspeaker Name_Udhab
	msgbox RoundSeats_Text_7, MSGBOX_DEFAULT
	release
	end

RoundSeats_EventScript_Malati7::
	lock
	faceplayer
	setspeaker Name_Malati7
	msgbox RoundSeats_Text_8, MSGBOX_DEFAULT
	release
	end

RoundSeats_EventScript_Moth::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_VOLBEAT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RoundSeats_Text_9, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RoundSeats_EventScript_Abhiram::
	lock
	faceplayer
	goto_if_ge VAR_CH_ROUND, 1, RoundSeats_EventScript_Abhiram_after
	goto_if_set FLAG_CH_ROUND, RoundSeats_EventScript_Abhiram_again
	setspeaker Name_Abhiram8
	msgbox RoundSeats_Text_10, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RoundSeats_Text_11, MSGBOX_DEFAULT
	setspeaker Name_Abhiram8
	msgbox RoundSeats_Text_12, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Abhiram8
	msgbox RoundSeats_Text_13, MSGBOX_DEFAULT
	setspeaker Name_Abhiram8
	msgbox RoundSeats_Text_14, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Abhiram8
	msgbox RoundSeats_Text_15, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RoundSeats_Text_16, MSGBOX_DEFAULT
	setspeaker Name_Abhiram8
	msgbox RoundSeats_Text_17, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Abhiram8
	msgbox RoundSeats_Text_18, MSGBOX_DEFAULT
RoundSeats_EventScript_Abhiram_go::
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_ROUND_SEATS_ABHIRAM8
	trainerbattle_no_intro TRAINER_CH_ABHIRAM8, RoundSeats_Text_19
	setvar VAR_CH_ROUND, 1
	goto_if_set FLAG_CH_ROUND, RoundSeats_EventScript_Abhiram_after
	setspeaker Name_Abhiram8
	msgbox RoundSeats_Text_20, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RoundSeats_Text_21, MSGBOX_DEFAULT
	release
	end
RoundSeats_EventScript_Abhiram_again::
	setspeaker NULL
	msgbox RoundSeats_Text_22, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, RoundSeats_EventScript_Abhiram_go
	release
	end
RoundSeats_EventScript_Abhiram_after::
	goto_if_set FLAG_CH_ROUND, RoundSeats_EventScript_Abhiram_met
	setspeaker Name_Abhiram8
	msgbox RoundSeats_Text_23, MSGBOX_DEFAULT
	release
	end
RoundSeats_EventScript_Abhiram_met::
	setspeaker Name_Abhiram8
	msgbox RoundSeats_Text_24, MSGBOX_DEFAULT
	release
	end

RoundSeats_Text_1:
	.string "“Tickets, PLEASE.”$"

RoundSeats_Movement_2:
	walk_left
	step_end

RoundSeats_Movement_3:
	walk_right
	step_end

RoundSeats_Text_4:
	.string "It doesn’t wait for you to sit down. It\n"
	.string "never has waited.$"

RoundSeats_Text_5:
	.string "The seats are mended, and the brass is\n"
	.string "shining, and there’s a carpet. It goes\l"
	.string "all the way up to the front.$"

RoundSeats_Text_6:
	.string "Shh. She’s under the coat. She’s eleven\n"
	.string "weeks, and she won’t go off at home.\l"
	.string "She’ll only go off on a train.\p"
	.string "I’ve been to Balasore nineteen times\n"
	.string "this month. I’ve never seen it.$"

RoundSeats_Text_7:
	.string "You won? Oh, well DONE. …Quietly, though.\n"
	.string "Well done. Shh.$"

RoundSeats_Text_8:
	.string "My son’s house is by the line. After\n"
	.string "Talcher. He gets up at ten to four, and\l"
	.string "he puts the kitchen light on, and he\l"
	.string "waves.\p"
	.string "He doesn’t know which window I’m in. So\n"
	.string "he waves at all of them.$"

RoundSeats_Text_9:
	.string "Volbeat’s flying along outside. No. It’s\n"
	.string "inside. It’s keeping up with itself, in\l"
	.string "the glass.$"

RoundSeats_Text_10:
	.string "Tickets, please.$"

RoundSeats_Text_11:
	.string "You haven’t got one. You look in both\n"
	.string "pockets, to be polite.$"

RoundSeats_Text_12:
	.string "No. Nobody ever has, at that halt. I’ve\n"
	.string "got to ask.$"

RoundSeats_Text_13:
	.string "Thirty-four years. I’ve only ever put\n"
	.string "one person off. She was in under a seat.\l"
	.string "It was raining. I said, where are you\l"
	.string "going? And she said, “To my father.” And\l"
	.string "I said, where’s he? “At the end of the\l"
	.string "line.”$"

RoundSeats_Text_14:
	.string "Well, there isn’t one. It goes ROUND.$"

RoundSeats_Text_15:
	.string "So I put her off. That’s the rule. I\n"
	.string "found her a halt with a lamp on, and I\l"
	.string "gave her the slip for it, all filled in.\l"
	.string "She came up to here on me.$"

RoundSeats_Text_16:
	.string "He puts his hand out flat, over the\n"
	.string "seat. He looks at it.$"

RoundSeats_Text_17:
	.string "I carry a spare, now. It’s paid for. It’s\n"
	.string "to anywhere. …She’d be past thirty. I\l"
	.string "still look under the seats.$"

RoundSeats_Text_18:
	.string "Now, then. I’m supposed to put YOU off,\n"
	.string "if I can. I’d much rather I couldn’t.$"

RoundSeats_Text_19:
	.string "Oh, thank goodness.$"

RoundSeats_Text_20:
	.string "Go on through. Mind the join, it bites.$"

RoundSeats_Text_21:
	.string "There’s nothing of yours for him to\n"
	.string "punch. So he shakes your hand.$"

RoundSeats_Text_22:
	.string "“Tickets, please! …Oh, it’s YOU. Do you\n"
	.string "want putting off?”$"

RoundSeats_Text_23:
	.string "That lamp’s still on, you know. At that\n"
	.string "halt. Every night. …I don’t generally\l"
	.string "look out on that side.$"

RoundSeats_Text_24:
	.string "I say good morning to her, now.\n"
	.string "Twenty-six years, I’ve been going past\l"
	.string "that door on tiptoe. I thought that the\l"
	.string "driver was CROSS with me.$"
