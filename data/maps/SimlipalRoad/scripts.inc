@ Written by world/build.py. Edit world/, not this file.
SimlipalRoad_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SimlipalRoad_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SimlipalRoad_OnFrame
	.byte 0

SimlipalRoad_OnTransition:
	setflag FLAG_CH_NOLAMP
	setvar VAR_TEMP_6, 0
	call SimlipalRoad_EventScript_Dusk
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
	setspeaker Name_Haladhar
	msgbox SimlipalRoad_Text_38, MSGBOX_DEFAULT
	release
	end

SimlipalRoad_EventScript_Splash::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MARILL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalRoad_Text_39, MSGBOX_DEFAULT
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
	msgbox SimlipalRoad_Text_40, MSGBOX_DEFAULT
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
	msgbox SimlipalRoad_Text_41, MSGBOX_DEFAULT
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
	msgbox SimlipalRoad_Text_42, MSGBOX_DEFAULT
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
	msgbox SimlipalRoad_Text_43, MSGBOX_DEFAULT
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
	msgbox SimlipalRoad_Text_44, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalRoad_EventScript_Berry::
	lock
	faceplayer
	setspeaker NULL
	msgbox SimlipalRoad_Text_45, MSGBOX_DEFAULT
	release
	end

SimlipalRoad_EventScript_Dusk::
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_NIGHT, SimlipalRoad_EventScript_Dusk_no
	goto_if_set FLAG_UNUSED_0x923, SimlipalRoad_EventScript_Dusk_no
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
	applymovement LOCALID_CAMERA, SimlipalRoad_Movement_46
	waitmovement 0
	delay 40
	applymovement LOCALID_PLAYER, SimlipalRoad_Movement_47
	waitmovement 0
	setspeaker NULL
	msgbox SimlipalRoad_Text_48, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_ROAD_LAMP, SimlipalRoad_Movement_49
	waitmovement 0
	applymovement LOCALID_SIMLIPAL_ROAD_LAMP, SimlipalRoad_Movement_50
	waitmovement 0
	setspeaker NULL
	msgbox SimlipalRoad_Text_51, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_ROAD_LAMP, SimlipalRoad_Movement_52
	waitmovement 0
	removeobject LOCALID_SIMLIPAL_ROAD_LAMP
	delay 50
	setspeaker NULL
	msgbox SimlipalRoad_Text_53, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CAMERA, SimlipalRoad_Movement_54
	waitmovement 0
	special RemoveCameraObject
	releaseall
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
	.string "SIMLIPAL VILLAGE. Please walk in.\p"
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
	.string "Listen to it. My wife used to say the\n"
	.string "falls had a word they were trying to get\l"
	.string "out. Forty years, we sat here. She\l"
	.string "thought it was “soon”.\p"
	.string "I think it’s “wash”. She did have her\n"
	.string "ways of making a man wash.$"

SimlipalRoad_Text_39:
	.string "Marill’s tail is in the water and Marill\n"
	.string "isn’t. It thinks this is fishing.$"

SimlipalRoad_Text_40:
	.string "You’re fairly sure this is a fern.\p"
	.string "The fern’s got a zigzag on it. The fern’s\n"
	.string "blinking, one eye at a time.$"

SimlipalRoad_Text_41:
	.string "Stantler looks at you, all the way\n"
	.string "through you, and out at whatever’s\l"
	.string "behind you. Then it goes on eating.$"

SimlipalRoad_Text_42:
	.string "Sixteen knocks a second. Then it\n"
	.string "listens. Somebody a long way off knocks\l"
	.string "back.$"

SimlipalRoad_Text_43:
	.string "You nearly sat on it. It’s used to that.$"

SimlipalRoad_Text_44:
	.string "Teddiursa’s licking the tree. You can\n"
	.string "see where it’s already licked.$"

SimlipalRoad_Text_45:
	.string "Sal leaves. You take the third leaf\n"
	.string "down, never the first two. The first\l"
	.string "one’s the tree’s, and the second’s for\l"
	.string "if the first goes wrong.\p"
	.string "My mother told me that. The tree’s never\n"
	.string "complained.$"

SimlipalRoad_Movement_46:
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

SimlipalRoad_Movement_47:
	emote_question_mark
	step_end

SimlipalRoad_Text_48:
	.string "There’s a lamp, off between the trees.\n"
	.string "It’s at about the height somebody\l"
	.string "would hold it.$"

SimlipalRoad_Movement_49:
	walk_slow_left
	walk_slow_left
	delay_16
	walk_slow_left
	delay_16
	delay_16
	step_end

SimlipalRoad_Movement_50:
	walk_slow_right
	delay_16
	delay_16
	step_end

SimlipalRoad_Text_51:
	.string "It’s stopped. It looks as though it’s\n"
	.string "waiting to see if you’re coming.$"

SimlipalRoad_Movement_52:
	walk_slow_right
	walk_slow_right
	delay_16
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_up
	walk_slow_right
	walk_slow_right
	walk_slow_right
	set_invisible
	step_end

SimlipalRoad_Text_53:
	.string "There wasn’t anybody holding it.$"

SimlipalRoad_Movement_54:
	walk_left
	walk_left
	walk_left
	walk_left
	step_end
