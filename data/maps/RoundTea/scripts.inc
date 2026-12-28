@ Written by world/build.py. Edit world/, not this file.
RoundTea_MapScripts::
	.byte 0

RoundTea_EventScript_Front::
	lockall
	goto_if_ge VAR_CH_ROUND, 3, RoundTea_EventScript_Front_on
	setspeaker NULL
	msgbox RoundTea_Text_1, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, RoundTea_Movement_2
	waitmovement 0
	releaseall
	end
RoundTea_EventScript_Front_on::
	playse SE_DOOR
	fadescreen FADE_TO_BLACK
	warp MAP_ROUND_BEDS, 2, 6
	waitstate
	releaseall
	end

RoundTea_EventScript_Behind::
	lockall
	playse SE_DOOR
	fadescreen FADE_TO_BLACK
	warp MAP_ROUND_POST, 19, 6
	waitstate
	releaseall
	end

RoundTea_EventScript_Sign1::
	msgbox RoundTea_Text_3, MSGBOX_SIGN
	end

RoundTea_EventScript_Sign2::
	msgbox RoundTea_Text_4, MSGBOX_SIGN
	end

RoundTea_EventScript_Sign3::
	msgbox RoundTea_Text_5, MSGBOX_SIGN
	end

RoundTea_EventScript_Sign4::
	msgbox RoundTea_Text_6, MSGBOX_SIGN
	end

RoundTea_EventScript_Sign5::
	msgbox RoundTea_Text_7, MSGBOX_SIGN
	end

RoundTea_EventScript_Sign6::
	msgbox RoundTea_Text_8, MSGBOX_SIGN
	end

RoundTea_EventScript_Sign7::
	msgbox RoundTea_Text_9, MSGBOX_SIGN
	end

RoundTea_EventScript_Sign8::
	msgbox RoundTea_Text_10, MSGBOX_SIGN
	end

RoundTea_EventScript_Sign9::
	msgbox RoundTea_Text_11, MSGBOX_SIGN
	end

RoundTea_EventScript_Sign10::
	msgbox RoundTea_Text_12, MSGBOX_SIGN
	end

RoundTea_EventScript_Sign11::
	msgbox RoundTea_Text_13, MSGBOX_SIGN
	end

RoundTea_EventScript_Sign12::
	msgbox RoundTea_Text_14, MSGBOX_SIGN
	end

RoundTea_EventScript_Chitta::
	lock
	faceplayer
	goto_if_set FLAG_CH_ROUND, RoundTea_EventScript_Chitta_c0
	setspeaker Name_Chitta
	msgbox RoundTea_Text_15, MSGBOX_DEFAULT
	release
	end
RoundTea_EventScript_Chitta_c0::
	setspeaker Name_Chitta
	msgbox RoundTea_Text_16, MSGBOX_DEFAULT
	release
	end

RoundTea_EventScript_Sarada::
	lock
	faceplayer
	goto_if_ge VAR_CH_ROUND, 3, RoundTea_EventScript_Sarada_after
	goto_if_set FLAG_CH_ROUND, RoundTea_EventScript_Sarada_again
	setspeaker Name_Sarada8
	msgbox RoundTea_Text_17, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RoundTea_Text_18, MSGBOX_DEFAULT
	setspeaker Name_Sarada8
	msgbox RoundTea_Text_19, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Sarada8
	msgbox RoundTea_Text_20, MSGBOX_DEFAULT
	setspeaker Name_Sarada8
	msgbox RoundTea_Text_21, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Sarada8
	msgbox RoundTea_Text_22, MSGBOX_DEFAULT
	setspeaker Name_Sarada8
	msgbox RoundTea_Text_23, MSGBOX_DEFAULT
RoundTea_EventScript_Sarada_go::
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_ROUND_TEA_SARADA8
	trainerbattle_no_intro TRAINER_CH_SARADA8, RoundTea_Text_24
	setvar VAR_CH_ROUND, 3
	setspeaker NULL
	msgbox RoundTea_Text_25, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	goto_if_set FLAG_CH_ROUND, RoundTea_EventScript_Sarada_after
	setspeaker Name_Sarada8
	msgbox RoundTea_Text_26, MSGBOX_DEFAULT
	setspeaker Name_Sarada8
	msgbox RoundTea_Text_27, MSGBOX_DEFAULT
	release
	end
RoundTea_EventScript_Sarada_again::
	setspeaker NULL
	msgbox RoundTea_Text_28, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, RoundTea_EventScript_Sarada_go
	release
	end
RoundTea_EventScript_Sarada_after::
	goto_if_set FLAG_CH_ROUND, RoundTea_EventScript_Sarada_met
	setspeaker Name_Sarada8
	msgbox RoundTea_Text_29, MSGBOX_DEFAULT
	release
	end
RoundTea_EventScript_Sarada_met::
	setspeaker Name_Sarada8
	msgbox RoundTea_Text_30, MSGBOX_DEFAULT
	release
	end

RoundTea_Text_1:
	.string "“Not on an empty STOMACH you don’t!”$"

RoundTea_Movement_2:
	walk_left
	step_end

RoundTea_Text_3:
	.string "Clay cups, each on its own hook. There’s\n"
	.string "one hook with nothing on it. She’s hung\l"
	.string "all the others up round it.$"

RoundTea_Text_4:
	.string "Clay cups, each on its own hook. There’s\n"
	.string "one hook with nothing on it. She’s hung\l"
	.string "all the others up round it.$"

RoundTea_Text_5:
	.string "Clay cups, each on its own hook. There’s\n"
	.string "one hook with nothing on it. She’s hung\l"
	.string "all the others up round it.$"

RoundTea_Text_6:
	.string "Clay cups, each on its own hook. There’s\n"
	.string "one hook with nothing on it. She’s hung\l"
	.string "all the others up round it.$"

RoundTea_Text_7:
	.string "Clay cups. She throws them out of the\n"
	.string "window when they’re done. It’s only mud.\l"
	.string "It goes back.$"

RoundTea_Text_8:
	.string "Clay cups. She throws them out of the\n"
	.string "window when they’re done. It’s only mud.\l"
	.string "It goes back.$"

RoundTea_Text_9:
	.string "Clay cups. She throws them out of the\n"
	.string "window when they’re done. It’s only mud.\l"
	.string "It goes back.$"

RoundTea_Text_10:
	.string "Clay cups. She throws them out of the\n"
	.string "window when they’re done. It’s only mud.\l"
	.string "It goes back.$"

RoundTea_Text_11:
	.string "Four kettles. BALASORE, with ginger.\n"
	.string "CUTTACK, with cardamom. BRAHMAPUR, with\l"
	.string "pepper. The last one says “ME”.$"

RoundTea_Text_12:
	.string "Four kettles. BALASORE, with ginger.\n"
	.string "CUTTACK, with cardamom. BRAHMAPUR, with\l"
	.string "pepper. The last one says “ME”.$"

RoundTea_Text_13:
	.string "Four kettles. BALASORE, with ginger.\n"
	.string "CUTTACK, with cardamom. BRAHMAPUR, with\l"
	.string "pepper. The last one says “ME”.$"

RoundTea_Text_14:
	.string "Four kettles. BALASORE, with ginger.\n"
	.string "CUTTACK, with cardamom. BRAHMAPUR, with\l"
	.string "pepper. The last one says “ME”.$"

RoundTea_Text_15:
	.string "I’ve got as far as the tea four times. I\n"
	.string "could go home. But I’ve told my mother\l"
	.string "that I’m in the League, and I AM. I’m in\l"
	.string "it. I’m sitting down in it.$"

RoundTea_Text_16:
	.string "You got past her? What’s it LIKE, up\n"
	.string "there? …No, don’t tell me. I’m only on my\l"
	.string "sixth cup.$"

RoundTea_Text_17:
	.string "Sit, sit, sit! Not there, that’s hot. Not\n"
	.string "THERE, that’s Tuesday’s.$"

RoundTea_Text_18:
	.string "There’s a cup of tea in your hand. You\n"
	.string "didn’t see it get there.$"

RoundTea_Text_19:
	.string "There’s nobody gets off this train\n"
	.string "without something hot. Nobody. That’s\l"
	.string "my rule. The League’s got forty, and\l"
	.string "I’ve got one.$"

RoundTea_Text_20:
	.string "He put a child off, once. In the rain.\n"
	.string "And we were moving, and I looked, and\l"
	.string "she’d got nothing in her hands. So I\l"
	.string "jumped down, and I ran back, and I GAVE\l"
	.string "it to her. And then I had to run like\l"
	.string "anything.$"

RoundTea_Text_21:
	.string "It was the ginger. You don’t give a child\n"
	.string "ginger! It was all I’d got poured!$"

RoundTea_Text_22:
	.string "…I never saw if she drank it.$"

RoundTea_Text_23:
	.string "Right! You can’t go past me on an empty\n"
	.string "stomach, and you can’t fight on a full\l"
	.string "one. I’ve got you both ways. COME on!$"

RoundTea_Text_24:
	.string "That’s boiled over, that has.$"

RoundTea_Text_25:
	.string "She’s gone down the row, and there’s a\n"
	.string "cup in front of every one of your\l"
	.string "Pokémon.$"

RoundTea_Text_26:
	.string "One each. All of them, look, holding it in\n"
	.string "both hands. That’s what I like.$"

RoundTea_Text_27:
	.string "Go through. On your TOES. She’s just got\n"
	.string "them all off.$"

RoundTea_Text_28:
	.string "“You’re thin. You’re thinner. Are you\n"
	.string "going to fight me, or are you going to\l"
	.string "eat?”$"

RoundTea_Text_29:
	.string "D’you think that she liked it? The\n"
	.string "ginger? I ask everybody. Nobody ever\l"
	.string "KNOWS.$"

RoundTea_Text_30:
	.string "She LIKED it. She has it every day. She’s\n"
	.string "been getting it from the BOY. I said,\l"
	.string "whose is this, with two spoons of\l"
	.string "ginger, and he said, “It’s only for the\l"
	.string "driver.”$"
