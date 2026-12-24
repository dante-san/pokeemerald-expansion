@ Written by world/build.py. Edit world/, not this file.
KoraputGym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, KoraputGym_OnTransition
	.byte 0

KoraputGym_OnTransition:
	call KoraputGym_EventScript_White
	setflashlevel VAR_0x8005
	end

KoraputGym_EventScript_White::
	setvar VAR_0x8005, 5
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL8, KoraputGym_EventScript_White_clear
	return
KoraputGym_EventScript_White_clear::
	setvar VAR_0x8005, 1
	return

KoraputGym_EventScript_Sign1::
	msgbox KoraputGym_Text_1, MSGBOX_SIGN
	end

KoraputGym_EventScript_Sign2::
	msgbox KoraputGym_Text_2, MSGBOX_SIGN
	end

KoraputGym_EventScript_Sign3::
	msgbox KoraputGym_Text_3, MSGBOX_SIGN
	end

KoraputGym_EventScript_Fork::
	lockall
	goto_if_set FLAG_CH_FOGFORK, KoraputGym_EventScript_Fork_no
	setflag FLAG_CH_FOGFORK
	setspeaker NULL
	msgbox KoraputGym_Text_4, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KoraputGym_Text_5, MSGBOX_DEFAULT
	closemessage
KoraputGym_EventScript_Fork_no::
	releaseall
	end

KoraputGym_EventScript_Which::
	setspeaker NULL
	msgbox KoraputGym_Text_6, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KoraputGym_Text_7, MSGBOX_DEFAULT
	return

KoraputGym_EventScript_Which2::
	setspeaker NULL
	msgbox KoraputGym_Text_8, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KoraputGym_Text_9, MSGBOX_DEFAULT
	return

KoraputGym_EventScript_Planks::
	lockall
	goto_if_set FLAG_CH_PLANKS, KoraputGym_EventScript_Planks_no
	setflag FLAG_CH_PLANKS
	playse SE_M_STRENGTH
	setspeaker NULL
	msgbox KoraputGym_Text_10, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KoraputGym_Text_11, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KoraputGym_Text_12, MSGBOX_DEFAULT
	closemessage
KoraputGym_EventScript_Planks_no::
	releaseall
	end

KoraputGym_EventScript_Domai::
	trainerbattle_single TRAINER_CH_DOMAI8, KoraputGym_Text_13, KoraputGym_Text_14
	setspeaker Name_Domai
	msgbox KoraputGym_Text_15, MSGBOX_DEFAULT
	release
	end

KoraputGym_EventScript_Rukuna::
	trainerbattle_single TRAINER_CH_RUKUNA8, KoraputGym_Text_16, KoraputGym_Text_17
	setspeaker Name_Rukuna
	msgbox KoraputGym_Text_18, MSGBOX_DEFAULT
	release
	end

KoraputGym_EventScript_Sania::
	trainerbattle_single TRAINER_CH_SANIA8, KoraputGym_Text_19, KoraputGym_Text_20
	setspeaker Name_Sania
	msgbox KoraputGym_Text_21, MSGBOX_DEFAULT
	release
	end

KoraputGym_EventScript_Damburu::
	trainerbattle_single TRAINER_CH_DAMBURU8, KoraputGym_Text_22, KoraputGym_Text_23
	setspeaker Name_Damburu
	msgbox KoraputGym_Text_24, MSGBOX_DEFAULT
	release
	end

KoraputGym_EventScript_Raila::
	trainerbattle_single TRAINER_CH_RAILA8, KoraputGym_Text_25, KoraputGym_Text_26
	setspeaker Name_Raila
	msgbox KoraputGym_Text_27, MSGBOX_DEFAULT
	release
	end

KoraputGym_EventScript_Sign4::
	msgbox KoraputGym_Text_28, MSGBOX_SIGN
	end

KoraputGym_EventScript_Sign5::
	msgbox KoraputGym_Text_29, MSGBOX_SIGN
	end

KoraputGym_EventScript_Jamuna::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL8, KoraputGym_EventScript_Jamuna_after
	setspeaker Name_Jamuna
	msgbox KoraputGym_Text_30, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KoraputGym_Text_31, MSGBOX_DEFAULT
	setspeaker Name_Jamuna
	msgbox KoraputGym_Text_32, MSGBOX_DEFAULT
	setspeaker Name_Jamuna
	msgbox KoraputGym_Text_33, MSGBOX_DEFAULT
	setspeaker Name_Jamuna
	msgbox KoraputGym_Text_34, MSGBOX_DEFAULT
	setspeaker Name_Jamuna
	msgbox KoraputGym_Text_35, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker NULL
	msgbox KoraputGym_Text_36, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Jamuna
	msgbox KoraputGym_Text_37, MSGBOX_DEFAULT
	setspeaker Name_Jamuna
	msgbox KoraputGym_Text_38, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_JAMUNA8, KoraputGym_Text_39
	delay 20
	setspeaker Name_Jamuna
	msgbox KoraputGym_Text_40, MSGBOX_DEFAULT
	setspeaker Name_Jamuna
	msgbox KoraputGym_Text_41, MSGBOX_DEFAULT
	setspeaker NULL
	playfanfare MUS_OBTAIN_BADGE
	message KoraputGym_Text_42
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_BADGE08_GET
	setvar VAR_ACT1_STATE, ACT1_SEAL8
	animateflash 1
	setflashlevel 1
	delay 20
	setspeaker NULL
	msgbox KoraputGym_Text_43, MSGBOX_DEFAULT
	setspeaker Name_Jamuna
	msgbox KoraputGym_Text_44, MSGBOX_DEFAULT
KoraputGym_EventScript_Jamuna_tm::
	setspeaker NULL
	giveitem ITEM_TM_DRAGON_CLAW
	goto_if_eq VAR_RESULT, FALSE, KoraputGym_EventScript_Jamuna_bagfull
	setflag FLAG_CH_TM_JAMUNA
	setspeaker Name_Jamuna
	msgbox KoraputGym_Text_45, MSGBOX_DEFAULT
	setspeaker Name_Jamuna
	msgbox KoraputGym_Text_46, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_KORAPUT_GYM_JAMUNA, KoraputGym_Movement_47
	waitmovement 0
	setspeaker Name_Jamuna
	msgbox KoraputGym_Text_48, MSGBOX_DEFAULT
	setspeaker Name_Jamuna
	msgbox KoraputGym_Text_49, MSGBOX_DEFAULT
	applymovement LOCALID_KORAPUT_GYM_JAMUNA, KoraputGym_Movement_50
	waitmovement 0
	setspeaker Name_Jamuna
	msgbox KoraputGym_Text_51, MSGBOX_DEFAULT
	setspeaker Name_Jamuna
	msgbox KoraputGym_Text_52, MSGBOX_DEFAULT
	release
	end
KoraputGym_EventScript_Jamuna_bagfull::
	setspeaker Name_Jamuna
	msgbox KoraputGym_Text_53, MSGBOX_DEFAULT
	release
	end
KoraputGym_EventScript_Jamuna_after::
	goto_if_unset FLAG_CH_TM_JAMUNA, KoraputGym_EventScript_Jamuna_tm
	goto_if_unset FLAG_CH_LAMPWALK, KoraputGym_EventScript_Jamuna_plain
	setspeaker Name_Jamuna
	msgbox KoraputGym_Text_54, MSGBOX_DEFAULT
	setspeaker Name_Jamuna
	msgbox KoraputGym_Text_55, MSGBOX_DEFAULT
	release
	end
KoraputGym_EventScript_Jamuna_plain::
	setspeaker Name_Jamuna
	msgbox KoraputGym_Text_56, MSGBOX_DEFAULT
	release
	end

KoraputGym_Text_1:
	.string "POKéMON GYM.\p"
	.string "It goes up. It splits. Nobody’s going to\n"
	.string "tell you which.$"

KoraputGym_Text_2:
	.string "A post with two arms. There’s nothing\n"
	.string "written on either.\p"
	.string "There was, once. It’s been sanded off,\n"
	.string "carefully, by somebody who’d thought\l"
	.string "about it.$"

KoraputGym_Text_3:
	.string "A post with two arms. There’s nothing\n"
	.string "written on either.\p"
	.string "There was, once. It’s been sanded off,\n"
	.string "carefully, by somebody who’d thought\l"
	.string "about it.$"

KoraputGym_Text_4:
	.string "You can see about four steps. After\n"
	.string "that it’s white, and it’s the same white\l"
	.string "in front as behind.$"

KoraputGym_Text_5:
	.string "Somewhere up ahead, there’s a bell. It\n"
	.string "isn’t in any hurry.$"

KoraputGym_Text_6:
	.string "You strike it. For a moment it all opens,\n"
	.string "like a hand. Two paths. They look\l"
	.string "exactly the same.$"

KoraputGym_Text_7:
	.string "And then it shuts again. It’s told you\n"
	.string "everything it knows.$"

KoraputGym_Text_8:
	.string "It opens. Left. Right. And, straight on,\n"
	.string "some planks, with nothing on either side\l"
	.string "of them.$"

KoraputGym_Text_9:
	.string "It shuts.$"

KoraputGym_Text_10:
	.string "The planks go down a bit when you stand\n"
	.string "on them, and then they come up again.$"

KoraputGym_Text_11:
	.string "You can’t see where you came from. You\n"
	.string "can’t see where it stops. You know\l"
	.string "there’s somebody at the end of it,\l"
	.string "because of the bell.$"

KoraputGym_Text_12:
	.string "If you stand still, it’s worse. You find\n"
	.string "that out.$"

KoraputGym_Text_13:
	.string "{SPEAKER SP_NAME_DOMAI}Left! Good! …Or bad! I say it to\n"
	.string "everybody!$"

KoraputGym_Text_14:
	.string "I’d have said it if you’d gone right, too.\n"
	.string "I’m on the left, that’s all.$"

KoraputGym_Text_15:
	.string "I was a clerk. I’d eleven kinds of form.\n"
	.string "If you didn’t know, there was a form for\l"
	.string "it. I came up here on a holiday, and she\l"
	.string "said “well?”, and I’d not got a form.$"

KoraputGym_Text_16:
	.string "{SPEAKER SP_NAME_RUKUNA}You picked this one because the other\n"
	.string "one looked darker, didn’t you? They all\l"
	.string "do.$"

KoraputGym_Text_17:
	.string "It isn’t darker. I’ve measured.$"

KoraputGym_Text_18:
	.string "My mum was the nineteenth knot. I’m the\n"
	.string "two hundred and sixth. We’ve got a\l"
	.string "photo of us both, in exactly the same\l"
	.string "place, and you can’t see either of us.$"

KoraputGym_Text_19:
	.string "{SPEAKER SP_NAME_SANIA}You found the middle! There IS a middle!\n"
	.string "I’ve been standing here an hour, not\l"
	.string "sure!$"

KoraputGym_Text_20:
	.string "I’ll stand here a bit longer.$"

KoraputGym_Text_21:
	.string "At sea, you’ve got a compass. It’s a\n"
	.string "wonderful thing. It tells you exactly\l"
	.string "which way you’re lost.$"

KoraputGym_Text_22:
	.string "{SPEAKER SP_NAME_DAMBURU}Visibility: four steps! Tomorrow: four\n"
	.string "steps! I LOVE this job!$"

KoraputGym_Text_23:
	.string "Outlook: poor.$"

KoraputGym_Text_24:
	.string "They used to ask me, will it be all right\n"
	.string "on Saturday? And I’d say sixty per\l"
	.string "cent. And they’d say, yes, but will it be\l"
	.string "all RIGHT?$"

KoraputGym_Text_25:
	.string "{SPEAKER SP_NAME_RAILA}I heard you stop! You stopped at the\n"
	.string "post, and you stopped at the planks.\l"
	.string "She can hear it as well, you know.$"

KoraputGym_Text_26:
	.string "I stopped too. Eleven minutes. She still\n"
	.string "brings it up.$"

KoraputGym_Text_27:
	.string "I’m going to be a guide. I’ve got the\n"
	.string "boots. She says I’m not ready. I say,\l"
	.string "how will I know? She says, “That’s it.\l"
	.string "That’s the bit.”$"

KoraputGym_Text_28:
	.string "The bell. The rope on it’s new, and the\n"
	.string "bell’s very old. The grass is worn away\l"
	.string "where somebody stands.\p"
	.string "Somebody stands here every night.$"

KoraputGym_Text_29:
	.string "The bell. The rope on it’s new, and the\n"
	.string "bell’s very old. The grass is worn away\l"
	.string "where somebody stands.\p"
	.string "Somebody stands here every night.$"

KoraputGym_Text_30:
	.string "You stopped at the post. I heard you.\n"
	.string "How long was it?$"

KoraputGym_Text_31:
	.string "You tell her. She nods.$"

KoraputGym_Text_32:
	.string "That’s not bad. It’s the ones who DON’T\n"
	.string "stop that I have to go and look for.$"

KoraputGym_Text_33:
	.string "Twenty-nine years ago, I’d got eleven\n"
	.string "people behind me, and it was like this.\l"
	.string "We came to where it splits. It was the\l"
	.string "left. I knew it was the left. I’d walked\l"
	.string "it since I was six.$"

KoraputGym_Text_34:
	.string "And I said, “Let’s just wait until it\n"
	.string "lifts.” Because what if it was the\l"
	.string "right?$"

KoraputGym_Text_35:
	.string "We waited an hour. They were cold. And\n"
	.string "my brother said, “I’ll go and have a\l"
	.string "look, then.” He was fifteen. He was only\l"
	.string "going to go as far as the bend.$"

KoraputGym_Text_36:
	.string "The bell moves a little, in the wind. She\n"
	.string "puts one hand flat against it, until it’s\l"
	.string "quiet.$"

KoraputGym_Text_37:
	.string "It was the left. I had them all down by\n"
	.string "eight.$"

KoraputGym_Text_38:
	.string "So I don’t teach anybody the way. There\n"
	.string "isn’t one. It’s a CLOUD. I teach them to\l"
	.string "put a foot out. Come on. Put one out.$"

KoraputGym_Text_39:
	.string "…There. You didn’t wait to be sure. I was\n"
	.string "watching for it.$"

KoraputGym_Text_40:
	.string "Nobody ever knows, you see. The ones\n"
	.string "who look as if they know? They’re only\l"
	.string "walking.$"

KoraputGym_Text_41:
	.string "If you’re wrong, you’re wrong along WITH\n"
	.string "everybody. You’re there. You can do\l"
	.string "something about it. The other way,\l"
	.string "you’re right, all by yourself, on a rock.$"

KoraputGym_Text_42:
	.string "{PLAYER} received the Cloud Seal from\n"
	.string "Jamuna!$"

KoraputGym_Text_43:
	.string "It lifts. It doesn’t wait for anybody to\n"
	.string "be ready. It just lifts. There’s a town\l"
	.string "down there, and a market, and a goat.$"

KoraputGym_Text_44:
	.string "Ha! Look at that. NOW it does it.$"

KoraputGym_Text_45:
	.string "Dragon Claw. It isn’t clever. It goes\n"
	.string "where you point it.$"

KoraputGym_Text_46:
	.string "That’s eight. You’ll be going home. Down\n"
	.string "through the white, and keep the hill on\l"
	.string "your right hand.$"

KoraputGym_Movement_47:
	walk_in_place_faster_up
	step_end

KoraputGym_Text_48:
	.string "There was a man here. Before you. He’d\n"
	.string "got a lamp that didn’t suit him, and he\l"
	.string "stood just there, at four in the\l"
	.string "morning.$"

KoraputGym_Text_49:
	.string "He said, “So you just CHOOSE?” I said\n"
	.string "yes. I said what I say to everybody. And\l"
	.string "he thanked me. He looked so much\l"
	.string "better. He went off down the hill like a\l"
	.string "boy.$"

KoraputGym_Movement_50:
	walk_in_place_faster_down
	step_end

KoraputGym_Text_51:
	.string "I’ve been a guide for twenty-nine\n"
	.string "years. I know what somebody looks like\l"
	.string "when they’ve stopped looking for the\l"
	.string "path.$"

KoraputGym_Text_52:
	.string "I should have asked him where he was\n"
	.string "going.$"

KoraputGym_Text_53:
	.string "Your bag’s full. Come back up when it\n"
	.string "isn’t. You know the way. …You see? It\l"
	.string "sounds easy, when I say it.$"

KoraputGym_Text_54:
	.string "You’ve seen it, then. Out on the top.\n"
	.string "With the lamp.$"

KoraputGym_Text_55:
	.string "Some people say it’s marsh gas. Some\n"
	.string "people say it’s the moon. I say it’s\l"
	.string "somebody who’s gone as far as the bend.\l"
	.string "So I ring it. Every night. And it stops,\l"
	.string "and it puts the lamp up. And then I can\l"
	.string "go to bed.$"

KoraputGym_Text_56:
	.string "Go on, go home. You’ve a door to hold.\n"
	.string "I’ve never seen the sea, you know. I’m\l"
	.string "told it’s the same sort of thing, but\l"
	.string "wetter.$"
