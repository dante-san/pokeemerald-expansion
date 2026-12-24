@ Written by world/build.py. Edit world/, not this file.
BhubaneswarRadio_MapScripts::
	.byte 0

BhubaneswarRadio_EventScript_Sign1::
	msgbox BhubaneswarRadio_Text_1, MSGBOX_SIGN
	end

BhubaneswarRadio_EventScript_Sign2::
	msgbox BhubaneswarRadio_Text_2, MSGBOX_SIGN
	end

BhubaneswarRadio_EventScript_Udaya::
	lock
	faceplayer
	goto_if_unset FLAG_CH_MET_NEWS, BhubaneswarRadio_EventScript_Udaya_no_NewsAfter
	goto BhubaneswarRadio_EventScript_NewsAfter
BhubaneswarRadio_EventScript_Udaya_no_NewsAfter::
	goto_if_set FLAG_CH_BULLETIN, BhubaneswarRadio_EventScript_Udaya_after
	goto_if_set FLAG_CH_ONAIR, BhubaneswarRadio_EventScript_Udaya_air
	goto_if_set FLAG_CH_PAGE, BhubaneswarRadio_EventScript_Udaya_wait
	setspeaker Name_Udaya
	msgbox BhubaneswarRadio_Text_3, MSGBOX_DEFAULT
	setspeaker Name_Udaya
	msgbox BhubaneswarRadio_Text_4, MSGBOX_DEFAULT
	setspeaker Name_Udaya
	msgbox BhubaneswarRadio_Text_5, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BhubaneswarRadio_Text_6, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BhubaneswarRadio_EventScript_Udaya_no
	setflag FLAG_CH_PAGE
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message BhubaneswarRadio_Text_7
	waitfanfare
	waitmessage
	waitbuttonpress
BhubaneswarRadio_EventScript_Udaya_wait::
	setspeaker Name_Udaya
	msgbox BhubaneswarRadio_Text_8, MSGBOX_DEFAULT
	release
	end
BhubaneswarRadio_EventScript_Udaya_no::
	setspeaker Name_Udaya
	msgbox BhubaneswarRadio_Text_9, MSGBOX_DEFAULT
	release
	end
BhubaneswarRadio_EventScript_Udaya_air::
	setspeaker Name_Udaya
	msgbox BhubaneswarRadio_Text_10, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_BHUBANESWAR_RADIO_UDAYA, BhubaneswarRadio_Movement_11
	waitmovement 0
	setspeaker Name_Udaya
	msgbox BhubaneswarRadio_Text_12, MSGBOX_DEFAULT
	closemessage
	playbgm MUS_MT_PYRE_EXTERIOR, FALSE
	delay 80
	setspeaker Name_Udaya
	msgbox BhubaneswarRadio_Text_13, MSGBOX_DEFAULT
	setspeaker Name_Udaya
	msgbox BhubaneswarRadio_Text_14, MSGBOX_DEFAULT
	setspeaker Name_Udaya
	msgbox BhubaneswarRadio_Text_15, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Udaya
	msgbox BhubaneswarRadio_Text_16, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Udaya
	msgbox BhubaneswarRadio_Text_17, MSGBOX_DEFAULT
	closemessage
	playse SE_CLICK
	delay 60
	applymovement LOCALID_BHUBANESWAR_RADIO_UDAYA, BhubaneswarRadio_Movement_18
	waitmovement 0
	setspeaker Name_Udaya
	msgbox BhubaneswarRadio_Text_19, MSGBOX_DEFAULT
	setspeaker Name_Udaya
	msgbox BhubaneswarRadio_Text_20, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_QUICK_CLAW
	setflag FLAG_CH_BULLETIN
	fadedefaultbgm
	setspeaker Name_Udaya
	msgbox BhubaneswarRadio_Text_21, MSGBOX_DEFAULT
	release
	end
BhubaneswarRadio_EventScript_Udaya_after::
	setspeaker Name_Udaya
	msgbox BhubaneswarRadio_Text_22, MSGBOX_DEFAULT
	release
	end

BhubaneswarRadio_EventScript_NewsAfter::
	setspeaker Name_Udaya
	msgbox BhubaneswarRadio_Text_23, MSGBOX_DEFAULT
	release
	end

BhubaneswarRadio_Text_1:
	.string "Thirty-one years of weather, one folder\n"
	.string "a month. The labels are typed. The e\l"
	.string "jumps.$"

BhubaneswarRadio_Text_2:
	.string "An old microphone. The switch is worn\n"
	.string "down to the brass.$"

BhubaneswarRadio_Text_3:
	.string "This is the bulletin at… ah. A visitor.\n"
	.string "Forgive me. Thirty-one years on the\l"
	.string "radio. It wears a groove.$"

BhubaneswarRadio_Text_4:
	.string "When a storm came, I was the one who\n"
	.string "read it out. “Fishermen are advised.”\l"
	.string "That was me. Now a machine reads it. The\l"
	.string "machine is very good. It never coughs.$"

BhubaneswarRadio_Text_5:
	.string "There was one I didn’t read. The old\n"
	.string "storm, before you were born. I had the\l"
	.string "page in my hand and the power went. Nine\l"
	.string "o’clock.\p"
	.string "I’ve still got the page. I don’t know\n"
	.string "what a person does with a page like\l"
	.string "that.$"

BhubaneswarRadio_Text_6:
	.string "Would you show it to Sabyasachi, at the\n"
	.string "centre? He’ll know what it is.$"

BhubaneswarRadio_Text_7:
	.string "{PLAYER} took a folded page, soft as\n"
	.string "cloth.$"

BhubaneswarRadio_Text_8:
	.string "He’s by the notice board, most days.\n"
	.string "Under the big dome.$"

BhubaneswarRadio_Text_9:
	.string "No, no. Quite right. It’s only paper.$"

BhubaneswarRadio_Text_10:
	.string "One minute? ME? But it’s twenty-six\n"
	.string "years late.$"

BhubaneswarRadio_Movement_11:
	walk_in_place_faster_up
	step_end

BhubaneswarRadio_Text_12:
	.string "…He says to clear my throat. Cheeky\n"
	.string "boy.$"

BhubaneswarRadio_Text_13:
	.string "This is Bhubaneswar.$"

BhubaneswarRadio_Text_14:
	.string "A severe cyclonic storm lies over the\n"
	.string "Bay. It will cross the coast tonight.$"

BhubaneswarRadio_Text_15:
	.string "Fishermen are advised not to go out to\n"
	.string "sea. Fishermen who are at sea are\l"
	.string "advised…$"

BhubaneswarRadio_Text_16:
	.string "…are advised to come home.$"

BhubaneswarRadio_Text_17:
	.string "That is the end of the bulletin.$"

BhubaneswarRadio_Movement_18:
	walk_in_place_faster_down
	step_end

BhubaneswarRadio_Text_19:
	.string "Well. There. That’s read, now.$"

BhubaneswarRadio_Text_20:
	.string "I kept this on my desk for luck. It’s\n"
	.string "quick, so I never was. You have it.$"

BhubaneswarRadio_Text_21:
	.string "Thank you for the walk, child. It was\n"
	.string "the walk I couldn’t do.$"

BhubaneswarRadio_Text_22:
	.string "Eleven people have rung. One of them\n"
	.string "was at sea that night. He said, “I’m\l"
	.string "home, Babu.” Just that.$"

BhubaneswarRadio_Text_23:
	.string "He comes on Thursdays. He brings a fish.\n"
	.string "We don’t say much. We’ve got twenty-six\l"
	.string "years of not much to get through.$"
