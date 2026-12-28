@ Written by world/build.py. Edit world/, not this file.
PunjabGym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PunjabGym_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, PunjabGym_OnLoad
	.byte 0

PunjabGym_OnTransition:
	setflag FLAG_TEMP_12
	call_if_unset FLAG_CH_HARPREETGONE, PunjabGym_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call PunjabGym_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call_if_set FLAG_CH_HARPREETGONE, PunjabGym_EventScript_Show_TEMP_14
	end

PunjabGym_OnLoad:
	call PunjabGym_EventScript_Gate
	end

PunjabGym_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

PunjabGym_EventScript_Show_TEMP_13::
	goto_if_unset FLAG_CH_MET_JEET, PunjabGym_EventScript_Show_TEMP_13No
	goto_if_set FLAG_CH_HARPREETGONE, PunjabGym_EventScript_Show_TEMP_13No
	clearflag FLAG_TEMP_13
PunjabGym_EventScript_Show_TEMP_13No:
	return

PunjabGym_EventScript_Show_TEMP_14::
	clearflag FLAG_TEMP_14
	return

PunjabGym_EventScript_Gate::
	goto_if_set FLAG_CH_SEAL18, PunjabGym_EventScript_Gate_open
	goto_if_set FLAG_CH_PLATES, PunjabGym_EventScript_Gate_open
	return
PunjabGym_EventScript_Gate_open::
	setvar VAR_TEMP_F, 1
	call PunjabGym_EventScript_Alt_open
	return

PunjabGym_EventScript_Breath::
	addvar VAR_TEMP_2, 1
	goto_if_ge VAR_TEMP_2, 40, PunjabGym_EventScript_Breath_out
	goto_if_ge VAR_TEMP_2, 34, PunjabGym_EventScript_Breath_gasp
	end
PunjabGym_EventScript_Breath_gasp::
	playse SE_PIN
	end
PunjabGym_EventScript_Breath_out::
	lockall
	setspeaker NULL
	msgbox PunjabGym_Text_1, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox PunjabGym_Text_2, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	warp MAP_PUNJAB_GYM, 15, 26
	waitstate
	end

PunjabGym_EventScript_Home::
	setvar VAR_TEMP_2, 0
	goto_if_defeated TRAINER_CH_SUKHI2, PunjabGym_EventScript_Home_a
	end
PunjabGym_EventScript_Home_a::
	goto_if_defeated TRAINER_CH_BALBIR2, PunjabGym_EventScript_Home_b
	end
PunjabGym_EventScript_Home_b::
	goto_if_defeated TRAINER_CH_JEETO2, PunjabGym_EventScript_Home_c
	end
PunjabGym_EventScript_Home_c::
	lockall
	setflag FLAG_CH_PLATES
	setvar VAR_TEMP_F, 1
	playse SE_SUCCESS
	setspeaker NULL
	msgbox PunjabGym_Text_3, MSGBOX_DEFAULT
	call PunjabGym_EventScript_Alt_open
	special DrawWholeMapView
	playse SE_DOOR
	delay 20
	setspeaker NULL
	msgbox PunjabGym_Text_4, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

PunjabGym_EventScript_Preeto::
	lock
	faceplayer
	setspeaker Name_Preeto
	msgbox PunjabGym_Text_5, MSGBOX_DEFAULT
	release
	end

PunjabGym_EventScript_Sukhi::
	trainerbattle_single TRAINER_CH_SUKHI2, PunjabGym_Text_6, PunjabGym_Text_7
	setspeaker Name_Sukhi
	msgbox PunjabGym_Text_8, MSGBOX_DEFAULT
	release
	end

PunjabGym_EventScript_Balbir::
	trainerbattle_single TRAINER_CH_BALBIR2, PunjabGym_Text_9, PunjabGym_Text_10
	setspeaker Name_Balbir
	msgbox PunjabGym_Text_11, MSGBOX_DEFAULT
	release
	end

PunjabGym_EventScript_Jeeto::
	trainerbattle_single TRAINER_CH_JEETO2, PunjabGym_Text_12, PunjabGym_Text_13
	setspeaker Name_Jeeto
	msgbox PunjabGym_Text_14, MSGBOX_DEFAULT
	release
	end

PunjabGym_EventScript_Harpreet::
	lock
	faceplayer
	goto_if_unset FLAG_CH_MET_JEET, PunjabGym_EventScript_Harpreet_no_LateAfter
	goto PunjabGym_EventScript_LateAfter
PunjabGym_EventScript_Harpreet_no_LateAfter::
	goto_if_lt VAR_ACT1_STATE, ACT1_SAFE, PunjabGym_EventScript_Harpreet_no_Late
	goto_if_unset FLAG_CH_TM_HARPREET, PunjabGym_EventScript_Harpreet_no_Late
	goto_if_set FLAG_CH_MET_JEET, PunjabGym_EventScript_Harpreet_no_Late
	goto PunjabGym_EventScript_Late
PunjabGym_EventScript_Harpreet_no_Late::
	goto_if_set FLAG_CH_SEAL18, PunjabGym_EventScript_Harpreet_after
	setspeaker NULL
	msgbox PunjabGym_Text_15, MSGBOX_DEFAULT
	setspeaker Name_Harpreet
	msgbox PunjabGym_Text_16, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Harpreet
	msgbox PunjabGym_Text_17, MSGBOX_DEFAULT
	setspeaker Name_Harpreet
	msgbox PunjabGym_Text_18, MSGBOX_DEFAULT
	delay 30
	setspeaker NULL
	msgbox PunjabGym_Text_19, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Harpreet
	msgbox PunjabGym_Text_20, MSGBOX_DEFAULT
	setspeaker Name_Harpreet
	msgbox PunjabGym_Text_21, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_PUNJAB_GYM_HARPREET
	trainerbattle_no_intro TRAINER_CH_HARPREET2, PunjabGym_Text_22
	delay 30
	setspeaker Name_Harpreet
	msgbox PunjabGym_Text_23, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Harpreet
	msgbox PunjabGym_Text_24, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Harpreet
	msgbox PunjabGym_Text_25, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Harpreet
	msgbox PunjabGym_Text_26, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox PunjabGym_Text_27, MSGBOX_DEFAULT
	setspeaker Name_Harpreet
	msgbox PunjabGym_Text_28, MSGBOX_DEFAULT
	setflag FLAG_CH_SEAL18
	delay 20
PunjabGym_EventScript_Harpreet_tm::
	setspeaker NULL
	giveitem ITEM_TM_BULK_UP
	goto_if_eq VAR_RESULT, FALSE, PunjabGym_EventScript_Harpreet_bagfull
	setflag FLAG_CH_TM_HARPREET
	goto_if_unset FLAG_CH_SEAL17, PunjabGym_EventScript_Harpreet_nocup
	call PunjabGym_EventScript_Harpreet_millet
PunjabGym_EventScript_Harpreet_nocup::
	setspeaker Name_Harpreet
	msgbox PunjabGym_Text_29, MSGBOX_DEFAULT
	release
	end
PunjabGym_EventScript_Harpreet_bagfull::
	setspeaker Name_Harpreet
	msgbox PunjabGym_Text_30, MSGBOX_DEFAULT
	release
	end
PunjabGym_EventScript_Harpreet_after::
	goto_if_unset FLAG_CH_TM_HARPREET, PunjabGym_EventScript_Harpreet_tm
	goto_if_unset FLAG_CH_SEAL17, PunjabGym_EventScript_Harpreet_x
	goto_if_set FLAG_CH_MILLET, PunjabGym_EventScript_Harpreet_x
	call PunjabGym_EventScript_Harpreet_millet
	release
	end
PunjabGym_EventScript_Harpreet_x::
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, PunjabGym_EventScript_Harpreet_green
	setspeaker Name_Harpreet
	msgbox PunjabGym_Text_31, MSGBOX_DEFAULT
	release
	end
PunjabGym_EventScript_Harpreet_green::
	setspeaker Name_Harpreet
	msgbox PunjabGym_Text_32, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Harpreet
	msgbox PunjabGym_Text_33, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Harpreet
	msgbox PunjabGym_Text_34, MSGBOX_DEFAULT
	release
	end
PunjabGym_EventScript_Harpreet_millet::
	setflag FLAG_CH_MILLET
	setspeaker NULL
	msgbox PunjabGym_Text_35, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Harpreet
	msgbox PunjabGym_Text_36, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox PunjabGym_Text_37, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Harpreet
	msgbox PunjabGym_Text_38, MSGBOX_DEFAULT
	return

PunjabGym_EventScript_Late::
	setspeaker Name_Harpreet
	msgbox PunjabGym_Text_39, MSGBOX_DEFAULT
	setspeaker Name_Harpreet
	msgbox PunjabGym_Text_40, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox PunjabGym_Text_41, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, PunjabGym_EventScript_Late_no
	closemessage
	fadescreen FADE_TO_BLACK
	delay 40
	hidefollower
	warp MAP_PUNJAB_LATE, 16, 14
	waitstate
	release
	end
PunjabGym_EventScript_Late_no::
	setspeaker Name_Harpreet
	msgbox PunjabGym_Text_42, MSGBOX_DEFAULT
	release
	end

PunjabGym_EventScript_LateAfter::
	setspeaker Name_Harpreet
	msgbox PunjabGym_Text_43, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Harpreet
	msgbox PunjabGym_Text_44, MSGBOX_DEFAULT
	setspeaker Name_Harpreet
	msgbox PunjabGym_Text_45, MSGBOX_DEFAULT
	setflag FLAG_CH_HARPREETGONE
	release
	end

PunjabGym_EventScript_Jeet::
	lock
	faceplayer
	setspeaker Name_Jeet
	msgbox PunjabGym_Text_46, MSGBOX_DEFAULT
	release
	end

PunjabGym_EventScript_Veeran7::
	lock
	faceplayer
	setspeaker NULL
	msgbox PunjabGym_Text_47, MSGBOX_DEFAULT
	release
	end

PunjabGym_EventScript_Alt_open::
	setmetatile 14, 10, 161, 0
	setmetatile 15, 10, 160, 0
	setmetatile 14, 11, 160, 0
	setmetatile 15, 11, 161, 0
	setmetatile 14, 12, 161, 0
	setmetatile 15, 12, 160, 0
	return

PunjabGym_Text_1:
	.string "Your breath’s gone.$"

PunjabGym_Text_2:
	.string "There’s a great kind groan, from\n"
	.string "everybody, with their mouths full.\l"
	.string "Somebody gives you a pat, and turns you\l"
	.string "round.$"

PunjabGym_Text_3:
	.string "BACK! All three of them, and BACK!\n"
	.string "Everybody bangs their plates.$"

PunjabGym_Text_4:
	.string "Somebody at the top has moved the\n"
	.string "flour. You can get through to the\l"
	.string "kitchen.$"

PunjabGym_Text_5:
	.string "You take one breath, on this side. You\n"
	.string "go over the line, and you touch one of\l"
	.string "them, and you come BACK. That’s the\l"
	.string "game. That’s all it is.\p"
	.string "It’s 40 steps. After that you’ve got to\n"
	.string "breathe, and then you’re out. Coming\l"
	.string "back’s the hard bit. Everybody forgets\l"
	.string "about coming back.$"

PunjabGym_Text_6:
	.string "{SPEAKER SP_NAME_SUKHI}You got over! Now, you’ve got to touch\n"
	.string "me. I’m very hard to touch.$"

PunjabGym_Text_7:
	.string "You TOUCHED me!$"

PunjabGym_Text_8:
	.string "Go on! BACK! Go BACK! You can talk to me\n"
	.string "when you’re breathing!$"

PunjabGym_Text_9:
	.string "{SPEAKER SP_NAME_BALBIR}I’m not hard to touch. I’m hard to get\n"
	.string "past.$"

PunjabGym_Text_10:
	.string "Right down. Like a sack.$"

PunjabGym_Text_11:
	.string "Go on! BACK! Go BACK! You can talk to me\n"
	.string "when you’re breathing!$"

PunjabGym_Text_12:
	.string "{SPEAKER SP_NAME_JEETO}Shh. Don’t waste it. I know what you’ve\n"
	.string "come for.$"

PunjabGym_Text_13:
	.string "Ooh, that was tidy.$"

PunjabGym_Text_14:
	.string "Go on! BACK! Go BACK! You can talk to me\n"
	.string "when you’re breathing!$"

PunjabGym_Text_15:
	.string "She’s stirring a pot with something\n"
	.string "that’s very nearly an oar.$"

PunjabGym_Text_16:
	.string "Have you eaten? No. Plate. Sit. …Fine,\n"
	.string "stand. But hold the plate.$"

PunjabGym_Text_17:
	.string "It’s off one field, now. That one. The\n"
	.string "rest of it’s blown to Delhi. People bring\l"
	.string "what they’ve got. A man came four\l"
	.string "hundred kilometres with an onion.$"

PunjabGym_Text_18:
	.string "They ask me, who’s it FOR? I say, well,\n"
	.string "who’s here?$"

PunjabGym_Text_19:
	.string "There’s a line of plates by the door.\n"
	.string "They’re all being used, but the last one.\l"
	.string "It’s turned over, to keep the dust off.$"

PunjabGym_Text_20:
	.string "You got over the line three times. You\n"
	.string "got BACK three times. I was watching. Do\l"
	.string "you know how many people can do the\l"
	.string "second one?$"

PunjabGym_Text_21:
	.string "Go on. Once more. I’ll hold the spoon.$"

PunjabGym_Text_22:
	.string "And back over the line. Look at that.$"

PunjabGym_Text_23:
	.string "My brother was better than you. Jeet.\n"
	.string "He could go over with the whole lot of\l"
	.string "them on his back, saying it. Kabaddi,\l"
	.string "kabaddi, kabaddi. You’d see his lips.$"

PunjabGym_Text_24:
	.string "He went to get a job. Over the sea.\n"
	.string "There was a man, who knew a man, who had\l"
	.string "a boat. He rang us from a port, in 2009.\l"
	.string "He said, “I’ll ring you when I’m across.”$"

PunjabGym_Text_25:
	.string "So he’s over the line. That’s all.$"

PunjabGym_Text_26:
	.string "He’s got a very good breath.$"

PunjabGym_Text_27:
	.string "She turns the last plate the right way\n"
	.string "up, and she looks at it, and she turns it\l"
	.string "back.$"

PunjabGym_Text_28:
	.string "I’ve got no seal for you. They sent two\n"
	.string "men up for it, from the League. They\l"
	.string "hadn’t had their breakfast. So they had\l"
	.string "that, and THEN they took it. …I’ll make\l"
	.string "you another.$"

PunjabGym_Text_29:
	.string "Nandini was in here last week, washing\n"
	.string "up. From the metro, in Delhi. She never\l"
	.string "SAID who she was. I only found out\l"
	.string "because everybody says hello to her.$"

PunjabGym_Text_30:
	.string "You can’t take this with your hands full\n"
	.string "of THAT. Go and put something down. I’m\l"
	.string "here till four. And then I’m here from\l"
	.string "five.$"

PunjabGym_Text_31:
	.string "Have you eaten?$"

PunjabGym_Text_32:
	.string "It’s up to my KNEE. All along the road,\n"
	.string "on both sides. Somebody’s cow’s been at\l"
	.string "it, and I didn’t even shout.$"

PunjabGym_Text_33:
	.string "The phone went. On Sunday, at four in\n"
	.string "the morning. There wasn’t anybody\l"
	.string "there. You could just hear somebody\l"
	.string "breathing.$"

PunjabGym_Text_34:
	.string "I said, “It’s all right. Take your time.”$"

PunjabGym_Text_35:
	.string "You give her Moomal’s cup.$"

PunjabGym_Text_36:
	.string "What’s this? …It’s MILLET. Nobody’s\n"
	.string "grown millet here since my grandmother.\l"
	.string "She used to say, it only wants asking.$"

PunjabGym_Text_37:
	.string "She goes to the back door, in her apron.\n"
	.string "She puts it in with her thumb, one at a\l"
	.string "time, all along the side of the road.$"

PunjabGym_Text_38:
	.string "Tell Moomal it’s in.$"

PunjabGym_Text_39:
	.string "It’s up to my KNEE, outside. Somebody’s\n"
	.string "cow’s been at it, and I didn’t even\l"
	.string "shout.$"

PunjabGym_Text_40:
	.string "The phone went again. It’s just\n"
	.string "breathing. I can hear lorries, behind it.\l"
	.string "OUR lorries.$"

PunjabGym_Text_41:
	.string "Stay for the late sitting?$"

PunjabGym_Text_42:
	.string "I’ll keep you a plate. I’m good at that.$"

PunjabGym_Text_43:
	.string "He’s washing up. He’s terrible at it. I go\n"
	.string "round after him and do them again, and I\l"
	.string "don’t say a WORD.$"

PunjabGym_Text_44:
	.string "There’s people come to live by that lake\n"
	.string "of yours. On new land. They’ve got\l"
	.string "doors, and they’ve got no DINNER.$"

PunjabGym_Text_45:
	.string "So we’re going. Tonight. Eat something,\n"
	.string "and come and find me. I owe you a seal.$"

PunjabGym_Text_46:
	.string "She makes me go out and come in again.\n"
	.string "Three times a day. Everybody cheers.\p"
	.string "…I don’t mind. I’d thought about it such\n"
	.string "a lot. The coming in.$"

PunjabGym_Text_47:
	.string "She’s gone to the sea. She said, “Who’ll\n"
	.string "do it here?” Well, I’ve done eleven\l"
	.string "thousand rotis. I can stir a pot.\p"
	.string "She’s cut her spoon in half. I’ve got the\n"
	.string "long end.$"
