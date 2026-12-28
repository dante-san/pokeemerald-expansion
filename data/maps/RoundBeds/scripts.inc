@ Written by world/build.py. Edit world/, not this file.
RoundBeds_MapScripts::
	.byte 0

RoundBeds_EventScript_Front::
	lockall
	goto_if_ge VAR_CH_ROUND, 4, RoundBeds_EventScript_Front_on
	setspeaker NULL
	msgbox RoundBeds_Text_1, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, RoundBeds_Movement_2
	waitmovement 0
	releaseall
	end
RoundBeds_EventScript_Front_on::
	playse SE_DOOR
	fadescreen FADE_TO_BLACK
	warp MAP_ROUND_CAB, 7, 10
	waitstate
	releaseall
	end

RoundBeds_EventScript_Behind::
	lockall
	playse SE_DOOR
	fadescreen FADE_TO_BLACK
	warp MAP_ROUND_TEA, 19, 6
	waitstate
	releaseall
	end

RoundBeds_EventScript_Sign1::
	msgbox RoundBeds_Text_3, MSGBOX_SIGN
	end

RoundBeds_EventScript_Sign2::
	msgbox RoundBeds_Text_4, MSGBOX_SIGN
	end

RoundBeds_EventScript_Sign3::
	msgbox RoundBeds_Text_5, MSGBOX_SIGN
	end

RoundBeds_EventScript_Sign4::
	msgbox RoundBeds_Text_6, MSGBOX_SIGN
	end

RoundBeds_EventScript_Sign5::
	msgbox RoundBeds_Text_7, MSGBOX_SIGN
	end

RoundBeds_EventScript_Sign6::
	msgbox RoundBeds_Text_8, MSGBOX_SIGN
	end

RoundBeds_EventScript_Sign7::
	msgbox RoundBeds_Text_9, MSGBOX_SIGN
	end

RoundBeds_EventScript_Sign8::
	msgbox RoundBeds_Text_10, MSGBOX_SIGN
	end

RoundBeds_EventScript_Sign9::
	msgbox RoundBeds_Text_11, MSGBOX_SIGN
	end

RoundBeds_EventScript_Sign10::
	msgbox RoundBeds_Text_12, MSGBOX_SIGN
	end

RoundBeds_EventScript_Nirupama::
	lock
	faceplayer
	goto_if_ge VAR_CH_ROUND, 4, RoundBeds_EventScript_Nirupama_after
	goto_if_set FLAG_CH_ROUND, RoundBeds_EventScript_Nirupama_again
	applymovement LOCALID_ROUND_BEDS_NIRUPAMA8, RoundBeds_Movement_13
	waitmovement 0
	setspeaker NULL
	msgbox RoundBeds_Text_14, MSGBOX_DEFAULT
	setspeaker Name_Nirupama8
	msgbox RoundBeds_Text_15, MSGBOX_DEFAULT
	applymovement LOCALID_ROUND_BEDS_NIRUPAMA8, RoundBeds_Movement_16
	waitmovement 0
	setspeaker Name_Nirupama8
	msgbox RoundBeds_Text_17, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Nirupama8
	msgbox RoundBeds_Text_18, MSGBOX_DEFAULT
	setspeaker Name_Nirupama8
	msgbox RoundBeds_Text_19, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Nirupama8
	msgbox RoundBeds_Text_20, MSGBOX_DEFAULT
	setspeaker Name_Nirupama8
	msgbox RoundBeds_Text_21, MSGBOX_DEFAULT
RoundBeds_EventScript_Nirupama_go::
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_ROUND_BEDS_NIRUPAMA8
	trainerbattle_no_intro TRAINER_CH_NIRUPAMA8, RoundBeds_Text_22
	setvar VAR_CH_ROUND, 4
	setspeaker Name_Nirupama8
	msgbox RoundBeds_Text_23, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	special HealPlayerParty
	playfanfare MUS_HEAL
	waitfanfare
	fadescreenswapbuffers FADE_FROM_BLACK
	goto_if_set FLAG_CH_ROUND, RoundBeds_EventScript_Nirupama_after
	setspeaker Name_Nirupama8
	msgbox RoundBeds_Text_24, MSGBOX_DEFAULT
	setspeaker Name_Nirupama8
	msgbox RoundBeds_Text_25, MSGBOX_DEFAULT
	release
	end
RoundBeds_EventScript_Nirupama_again::
	setspeaker NULL
	msgbox RoundBeds_Text_26, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, RoundBeds_EventScript_Nirupama_go
	release
	end
RoundBeds_EventScript_Nirupama_after::
	goto_if_set FLAG_CH_ROUND, RoundBeds_EventScript_Nirupama_met
	setspeaker Name_Nirupama8
	msgbox RoundBeds_Text_27, MSGBOX_DEFAULT
	release
	end
RoundBeds_EventScript_Nirupama_met::
	setspeaker Name_Nirupama8
	msgbox RoundBeds_Text_28, MSGBOX_DEFAULT
	release
	end

RoundBeds_Text_1:
	.string "“Shh!”$"

RoundBeds_Movement_2:
	walk_left
	step_end

RoundBeds_Text_3:
	.string "There’s a foot sticking out. Somebody’s\n"
	.string "tucked it back in, twice. You can see\l"
	.string "the creases.$"

RoundBeds_Text_4:
	.string "There’s a foot sticking out. Somebody’s\n"
	.string "tucked it back in, twice. You can see\l"
	.string "the creases.$"

RoundBeds_Text_5:
	.string "Nobody’s got in yet. It’s turned down at\n"
	.string "the corner.$"

RoundBeds_Text_6:
	.string "Nobody’s got in yet. It’s turned down at\n"
	.string "the corner.$"

RoundBeds_Text_7:
	.string "A soldier, going home. He’s asleep with\n"
	.string "his boots on. She’s put newspaper under\l"
	.string "them.$"

RoundBeds_Text_8:
	.string "A soldier, going home. He’s asleep with\n"
	.string "his boots on. She’s put newspaper under\l"
	.string "them.$"

RoundBeds_Text_9:
	.string "Two brothers. They had a line down the\n"
	.string "middle. It’s all gone a bit wrong since\l"
	.string "Dhenkanal.$"

RoundBeds_Text_10:
	.string "Two brothers. They had a line down the\n"
	.string "middle. It’s all gone a bit wrong since\l"
	.string "Dhenkanal.$"

RoundBeds_Text_11:
	.string "Blankets. There’s a number sewn in the\n"
	.string "corner of each one. 69, 70, 71. And then\l"
	.string "it goes back to 1.$"

RoundBeds_Text_12:
	.string "Blankets. There’s a number sewn in the\n"
	.string "corner of each one. 69, 70, 71. And then\l"
	.string "it goes back to 1.$"

RoundBeds_Movement_13:
	walk_in_place_faster_up
	step_end

RoundBeds_Text_14:
	.string "She’s got one finger up. You wait.$"

RoundBeds_Text_15:
	.string "…Seventy. Seventy-one.$"

RoundBeds_Movement_16:
	walk_in_place_faster_left
	step_end

RoundBeds_Text_17:
	.string "And I gave out seventy-two. It’s the\n"
	.string "same every night. I know where it is. I\l"
	.string "only like to count.$"

RoundBeds_Text_18:
	.string "I’d got it over my arm. It was for that\n"
	.string "bunk. And I looked out, and there was a\l"
	.string "child on a platform, in the wet, with a\l"
	.string "cup. And we were already going. So I put\l"
	.string "it out of the window.$"

RoundBeds_Text_19:
	.string "I wrote it down as “lost”. It’s the only\n"
	.string "lie that there is in the book.$"

RoundBeds_Text_20:
	.string "They had it out of my wages. Two\n"
	.string "hundred and ten rupees. I’ve never\l"
	.string "spent money like it.$"

RoundBeds_Text_21:
	.string "Now, there’s thirty-one people asleep\n"
	.string "in here. We’ll do it quietly. Tell them not\l"
	.string "to stamp.$"

RoundBeds_Text_22:
	.string "Oh, well done. Shh. Well DONE.$"

RoundBeds_Text_23:
	.string "Lie down there. Only till the river. All\n"
	.string "of you.$"

RoundBeds_Text_24:
	.string "There. It’ll be getting light. That’s the\n"
	.string "last door, that is. We don’t go in. The\l"
	.string "driver doesn’t care for company.$"

RoundBeds_Text_25:
	.string "…Corners, love. Fold it by the corners.$"

RoundBeds_Text_26:
	.string "“Shh. Is it for a sleep, or is it for the\n"
	.string "other thing? …The other thing?”$"

RoundBeds_Text_27:
	.string "I’d only like to know if it was warm\n"
	.string "enough.$"

RoundBeds_Text_28:
	.string "Seventy-one, and one up at the front.\n"
	.string "That’s seventy-two. I’ve had to buy a\l"
	.string "new pencil. I’d worn the old one down on\l"
	.string "that line.$"
