@ Written by world/build.py. Edit world/, not this file.
SimlipalClearing_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SimlipalClearing_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SimlipalClearing_OnFrame
	.byte 0

SimlipalClearing_OnTransition:
	setflag FLAG_TEMP_12
	call_if_set FLAG_CH_KUNI, SimlipalClearing_EventScript_Show_TEMP_12
	setflag FLAG_CH_NOKUNI
	clearflag FLAG_CH_NOBODY
	call_if_eq VAR_0x8009, 91, SimlipalClearing_EventScript_Goodbye
	callnative ChakraLife_Sleeper
	end

SimlipalClearing_OnFrame:
	map_script_2 VAR_0x8009, 91, SimlipalClearing_EventScript_Leaving
	.2byte 0

SimlipalClearing_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

SimlipalClearing_EventScript_Goodbye::
	clearflag FLAG_CH_NOKUNI
	setflag FLAG_CH_NOBODY
	return

SimlipalClearing_EventScript_Sleeper::
	lock
	callnative ChakraLife_Sleeper
	goto_if_eq VAR_RESULT, 0, SimlipalClearing_EventScript_Sleeper_s0
	goto_if_eq VAR_RESULT, 1, SimlipalClearing_EventScript_Sleeper_s1
	goto_if_eq VAR_RESULT, 2, SimlipalClearing_EventScript_Sleeper_s2
	goto_if_eq VAR_RESULT, 3, SimlipalClearing_EventScript_Sleeper_s3
	goto_if_eq VAR_RESULT, 4, SimlipalClearing_EventScript_Sleeper_s4
	goto_if_eq VAR_RESULT, 5, SimlipalClearing_EventScript_Sleeper_s5
	goto_if_eq VAR_RESULT, 6, SimlipalClearing_EventScript_Sleeper_s6
	release
	end
SimlipalClearing_EventScript_Sleeper_s0::
	setspeaker NULL
	msgbox SimlipalClearing_Text_1, MSGBOX_DEFAULT
	setflag FLAG_CH_SLEPT0
	goto_if_set FLAG_UNUSED_0x925, SimlipalClearing_EventScript_Tiptoe
	setspeaker NULL
	msgbox SimlipalClearing_Text_2, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_BIG_MUSHROOM
	goto_if_eq VAR_RESULT, FALSE, SimlipalClearing_EventScript_Tiptoe
	setflag FLAG_UNUSED_0x925
	release
	end
SimlipalClearing_EventScript_Sleeper_s1::
	setspeaker NULL
	msgbox SimlipalClearing_Text_3, MSGBOX_DEFAULT
	setflag FLAG_CH_SLEPT1
	goto_if_set FLAG_UNUSED_0x925, SimlipalClearing_EventScript_Tiptoe
	setspeaker NULL
	msgbox SimlipalClearing_Text_4, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, SimlipalClearing_EventScript_Tiptoe
	setflag FLAG_UNUSED_0x925
	release
	end
SimlipalClearing_EventScript_Sleeper_s2::
	setspeaker NULL
	msgbox SimlipalClearing_Text_5, MSGBOX_DEFAULT
	setflag FLAG_CH_SLEPT2
	goto_if_set FLAG_UNUSED_0x925, SimlipalClearing_EventScript_Tiptoe
	setspeaker NULL
	msgbox SimlipalClearing_Text_6, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_MENTAL_HERB
	goto_if_eq VAR_RESULT, FALSE, SimlipalClearing_EventScript_Tiptoe
	setflag FLAG_UNUSED_0x925
	release
	end
SimlipalClearing_EventScript_Sleeper_s3::
	setspeaker NULL
	msgbox SimlipalClearing_Text_7, MSGBOX_DEFAULT
	setflag FLAG_CH_SLEPT3
	goto_if_set FLAG_UNUSED_0x925, SimlipalClearing_EventScript_Tiptoe
	setspeaker NULL
	msgbox SimlipalClearing_Text_8, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_PRETTY_FEATHER
	goto_if_eq VAR_RESULT, FALSE, SimlipalClearing_EventScript_Tiptoe
	setflag FLAG_UNUSED_0x925
	release
	end
SimlipalClearing_EventScript_Sleeper_s4::
	setspeaker NULL
	msgbox SimlipalClearing_Text_9, MSGBOX_DEFAULT
	setflag FLAG_CH_SLEPT4
	goto_if_set FLAG_UNUSED_0x925, SimlipalClearing_EventScript_Tiptoe
	setspeaker NULL
	msgbox SimlipalClearing_Text_10, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_LUM_BERRY
	goto_if_eq VAR_RESULT, FALSE, SimlipalClearing_EventScript_Tiptoe
	setflag FLAG_UNUSED_0x925
	release
	end
SimlipalClearing_EventScript_Sleeper_s5::
	setspeaker NULL
	msgbox SimlipalClearing_Text_11, MSGBOX_DEFAULT
	setflag FLAG_CH_SLEPT5
	goto_if_set FLAG_UNUSED_0x925, SimlipalClearing_EventScript_Tiptoe
	setspeaker NULL
	msgbox SimlipalClearing_Text_12, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_SITRUS_BERRY
	goto_if_eq VAR_RESULT, FALSE, SimlipalClearing_EventScript_Tiptoe
	setflag FLAG_UNUSED_0x925
	release
	end
SimlipalClearing_EventScript_Sleeper_s6::
	setspeaker NULL
	msgbox SimlipalClearing_Text_13, MSGBOX_DEFAULT
	setflag FLAG_CH_SLEPT6
	goto_if_set FLAG_UNUSED_0x925, SimlipalClearing_EventScript_Tiptoe
	setspeaker NULL
	msgbox SimlipalClearing_Text_14, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_TINY_MUSHROOM
	goto_if_eq VAR_RESULT, FALSE, SimlipalClearing_EventScript_Tiptoe
	setflag FLAG_UNUSED_0x925
	release
	end

SimlipalClearing_EventScript_Tiptoe::
	setspeaker NULL
	msgbox SimlipalClearing_Text_15, MSGBOX_DEFAULT
	release
	end

SimlipalClearing_EventScript_Board::
	lockall
	setvar VAR_TEMP_4, 0
	call_if_set FLAG_CH_SLEPT0, SimlipalClearing_EventScript_Board_one
	call_if_set FLAG_CH_SLEPT1, SimlipalClearing_EventScript_Board_one
	call_if_set FLAG_CH_SLEPT2, SimlipalClearing_EventScript_Board_one
	call_if_set FLAG_CH_SLEPT3, SimlipalClearing_EventScript_Board_one
	call_if_set FLAG_CH_SLEPT4, SimlipalClearing_EventScript_Board_one
	call_if_set FLAG_CH_SLEPT5, SimlipalClearing_EventScript_Board_one
	call_if_set FLAG_CH_SLEPT6, SimlipalClearing_EventScript_Board_one
	buffernumberstring 0, VAR_TEMP_4
	setspeaker NULL
	msgbox SimlipalClearing_Text_16, MSGBOX_DEFAULT
	goto_if_ge VAR_TEMP_4, 7, SimlipalClearing_EventScript_Board_all
	setspeaker NULL
	msgbox SimlipalClearing_Text_17, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalClearing_Text_18, MSGBOX_DEFAULT
	releaseall
	end
SimlipalClearing_EventScript_Board_one::
	addvar VAR_TEMP_4, 1
	return
SimlipalClearing_EventScript_Board_all::
	goto_if_set FLAG_CH_ALLSEVEN, SimlipalClearing_EventScript_Board_had
	setspeaker NULL
	msgbox SimlipalClearing_Text_19, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_LUCKY_EGG
	goto_if_eq VAR_RESULT, FALSE, SimlipalClearing_EventScript_Board_had
	setflag FLAG_CH_ALLSEVEN
SimlipalClearing_EventScript_Board_had::
	setspeaker NULL
	msgbox SimlipalClearing_Text_20, MSGBOX_DEFAULT
	releaseall
	end

SimlipalClearing_EventScript_Kuni2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DEERLING, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalClearing_Text_21, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalClearing_EventScript_Stag2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SAWSBUCK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalClearing_Text_22, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalClearing_EventScript_Leaving::
	lockall
	setvar VAR_0x8009, 0
	fadedefaultbgm
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	delay 30
	setspeaker Name_Chunu
	msgbox SimlipalClearing_Text_23, MSGBOX_DEFAULT
	closemessage
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, SimlipalClearing_Movement_24
	waitmovement 0
	delay 30
	playmoncry SPECIES_SAWSBUCK, CRY_MODE_NORMAL
	waitmoncry
	applymovement LOCALID_SIMLIPAL_CLEARING_KUNI, SimlipalClearing_Movement_25
	waitmovement 0
	delay 30
	applymovement LOCALID_CAMERA, SimlipalClearing_Movement_26
	waitmovement 0
	special RemoveCameraObject
	setspeaker Name_Chunu
	msgbox SimlipalClearing_Text_27, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_CLEARING_KUNI, SimlipalClearing_Movement_28
	waitmovement 0
	delay 40
	applymovement LOCALID_SIMLIPAL_CLEARING_KUNI, SimlipalClearing_Movement_29
	waitmovement 0
	delay 30
	applymovement LOCALID_SIMLIPAL_CLEARING_KUNI, SimlipalClearing_Movement_30
	waitmovement 0
	applymovement LOCALID_SIMLIPAL_CLEARING_KUNI, SimlipalClearing_Movement_31
	waitmovement 0
	setspeaker Name_Chunu
	msgbox SimlipalClearing_Text_32, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Chunu
	msgbox SimlipalClearing_Text_33, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_CLEARING_CHUNU, SimlipalClearing_Movement_34
	waitmovement 0
	delay 50
	setspeaker Name_Chunu
	msgbox SimlipalClearing_Text_35, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	delay 60
	applymovement LOCALID_SIMLIPAL_CLEARING_KUNI, SimlipalClearing_Movement_36
	waitmovement 0
	delay 40
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, SimlipalClearing_Movement_37
	applymovement LOCALID_SIMLIPAL_CLEARING_KUNI, SimlipalClearing_Movement_38
	waitmovement 0
	waitmovement 0
	applymovement LOCALID_SIMLIPAL_CLEARING_STAG, SimlipalClearing_Movement_39
	waitmovement 0
	delay 30
	playmoncry SPECIES_DEERLING, CRY_MODE_NORMAL
	waitmoncry
	applymovement LOCALID_SIMLIPAL_CLEARING_KUNI, SimlipalClearing_Movement_40
	waitmovement 0
	delay 40
	applymovement LOCALID_SIMLIPAL_CLEARING_STAG, SimlipalClearing_Movement_41
	applymovement LOCALID_SIMLIPAL_CLEARING_KUNI, SimlipalClearing_Movement_42
	waitmovement 0
	waitmovement 0
	delay 70
	applymovement LOCALID_SIMLIPAL_CLEARING_KUNI, SimlipalClearing_Movement_43
	waitmovement 0
	removeobject LOCALID_SIMLIPAL_CLEARING_KUNI
	removeobject LOCALID_SIMLIPAL_CLEARING_STAG
	delay 40
	applymovement LOCALID_CAMERA, SimlipalClearing_Movement_44
	waitmovement 0
	special RemoveCameraObject
	delay 40
	setspeaker Name_Chunu
	msgbox SimlipalClearing_Text_45, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalClearing_Text_46, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SimlipalClearing_EventScript_Leaving_fell
	setspeaker Name_Chunu
	msgbox SimlipalClearing_Text_47, MSGBOX_DEFAULT
	goto SimlipalClearing_EventScript_Leaving_on
SimlipalClearing_EventScript_Leaving_fell::
	setspeaker Name_Chunu
	msgbox SimlipalClearing_Text_48, MSGBOX_DEFAULT
SimlipalClearing_EventScript_Leaving_on::
	closemessage
	applymovement LOCALID_SIMLIPAL_CLEARING_CHUNU, SimlipalClearing_Movement_49
	waitmovement 0
	delay 80
	setspeaker Name_Chunu
	msgbox SimlipalClearing_Text_50, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Chunu
	msgbox SimlipalClearing_Text_51, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_SILK_SCARF
	setflag FLAG_CH_KUNI
	setspeaker Name_Chunu
	msgbox SimlipalClearing_Text_52, MSGBOX_DEFAULT
	setspeaker Name_Chunu
	msgbox SimlipalClearing_Text_53, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_CLEARING_CHUNU, SimlipalClearing_Movement_54
	waitmovement 0
	removeobject LOCALID_SIMLIPAL_CLEARING_CHUNU
	delay 30
	releaseall
	end

SimlipalClearing_Text_1:
	.string "A Snorlax. It’s so big that there’s a\n"
	.string "path worn round it. A Pikipek has nested\l"
	.string "on it, and moved out, and somebody else\l"
	.string "has moved in.$"

SimlipalClearing_Text_2:
	.string "There’s something in the grass beside\n"
	.string "it. It’s grown in the shade of it.\l"
	.string "Nobody’s using it.$"

SimlipalClearing_Text_3:
	.string "An Ursaring, flat on its back, with a\n"
	.string "honeycomb on its chest and its arms\l"
	.string "round it. It’s smiling. You decide not to\l"
	.string "see the honeycomb.$"

SimlipalClearing_Text_4:
	.string "There’s something in the grass beside\n"
	.string "it. It’s one dripping corner of comb,\l"
	.string "rolled away in the grass. Nobody’s using\l"
	.string "it.$"

SimlipalClearing_Text_5:
	.string "A Sawsbuck with its legs folded up, and\n"
	.string "its flowers shut for the afternoon. A\l"
	.string "Combee’s waiting on its nose for them\l"
	.string "to open.$"

SimlipalClearing_Text_6:
	.string "There’s something in the grass beside\n"
	.string "it. It’s something green it’s shaken out\l"
	.string "of its antlers. Nobody’s using it.$"

SimlipalClearing_Text_7:
	.string "It’s a cloud. There’s a cloud asleep in\n"
	.string "the grass. Then it hums one note, and\l"
	.string "turns over.$"

SimlipalClearing_Text_8:
	.string "There’s something in the grass beside\n"
	.string "it. It’s one blue feather. Nobody’s\l"
	.string "using it.$"

SimlipalClearing_Text_9:
	.string "A Komala, on its log. It’s smiling at\n"
	.string "something. You’d give a lot to know\l"
	.string "what.$"

SimlipalClearing_Text_10:
	.string "There’s something in the grass beside\n"
	.string "it. It’s a berry it was hugging before it\l"
	.string "had the log. Nobody’s using it.$"

SimlipalClearing_Text_11:
	.string "A Munchlax, asleep half way through a\n"
	.string "mango. It’s still chewing.$"

SimlipalClearing_Text_12:
	.string "There’s something in the grass beside\n"
	.string "it. It’s a berry it couldn’t quite reach.\l"
	.string "Nobody’s using it.$"

SimlipalClearing_Text_13:
	.string "Teddiursa, with one paw in its mouth.\n"
	.string "Every so often it finds a bit it missed,\l"
	.string "and goes “mm”.$"

SimlipalClearing_Text_14:
	.string "There’s something in the grass beside\n"
	.string "it. It’s a mushroom, with one very small\l"
	.string "bite out of it. Nobody’s using it.$"

SimlipalClearing_Text_15:
	.string "You back away on the sides of your\n"
	.string "feet.$"

SimlipalClearing_Text_16:
	.string "WHO’S ASLEEP TODAY? “It’s a different\n"
	.string "one every day. We don’t know why. We\l"
	.string "think they’ve got a list.”$"

SimlipalClearing_Text_17:
	.string "Seven pictures, drawn in chalk by\n"
	.string "several children.$"

SimlipalClearing_Text_18:
	.string "You’ve met {STR_VAR_1} so far.$"

SimlipalClearing_Text_19:
	.string "You’ve met all seven. There’s a hook\n"
	.string "under the board, and something’s\l"
	.string "hanging on it, with a tag: “FOR WHOEVER\l"
	.string "CAME BACK.”$"

SimlipalClearing_Text_20:
	.string "Underneath, in chalk: “THEY’VE MET YOU,\n"
	.string "TOO.”$"

SimlipalClearing_Text_21:
	.string "It’s Kuni. She looks up. She looks at you\n"
	.string "for quite a long time, for a Deerling.\l"
	.string "Then she goes back to being busy.$"

SimlipalClearing_Text_22:
	.string "It lets you come exactly this close.$"

SimlipalClearing_Text_23:
	.string "There. By the trees. Don’t point.$"

SimlipalClearing_Movement_24:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

SimlipalClearing_Movement_25:
	emote_exclamation_mark
	step_end

SimlipalClearing_Movement_26:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

SimlipalClearing_Text_27:
	.string "Go on, Kuni. That’s… He’s yours. I mean,\n"
	.string "you’re his. Go ON.$"

SimlipalClearing_Movement_28:
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

SimlipalClearing_Movement_29:
	walk_in_place_faster_right
	step_end

SimlipalClearing_Movement_30:
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

SimlipalClearing_Movement_31:
	emote_heart
	step_end

SimlipalClearing_Text_32:
	.string "No. No, it’s THAT way. You can’t… I\n"
	.string "haven’t got any…$"

SimlipalClearing_Text_33:
	.string "It’s because I’m looking at her. If I’m\n"
	.string "looking, she’s got to stay. It’s like\l"
	.string "Rupi’s game.$"

SimlipalClearing_Movement_34:
	walk_in_place_faster_right
	step_end

SimlipalClearing_Text_35:
	.string "Don’t tell me. Only tell me if she falls.$"

SimlipalClearing_Movement_36:
	delay_16
	delay_16
	walk_left
	walk_left
	walk_left
	delay_16
	walk_in_place_faster_right
	delay_16
	delay_16
	step_end

SimlipalClearing_Movement_37:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

SimlipalClearing_Movement_38:
	walk_in_place_faster_left
	delay_16
	walk_left
	walk_left
	walk_left
	delay_16
	walk_in_place_faster_right
	delay_16
	delay_16
	walk_in_place_faster_left
	walk_left
	walk_left
	step_end

SimlipalClearing_Movement_39:
	walk_right
	walk_right
	step_end

SimlipalClearing_Movement_40:
	emote_heart
	step_end

SimlipalClearing_Movement_41:
	walk_in_place_faster_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

SimlipalClearing_Movement_42:
	delay_16
	delay_16
	walk_left
	walk_left
	walk_left
	walk_left
	delay_16
	walk_in_place_faster_right
	step_end

SimlipalClearing_Movement_43:
	walk_in_place_faster_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

SimlipalClearing_Movement_44:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

SimlipalClearing_Text_45:
	.string "…Did she fall?$"

SimlipalClearing_Text_46:
	.string "Did she?$"

SimlipalClearing_Text_47:
	.string "No. She wouldn’t. I did that bandage\n"
	.string "eleven times till I got it right.$"

SimlipalClearing_Text_48:
	.string "You’re lying. You’re being nice. She\n"
	.string "didn’t, did she? She JUMPED.$"

SimlipalClearing_Movement_49:
	walk_in_place_faster_left
	step_end

SimlipalClearing_Text_50:
	.string "It’s very big, isn’t it. When there’s\n"
	.string "nothing in it.$"

SimlipalClearing_Text_51:
	.string "Here. It was round her leg. Ma says it\n"
	.string "was a good scarf, once. I washed it.\l"
	.string "Twice.$"

SimlipalClearing_Text_52:
	.string "Budhan says you don’t lose a thing when\n"
	.string "you let it go. He says it in four words. I\l"
	.string "can’t remember which four.$"

SimlipalClearing_Text_53:
	.string "I’m going to go home the long way. I’m all\n"
	.string "right. I’ve just got a lot of forest in\l"
	.string "my eyes.$"

SimlipalClearing_Movement_54:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end
