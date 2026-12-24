@ Written by world/build.py. Edit world/, not this file.
MunsiyariGym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MunsiyariGym_OnTransition
	.byte 0

MunsiyariGym_OnTransition:
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_HOME, MunsiyariGym_EventScript_Show_TEMP_12
	end

MunsiyariGym_EventScript_Show_TEMP_12::
	goto_if_ge VAR_ACT1_STATE, ACT1_NORAIN, MunsiyariGym_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
	return

MunsiyariGym_EventScript_Show_TEMP_12No::
	return

MunsiyariGym_EventScript_Rinchen::
	trainerbattle_single TRAINER_CH_RINCHEN2, MunsiyariGym_Text_1, MunsiyariGym_Text_2
	setspeaker Name_Rinchen2
	msgbox MunsiyariGym_Text_3, MSGBOX_DEFAULT
	release
	end

MunsiyariGym_EventScript_Pema::
	trainerbattle_single TRAINER_CH_PEMA2, MunsiyariGym_Text_4, MunsiyariGym_Text_5
	setspeaker Name_Pema
	msgbox MunsiyariGym_Text_6, MSGBOX_DEFAULT
	release
	end

MunsiyariGym_EventScript_Socks::
	lockall
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL13, MunsiyariGym_EventScript_Socks_after
	setspeaker NULL
	msgbox MunsiyariGym_Text_7, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MunsiyariGym_Text_8, MSGBOX_DEFAULT
	closemessage
	releaseall
	end
MunsiyariGym_EventScript_Socks_after::
	setspeaker NULL
	msgbox MunsiyariGym_Text_9, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MunsiyariGym_Text_10, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

MunsiyariGym_EventScript_Phone::
	lockall
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL13, MunsiyariGym_EventScript_Phone_after
	setspeaker NULL
	msgbox MunsiyariGym_Text_11, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MunsiyariGym_Text_12, MSGBOX_DEFAULT
	closemessage
	releaseall
	end
MunsiyariGym_EventScript_Phone_after::
	setspeaker NULL
	msgbox MunsiyariGym_Text_13, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

MunsiyariGym_Text_1:
	.string "{SPEAKER SP_NAME_RINCHEN2}Ssh! We do this in whispers. READY? …Go.$"

MunsiyariGym_Text_2:
	.string "That was the quietest I’ve ever lost.$"

MunsiyariGym_Text_3:
	.string "She’s up at the top, listening. She’s\n"
	.string "been listening since the snow came. I\l"
	.string "take her soup up. She says thank you to\l"
	.string "the soup.$"

MunsiyariGym_Text_4:
	.string "{SPEAKER SP_NAME_PEMA}Oh, it’s YOU. I had a bet with Nilim that\n"
	.string "you’d turn back at the falls. I’m from\l"
	.string "here, you know. I’m from the third house.$"

MunsiyariGym_Text_5:
	.string "Well, that’s Nilim’s tea I’m buying.$"

MunsiyariGym_Text_6:
	.string "My dad did nights in here. He’d leave his\n"
	.string "boots outside, so he didn’t wake me. I\l"
	.string "always woke up. I never told him.\p"
	.string "I look for the boots. Isn’t that stupid?$"

MunsiyariGym_Text_7:
	.string "Twenty-two hooks. There’s a pair of\n"
	.string "socks on every one of them. They’re\l"
	.string "clean. They’re warm, from somebody’s\l"
	.string "lap.$"

MunsiyariGym_Text_8:
	.string "The hats are still on the shelf.$"

MunsiyariGym_Text_9:
	.string "Twenty-two hooks. Somebody’s put a jar\n"
	.string "of primroses under them.$"

MunsiyariGym_Text_10:
	.string "There’s a twenty-third, on a new nail.\n"
	.string "It’s got a little tag: “For whoever\l"
	.string "brings the flower.” They fit.$"

MunsiyariGym_Text_11:
	.string "A telephone. You wind it up. You listen.$"

MunsiyariGym_Text_12:
	.string "It isn’t dead. It’s got a hum on it, very\n"
	.string "low, like a shell.$"

MunsiyariGym_Text_13:
	.string "You wind it up. “…Hello? Is that Dolma?\n"
	.string "It’s dal again.”$"
