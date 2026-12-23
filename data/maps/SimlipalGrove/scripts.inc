@ Written by world/build.py. Edit world/, not this file.
SimlipalGrove_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SimlipalGrove_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SimlipalGrove_OnFrame
	.byte 0

SimlipalGrove_OnTransition:
	call_if_eq VAR_0x8009, 145, SimlipalGrove_EventScript_Up
	end

SimlipalGrove_OnFrame:
	map_script_2 VAR_0x8009, 145, SimlipalGrove_EventScript_Woke
	.2byte 0

SimlipalGrove_EventScript_Up::
	return

SimlipalGrove_EventScript_Celebi::
	lockall
	goto_if_set FLAG_CH_JDONE, SimlipalGrove_EventScript_Celebi_awake
	goto_if_set FLAG_CH_DREAMT, SimlipalGrove_EventScript_Celebi_asleep
	setspeaker NULL
	msgbox SimlipalGrove_Text_1, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalGrove_Text_2, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalGrove_Text_3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SimlipalGrove_EventScript_Celebi_no
	closemessage
	fadeoutbgm 3
	fadescreen FADE_TO_BLACK
	delay 60
	setvar VAR_0x8004, 22
	callnative ChakraLife_WaitFor
	setvar VAR_0x8009, 144
	playbgm MUS_DUMMY, FALSE
	warp MAP_SIMLIPAL_THEN, 10, 49
	waitstate
	releaseall
	end
SimlipalGrove_EventScript_Celebi_asleep::
	setspeaker NULL
	msgbox SimlipalGrove_Text_4, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalGrove_Text_5, MSGBOX_DEFAULT
	releaseall
	end
SimlipalGrove_EventScript_Celebi_awake::
	setspeaker NULL
	msgbox SimlipalGrove_Text_6, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalGrove_Text_7, MSGBOX_DEFAULT
	closemessage
	playmoncry SPECIES_CELEBI, CRY_MODE_NORMAL
	waitmoncry
	delay 30
	setspeaker NULL
	msgbox SimlipalGrove_Text_8, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalGrove_Text_9, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SimlipalGrove_EventScript_Celebi_later
	givemon SPECIES_CELEBI, 40
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, SimlipalGrove_EventScript_Celebi_full
	setflag FLAG_CH_CELEBI
	removeobject LOCALID_SIMLIPAL_GROVE_CELEBI
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message SimlipalGrove_Text_10
	waitfanfare
	waitmessage
	waitbuttonpress
	setspeaker NULL
	msgbox SimlipalGrove_Text_11, MSGBOX_DEFAULT
	releaseall
	end
SimlipalGrove_EventScript_Celebi_full::
	setspeaker NULL
	msgbox SimlipalGrove_Text_12, MSGBOX_DEFAULT
	releaseall
	end
SimlipalGrove_EventScript_Celebi_later::
	setspeaker NULL
	msgbox SimlipalGrove_Text_13, MSGBOX_DEFAULT
SimlipalGrove_EventScript_Celebi_no::
	releaseall
	end

SimlipalGrove_EventScript_Woke::
	lockall
	setvar VAR_0x8009, 0
	setflag FLAG_CH_DREAMT
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 80
	setspeaker NULL
	msgbox SimlipalGrove_Text_14, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalGrove_Text_15, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox SimlipalGrove_Text_16, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

SimlipalGrove_EventScript_Lull::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MORELULL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalGrove_Text_17, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalGrove_EventScript_Bark::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PHANTUMP, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalGrove_Text_18, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalGrove_Text_1:
	.string "There’s something very small, asleep in\n"
	.string "the roots. It’s got leaves tucked in all\l"
	.string "round it, the way you would for a child.\l"
	.string "Every time it breathes out, the whole\l"
	.string "floor lights up.$"

SimlipalGrove_Text_2:
	.string "It’s dreaming. You can see it, a bit, on\n"
	.string "the insides of the leaves. A lane. Some\l"
	.string "houses. Somebody with a lamp.$"

SimlipalGrove_Text_3:
	.string "Look closer?$"

SimlipalGrove_Text_4:
	.string "It’s asleep. There’s a lane, on the\n"
	.string "insides of the leaves, and mist, and one\l"
	.string "small light, going up and down.$"

SimlipalGrove_Text_5:
	.string "It’s been dreaming the same thing for\n"
	.string "ten years. It’s as if it was keeping the\l"
	.string "place for somebody.$"

SimlipalGrove_Text_6:
	.string "The leaves are bare. There’s no lane on\n"
	.string "them any more, only the green.$"

SimlipalGrove_Text_7:
	.string "It’s sitting up. It’s rubbing one eye\n"
	.string "with the back of its hand. It looks as if\l"
	.string "it’s slept very well.$"

SimlipalGrove_Text_8:
	.string "It comes up to your nose, and has a look\n"
	.string "at each of your eyes. Then it goes and\l"
	.string "sits on your bag.$"

SimlipalGrove_Text_9:
	.string "Let Celebi come with you?$"

SimlipalGrove_Text_10:
	.string "Celebi came along!$"

SimlipalGrove_Text_11:
	.string "When you look round, there’s one leaf\n"
	.string "still lit, in the nest. It’s got a lane on\l"
	.string "it, with nobody in it, and every house is\l"
	.string "a different colour.$"

SimlipalGrove_Text_12:
	.string "There’s nowhere for it to sit. Your\n"
	.string "team’s full, and so is every box you’ve\l"
	.string "got. It doesn’t mind. It’s good at\l"
	.string "waiting.$"

SimlipalGrove_Text_13:
	.string "It settles down, wide awake, and starts\n"
	.string "plaiting some grass.$"

SimlipalGrove_Text_14:
	.string "The light goes down. It’s only roots,\n"
	.string "and moss, and something small,\l"
	.string "breathing.$"

SimlipalGrove_Text_15:
	.string "Your sleeves are wet. It smells of mist,\n"
	.string "and of honey.$"

SimlipalGrove_Text_16:
	.string "That was a white village. You’ve never\n"
	.string "seen this village white.$"

SimlipalGrove_Text_17:
	.string "It’s asleep standing up. One of its caps\n"
	.string "is awake, and it’s keeping an eye on you.$"

SimlipalGrove_Text_18:
	.string "It’s sitting outside the nest, facing\n"
	.string "out. You think it’s on guard. It’s\l"
	.string "holding a very small stick.$"
