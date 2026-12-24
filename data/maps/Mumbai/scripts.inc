@ Written by world/build.py. Edit world/, not this file.
Mumbai_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Mumbai_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Mumbai_OnFrame
	.byte 0

Mumbai_OnTransition:
	setflag FLAG_CH_SEEN_MUMBAI
	end

Mumbai_OnFrame:
	map_script_2 VAR_TEMP_5, 0, Mumbai_EventScript_Runs
	.2byte 0

Mumbai_EventScript_Sign1::
	msgbox Mumbai_Text_1, MSGBOX_SIGN
	end

Mumbai_EventScript_Sign2::
	msgbox Mumbai_Text_2, MSGBOX_SIGN
	end

Mumbai_EventScript_Shantaram::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_NORAIN, Mumbai_EventScript_Shantaram_c0
	setspeaker Name_Shantaram
	msgbox Mumbai_Text_3, MSGBOX_DEFAULT
	release
	end
Mumbai_EventScript_Shantaram_c0::
	setspeaker Name_Shantaram
	msgbox Mumbai_Text_4, MSGBOX_DEFAULT
	release
	end

Mumbai_EventScript_Zoya::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_NORAIN, Mumbai_EventScript_Zoya_c0
	setspeaker Name_Zoya
	msgbox Mumbai_Text_5, MSGBOX_DEFAULT
	release
	end
Mumbai_EventScript_Zoya_c0::
	setspeaker Name_Zoya
	msgbox Mumbai_Text_6, MSGBOX_DEFAULT
	release
	end

Mumbai_EventScript_Moosa::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_NORAIN, Mumbai_EventScript_Moosa_c0
	setspeaker Name_Moosa
	msgbox Mumbai_Text_7, MSGBOX_DEFAULT
	release
	end
Mumbai_EventScript_Moosa_c0::
	setspeaker Name_Moosa
	msgbox Mumbai_Text_8, MSGBOX_DEFAULT
	release
	end

Mumbai_EventScript_Shirin::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL16, Mumbai_EventScript_Shirin_c0
	setspeaker Name_Shirin
	msgbox Mumbai_Text_9, MSGBOX_DEFAULT
	release
	end
Mumbai_EventScript_Shirin_c0::
	setspeaker Name_Shirin
	msgbox Mumbai_Text_10, MSGBOX_DEFAULT
	release
	end

Mumbai_EventScript_Savita::
	lock
	faceplayer
	setspeaker Name_Savita
	msgbox Mumbai_Text_11, MSGBOX_DEFAULT
	release
	end

Mumbai_EventScript_Ratna::
	trainerbattle_single TRAINER_CH_RATNA2, Mumbai_Text_12, Mumbai_Text_13
	setspeaker Name_Ratna2
	msgbox Mumbai_Text_14, MSGBOX_DEFAULT
	release
	end

Mumbai_EventScript_Crow::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MURKROW, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Mumbai_Text_15, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Mumbai_EventScript_Runs::
	lockall
	setvar VAR_TEMP_5, 1
	goto_if_ne VAR_ACT1_STATE, ACT1_SEAL16, Mumbai_EventScript_Runs_x
	goto_if_set FLAG_CH_LETTERS, Mumbai_EventScript_Runs_x
	delay 30
	goto_if_set FLAG_CH_READIT, Mumbai_EventScript_Runs_again
	setspeaker NULL
	msgbox Mumbai_Text_16, MSGBOX_DEFAULT
	setspeaker Name_Godbole
	msgbox Mumbai_Text_17, MSGBOX_DEFAULT
	goto Mumbai_EventScript_Runs_in
Mumbai_EventScript_Runs_again::
	setspeaker Name_Godbole
	msgbox Mumbai_Text_18, MSGBOX_DEFAULT
Mumbai_EventScript_Runs_in::
	closemessage
	fadescreen FADE_TO_BLACK
	warp MAP_MUMBAI_PORT, 8, 4
	waitstate
Mumbai_EventScript_Runs_x::
	releaseall
	end

Mumbai_Text_1:
	.string "CHURCHGATE. The end of the line.\n"
	.string "(Somebody’s crossed out END and put\l"
	.string "START.)\p"
	.string "LAST LOCAL: 00.51. It will not wait for\n"
	.string "you.$"

Mumbai_Text_2:
	.string "POKéMON CENTRE. Open all night. So’s\n"
	.string "everything.$"

Mumbai_Text_3:
	.string "Two hundred thousand lunches, every\n"
	.string "day, and we lose one in sixteen million.\l"
	.string "It’s been written up. The Prince of\l"
	.string "Wales came.\p"
	.string "See this one, with no address? A lady in\n"
	.string "Dadar gives it to me, for her boy. He\l"
	.string "went on the boats, with the rest of\l"
	.string "them. She doesn’t know where to say.\p"
	.string "I leave it on the wall at one o’clock. It\n"
	.string "comes back empty. I don’t ask.$"

Mumbai_Text_4:
	.string "It came back FULL. Yesterday. He’d\n"
	.string "washed the box, and he’d put in a shell.\p"
	.string "His mother’s got it on the television.$"

Mumbai_Text_5:
	.string "Umbrellas! Twenty rupees! It’s the\n"
	.string "eighth of June. It comes to us on the\l"
	.string "TENTH. In two days I’m going to be a\l"
	.string "millionaire.\p"
	.string "You can have the green one for\n"
	.string "eighteen. It’s got a personality.$"

Mumbai_Text_6:
	.string "I sold one. An old lady had it. It’s not\n"
	.string "raining, I said. She said, “I know, dear.”\l"
	.string "She put it up, and she walked all the way\l"
	.string "to the end of the wall.$"

Mumbai_Text_7:
	.string "Padmini Premier, nineteen eighty-eight.\n"
	.string "She’s got one point four million on the\l"
	.string "clock. My daughter did all her homework\l"
	.string "in the back of this. She’s a judge.\p"
	.string "She’s got a car with a driver. She rings\n"
	.string "me up, and says, “Are you free?”$"

Mumbai_Text_8:
	.string "It’s in the car all the time now, the\n"
	.string "heat. It sits in the back like a\l"
	.string "customer. It doesn’t say where it’s\l"
	.string "going.$"

Mumbai_Text_9:
	.string "My husband proposed on this bench. He\n"
	.string "took so long about it that the tide\l"
	.string "went out.\p"
	.string "I come and sit, and I do it for him. I\n"
	.string "say, “Yes, YES, you silly man, it’s nearly\l"
	.string "eleven.”$"

Mumbai_Text_10:
	.string "It was on time, last night. The 00.51.\n"
	.string "Eight of us rang each other up. We were\l"
	.string "so WORRIED.\p"
	.string "Then somebody said that he’d been seen,\n"
	.string "on the platform, in the morning. He was\l"
	.string "eating an ice cream.$"

Mumbai_Text_11:
	.string "Half a tea? It’s called a cutting. You\n"
	.string "have half, and somebody you’ve never\l"
	.string "met has the other half. That’s the whole\l"
	.string "city. That’s all you need to know about\l"
	.string "it.$"

Mumbai_Text_12:
	.string "{SPEAKER SP_NAME_RATNA2}That’s where she was. My boat. That gap,\n"
	.string "there, where you can see the wall. I lent\l"
	.string "her him. He said, “How many does she\l"
	.string "hold?” He didn’t say, how much.$"

Mumbai_Text_13:
	.string "I’m out of practice. I’ve got nothing to\n"
	.string "go out IN.$"

Mumbai_Text_14:
	.string "I said to him, I’ll want her back. He said,\n"
	.string "“So will I.” What sort of an answer is\l"
	.string "that? I’ve been thinking about it for a\l"
	.string "week.$"

Mumbai_Text_15:
	.string "It’s got half of somebody’s sandwich.\n"
	.string "It looks at you, as if you were the one\l"
	.string "who ought to explain.$"

Mumbai_Text_16:
	.string "Somebody’s running after you. He’s got\n"
	.string "a tie on, and one shoe.$"

Mumbai_Text_17:
	.string "You’re the BALUGAON one! It was in the\n"
	.string "paper! Wait. Please. I’ve got something\l"
	.string "of yours. I ought to have sent it on.$"

Mumbai_Text_18:
	.string "She’s still there. She’s reading the\n"
	.string "other ones. Quick.$"
