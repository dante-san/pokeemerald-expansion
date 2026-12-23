@ Written by world/build.py. Edit world/, not this file.
RourkelaRoad_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RourkelaRoad_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, RourkelaRoad_OnFrame
	.byte 0

RourkelaRoad_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_EVENING, RourkelaRoad_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_NIGHT, RourkelaRoad_EventScript_Show_TEMP_12
	setflag FLAG_CH_NOTRAIN
	setvar VAR_TEMP_6, 0
	call_if_unset FLAG_CH_CROSSED, RourkelaRoad_EventScript_Due
	setflag FLAG_CH_NOPLANT
	call_if_eq VAR_0x8009, 98, RourkelaRoad_EventScript_Planting
	end

RourkelaRoad_OnFrame:
	map_script_2 VAR_0x8009, 98, RourkelaRoad_EventScript_Hill
	.2byte 0

RourkelaRoad_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

RourkelaRoad_EventScript_Sign1::
	msgbox RourkelaRoad_Text_1, MSGBOX_SIGN
	end

RourkelaRoad_EventScript_Sign2::
	msgbox RourkelaRoad_Text_2, MSGBOX_SIGN
	end

RourkelaRoad_EventScript_Sign3::
	msgbox RourkelaRoad_Text_3, MSGBOX_SIGN
	end

RourkelaRoad_EventScript_Sign4::
	msgbox RourkelaRoad_Text_4, MSGBOX_SIGN
	end

RourkelaRoad_EventScript_Sign5::
	msgbox RourkelaRoad_Text_5, MSGBOX_SIGN
	end

RourkelaRoad_EventScript_Sign6::
	msgbox RourkelaRoad_Text_6, MSGBOX_SIGN
	end

RourkelaRoad_EventScript_Sign7::
	msgbox RourkelaRoad_Text_7, MSGBOX_SIGN
	end

RourkelaRoad_EventScript_Matri::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DONPHAN, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaRoad_Text_8, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaRoad_EventScript_Bath::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DONPHAN, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaRoad_Text_9, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaRoad_EventScript_Calf1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PHANPY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaRoad_Text_10, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaRoad_EventScript_Calf2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PHANPY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaRoad_Text_11, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaRoad_EventScript_Tutu::
	trainerbattle_single TRAINER_CH_TUTU, RourkelaRoad_Text_12, RourkelaRoad_Text_13
	setspeaker Name_Tutu
	msgbox RourkelaRoad_Text_14, MSGBOX_DEFAULT
	release
	end

RourkelaRoad_EventScript_Budhua::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL6, RourkelaRoad_EventScript_Budhua_c0
	setspeaker Name_Budhua
	msgbox RourkelaRoad_Text_15, MSGBOX_DEFAULT
	release
	end
RourkelaRoad_EventScript_Budhua_c0::
	setspeaker Name_Budhua
	msgbox RourkelaRoad_Text_16, MSGBOX_DEFAULT
	release
	end

RourkelaRoad_EventScript_Reshma::
	trainerbattle_single TRAINER_CH_RESHMA, RourkelaRoad_Text_17, RourkelaRoad_Text_18
	setspeaker Name_Reshma
	msgbox RourkelaRoad_Text_19, MSGBOX_DEFAULT
	release
	end

RourkelaRoad_EventScript_Tail1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SENTRET, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaRoad_Text_20, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaRoad_EventScript_Tail2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SENTRET, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaRoad_Text_21, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaRoad_EventScript_Digger::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ROCKRUFF, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaRoad_Text_22, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaRoad_EventScript_Pitambar::
	lock
	faceplayer
	setspeaker Name_Pitambar
	msgbox RourkelaRoad_Text_23, MSGBOX_DEFAULT
	release
	end

RourkelaRoad_EventScript_Wheel::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ROCKRUFF, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaRoad_Text_24, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaRoad_EventScript_Sign8::
	msgbox RourkelaRoad_Text_25, MSGBOX_SIGN
	end

RourkelaRoad_EventScript_Angler::
	lock
	faceplayer
	setspeaker Name_Angler
	msgbox RourkelaRoad_Text_26, MSGBOX_DEFAULT
	release
	end

RourkelaRoad_EventScript_Kishore::
	trainerbattle_single TRAINER_CH_KISHORE, RourkelaRoad_Text_27, RourkelaRoad_Text_28
	setspeaker Name_Kishore
	msgbox RourkelaRoad_Text_29, MSGBOX_DEFAULT
	release
	end

RourkelaRoad_EventScript_Elina::
	trainerbattle_single TRAINER_CH_ELINA, RourkelaRoad_Text_30, RourkelaRoad_Text_31
	setspeaker Name_Elina
	msgbox RourkelaRoad_Text_32, MSGBOX_DEFAULT
	release
	end

RourkelaRoad_EventScript_Rinku::
	lock
	faceplayer
	goto_if_set FLAG_CH_CROSSED, RourkelaRoad_EventScript_Rinku_c0
	setspeaker Name_Rinku
	msgbox RourkelaRoad_Text_33, MSGBOX_DEFAULT
	release
	end
RourkelaRoad_EventScript_Rinku_c0::
	setspeaker Name_Rinku
	msgbox RourkelaRoad_Text_34, MSGBOX_DEFAULT
	release
	end

RourkelaRoad_EventScript_Babli::
	lock
	faceplayer
	goto_if_set FLAG_CH_CROSSED, RourkelaRoad_EventScript_Babli_c0
	setspeaker Name_Babli
	msgbox RourkelaRoad_Text_35, MSGBOX_DEFAULT
	release
	end
RourkelaRoad_EventScript_Babli_c0::
	setspeaker Name_Babli
	msgbox RourkelaRoad_Text_36, MSGBOX_DEFAULT
	release
	end

RourkelaRoad_EventScript_Gate::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MACHOKE, CRY_MODE_NORMAL
	setspeaker NULL
	goto_if_set FLAG_CH_CROSSED, RourkelaRoad_EventScript_Gate_c0
	setspeaker NULL
	msgbox RourkelaRoad_Text_37, MSGBOX_DEFAULT
	waitmoncry
	release
	end
RourkelaRoad_EventScript_Gate_c0::
	setspeaker NULL
	msgbox RourkelaRoad_Text_38, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaRoad_EventScript_Due::
	setvar VAR_TEMP_6, 1
	return

RourkelaRoad_EventScript_Crossing::
	lockall
	setvar VAR_TEMP_6, 0
	getplayerxy VAR_0x8004, VAR_0x8005
	goto_if_eq VAR_0x8004, 24, RourkelaRoad_EventScript_Crossing_here
	applymovement LOCALID_PLAYER, RourkelaRoad_Movement_39
	waitmovement 0
RourkelaRoad_EventScript_Crossing_here::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	applymovement LOCALID_ROURKELA_ROAD_GATE, RourkelaRoad_Movement_40
	waitmovement 0
	applymovement LOCALID_ROURKELA_ROAD_GATE, RourkelaRoad_Movement_41
	waitmovement 0
	applymovement LOCALID_ROURKELA_ROAD_GATE, RourkelaRoad_Movement_42
	waitmovement 0
	playmoncry SPECIES_MACHOKE, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox RourkelaRoad_Text_43, MSGBOX_DEFAULT
	setspeaker Name_Sabitri
	msgbox RourkelaRoad_Text_44, MSGBOX_DEFAULT
	closemessage
	playse SE_RG_SS_ANNE_HORN
	delay 70
	applymovement LOCALID_ROURKELA_ROAD_RINKU, RourkelaRoad_Movement_45
	clearflag FLAG_CH_NOTRAIN
	addobject LOCALID_ROURKELA_ROAD_ENGINE
	addobject LOCALID_ROURKELA_ROAD_ORE1
	addobject LOCALID_ROURKELA_ROAD_ORE2
	addobject LOCALID_ROURKELA_ROAD_ORE3
	addobject LOCALID_ROURKELA_ROAD_ORE4
	addobject LOCALID_ROURKELA_ROAD_ORE5
	playse SE_TRUCK_MOVE
	applymovement LOCALID_ROURKELA_ROAD_ENGINE, RourkelaRoad_Movement_46
	delay 32
	applymovement LOCALID_ROURKELA_ROAD_ORE1, RourkelaRoad_Movement_47
	delay 32
	applymovement LOCALID_ROURKELA_ROAD_ORE2, RourkelaRoad_Movement_48
	delay 32
	applymovement LOCALID_ROURKELA_ROAD_ORE3, RourkelaRoad_Movement_49
	delay 32
	playse SE_TRUCK_MOVE
	applymovement LOCALID_ROURKELA_ROAD_ORE4, RourkelaRoad_Movement_50
	delay 32
	applymovement LOCALID_ROURKELA_ROAD_ORE5, RourkelaRoad_Movement_51
	delay 32
	setobjectxy LOCALID_ROURKELA_ROAD_ORE1, 14, 27
	applymovement LOCALID_ROURKELA_ROAD_ORE1, RourkelaRoad_Movement_52
	delay 32
	setobjectxy LOCALID_ROURKELA_ROAD_ORE2, 14, 27
	applymovement LOCALID_ROURKELA_ROAD_ORE2, RourkelaRoad_Movement_53
	delay 32
	setobjectxy LOCALID_ROURKELA_ROAD_ORE3, 14, 27
	playse SE_TRUCK_MOVE
	applymovement LOCALID_ROURKELA_ROAD_ORE3, RourkelaRoad_Movement_54
	delay 32
	setobjectxy LOCALID_ROURKELA_ROAD_ORE4, 14, 27
	applymovement LOCALID_ROURKELA_ROAD_ORE4, RourkelaRoad_Movement_55
	delay 32
	setobjectxy LOCALID_ROURKELA_ROAD_ORE5, 14, 27
	applymovement LOCALID_ROURKELA_ROAD_ORE5, RourkelaRoad_Movement_56
	delay 32
	setobjectxy LOCALID_ROURKELA_ROAD_ORE1, 14, 27
	applymovement LOCALID_ROURKELA_ROAD_ORE1, RourkelaRoad_Movement_57
	delay 32
	setobjectxy LOCALID_ROURKELA_ROAD_ORE2, 14, 27
	playse SE_TRUCK_MOVE
	applymovement LOCALID_ROURKELA_ROAD_ORE2, RourkelaRoad_Movement_58
	delay 32
	setobjectxy LOCALID_ROURKELA_ROAD_ORE3, 14, 27
	applymovement LOCALID_ROURKELA_ROAD_ORE3, RourkelaRoad_Movement_59
	delay 32
	setobjectxy LOCALID_ROURKELA_ROAD_ORE4, 14, 27
	applymovement LOCALID_ROURKELA_ROAD_ORE4, RourkelaRoad_Movement_60
	delay 32
	setobjectxy LOCALID_ROURKELA_ROAD_ORE5, 14, 27
	applymovement LOCALID_ROURKELA_ROAD_ORE5, RourkelaRoad_Movement_61
	delay 32
	setobjectxy LOCALID_ROURKELA_ROAD_ORE1, 14, 27
	playse SE_TRUCK_MOVE
	applymovement LOCALID_ROURKELA_ROAD_ORE1, RourkelaRoad_Movement_62
	delay 32
	setobjectxy LOCALID_ROURKELA_ROAD_ORE2, 14, 27
	applymovement LOCALID_ROURKELA_ROAD_ORE2, RourkelaRoad_Movement_63
	delay 32
	waitmovement 0
	removeobject LOCALID_ROURKELA_ROAD_ENGINE
	removeobject LOCALID_ROURKELA_ROAD_ORE1
	removeobject LOCALID_ROURKELA_ROAD_ORE2
	removeobject LOCALID_ROURKELA_ROAD_ORE3
	removeobject LOCALID_ROURKELA_ROAD_ORE4
	removeobject LOCALID_ROURKELA_ROAD_ORE5
	delay 30
	applymovement LOCALID_ROURKELA_ROAD_RINKU, RourkelaRoad_Movement_64
	applymovement LOCALID_ROURKELA_ROAD_BABLI, RourkelaRoad_Movement_65
	waitmovement 0
	setspeaker Name_Rinku
	msgbox RourkelaRoad_Text_66, MSGBOX_DEFAULT
	setspeaker Name_Babli
	msgbox RourkelaRoad_Text_67, MSGBOX_DEFAULT
	setspeaker Name_Rinku
	msgbox RourkelaRoad_Text_68, MSGBOX_DEFAULT
	setspeaker Name_Sabitri
	msgbox RourkelaRoad_Text_69, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaRoad_Text_70, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_CROSSED
	applymovement LOCALID_ROURKELA_ROAD_GATE, RourkelaRoad_Movement_71
	waitmovement 0
	delay 20
	applymovement LOCALID_ROURKELA_ROAD_GATE, RourkelaRoad_Movement_72
	waitmovement 0
	applymovement LOCALID_ROURKELA_ROAD_GATE, RourkelaRoad_Movement_73
	waitmovement 0
	setspeaker NULL
	msgbox RourkelaRoad_Text_74, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

RourkelaRoad_EventScript_Sabitri::
	lock
	faceplayer
	goto_if_set FLAG_CH_CROSSED, RourkelaRoad_EventScript_Sabitri_c0
	setspeaker Name_Sabitri
	msgbox RourkelaRoad_Text_75, MSGBOX_DEFAULT
	release
	end
RourkelaRoad_EventScript_Sabitri_c0::
	setspeaker Name_Sabitri
	msgbox RourkelaRoad_Text_76, MSGBOX_DEFAULT
	release
	end

RourkelaRoad_EventScript_Waiter::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL6, RourkelaRoad_EventScript_Waiter_c0
	setspeaker Name_Waiter
	msgbox RourkelaRoad_Text_77, MSGBOX_DEFAULT
	release
	end
RourkelaRoad_EventScript_Waiter_c0::
	setspeaker Name_Waiter
	msgbox RourkelaRoad_Text_78, MSGBOX_DEFAULT
	release
	end

RourkelaRoad_EventScript_Bench::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SENTRET, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaRoad_Text_79, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaRoad_EventScript_Xalxo::
	trainerbattle_single TRAINER_CH_XALXO, RourkelaRoad_Text_80, RourkelaRoad_Text_81
	setspeaker Name_Xalxo
	msgbox RourkelaRoad_Text_82, MSGBOX_DEFAULT
	release
	end

RourkelaRoad_EventScript_Suman::
	trainerbattle_single TRAINER_CH_SUMAN, RourkelaRoad_Text_83, RourkelaRoad_Text_84
	setspeaker Name_Suman
	msgbox RourkelaRoad_Text_85, MSGBOX_DEFAULT
	release
	end

RourkelaRoad_EventScript_Planting::
	clearflag FLAG_CH_NOPLANT
	return

RourkelaRoad_EventScript_Hill::
	lockall
	setvar VAR_0x8009, 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	delay 40
	goto_if_set FLAG_CH_RODE, RourkelaRoad_EventScript_Hill_again
	setspeaker NULL
	msgbox RourkelaRoad_Text_86, MSGBOX_DEFAULT
	closemessage
	delay 30
	applymovement LOCALID_ROURKELA_ROAD_PL3, RourkelaRoad_Movement_87
	waitmovement 0
	delay 20
	setspeaker NULL
	msgbox RourkelaRoad_Text_88, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROURKELA_ROAD_PL1, RourkelaRoad_Movement_89
	applymovement LOCALID_ROURKELA_ROAD_PL2, RourkelaRoad_Movement_90
	waitmovement 0
	setspeaker NULL
	msgbox RourkelaRoad_Text_91, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROURKELA_ROAD_PL4, RourkelaRoad_Movement_92
	waitmovement 0
	delay 30
	setspeaker NULL
	msgbox RourkelaRoad_Text_93, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox RourkelaRoad_Text_94, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaRoad_Text_95, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox RourkelaRoad_Text_96, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROURKELA_ROAD_PL5, RourkelaRoad_Movement_97
	waitmovement 0
	delay 60
	setspeaker NULL
	msgbox RourkelaRoad_Text_98, MSGBOX_DEFAULT
RourkelaRoad_EventScript_Hill_root::
	setspeaker NULL
	giveitem ITEM_BIG_ROOT
	setflag FLAG_CH_RODE
	goto RourkelaRoad_EventScript_Hill_home
RourkelaRoad_EventScript_Hill_again::
	setspeaker NULL
	msgbox RourkelaRoad_Text_99, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox RourkelaRoad_Text_100, MSGBOX_DEFAULT
	goto_if_set FLAG_UNUSED_0x936, RourkelaRoad_EventScript_Hill_home
	setflag FLAG_UNUSED_0x936
	setspeaker NULL
	msgbox RourkelaRoad_Text_101, MSGBOX_DEFAULT
	random 4
	addvar VAR_RESULT, ITEM_LIECHI_BERRY
	giveitem VAR_RESULT
RourkelaRoad_EventScript_Hill_home::
	closemessage
	playse SE_RG_SS_ANNE_HORN
	delay 60
	fadescreen FADE_TO_BLACK
	delay 40
	setvar VAR_0x8009, 99
	warp MAP_ROURKELA, 43, 65
	waitstate
	releaseall
	end

RourkelaRoad_Text_1:
	.string "YOU ARE LEAVING THE FOREST. The forest\n"
	.string "thanks you.\p"
	.string "Under it, a different hand: “ROURKELA,\n"
	.string "UP THE HILL. The hill apologizes.”$"

RourkelaRoad_Text_2:
	.string "PALASH PIT No. 2. CLOSED 2009.\p"
	.string "Somebody has painted out CLOSED, and\n"
	.string "put: “ON LEAVE”.$"

RourkelaRoad_Text_3:
	.string "EVERY STEP IS A FEW YEARS.\p"
	.string "Bottom: planted nine years ago. Middle:\n"
	.string "four. Top: last monsoon.\p"
	.string "Please walk on the red. If it’s green,\n"
	.string "it’s somebody.$"

RourkelaRoad_Text_4:
	.string "UNMANNED LEVEL CROSSING.\p"
	.string "“Unmanned” is underlined twice. It has\n"
	.string "a Machoke.$"

RourkelaRoad_Text_5:
	.string "ROURKELA. City of steel, city of hockey.\p"
	.string "“Sleep: NOT AVAILABLE” is scratched on\n"
	.string "underneath, and somebody’s drawn a\l"
	.string "smile on it.$"

RourkelaRoad_Text_6:
	.string "A milestone. “ROURKELA 3”. You could\n"
	.string "have told that from the sky.$"

RourkelaRoad_Text_7:
	.string "PALASHDUNGURI HALT.\p"
	.string "A note on the door: “Ticket window’s\n"
	.string "open. Ticket window’s ALWAYS open. The\l"
	.string "window’s broken.”$"

RourkelaRoad_Text_8:
	.string "Donphan looks you over, from the shoes\n"
	.string "up. You’ve passed. She couldn’t say at\l"
	.string "what.$"

RourkelaRoad_Text_9:
	.string "It’s fired a trunkful of pond over its\n"
	.string "own back. Some of it was meant for you.$"

RourkelaRoad_Text_10:
	.string "Phanpy’s sitting on your foot. This is\n"
	.string "where Phanpy sits now.$"

RourkelaRoad_Text_11:
	.string "Phanpy ran at you as fast as it could,\n"
	.string "and forgot why on the way.$"

RourkelaRoad_Text_12:
	.string "{SPEAKER SP_NAME_TUTU}A hundred and ninety-seven, a hundred\n"
	.string "and ninety-eight, a hundred and ni- WHO\l"
	.string "are you? No! NO! I’ve lost it! Right.\l"
	.string "You’re going to battle me, and I’m going\l"
	.string "to try and remember.$"

RourkelaRoad_Text_13:
	.string "A hundred and… no. It’s gone.$"

RourkelaRoad_Text_14:
	.string "It’s for the forest office. Two hundred\n"
	.string "Donphan went over the road, and I’ve\l"
	.string "got to say how many. I’ve started again\l"
	.string "four times. The calves keep going back\l"
	.string "for another turn.$"

RourkelaRoad_Text_15:
	.string "I dug this. I was nineteen. It’s in your\n"
	.string "roof, this hill. It’s in your bus, and\l"
	.string "your spoon. It was good work, and I was\l"
	.string "proud of it, and I still am.\p"
	.string "And then it was finished, and there was\n"
	.string "a hole. So now I’m doing the other half\l"
	.string "of the job.\p"
	.string "You put a tree in. You put a ring of\n"
	.string "stones round it. You come back in a\l"
	.string "year, and you say, “Well, look at YOU.”$"

RourkelaRoad_Text_16:
	.string "The team seal. Good. This was a team,\n"
	.string "too. It took four thousand of us to dig\l"
	.string "it, and it’s taking eleven to fill it in.\l"
	.string "Eleven’s enough, if you’ve got long\l"
	.string "enough.$"

RourkelaRoad_Text_17:
	.string "{SPEAKER SP_NAME_RESHMA}Mind the little ones! No, not the\n"
	.string "children, the TREES! …They’re both\l"
	.string "quite hard to keep out of the road.\l"
	.string "Battle me on the red bit!$"

RourkelaRoad_Text_18:
	.string "Not a leaf hurt. Well. Not one of THEIRS.$"

RourkelaRoad_Text_19:
	.string "The Sentret came in the third year.\n"
	.string "Nobody brought them. Nobody told them.\l"
	.string "We came up one morning, and there was\l"
	.string "one standing on its tail, right at the\l"
	.string "top, having a look at what we’d done.$"

RourkelaRoad_Text_20:
	.string "Sentret’s up on its tail, looking out\n"
	.string "over the whole of the pit. It looks at\l"
	.string "you, as if to say, “Coming along, isn’t\l"
	.string "it?”$"

RourkelaRoad_Text_21:
	.string "It’s patted down the earth round this\n"
	.string "one. There are a lot of very small pat\l"
	.string "marks. It’s been doing this a while.$"

RourkelaRoad_Text_22:
	.string "Rockruff’s digging a hole. Somebody’s\n"
	.string "put a tree in the last one. It thinks\l"
	.string "this is a game, and it’s winning.$"

RourkelaRoad_Text_23:
	.string "That’s Basanti. Forty tons, empty. I\n"
	.string "drove her for twenty-two years, and\l"
	.string "she never once started first time.\p"
	.string "They said, “We’ll cut her up for scrap.”\n"
	.string "I said, “You’ll do no such thing, she’s\l"
	.string "GARDENING.”\p"
	.string "There’s a papaya coming up through the\n"
	.string "radiator. She’s never run better.$"

RourkelaRoad_Text_24:
	.string "Rockruff was asleep in the shade of the\n"
	.string "back wheel. It opens one eye. It’s only\l"
	.string "you. It goes back to being a hubcap.$"

RourkelaRoad_Text_25:
	.string "A dumper truck, as big as a house. The\n"
	.string "bucket’s full of earth, and the earth’s\l"
	.string "full of marigolds.\p"
	.string "On the door, in chalk: “BASANTI. DO NOT\n"
	.string "CLIMB.” Under that, lower down: “WE\l"
	.string "ONLY CLIMBED A BIT.”$"

RourkelaRoad_Text_26:
	.string "No bottom to it, they say. My line went\n"
	.string "down eleven metres, and came back up\l"
	.string "with a hat.\p"
	.string "It was a good hat. I gave it back.$"

RourkelaRoad_Text_27:
	.string "{SPEAKER SP_NAME_KISHORE}Good morning! Is it? I’ve just come off\n"
	.string "C shift, so it’s my bedtime. One battle,\l"
	.string "and then I’m going to sleep till it’s\l"
	.string "tomorrow. Or yesterday.$"

RourkelaRoad_Text_28:
	.string "Good night. Good MORNING. Whichever.$"

RourkelaRoad_Text_29:
	.string "You’ll see the sky go orange. That’s us.\n"
	.string "Every time we pour. My wife can tell from\l"
	.string "the kitchen if I’m going to be late.$"

RourkelaRoad_Text_30:
	.string "{SPEAKER SP_NAME_ELINA}You’ve got a leaf on your hat, and a\n"
	.string "Fletchinder’s had its eye on it for ten\l"
	.string "minutes. If I lose, you can keep the\l"
	.string "leaf.$"

RourkelaRoad_Text_31:
	.string "It’s your leaf.$"

RourkelaRoad_Text_32:
	.string "They built nests on the signal. The\n"
	.string "railway wanted to move them. Then\l"
	.string "somebody noticed that the trains\l"
	.string "started running on time. They won’t\l"
	.string "cross an egg. Drivers.$"

RourkelaRoad_Text_33:
	.string "We’re counting wagons. You’ve got to\n"
	.string "stand still, and you mustn’t blink, and\l"
	.string "you mustn’t talk to BABLI.$"

RourkelaRoad_Text_34:
	.string "Fifty-three. I’m writing it down as\n"
	.string "fifty-three. If anybody says\l"
	.string "fifty-one, they were BLINKING.$"

RourkelaRoad_Text_35:
	.string "He counts out loud, so I count louder.$"

RourkelaRoad_Text_36:
	.string "It’s fifty-one! It’s ALWAYS fifty-one!\n"
	.string "He counts the engine, and he counts the\l"
	.string "gap at the end!$"

RourkelaRoad_Text_37:
	.string "Machoke puts up one arm. Nothing’s\n"
	.string "coming. It’s practising.$"

RourkelaRoad_Text_38:
	.string "Machoke looks up the line. Then down\n"
	.string "the line. Then it waves you over, very\l"
	.string "slowly, like somebody who’s seen a film\l"
	.string "about it.$"

RourkelaRoad_Movement_39:
	walk_left
	step_end

RourkelaRoad_Movement_40:
	emote_exclamation_mark
	step_end

RourkelaRoad_Movement_41:
	walk_right
	step_end

RourkelaRoad_Movement_42:
	walk_in_place_faster_down
	step_end

RourkelaRoad_Text_43:
	.string "Machoke steps out in front of you, and\n"
	.string "puts one arm across the road. It’s quite\l"
	.string "a lot of arm.$"

RourkelaRoad_Text_44:
	.string "Wait there, please! The gate broke in\n"
	.string "1998. He’s the gate.$"

RourkelaRoad_Movement_45:
	jump_up
	jump_up
	step_end

RourkelaRoad_Movement_46:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

RourkelaRoad_Movement_47:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

RourkelaRoad_Movement_48:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

RourkelaRoad_Movement_49:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

RourkelaRoad_Movement_50:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

RourkelaRoad_Movement_51:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

RourkelaRoad_Movement_52:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

RourkelaRoad_Movement_53:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

RourkelaRoad_Movement_54:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

RourkelaRoad_Movement_55:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

RourkelaRoad_Movement_56:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

RourkelaRoad_Movement_57:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

RourkelaRoad_Movement_58:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

RourkelaRoad_Movement_59:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

RourkelaRoad_Movement_60:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

RourkelaRoad_Movement_61:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

RourkelaRoad_Movement_62:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

RourkelaRoad_Movement_63:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

RourkelaRoad_Movement_64:
	jump_in_place_up
	walk_in_place_faster_down
	walk_in_place_faster_right
	step_end

RourkelaRoad_Movement_65:
	jump_in_place_up
	step_end

RourkelaRoad_Text_66:
	.string "FIFTY-THREE!$"

RourkelaRoad_Text_67:
	.string "Fifty-ONE!$"

RourkelaRoad_Text_68:
	.string "Fifty-THREE!$"

RourkelaRoad_Text_69:
	.string "It’s fifty-two. It’s written on the\n"
	.string "timetable. I’ve told them every day\l"
	.string "since April.$"

RourkelaRoad_Text_70:
	.string "Nobody hears Sabitri.$"

RourkelaRoad_Movement_71:
	walk_in_place_faster_right
	step_end

RourkelaRoad_Movement_72:
	walk_left
	step_end

RourkelaRoad_Movement_73:
	walk_in_place_faster_right
	step_end

RourkelaRoad_Text_74:
	.string "Machoke looks left, and right, and left.\n"
	.string "Then the arm goes up.$"

RourkelaRoad_Text_75:
	.string "If he’s got his arm down, you wait. If\n"
	.string "he’s got it up, you go. He’s never been\l"
	.string "wrong. I’ve been wrong twice.$"

RourkelaRoad_Text_76:
	.string "They sent me a new gate, in 2011. It’s in\n"
	.string "the shed. He looked at it for a whole\l"
	.string "evening, and then he looked at ME.\p"
	.string "So it’s in the shed.$"

RourkelaRoad_Text_77:
	.string "The 4:10. It’s never missed. It’s been\n"
	.string "Tuesday’s once, on a Wednesday, but it’s\l"
	.string "never missed.\p"
	.string "There’s another one, you know. At night.\n"
	.string "It isn’t in the timetable, and it’s very\l"
	.string "full, and nobody’s ever got a ticket for\l"
	.string "it.$"

RourkelaRoad_Text_78:
	.string "It went through! I was reading. It’s all\n"
	.string "right. There’s one tomorrow. It’s the\l"
	.string "SAME one, I think.$"

RourkelaRoad_Text_79:
	.string "Sentret’s waiting for the train, too.\n"
	.string "It’s got nothing with it but an acorn.\l"
	.string "It’s travelling light.$"

RourkelaRoad_Text_80:
	.string "{SPEAKER SP_NAME_XALXO}Don’t step on the- no, you’re fine.\n"
	.string "There’s a signal wire. It’s the length of\l"
	.string "the hill, and I’ve lost one end of it.\l"
	.string "Give me a battle, I need to look at\l"
	.string "something that isn’t wire.$"

RourkelaRoad_Text_81:
	.string "That’s where it goes!$"

RourkelaRoad_Text_82:
	.string "Found it. It was tied to a tree. The\n"
	.string "tree’s been telling the Rajdhani when\l"
	.string "to stop since March, and I’ve got to\l"
	.string "say, it’s been doing it very well.$"

RourkelaRoad_Text_83:
	.string "{SPEAKER SP_NAME_SUMAN}I run to the crossing and back before\n"
	.string "practice, and today I’m EARLY! That’s\l"
	.string "never happened! Quick, battle me, or I’ll\l"
	.string "have to help put the cones out!$"

RourkelaRoad_Text_84:
	.string "Now I’m late. Perfect.$"

RourkelaRoad_Text_85:
	.string "You play? No? You will. Nobody gets out\n"
	.string "of Rourkela without somebody putting a\l"
	.string "stick in their hand. My grandmother’s\l"
	.string "got a slapshot.$"

RourkelaRoad_Text_86:
	.string "It’s the red hill. It’s the old mine.\n"
	.string "You’ve walked up it in the daytime, past\l"
	.string "eleven hundred little trees, and\l"
	.string "thought how many people it must have\l"
	.string "taken.$"

RourkelaRoad_Movement_87:
	jump_up
	jump_in_place_up
	step_end

RourkelaRoad_Text_88:
	.string "Rockruff digs. It’s the only thing it’s\n"
	.string "ever been told off for, and here it’s\l"
	.string "the whole JOB.$"

RourkelaRoad_Movement_89:
	jump_up
	step_end

RourkelaRoad_Movement_90:
	jump_up
	step_end

RourkelaRoad_Text_91:
	.string "A Sentret puts an acorn in. It pats the\n"
	.string "earth down, twice, with both hands. It\l"
	.string "leans over, and it says something to it,\l"
	.string "very quietly.$"

RourkelaRoad_Movement_92:
	walk_left
	step_end

RourkelaRoad_Text_93:
	.string "Skiddo breathes on it.$"

RourkelaRoad_Text_94:
	.string "Nobody looks at you. Then somebody\n"
	.string "puts something in your hand. It’s small,\l"
	.string "and it’s still a bit warm.$"

RourkelaRoad_Text_95:
	.string "There’s a hole next to it, just your\n"
	.string "size.$"

RourkelaRoad_Text_96:
	.string "You put it in. You pat it down, twice,\n"
	.string "with both hands. You don’t know what\l"
	.string "they say to it. So you say thank you.$"

RourkelaRoad_Movement_97:
	jump_up
	step_end

RourkelaRoad_Text_98:
	.string "They used to live here. Somebody’s\n"
	.string "great-great-grandmother had the tree\l"
	.string "at the top. They’re only putting it\l"
	.string "back.$"

RourkelaRoad_Text_99:
	.string "Same hill, one row further on.\n"
	.string "Rockruff’s dug yours already. It’s a bit\l"
	.string "big. It always thinks you’ve grown.$"

RourkelaRoad_Text_100:
	.string "In. Pat, pat. Thank you.$"

RourkelaRoad_Text_101:
	.string "A Sentret holds out both hands. It’s\n"
	.string "had a good year.$"
