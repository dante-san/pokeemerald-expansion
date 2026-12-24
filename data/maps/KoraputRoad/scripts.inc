@ Written by world/build.py. Edit world/, not this file.
KoraputRoad_MapScripts::
	.byte 0

KoraputRoad_EventScript_Sign1::
	msgbox KoraputRoad_Text_1, MSGBOX_SIGN
	end

KoraputRoad_EventScript_Sign2::
	msgbox KoraputRoad_Text_2, MSGBOX_SIGN
	end

KoraputRoad_EventScript_Sign3::
	msgbox KoraputRoad_Text_3, MSGBOX_SIGN
	end

KoraputRoad_EventScript_Bhaskar::
	trainerbattle_single TRAINER_CH_BHASKAR8, KoraputRoad_Text_4, KoraputRoad_Text_5
	setspeaker Name_Bhaskar
	msgbox KoraputRoad_Text_6, MSGBOX_DEFAULT
	release
	end

KoraputRoad_EventScript_Kajal::
	trainerbattle_single TRAINER_CH_KAJAL8, KoraputRoad_Text_7, KoraputRoad_Text_8
	setspeaker Name_Kajal
	msgbox KoraputRoad_Text_9, MSGBOX_DEFAULT
	release
	end

KoraputRoad_EventScript_Tularam::
	trainerbattle_single TRAINER_CH_TULARAM8, KoraputRoad_Text_10, KoraputRoad_Text_11
	setspeaker Name_Tularam
	msgbox KoraputRoad_Text_12, MSGBOX_DEFAULT
	release
	end

KoraputRoad_EventScript_Dhanurjay::
	lock
	faceplayer
	setspeaker Name_Dhanurjay
	msgbox KoraputRoad_Text_13, MSGBOX_DEFAULT
	release
	end

KoraputRoad_EventScript_Swablu::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SWABLU, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KoraputRoad_Text_14, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KoraputRoad_Text_1:
	.string "KORAPUT ROAD. 9 bends.\p"
	.string "Somebody’s added: “11.” Somebody else\n"
	.string "has added: “I LIVE HERE. IT’S 14.”$"

KoraputRoad_Text_2:
	.string "ROPE BRIDGE. One at a time. It’s all\n"
	.string "right to hold on. It’s all right to shout.$"

KoraputRoad_Text_3:
	.string "This is where most people take the\n"
	.string "photograph.\p"
	.string "There’s a dent in the grass, the shape\n"
	.string "of everybody.$"

KoraputRoad_Text_4:
	.string "{SPEAKER SP_NAME_BHASKAR}That’s seven times I’ve been up this\n"
	.string "road! I’ve never once seen the top. It’s\l"
	.string "always got its hat on!$"

KoraputRoad_Text_5:
	.string "Eight times, then.$"

KoraputRoad_Text_6:
	.string "My boy used to draw it for me, from down\n"
	.string "there. He’d draw the top, too. I said,\l"
	.string "how do you know? He said, “I just\l"
	.string "decided.”\p"
	.string "He’s in the navy. I’m taking him a photo.$"

KoraputRoad_Text_7:
	.string "{SPEAKER SP_NAME_KAJAL}Tea! On a coffee hill! I’ve been chased\n"
	.string "out of here eleven times!$"

KoraputRoad_Text_8:
	.string "Twelve.$"

KoraputRoad_Text_9:
	.string "They buy it off me at night, when the\n"
	.string "coffee man’s asleep. All of them. HE\l"
	.string "buys it off me.$"

KoraputRoad_Text_10:
	.string "{SPEAKER SP_NAME_TULARAM}From here on, you’ll be in it. So I like to\n"
	.string "see how people walk first.$"

KoraputRoad_Text_11:
	.string "You look at your feet. Good. The ones\n"
	.string "who look at the view, we have to go and\l"
	.string "get.$"

KoraputRoad_Text_12:
	.string "I was seventeen when I got lost up\n"
	.string "here. I sat down. I thought, somebody’ll\l"
	.string "come. There was a bell, all night. I\l"
	.string "walked at it.\p"
	.string "I ring it on Thursdays, now.$"

KoraputRoad_Text_13:
	.string "It’s red when it goes down, and it’s\n"
	.string "brown when it comes up. In between, you\l"
	.string "just walk.\p"
	.string "I dropped a ring in this, eleven years\n"
	.string "ago. I rake it all the way through, every\l"
	.string "morning. …It’s very good for the coffee.$"

KoraputRoad_Text_14:
	.string "It’s sitting in the edge of the cloud\n"
	.string "with only its head out. It thinks nobody\l"
	.string "can tell which bit is it.$"
