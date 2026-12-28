@ Written by world/build.py. Edit world/, not this file.
RoundPost_MapScripts::
	.byte 0

RoundPost_EventScript_Front::
	lockall
	goto_if_ge VAR_CH_ROUND, 2, RoundPost_EventScript_Front_on
	setspeaker NULL
	msgbox RoundPost_Text_1, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, RoundPost_Movement_2
	waitmovement 0
	releaseall
	end
RoundPost_EventScript_Front_on::
	playse SE_DOOR
	fadescreen FADE_TO_BLACK
	warp MAP_ROUND_TEA, 2, 6
	waitstate
	releaseall
	end

RoundPost_EventScript_Behind::
	lockall
	playse SE_DOOR
	fadescreen FADE_TO_BLACK
	warp MAP_ROUND_SEATS, 19, 6
	waitstate
	releaseall
	end

RoundPost_EventScript_Sign1::
	msgbox RoundPost_Text_3, MSGBOX_SIGN
	end

RoundPost_EventScript_Sign2::
	msgbox RoundPost_Text_4, MSGBOX_SIGN
	end

RoundPost_EventScript_Sign3::
	msgbox RoundPost_Text_5, MSGBOX_SIGN
	end

RoundPost_EventScript_Sign4::
	msgbox RoundPost_Text_6, MSGBOX_SIGN
	end

RoundPost_EventScript_Sign5::
	msgbox RoundPost_Text_7, MSGBOX_SIGN
	end

RoundPost_EventScript_Sign6::
	msgbox RoundPost_Text_8, MSGBOX_SIGN
	end

RoundPost_EventScript_Sign7::
	msgbox RoundPost_Text_9, MSGBOX_SIGN
	end

RoundPost_EventScript_Sign8::
	msgbox RoundPost_Text_10, MSGBOX_SIGN
	end

RoundPost_EventScript_Sign9::
	msgbox RoundPost_Text_11, MSGBOX_SIGN
	end

RoundPost_EventScript_Sign10::
	msgbox RoundPost_Text_12, MSGBOX_SIGN
	end

RoundPost_EventScript_Sign11::
	msgbox RoundPost_Text_13, MSGBOX_SIGN
	end

RoundPost_EventScript_Sign12::
	msgbox RoundPost_Text_14, MSGBOX_SIGN
	end

RoundPost_EventScript_Sign13::
	msgbox RoundPost_Text_15, MSGBOX_SIGN
	end

RoundPost_EventScript_Sign14::
	msgbox RoundPost_Text_16, MSGBOX_SIGN
	end

RoundPost_EventScript_Sign15::
	msgbox RoundPost_Text_17, MSGBOX_SIGN
	end

RoundPost_EventScript_Sign16::
	msgbox RoundPost_Text_18, MSGBOX_SIGN
	end

RoundPost_EventScript_Sign17::
	msgbox RoundPost_Text_19, MSGBOX_SIGN
	end

RoundPost_EventScript_Sign18::
	msgbox RoundPost_Text_20, MSGBOX_SIGN
	end

RoundPost_EventScript_Sign19::
	msgbox RoundPost_Text_21, MSGBOX_SIGN
	end

RoundPost_EventScript_Clerk::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PELIPPER, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RoundPost_Text_22, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RoundPost_EventScript_Lakshman::
	lock
	faceplayer
	goto_if_ge VAR_CH_ROUND, 2, RoundPost_EventScript_Lakshman_after
	goto_if_set FLAG_CH_ROUND, RoundPost_EventScript_Lakshman_again
	applymovement LOCALID_ROUND_POST_LAKSHMAN8, RoundPost_Movement_23
	waitmovement 0
	setspeaker NULL
	msgbox RoundPost_Text_24, MSGBOX_DEFAULT
	setspeaker Name_Lakshman8
	msgbox RoundPost_Text_25, MSGBOX_DEFAULT
	setspeaker Name_Lakshman8
	msgbox RoundPost_Text_26, MSGBOX_DEFAULT
	setspeaker Name_Lakshman8
	msgbox RoundPost_Text_27, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Lakshman8
	msgbox RoundPost_Text_28, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Lakshman8
	msgbox RoundPost_Text_29, MSGBOX_DEFAULT
	applymovement LOCALID_ROUND_POST_LAKSHMAN8, RoundPost_Movement_30
	waitmovement 0
	setspeaker Name_Lakshman8
	msgbox RoundPost_Text_31, MSGBOX_DEFAULT
RoundPost_EventScript_Lakshman_go::
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_ROUND_POST_LAKSHMAN8
	trainerbattle_no_intro TRAINER_CH_LAKSHMAN8, RoundPost_Text_32
	setvar VAR_CH_ROUND, 2
	goto_if_set FLAG_CH_ROUND, RoundPost_EventScript_Lakshman_after
	setspeaker Name_Lakshman8
	msgbox RoundPost_Text_33, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RoundPost_Text_34, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RoundPost_Text_35, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker NULL
	msgbox RoundPost_Text_36, MSGBOX_DEFAULT
	setspeaker Name_Lakshman8
	msgbox RoundPost_Text_37, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RoundPost_Text_38, MSGBOX_DEFAULT
	setspeaker Name_Lakshman8
	msgbox RoundPost_Text_39, MSGBOX_DEFAULT
	setflag FLAG_CH_ANANYALETTER
	release
	end
RoundPost_EventScript_Lakshman_again::
	setspeaker NULL
	msgbox RoundPost_Text_40, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, RoundPost_EventScript_Lakshman_go
	release
	end
RoundPost_EventScript_Lakshman_after::
	goto_if_unset FLAG_CH_ANANYALETTER, RoundPost_EventScript_Lakshman_give
	goto_if_set FLAG_CH_ROUND, RoundPost_EventScript_Lakshman_met
	setspeaker Name_Lakshman8
	msgbox RoundPost_Text_41, MSGBOX_DEFAULT
	release
	end
RoundPost_EventScript_Lakshman_met::
	setspeaker Name_Lakshman8
	msgbox RoundPost_Text_42, MSGBOX_DEFAULT
	release
	end
RoundPost_EventScript_Lakshman_give::
	setspeaker Name_Lakshman8
	msgbox RoundPost_Text_43, MSGBOX_DEFAULT
	setflag FLAG_CH_ANANYALETTER
	release
	end

RoundPost_Text_1:
	.string "“Don’t open that! You’ll have Bolangir\n"
	.string "all over the FLOOR!”$"

RoundPost_Movement_2:
	walk_left
	step_end

RoundPost_Text_3:
	.string "Hundreds of little boxes, and a name on\n"
	.string "every one. Some of them aren’t villages\l"
	.string "any more. They’ve still got a box.$"

RoundPost_Text_4:
	.string "Hundreds of little boxes, and a name on\n"
	.string "every one. Some of them aren’t villages\l"
	.string "any more. They’ve still got a box.$"

RoundPost_Text_5:
	.string "Hundreds of little boxes, and a name on\n"
	.string "every one. Some of them aren’t villages\l"
	.string "any more. They’ve still got a box.$"

RoundPost_Text_6:
	.string "Hundreds of little boxes, and a name on\n"
	.string "every one. Some of them aren’t villages\l"
	.string "any more. They’ve still got a box.$"

RoundPost_Text_7:
	.string "Hundreds of little boxes, and a name on\n"
	.string "every one. Some of them aren’t villages\l"
	.string "any more. They’ve still got a box.$"

RoundPost_Text_8:
	.string "Hundreds of little boxes, and a name on\n"
	.string "every one. Some of them aren’t villages\l"
	.string "any more. They’ve still got a box.$"

RoundPost_Text_9:
	.string "Hundreds of little boxes, and a name on\n"
	.string "every one. Some of them aren’t villages\l"
	.string "any more. They’ve still got a box.$"

RoundPost_Text_10:
	.string "Hundreds of little boxes, and a name on\n"
	.string "every one. Some of them aren’t villages\l"
	.string "any more. They’ve still got a box.$"

RoundPost_Text_11:
	.string "Hundreds of little boxes, and a name on\n"
	.string "every one. Some of them aren’t villages\l"
	.string "any more. They’ve still got a box.$"

RoundPost_Text_12:
	.string "Hundreds of little boxes, and a name on\n"
	.string "every one. Some of them aren’t villages\l"
	.string "any more. They’ve still got a box.$"

RoundPost_Text_13:
	.string "Hundreds of little boxes, and a name on\n"
	.string "every one. Some of them aren’t villages\l"
	.string "any more. They’ve still got a box.$"

RoundPost_Text_14:
	.string "Hundreds of little boxes, and a name on\n"
	.string "every one. Some of them aren’t villages\l"
	.string "any more. They’ve still got a box.$"

RoundPost_Text_15:
	.string "“OCTOBER 1999. FOR ERSAMA, BALIKUDA,\n"
	.string "ASTARANG, BALUGAON.” It’s been opened,\l"
	.string "and tied up again, a great many times.\l"
	.string "It’s nearly empty.$"

RoundPost_Text_16:
	.string "“OCTOBER 1999. FOR ERSAMA, BALIKUDA,\n"
	.string "ASTARANG, BALUGAON.” It’s been opened,\l"
	.string "and tied up again, a great many times.\l"
	.string "It’s nearly empty.$"

RoundPost_Text_17:
	.string "“OCTOBER 1999. FOR ERSAMA, BALIKUDA,\n"
	.string "ASTARANG, BALUGAON.” It’s been opened,\l"
	.string "and tied up again, a great many times.\l"
	.string "It’s nearly empty.$"

RoundPost_Text_18:
	.string "“OCTOBER 1999. FOR ERSAMA, BALIKUDA,\n"
	.string "ASTARANG, BALUGAON.” It’s been opened,\l"
	.string "and tied up again, a great many times.\l"
	.string "It’s nearly empty.$"

RoundPost_Text_19:
	.string "“OCTOBER 1999. FOR ERSAMA, BALIKUDA,\n"
	.string "ASTARANG, BALUGAON.” It’s been opened,\l"
	.string "and tied up again, a great many times.\l"
	.string "It’s nearly empty.$"

RoundPost_Text_20:
	.string "“OCTOBER 1999. FOR ERSAMA, BALIKUDA,\n"
	.string "ASTARANG, BALUGAON.” It’s been opened,\l"
	.string "and tied up again, a great many times.\l"
	.string "It’s nearly empty.$"

RoundPost_Text_21:
	.string "“OCTOBER 1999. FOR ERSAMA, BALIKUDA,\n"
	.string "ASTARANG, BALUGAON.” It’s been opened,\l"
	.string "and tied up again, a great many times.\l"
	.string "It’s nearly empty.$"

RoundPost_Text_22:
	.string "It’s got a letter in its beak. It reads\n"
	.string "the address. It sighs. It puts it back\l"
	.string "in the pile, and it takes another one.$"

RoundPost_Movement_23:
	walk_in_place_faster_up
	step_end

RoundPost_Text_24:
	.string "He’s putting letters into the holes,\n"
	.string "without looking, like somebody playing a\l"
	.string "piano.$"

RoundPost_Text_25:
	.string "Barkul. Barkul. Balugaon, the gym…\n"
	.string "That’s you, is it? Stand there. Don’t\l"
	.string "lean on Keonjhar.$"

RoundPost_Text_26:
	.string "I do these when I’ve done the proper\n"
	.string "ones. It’s the week of the big water.\l"
	.string "Nothing could get through, so it all\l"
	.string "came here. Nineteen thousand. I’m down\l"
	.string "to the last sack.$"

RoundPost_Text_27:
	.string "People say, what’s the use? They’ve\n"
	.string "moved. …Well, they have. Some of them\l"
	.string "have moved a very long way. But\l"
	.string "somebody wrote it down, and licked it.$"

RoundPost_Text_28:
	.string "You can’t lose a thing if it’s got an\n"
	.string "address on. I put one on a little girl,\l"
	.string "once. She went by me with a slip in her\l"
	.string "hand, crying, ever so quietly. I’d only\l"
	.string "one luggage label left. I tied it on to\l"
	.string "her button.$"

RoundPost_Text_29:
	.string "I never heard if she was delivered.$"

RoundPost_Movement_30:
	walk_in_place_faster_left
	step_end

RoundPost_Text_31:
	.string "There’s one here for you, as it happens.\n"
	.string "It’s registered. You’ll have to win it.$"

RoundPost_Text_32:
	.string "Signed for.$"

RoundPost_Text_33:
	.string "Here. “To the Leader, the Gym,\n"
	.string "Balugaon.” It’d have been for Professor\l"
	.string "Ketaki. But it doesn’t say Professor\l"
	.string "Ketaki. It says the Leader.$"

RoundPost_Text_34:
	.string "It’s in pencil. Somebody’s ruled the\n"
	.string "lines first.$"

RoundPost_Text_35:
	.string "“Dear Leader, I am seven and a half. Is\n"
	.string "there a test to be you? I am good at\l"
	.string "tests. We have got a very good wall. My\l"
	.string "father says we will do the door in the\l"
	.string "spring. Yours faithfully, Ananya\l"
	.string "Mohanty, Ersama.”$"

RoundPost_Text_36:
	.string "It was posted on a Wednesday.$"

RoundPost_Text_37:
	.string "D’you know her?$"

RoundPost_Text_38:
	.string "You say yes.$"

RoundPost_Text_39:
	.string "Then it isn’t lost. It’s only LATE.$"

RoundPost_Text_40:
	.string "“Balugaon! Nothing for you tonight. …Do\n"
	.string "you want to fight me for it anyway?”$"

RoundPost_Text_41:
	.string "Third door along’s the tea. She’ll say\n"
	.string "she’s got no time. She’s got nothing BUT\l"
	.string "time, it’s a train.$"

RoundPost_Text_42:
	.string "I’ve got it back. My label. She gave it\n"
	.string "me. And then I thought, no. It’s been\l"
	.string "delivered. So I gave it back to HER.$"

RoundPost_Text_43:
	.string "Hold on. This one’s yours. It’s from an\n"
	.string "Ananya Mohanty, Ersama. She wants to\l"
	.string "know if there’s a test.$"
