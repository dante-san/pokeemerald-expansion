@ Written by world/build.py. Edit world/, not this file.
SimlipalRoad_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SimlipalRoad_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SimlipalRoad_OnFrame
	.byte 0

SimlipalRoad_OnTransition:
	setflag FLAG_CH_NOLAMP
	setvar VAR_TEMP_6, 0
	call SimlipalRoad_EventScript_Dusk
	call_if_set FLAG_CH_BAHA, SimlipalRoad_EventScript_Aside
	call_if_set FLAG_CH_BAHAUP, SimlipalRoad_EventScript_Gone
	call_if_unset FLAG_CH_BAHAUP, SimlipalRoad_EventScript_Here
	end

SimlipalRoad_OnFrame:
	map_script_2 VAR_0x8009, 90, SimlipalRoad_EventScript_Land
	.2byte 0

SimlipalRoad_EventScript_Ferryman::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, SimlipalRoad_EventScript_Ferryman_seal
	setspeaker Name_Ferryman
	msgbox SimlipalRoad_Text_1, MSGBOX_DEFAULT
SimlipalRoad_EventScript_Ferryman_ask::
	setspeaker NULL
	msgbox SimlipalRoad_Text_2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SimlipalRoad_EventScript_Ferryman_go
	setspeaker Name_Ferryman
	msgbox SimlipalRoad_Text_3, MSGBOX_DEFAULT
	release
	end
SimlipalRoad_EventScript_Ferryman_seal::
	setspeaker Name_Ferryman
	msgbox SimlipalRoad_Text_4, MSGBOX_DEFAULT
	goto SimlipalRoad_EventScript_Ferryman_ask
SimlipalRoad_EventScript_Ferryman_go::
	closemessage
	playse SE_RG_SS_ANNE_HORN
	delay 50
	fadescreen FADE_TO_BLACK
	delay 40
	warp MAP_PARADIP, 51, 25
	waitstate
	releaseall
	end

SimlipalRoad_EventScript_Land::
	lockall
	setvar VAR_0x8009, 0
	goto_if_set FLAG_CH_LANDED, SimlipalRoad_EventScript_Land_again
	setflag FLAG_CH_LANDED
	fadeoutbgm 0
	delay 40
	setspeaker NULL
	msgbox SimlipalRoad_Text_5, MSGBOX_DEFAULT
	closemessage
	delay 90
	setspeaker NULL
	msgbox SimlipalRoad_Text_6, MSGBOX_DEFAULT
	closemessage
	delay 60
	playmoncry SPECIES_PIKIPEK, CRY_MODE_NORMAL
	waitmoncry
	delay 24
	playmoncry SPECIES_KRICKETUNE, CRY_MODE_NORMAL
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, SimlipalRoad_Movement_7
	waitmovement 0
	playmoncry SPECIES_STANTLER, CRY_MODE_NORMAL
	applymovement LOCALID_CAMERA, SimlipalRoad_Movement_8
	waitmovement 0
	fadedefaultbgm
	setspeaker NULL
	msgbox SimlipalRoad_Text_9, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CAMERA, SimlipalRoad_Movement_10
	waitmovement 0
	special RemoveCameraObject
	applymovement LOCALID_SIMLIPAL_ROAD_FERRYMAN, SimlipalRoad_Movement_11
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	setspeaker Name_Ferryman
	msgbox SimlipalRoad_Text_12, MSGBOX_DEFAULT
	setspeaker Name_Ferryman
	msgbox SimlipalRoad_Text_13, MSGBOX_DEFAULT
	goto SimlipalRoad_EventScript_Land_end
SimlipalRoad_EventScript_Land_again::
	delay 30
	setspeaker Name_Ferryman
	msgbox SimlipalRoad_Text_14, MSGBOX_DEFAULT
SimlipalRoad_EventScript_Land_end::
	closemessage
	releaseall
	end

SimlipalRoad_EventScript_Sign1::
	msgbox SimlipalRoad_Text_15, MSGBOX_SIGN
	end

SimlipalRoad_EventScript_Sign2::
	msgbox SimlipalRoad_Text_16, MSGBOX_SIGN
	end

SimlipalRoad_EventScript_Sign3::
	msgbox SimlipalRoad_Text_17, MSGBOX_SIGN
	end

SimlipalRoad_EventScript_Sign4::
	msgbox SimlipalRoad_Text_18, MSGBOX_SIGN
	end

SimlipalRoad_EventScript_Gura::
	trainerbattle_single TRAINER_CH_GURA, SimlipalRoad_Text_19, SimlipalRoad_Text_20
	setspeaker Name_Gura
	msgbox SimlipalRoad_Text_21, MSGBOX_DEFAULT
	release
	end

SimlipalRoad_EventScript_Bela::
	trainerbattle_single TRAINER_CH_BELA, SimlipalRoad_Text_22, SimlipalRoad_Text_23
	setspeaker Name_Bela
	msgbox SimlipalRoad_Text_24, MSGBOX_DEFAULT
	release
	end

SimlipalRoad_EventScript_Somai::
	trainerbattle_single TRAINER_CH_SOMAI, SimlipalRoad_Text_25, SimlipalRoad_Text_26
	goto_if_set FLAG_CH_HONEY5, SimlipalRoad_EventScript_Somai_had
	setspeaker Name_Somai
	msgbox SimlipalRoad_Text_27, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, SimlipalRoad_EventScript_Somai_end
	setflag FLAG_CH_HONEY5
SimlipalRoad_EventScript_Somai_had::
	setspeaker Name_Somai
	msgbox SimlipalRoad_Text_28, MSGBOX_DEFAULT
SimlipalRoad_EventScript_Somai_end::
	release
	end

SimlipalRoad_EventScript_Nirmal::
	trainerbattle_single TRAINER_CH_NIRMAL, SimlipalRoad_Text_29, SimlipalRoad_Text_30
	setspeaker Name_Nirmal
	msgbox SimlipalRoad_Text_31, MSGBOX_DEFAULT
	release
	end

SimlipalRoad_EventScript_Sumi::
	trainerbattle_single TRAINER_CH_SUMI, SimlipalRoad_Text_32, SimlipalRoad_Text_33
	setspeaker Name_Sumi
	msgbox SimlipalRoad_Text_34, MSGBOX_DEFAULT
	release
	end

SimlipalRoad_EventScript_Barun::
	trainerbattle_single TRAINER_CH_BARUN, SimlipalRoad_Text_35, SimlipalRoad_Text_36
	setspeaker Name_Barun
	msgbox SimlipalRoad_Text_37, MSGBOX_DEFAULT
	release
	end

SimlipalRoad_EventScript_Haladhar::
	lock
	faceplayer
	goto_if_unset FLAG_CH_JCOLOURS, SimlipalRoad_EventScript_Haladhar_talk
	goto_if_set FLAG_CH_COLR, SimlipalRoad_EventScript_Haladhar_talk
	setflag FLAG_CH_COLR
	setspeaker Name_Haladhar
	msgbox SimlipalRoad_Text_38, MSGBOX_DEFAULT
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message SimlipalRoad_Text_39
	waitfanfare
	waitmessage
	waitbuttonpress
	setspeaker Name_Haladhar
	msgbox SimlipalRoad_Text_40, MSGBOX_DEFAULT
	release
	end
SimlipalRoad_EventScript_Haladhar_talk::
	goto_if_set FLAG_CH_FALLIN, SimlipalRoad_EventScript_Haladhar_in
	setspeaker Name_Haladhar
	msgbox SimlipalRoad_Text_41, MSGBOX_DEFAULT
	setspeaker Name_Haladhar
	msgbox SimlipalRoad_Text_42, MSGBOX_DEFAULT
	release
	end
SimlipalRoad_EventScript_Haladhar_in::
	setspeaker Name_Haladhar
	msgbox SimlipalRoad_Text_43, MSGBOX_DEFAULT
	setspeaker Name_Haladhar
	msgbox SimlipalRoad_Text_44, MSGBOX_DEFAULT
	release
	end

SimlipalRoad_EventScript_Splash::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MARILL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalRoad_Text_45, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalRoad_EventScript_Fern::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KECLEON, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalRoad_Text_46, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalRoad_EventScript_Doe::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_STANTLER, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalRoad_Text_47, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalRoad_EventScript_Drum::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIKIPEK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalRoad_Text_48, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalRoad_EventScript_Cap::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SHROOMISH, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalRoad_Text_49, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalRoad_EventScript_Nut::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TEDDIURSA, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalRoad_Text_50, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalRoad_EventScript_WhiteOut::
	lockall
	setspeaker NULL
	msgbox SimlipalRoad_Text_51, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker NULL
	msgbox SimlipalRoad_Text_52, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

SimlipalRoad_EventScript_Berry::
	lock
	faceplayer
	setspeaker NULL
	msgbox SimlipalRoad_Text_53, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalRoad_Text_54, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setrespawn HEAL_LOCATION_SIMLIPAL_ROAD
	setspeaker NULL
	msgbox SimlipalRoad_Text_55, MSGBOX_DEFAULT
	release
	end

SimlipalRoad_EventScript_Dusk::
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_NIGHT, SimlipalRoad_EventScript_Dusk_no
	goto_if_set FLAG_UNUSED_0x923, SimlipalRoad_EventScript_Dusk_no
	goto_if_set FLAG_CH_JHOME, SimlipalRoad_EventScript_Dusk_no
	clearflag FLAG_CH_NOLAMP
	setvar VAR_TEMP_6, 1
SimlipalRoad_EventScript_Dusk_no::
	return

SimlipalRoad_EventScript_Walks::
	lockall
	setvar VAR_TEMP_6, 0
	setflag FLAG_UNUSED_0x923
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, SimlipalRoad_Movement_56
	waitmovement 0
	delay 40
	applymovement LOCALID_PLAYER, SimlipalRoad_Movement_57
	waitmovement 0
	setspeaker NULL
	msgbox SimlipalRoad_Text_58, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_ROAD_LAMP, SimlipalRoad_Movement_59
	waitmovement 0
	applymovement LOCALID_SIMLIPAL_ROAD_LAMP, SimlipalRoad_Movement_60
	waitmovement 0
	setspeaker NULL
	msgbox SimlipalRoad_Text_61, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_ROAD_LAMP, SimlipalRoad_Movement_62
	waitmovement 0
	removeobject LOCALID_SIMLIPAL_ROAD_LAMP
	delay 50
	setspeaker NULL
	msgbox SimlipalRoad_Text_63, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CAMERA, SimlipalRoad_Movement_64
	waitmovement 0
	special RemoveCameraObject
	releaseall
	end

SimlipalRoad_EventScript_Aside::
	setobjectxyperm LOCALID_SIMLIPAL_ROAD_BAHA, 31, 12
	setobjectxyperm LOCALID_SIMLIPAL_ROAD_VIGO, 35, 12
	return

SimlipalRoad_EventScript_Gone::
	setflag FLAG_CH_NOBAHA
	return

SimlipalRoad_EventScript_Here::
	clearflag FLAG_CH_NOBAHA
	return

SimlipalRoad_EventScript_Vigo::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_VIGOROTH, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox SimlipalRoad_Text_65, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalRoad_EventScript_Baha::
	lock
	faceplayer
	goto_if_set FLAG_CH_INVITED, SimlipalRoad_EventScript_Baha_page
	goto_if_set FLAG_CH_BAHA, SimlipalRoad_EventScript_Baha_after
	goto_if_set FLAG_CH_METBAHA, SimlipalRoad_EventScript_Baha_again
	setflag FLAG_CH_METBAHA
	setspeaker Name_Baha
	msgbox SimlipalRoad_Text_66, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalRoad_Text_67, MSGBOX_DEFAULT
	setspeaker Name_Baha
	msgbox SimlipalRoad_Text_68, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalRoad_Text_69, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SimlipalRoad_EventScript_Baha_knows
	setspeaker Name_Baha
	msgbox SimlipalRoad_Text_70, MSGBOX_DEFAULT
	goto SimlipalRoad_EventScript_Baha_seals
SimlipalRoad_EventScript_Baha_knows::
	setspeaker Name_Baha
	msgbox SimlipalRoad_Text_71, MSGBOX_DEFAULT
SimlipalRoad_EventScript_Baha_seals::
	setspeaker Name_Baha
	msgbox SimlipalRoad_Text_72, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Baha
	msgbox SimlipalRoad_Text_73, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_ROAD_BAHA, SimlipalRoad_Movement_74
	waitmovement 0
	delay 30
	setspeaker NULL
	msgbox SimlipalRoad_Text_75, MSGBOX_DEFAULT
	setspeaker Name_Baha
	msgbox SimlipalRoad_Text_76, MSGBOX_DEFAULT
SimlipalRoad_EventScript_Baha_again::
	setspeaker NULL
	msgbox SimlipalRoad_Text_77, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SimlipalRoad_EventScript_Baha_fight
	setspeaker Name_Baha
	msgbox SimlipalRoad_Text_78, MSGBOX_DEFAULT
	release
	end
SimlipalRoad_EventScript_Baha_fight::
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_BAHA, SimlipalRoad_Text_79
	setflag FLAG_CH_BAHA
	setspeaker Name_Baha
	msgbox SimlipalRoad_Text_80, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_ROAD_VIGO, SimlipalRoad_Movement_81
	applymovement LOCALID_SIMLIPAL_ROAD_BAHA, SimlipalRoad_Movement_82
	waitmovement 0
	waitmovement 0
	copyobjectxytoperm LOCALID_SIMLIPAL_ROAD_BAHA
	copyobjectxytoperm LOCALID_SIMLIPAL_ROAD_VIGO
	setspeaker Name_Baha
	msgbox SimlipalRoad_Text_83, MSGBOX_DEFAULT
	closemessage
	delay 50
	setspeaker Name_Baha
	msgbox SimlipalRoad_Text_84, MSGBOX_DEFAULT
	release
	end
SimlipalRoad_EventScript_Baha_after::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, SimlipalRoad_EventScript_Baha_won
	random 3
	goto_if_eq VAR_RESULT, 0, SimlipalRoad_EventScript_Baha_a1
	goto_if_eq VAR_RESULT, 1, SimlipalRoad_EventScript_Baha_a2
	setspeaker Name_Baha
	msgbox SimlipalRoad_Text_85, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalRoad_Text_86, MSGBOX_DEFAULT
	release
	end
SimlipalRoad_EventScript_Baha_a1::
	setspeaker Name_Baha
	msgbox SimlipalRoad_Text_87, MSGBOX_DEFAULT
	release
	end
SimlipalRoad_EventScript_Baha_a2::
	setspeaker Name_Baha
	msgbox SimlipalRoad_Text_88, MSGBOX_DEFAULT
	release
	end
SimlipalRoad_EventScript_Baha_won::
	setspeaker Name_Baha
	msgbox SimlipalRoad_Text_89, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalRoad_Text_90, MSGBOX_YESNO
	setspeaker Name_Baha
	msgbox SimlipalRoad_Text_91, MSGBOX_DEFAULT
	release
	end
SimlipalRoad_EventScript_Baha_page::
	goto SimlipalRoad_EventScript_Page
	end

SimlipalRoad_EventScript_Tins::
	lockall
	setspeaker NULL
	msgbox SimlipalRoad_Text_92, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_CANS, SimlipalRoad_EventScript_Tins_end
	setflag FLAG_CH_CANS
SimlipalRoad_EventScript_Tins_end::
	releaseall
	end

SimlipalRoad_EventScript_Page::
	setspeaker Name_Baha
	msgbox SimlipalRoad_Text_93, MSGBOX_DEFAULT
	closemessage
	delay 30
	setspeaker NULL
	msgbox SimlipalRoad_Text_94, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalRoad_Text_95, MSGBOX_DEFAULT
	closemessage
	delay 70
	applymovement LOCALID_SIMLIPAL_ROAD_BAHA, SimlipalRoad_Movement_96
	waitmovement 0
	delay 90
	applymovement LOCALID_SIMLIPAL_ROAD_BAHA, SimlipalRoad_Movement_97
	waitmovement 0
	setspeaker Name_Baha
	msgbox SimlipalRoad_Text_98, MSGBOX_DEFAULT
	setspeaker Name_Baha
	msgbox SimlipalRoad_Text_99, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox SimlipalRoad_Text_100, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Baha
	msgbox SimlipalRoad_Text_101, MSGBOX_DEFAULT
	setspeaker Name_Baha
	msgbox SimlipalRoad_Text_102, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Baha
	msgbox SimlipalRoad_Text_103, MSGBOX_DEFAULT
	closemessage
	delay 90
	setspeaker NULL
	msgbox SimlipalRoad_Text_104, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SimlipalRoad_EventScript_Page_no
	closemessage
	applymovement LOCALID_SIMLIPAL_ROAD_BAHA, SimlipalRoad_Movement_105
	waitmovement 0
	setvar VAR_0x8009, 140
	delay 20
	setspeaker NULL
	msgbox SimlipalRoad_Text_106, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_ROAD_BAHA, SimlipalRoad_Movement_107
	waitmovement 0
	playse SE_EXIT
	fadescreen FADE_TO_BLACK
	delay 60
	clearflag FLAG_CH_NOGUEST
	warp MAP_SIMLIPAL_CROWN, 31, 54
	waitstate
	releaseall
	end
SimlipalRoad_EventScript_Page_no::
	setspeaker Name_Baha
	msgbox SimlipalRoad_Text_108, MSGBOX_DEFAULT
	release
	end

SimlipalRoad_EventScript_Stone::
	lockall
	setspeaker NULL
	msgbox SimlipalRoad_Text_109, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalRoad_Text_110, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalRoad_Text_111, MSGBOX_DEFAULT
	releaseall
	end

SimlipalRoad_EventScript_Sign7::
	msgbox SimlipalRoad_Text_112, MSGBOX_SIGN
	end

SimlipalRoad_Text_1:
	.string "I’ll be here. I like it. Nobody shouts,\n"
	.string "and the fish come and look at YOU.$"

SimlipalRoad_Text_2:
	.string "“Back down to Paradip?”$"

SimlipalRoad_Text_3:
	.string "Up the path, then. Keep to the earth.\n"
	.string "The rest of it’s somebody’s bedroom.$"

SimlipalRoad_Text_4:
	.string "You’re walking differently. You came\n"
	.string "off this boat like a bag of tins.$"

SimlipalRoad_Text_5:
	.string "The engine stops.$"

SimlipalRoad_Text_6:
	.string "For a moment there’s nothing at all.$"

SimlipalRoad_Movement_7:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

SimlipalRoad_Movement_8:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

SimlipalRoad_Text_9:
	.string "Then there’s all of it. Water. Bees. Ten\n"
	.string "thousand leaves, all talking about\l"
	.string "something else.$"

SimlipalRoad_Movement_10:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

SimlipalRoad_Movement_11:
	walk_in_place_faster_left
	step_end

SimlipalRoad_Text_12:
	.string "That’s what I do it for. That bit there.\n"
	.string "I turn her off early, and I drift in, so I\l"
	.string "get more of it.$"

SimlipalRoad_Text_13:
	.string "The village is up the hill. An hour if\n"
	.string "you’re quick, two if you’re clever.$"

SimlipalRoad_Text_14:
	.string "Here we are. I didn’t turn her off early.\n"
	.string "All right, I did.$"

SimlipalRoad_Text_15:
	.string "SIMLIPAL\p"
	.string "Take your time. It isn’t yours, but\n"
	.string "there’s plenty of it.$"

SimlipalRoad_Text_16:
	.string "MIND THE STEPS. MIND THE MIST.\p"
	.string "(Somebody has added: AND MIND THE ONE\n"
	.string "THING IN THE MIST THAT ISN’T A TREE.\l"
	.string "HE’S FRIENDLY.)$"

SimlipalRoad_Text_17:
	.string "NORTH: SIMLIPAL VILLAGE. EAST: THE\n"
	.string "STAIR. (Up. No, further up.)\p"
	.string "Under it, in chalk: “WALK. Not run. WALK.\n"
	.string "Thank you. B.”$"

SimlipalRoad_Text_18:
	.string "A milestone. The number’s gone under\n"
	.string "moss. Below, in small letters: “Nearly.\l"
	.string "(It’s always nearly.)”$"

SimlipalRoad_Text_19:
	.string "{SPEAKER SP_NAME_GURA}Careful, you’re treading on the bank!\n"
	.string "It’s the only one we’ve got! …Sorry. I’ve\l"
	.string "been talking to fish. Battle?$"

SimlipalRoad_Text_20:
	.string "And that’s why I talk to fish.$"

SimlipalRoad_Text_21:
	.string "I only take the ones that look at the\n"
	.string "hook twice. If you’ve looked at it twice,\l"
	.string "that’s your own decision.$"

SimlipalRoad_Text_22:
	.string "{SPEAKER SP_NAME_BELA}You’ve got sea on your shoes! Real sea!\n"
	.string "Give me a battle, and tell me what it\l"
	.string "does all day!$"

SimlipalRoad_Text_23:
	.string "It just goes in and OUT? All day?$"

SimlipalRoad_Text_24:
	.string "I’ve lived here all my life, and I’ve\n"
	.string "never seen a flat thing that big. How do\l"
	.string "you know which way’s up?$"

SimlipalRoad_Text_25:
	.string "{SPEAKER SP_NAME_SOMAI}Slowly, slowly. I’ve got forty kilos of\n"
	.string "honey, and eleven thousand friends\l"
	.string "who’d like it back. Shall we?$"

SimlipalRoad_Text_26:
	.string "Oof. That stung.$"

SimlipalRoad_Text_27:
	.string "Four combs in the tree. I take one. My\n"
	.string "father took one. If I took two, there’d\l"
	.string "be no tree to come back to, only a place\l"
	.string "where I’d been clever.\p"
	.string "Here. No, take it. You’ll want it when\n"
	.string "you’re tired.$"

SimlipalRoad_Text_28:
	.string "One comb in four. People ask me what\n"
	.string "happens to the other three. NOTHING\l"
	.string "happens to them. That’s the whole\l"
	.string "point.$"

SimlipalRoad_Text_29:
	.string "{SPEAKER SP_NAME_NIRMAL}Shh! No, don’t shh. Too late, it’s gone.\n"
	.string "Four hours I’ve been a bush! Well, now\l"
	.string "I’m a bush with time on my hands.$"

SimlipalRoad_Text_30:
	.string "Outflanked. While dressed as a bush.$"

SimlipalRoad_Text_31:
	.string "Two hundred and thirty-one kinds in\n"
	.string "this forest. I’ve seen two hundred and\l"
	.string "thirty. Somebody’s been here since 1988\l"
	.string "to see the last one, and yes, it’s me.$"

SimlipalRoad_Text_32:
	.string "{SPEAKER SP_NAME_SUMI}Is it still raining on your side? It’s\n"
	.string "only raining on mine. I’ve been following\l"
	.string "this cloud since breakfast. Race you to\l"
	.string "the end of a battle!$"

SimlipalRoad_Text_33:
	.string "You didn’t even get wet!$"

SimlipalRoad_Text_34:
	.string "There’s one phone signal in the whole\n"
	.string "hills. It’s up the watchtower. You’ll see\l"
	.string "everybody on the stairs, pretending\l"
	.string "they’ve come for the view.$"

SimlipalRoad_Text_35:
	.string "{SPEAKER SP_NAME_BARUN}Good afternoon. Any matches, any axes,\n"
	.string "any songs with a chorus? No? Then only\l"
	.string "a battle.$"

SimlipalRoad_Text_36:
	.string "All in order. Very much in order.$"

SimlipalRoad_Text_37:
	.string "We don’t guard the forest. It’s twelve\n"
	.string "hundred square miles, and there are\l"
	.string "nine of us. We just remind people it’s\l"
	.string "awake. …No. The other one. ASLEEP.$"

SimlipalRoad_Text_38:
	.string "Red? For the little one? Then you want\n"
	.string "it from HERE, where the water’s had it\l"
	.string "for a thousand years. Give me your hand.\l"
	.string "No, the other one, I need that one to\l"
	.string "lean on.$"

SimlipalRoad_Text_39:
	.string "{PLAYER} dug out a lump of red earth,\n"
	.string "wet and bright!$"

SimlipalRoad_Text_40:
	.string "Her father used to dig it just there. To\n"
	.string "mend his step with. Left-handed, he\l"
	.string "was. You can still see the scoops.$"

SimlipalRoad_Text_41:
	.string "Listen to it. My wife used to say the\n"
	.string "falls had a word they were trying to get\l"
	.string "out. Forty years, we sat here. She\l"
	.string "thought it was “soon”. I think it’s\l"
	.string "“wash”.$"

SimlipalRoad_Text_42:
	.string "She went in for a look, once. In behind\n"
	.string "it, off those flat stones on the left.\l"
	.string "She was gone an hour. She came back,\l"
	.string "and she never would say. She only held\l"
	.string "my hand, all the way home.$"

SimlipalRoad_Text_43:
	.string "You’re wet down one side. Only one side.$"

SimlipalRoad_Text_44:
	.string "I never told you anything. I’m an old\n"
	.string "man, looking at some water.$"

SimlipalRoad_Text_45:
	.string "Marill’s tail is in the water and Marill\n"
	.string "isn’t. It thinks this is fishing.$"

SimlipalRoad_Text_46:
	.string "You’re fairly sure this is a fern.\p"
	.string "The fern’s got a zigzag on it. The fern’s\n"
	.string "blinking, one eye at a time.$"

SimlipalRoad_Text_47:
	.string "Stantler looks at you, all the way\n"
	.string "through you, and out at whatever’s\l"
	.string "behind you. Then it goes on eating.$"

SimlipalRoad_Text_48:
	.string "Sixteen knocks a second. Then it\n"
	.string "listens. Somebody a long way off knocks\l"
	.string "back.$"

SimlipalRoad_Text_49:
	.string "You nearly sat on it. It’s used to that.$"

SimlipalRoad_Text_50:
	.string "Teddiursa’s licking the tree. You can\n"
	.string "see where it’s already licked.$"

SimlipalRoad_Text_51:
	.string "You’re awake. My father found people\n"
	.string "under that tree, too. He never asked\l"
	.string "them how they’d got there. Eat.$"

SimlipalRoad_Text_52:
	.string "Leave the plate where you like. The\n"
	.string "forest washes up.$"

SimlipalRoad_Text_53:
	.string "Sal leaves. You take the third leaf\n"
	.string "down, never the first two. The first\l"
	.string "one’s the tree’s, and the second’s for\l"
	.string "if the first goes wrong.$"

SimlipalRoad_Text_54:
	.string "Sit. I make the plates, so I may as well\n"
	.string "fill them. Rice, and mushrooms from this\l"
	.string "morning.$"

SimlipalRoad_Text_55:
	.string "Leave the plate where you like. The\n"
	.string "forest washes up.$"

SimlipalRoad_Movement_56:
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

SimlipalRoad_Movement_57:
	emote_question_mark
	step_end

SimlipalRoad_Text_58:
	.string "There’s a lamp, off between the trees.\n"
	.string "It’s at about the height somebody\l"
	.string "would hold it.$"

SimlipalRoad_Movement_59:
	walk_slow_left
	walk_slow_left
	delay_16
	walk_slow_left
	delay_16
	delay_16
	step_end

SimlipalRoad_Movement_60:
	walk_slow_right
	delay_16
	delay_16
	step_end

SimlipalRoad_Text_61:
	.string "It’s stopped. It looks as though it’s\n"
	.string "waiting to see if you’re coming.$"

SimlipalRoad_Movement_62:
	walk_slow_right
	walk_slow_right
	delay_16
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	set_invisible
	step_end

SimlipalRoad_Text_63:
	.string "There wasn’t anybody holding it.$"

SimlipalRoad_Movement_64:
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

SimlipalRoad_Text_65:
	.string "Vigoroth’s running on the spot. It’s\n"
	.string "been running on the spot since before\l"
	.string "you got here.$"

SimlipalRoad_Text_66:
	.string "STOP! Feet!$"

SimlipalRoad_Text_67:
	.string "You look at your feet.$"

SimlipalRoad_Text_68:
	.string "Good. They’re clean, they’re two, and\n"
	.string "they’re not boots with somebody’s NAME\l"
	.string "on. You can stay. You can’t go up.$"

SimlipalRoad_Text_69:
	.string "“I’m Baha. It means FLOWER. You’ll have\n"
	.string "met my brother. He’s the one that\l"
	.string "doesn’t say anything, because I’d used\l"
	.string "it all. Know what this is, behind me?”$"

SimlipalRoad_Text_70:
	.string "It’s a TREE! ONE tree! With a STAIR in\n"
	.string "it! And there’s a whole town in the top\l"
	.string "of it, with a school, and a market, and a\l"
	.string "man who’s been cross about a goat since\l"
	.string "spring.$"

SimlipalRoad_Text_71:
	.string "Who TOLD you? Was it Haladhar? It was\n"
	.string "Haladhar. That man’s a colander.$"

SimlipalRoad_Text_72:
	.string "And nobody goes up because they asked\n"
	.string "nicely. I had one that asked nicely. He’d\l"
	.string "brought me sweets.$"

SimlipalRoad_Text_73:
	.string "So. What I want to know is, has anybody\n"
	.string "who KNOWS anything looked at you, for\l"
	.string "longer than a minute, and thought, “Yes.\l"
	.string "All right”?$"

SimlipalRoad_Movement_74:
	walk_in_place_faster_down
	step_end

SimlipalRoad_Text_75:
	.string "You hold out the seals. She doesn’t\n"
	.string "touch them. She bends right down, with\l"
	.string "her hands behind her back, and looks at\l"
	.string "them one at a time.$"

SimlipalRoad_Text_76:
	.string "One. Two. Three. FOUR. Four people, and I\n"
	.string "know what it takes to get a word out of\l"
	.string "the third one.$"

SimlipalRoad_Text_77:
	.string "“That’s three quarters of a yes. The\n"
	.string "last quarter, I do myself. Loudly.\l"
	.string "Ready?”$"

SimlipalRoad_Text_78:
	.string "Take your time! I’m here till it falls\n"
	.string "over.$"

SimlipalRoad_Text_79:
	.string "HA! There! You didn’t look down, and you\n"
	.string "didn’t look at the door ONCE. You looked\l"
	.string "at your Pokémon.$"

SimlipalRoad_Text_80:
	.string "That’s all it is, you know. That’s the\n"
	.string "whole test. He kept looking at the door.$"

SimlipalRoad_Movement_81:
	walk_right
	step_end

SimlipalRoad_Movement_82:
	walk_slow_left
	walk_slow_left
	walk_in_place_faster_right
	step_end

SimlipalRoad_Text_83:
	.string "Two hundred and six steps. Walk on the\n"
	.string "outsides, the middles are for people’s\l"
	.string "grandmothers. And when you get up\l"
	.string "there…$"

SimlipalRoad_Text_84:
	.string "…Nothing. When you get up there, be up\n"
	.string "there.$"

SimlipalRoad_Text_85:
	.string "Up you go! Mind the hundred-and-tenth,\n"
	.string "it’s been loose since I was six. I’ve\l"
	.string "been MEANING to…$"

SimlipalRoad_Text_86:
	.string "She looks up the stair. Then she finds\n"
	.string "something to shout at Vigoroth about.$"

SimlipalRoad_Text_87:
	.string "They send my dinner down in the basket.\n"
	.string "Every night. I never asked for it. I\l"
	.string "send the plate back washed.$"

SimlipalRoad_Text_88:
	.string "What’s the market like? Is it still\n"
	.string "yellow and red? …I don’t CARE, I’m only\l"
	.string "asking. Somebody said it was pink now.$"

SimlipalRoad_Text_89:
	.string "ELEVEN words, I heard. ELEVEN! I sat\n"
	.string "next to that boy for sixteen years, and\l"
	.string "the most I got was “Mind.”$"

SimlipalRoad_Text_90:
	.string "“He’s good, isn’t he? He’s the best one\n"
	.string "of us. Did he… Was anything about the\l"
	.string "stair?”$"

SimlipalRoad_Text_91:
	.string "No. No, why would there be. Ha!$"

SimlipalRoad_Text_92:
	.string "Two watering cans, behind the roots,\n"
	.string "still dripping. There’s a path worn from\l"
	.string "here round the back of the tree. It’s\l"
	.string "only as wide as one person.$"

SimlipalRoad_Text_93:
	.string "What’s that? That’s a page out of the\n"
	.string "REGISTER. She doesn’t tear that. She’d\l"
	.string "sooner tear her sari.$"

SimlipalRoad_Text_94:
	.string "She reads it. It isn’t long. There’s a\n"
	.string "column of names, and beside every name\l"
	.string "it says “Present”.$"

SimlipalRoad_Text_95:
	.string "The last name but one is “KUSUM”. It\n"
	.string "says “Absent” three hundred times, and\l"
	.string "then, in green ink, once: “Present. Come\l"
	.string "up through the floor. Leaves need\l"
	.string "wiping.”$"

SimlipalRoad_Movement_96:
	walk_in_place_faster_up
	step_end

SimlipalRoad_Movement_97:
	walk_in_place_faster_down
	step_end

SimlipalRoad_Text_98:
	.string "I only put it in the hole. Anybody’d have\n"
	.string "put something in the hole. You can’t\l"
	.string "have a HOLE.$"

SimlipalRoad_Text_99:
	.string "It wanted a bucket every morning,\n"
	.string "that’s all. It’s dark down there. I’d got\l"
	.string "the time.$"

SimlipalRoad_Text_100:
	.string "The last name on the page is hers.\n"
	.string "There’s a space beside it.$"

SimlipalRoad_Text_101:
	.string "He was a nice man, that’s what gets me.\n"
	.string "He really did like birds. He cried,\l"
	.string "afterwards. They’d told him it was for a\l"
	.string "MAP.$"

SimlipalRoad_Text_102:
	.string "Four trunks, she had. He took three. One\n"
	.string "was the school. “It was a Sunday, Baha.”\l"
	.string "Everybody told me that. They came down\l"
	.string "all these stairs to tell me that.$"

SimlipalRoad_Text_103:
	.string "It was only a Sunday because he was a\n"
	.string "day late.$"

SimlipalRoad_Text_104:
	.string "“It’s two hundred and six steps. Will\n"
	.string "you walk on the inside?”$"

SimlipalRoad_Movement_105:
	walk_right
	walk_right
	walk_in_place_faster_up
	step_end

SimlipalRoad_Text_106:
	.string "She puts one foot on the first step.\n"
	.string "She takes it off again. She wipes it on\l"
	.string "the grass, and she puts it back.$"

SimlipalRoad_Movement_107:
	walk_up
	step_end

SimlipalRoad_Text_108:
	.string "No. No, you’re right. …Ask me again. Ask\n"
	.string "me in a minute.$"

SimlipalRoad_Text_109:
	.string "A stone, all moss. You rub it with your\n"
	.string "sleeve.$"

SimlipalRoad_Text_110:
	.string "“IT WALKED UP THE RIVER FROM THE TOWN,\n"
	.string "ON ITS OWN ICE, WITH A HAIR OF SILVER\l"
	.string "ROUND EACH FOOT. IT WAS TIRED. LET IT\l"
	.string "BE TIRED.”$"

SimlipalRoad_Text_111:
	.string "Under that, there are some flat wet\n"
	.string "stones, going off along the foot of the\l"
	.string "rock, towards the noise.$"

SimlipalRoad_Text_112:
	.string "CHANDIPUR-ON-SEA, 4 km. Somebody’s\n"
	.string "added “sometimes” after ON.$"
