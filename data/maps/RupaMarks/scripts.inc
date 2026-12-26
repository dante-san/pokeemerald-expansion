@ Written by world/build.py. Edit world/, not this file.
RupaMarks_MapScripts::
	.byte 0

RupaMarks_EventScript_Pratima::
	lock
	faceplayer
	goto_if_set FLAG_CH_TENS, RupaMarks_EventScript_Pratima_after
	goto_if_set FLAG_CH_BANKU, RupaMarks_EventScript_Pratima_met
	setspeaker Name_Pratima
	msgbox RupaMarks_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Pratima
	msgbox RupaMarks_Text_2, MSGBOX_DEFAULT
	release
	end
RupaMarks_EventScript_Pratima_met::
	setspeaker Name_Pratima
	msgbox RupaMarks_Text_3, MSGBOX_DEFAULT
	setspeaker Name_Pratima
	msgbox RupaMarks_Text_4, MSGBOX_DEFAULT
	setspeaker Name_Pratima
	msgbox RupaMarks_Text_5, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_HEAVY_DUTY_BOOTS
	goto_if_eq VAR_RESULT, FALSE, RupaMarks_EventScript_Pratima_bagfull
	setflag FLAG_CH_TENS
	setspeaker Name_Pratima
	msgbox RupaMarks_Text_6, MSGBOX_DEFAULT
	release
	end
RupaMarks_EventScript_Pratima_bagfull::
	setspeaker Name_Pratima
	msgbox RupaMarks_Text_7, MSGBOX_DEFAULT
	release
	end
RupaMarks_EventScript_Pratima_after::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL8, RupaMarks_EventScript_Pratima_door
	setspeaker Name_Pratima
	msgbox RupaMarks_Text_8, MSGBOX_DEFAULT
	release
	end
RupaMarks_EventScript_Pratima_door::
	setspeaker Name_Pratima
	msgbox RupaMarks_Text_9, MSGBOX_DEFAULT
	setspeaker Name_Pratima
	msgbox RupaMarks_Text_10, MSGBOX_DEFAULT
	release
	end

RupaMarks_EventScript_Sign1::
	msgbox RupaMarks_Text_11, MSGBOX_SIGN
	end

RupaMarks_Text_1:
	.string "My son’s up at the steelworks, in\n"
	.string "Rourkela. In every letter he puts how\l"
	.string "much he’s grown. I mark it up.$"

RupaMarks_Text_2:
	.string "He’s two metres forty. I’ve had to\n"
	.string "borrow a chair.$"

RupaMarks_Text_3:
	.string "You’ve SEEN him? …He’s told you he\n"
	.string "stopped, hasn’t he? He’s a hundred and\l"
	.string "seventy-one. He’s a size eight. I know\l"
	.string "what I made.$"

RupaMarks_Text_4:
	.string "But as long as he’s growing, he’s got to\n"
	.string "write and tell me.$"

RupaMarks_Text_5:
	.string "He asked for tens, to keep it up. I’ve\n"
	.string "sent eights. You have the tens.$"

RupaMarks_Text_6:
	.string "Don’t you tell him I know.$"

RupaMarks_Text_7:
	.string "They’re big boots. Go and make room.$"

RupaMarks_Text_8:
	.string "He’s put on another finger! He says it’s\n"
	.string "the water up there.$"

RupaMarks_Text_9:
	.string "He’s coming for the festival. I’ve had\n"
	.string "the carpenter in. I’ve had the door made\l"
	.string "higher.$"

RupaMarks_Text_10:
	.string "He’ll duck. You wait. He’ll come in at\n"
	.string "that door, and he’ll DUCK.$"

RupaMarks_Text_11:
	.string "Pencil marks, going up the wall, with\n"
	.string "dates. They get to a tall man’s head.\l"
	.string "Then they get to the ceiling. Then they\l"
	.string "turn, and go along it.$"
