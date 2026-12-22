@ Written by world/build.py. Edit world/, not this file.
NeemSahiStudy_MapScripts::
	.byte 0

NeemSahiStudy_EventScript_Nanda::
	lock
	faceplayer
	goto_if_set FLAG_CH_FINAL, NeemSahiStudy_EventScript_Nanda_after
	goto_if_set FLAG_CH_BALL_S, NeemSahiStudy_EventScript_Nanda_done
	goto_if_set FLAG_CH_BALL_ASK, NeemSahiStudy_EventScript_Nanda_ball
	setspeaker Name_Nanda
	msgbox NeemSahiStudy_Text_1, MSGBOX_DEFAULT
	release
	end
NeemSahiStudy_EventScript_Nanda_ball::
	setspeaker Name_Nanda
	msgbox NeemSahiStudy_Text_2, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_NEEM_SAHI_STUDY_NANDA, NeemSahiStudy_Movement_3
	waitmovement 0
	delay 30
	playse SE_PC_LOGIN
	setspeaker NULL
	msgbox NeemSahiStudy_Text_4, MSGBOX_DEFAULT
	setspeaker Name_Nanda
	msgbox NeemSahiStudy_Text_5, MSGBOX_DEFAULT
	setspeaker Name_Nanda
	msgbox NeemSahiStudy_Text_6, MSGBOX_DEFAULT
	setspeaker Name_Nanda
	msgbox NeemSahiStudy_Text_7, MSGBOX_DEFAULT
	applymovement LOCALID_NEEM_SAHI_STUDY_NANDA, NeemSahiStudy_Movement_8
	waitmovement 0
	setflag FLAG_CH_BALL_S
	release
	end
NeemSahiStudy_EventScript_Nanda_done::
	setspeaker Name_Nanda
	msgbox NeemSahiStudy_Text_9, MSGBOX_DEFAULT
	release
	end
NeemSahiStudy_EventScript_Nanda_after::
	setspeaker Name_Nanda
	msgbox NeemSahiStudy_Text_10, MSGBOX_DEFAULT
	release
	end

NeemSahiStudy_EventScript_Sign1::
	msgbox NeemSahiStudy_Text_11, MSGBOX_SIGN
	end

NeemSahiStudy_EventScript_Sign2::
	msgbox NeemSahiStudy_Text_12, MSGBOX_SIGN
	end

NeemSahiStudy_Text_1:
	.string "Shoes. …Thank you. I was a headmaster\n"
	.string "for thirty-four years. The whole lane\l"
	.string "still sits up straight when I sneeze.$"

NeemSahiStudy_Text_2:
	.string "A ball. I see. Come to the trunk.$"

NeemSahiStudy_Movement_3:
	walk_right
	walk_up
	walk_up
	walk_in_place_faster_right
	step_end

NeemSahiStudy_Text_4:
	.string "The trunk’s full of balls. Red ones,\n"
	.string "tennis ones, one made of tape. Each has\l"
	.string "a small paper label, with a name and a\l"
	.string "year.$"

NeemSahiStudy_Text_5:
	.string "Forty-one. Every one that ever came\n"
	.string "over my wall. They think I keep them to\l"
	.string "be cruel.$"

NeemSahiStudy_Text_6:
	.string "This boy’s a doctor in Pune. This one\n"
	.string "drives the night train. This girl flies\l"
	.string "aeroplanes. She still sends me a card.\p"
	.string "I know exactly whose ball is whose.$"

NeemSahiStudy_Text_7:
	.string "Yours didn’t come here today. I’d have\n"
	.string "heard the window. Try the music house.\l"
	.string "Pabitra hears everything.$"

NeemSahiStudy_Movement_8:
	walk_down
	walk_down
	walk_left
	walk_in_place_faster_down
	step_end

NeemSahiStudy_Text_9:
	.string "Tell them I’m watching from the window.\n"
	.string "Tell them I’m watching CROSSLY.$"

NeemSahiStudy_Text_10:
	.string "One hundred and seven for the season,\n"
	.string "and she bowled the last over off nine\l"
	.string "paces. Magnificent.\p"
	.string "I didn’t say that. You heard nothing.$"

NeemSahiStudy_Text_11:
	.string "The trunk. On the lid, in white paint:\n"
	.string "PROPERTY OF THE LANE.$"

NeemSahiStudy_Text_12:
	.string "School registers, 1981 to 2015. Some\n"
	.string "names have a small star, in pencil. It’s\l"
	.string "most of them.$"
