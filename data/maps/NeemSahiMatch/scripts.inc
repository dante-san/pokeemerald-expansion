@ Written by world/build.py. Edit world/, not this file.
NeemSahiMatch_MapScripts::
	.byte 0

NeemSahiMatch_EventScript_Giridhari::
	lock
	faceplayer
	setspeaker Name_Giridhari
	msgbox NeemSahiMatch_Text_1, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NeemSahiMatch_Text_2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, NeemSahiMatch_EventScript_Giridhari_no
	closemessage
	applymovement LOCALID_NEEM_SAHI_MATCH_GIRIDHARI, NeemSahiMatch_Movement_3
	applymovement LOCALID_PLAYER, NeemSahiMatch_Movement_4
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox NeemSahiMatch_Text_5, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NeemSahiMatch_Text_6, MSGBOX_DEFAULT
	closemessage
	playse SE_M_SWIFT
	delay 30
	playse SE_M_DOUBLE_SLAP
	delay 40
	applymovement LOCALID_NEEM_SAHI_MATCH_DINU, NeemSahiMatch_Movement_7
	applymovement LOCALID_NEEM_SAHI_MATCH_BIJAYA, NeemSahiMatch_Movement_8
	applymovement LOCALID_NEEM_SAHI_MATCH_GIRIDHARI, NeemSahiMatch_Movement_9
	waitmovement 0
	playfanfare MUS_LEVEL_UP
	waitfanfare
	setspeaker Name_Giridhari
	msgbox NeemSahiMatch_Text_10, MSGBOX_DEFAULT
	setflag FLAG_CH_LASTOVER
	release
	end
NeemSahiMatch_EventScript_Giridhari_no::
	setspeaker Name_Giridhari
	msgbox NeemSahiMatch_Text_11, MSGBOX_DEFAULT
	release
	end

NeemSahiMatch_EventScript_Bijaya::
	lock
	faceplayer
	goto_if_set FLAG_CH_LASTOVER, NeemSahiMatch_EventScript_Bijaya_c0
	setspeaker Name_Bijaya
	msgbox NeemSahiMatch_Text_12, MSGBOX_DEFAULT
	release
	end
NeemSahiMatch_EventScript_Bijaya_c0::
	setspeaker Name_Bijaya
	msgbox NeemSahiMatch_Text_13, MSGBOX_DEFAULT
	release
	end

NeemSahiMatch_EventScript_Dinu::
	lock
	faceplayer
	goto_if_set FLAG_CH_LASTOVER, NeemSahiMatch_EventScript_Dinu_c0
	setspeaker Name_Dinu
	msgbox NeemSahiMatch_Text_14, MSGBOX_DEFAULT
	release
	end
NeemSahiMatch_EventScript_Dinu_c0::
	setspeaker Name_Dinu
	msgbox NeemSahiMatch_Text_15, MSGBOX_DEFAULT
	release
	end

NeemSahiMatch_EventScript_Sign1::
	msgbox NeemSahiMatch_Text_16, MSGBOX_SIGN
	end

NeemSahiMatch_Text_1:
	.string "Shh! One over left. Eleven to win! …Sit,\n"
	.string "SIT! You’ll tell your grandchildren that\l"
	.string "you saw this.$"

NeemSahiMatch_Text_2:
	.string "Sit and watch?$"

NeemSahiMatch_Movement_3:
	walk_in_place_faster_up
	step_end

NeemSahiMatch_Movement_4:
	walk_in_place_faster_up
	step_end

NeemSahiMatch_Text_5:
	.string "A two. A dot ball. Four! A dot. Another\n"
	.string "two. Somebody’s hands are over their\l"
	.string "eyes.$"

NeemSahiMatch_Text_6:
	.string "Last ball. Three to win.$"

NeemSahiMatch_Movement_7:
	jump_in_place_down
	jump_in_place_down
	step_end

NeemSahiMatch_Movement_8:
	jump_in_place_down
	jump_in_place_down
	step_end

NeemSahiMatch_Movement_9:
	jump_in_place_down
	jump_in_place_down
	jump_in_place_down
	step_end

NeemSahiMatch_Text_10:
	.string "DID YOU SEE THAT? Did you SEE it?$"

NeemSahiMatch_Text_11:
	.string "You’ll be SORRY!$"

NeemSahiMatch_Text_12:
	.string "Shoes off, sit down, and don’t tell him\n"
	.string "who wins.$"

NeemSahiMatch_Text_13:
	.string "Thank you for shouting.\p"
	.string "It’s a tape. It’s from the year before\n"
	.string "he started to forget. Every day, at\l"
	.string "five, he’s never seen it before.$"

NeemSahiMatch_Text_14:
	.string "Don’t SAY. Whatever you do. Don’t say.$"

NeemSahiMatch_Text_15:
	.string "I’ve seen it six hundred times. I still\n"
	.string "shout.\p"
	.string "He always looks round, to see if we’re\n"
	.string "shouting.$"

NeemSahiMatch_Text_16:
	.string "The picture jumps, just before the last\n"
	.string "ball. Somebody’s mended the tape there.\l"
	.string "And there. And there.$"
