@ Written by world/build.py. Edit world/, not this file.
ChandakaRoad_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ChandakaRoad_OnTransition
	.byte 0

ChandakaRoad_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call ChandakaRoad_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_eq VAR_0x8000, TIME_EVENING, ChandakaRoad_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call_if_set FLAG_CH_GUEST, ChandakaRoad_EventScript_Show_TEMP_14
	setflag FLAG_CH_SEEN_KHORDHA
	call_if_eq VAR_ACT1_STATE, ACT1_REGISTERED, ChandakaRoad_EventScript_Leave
	call_if_set FLAG_CH_HERD, ChandakaRoad_EventScript_Gone
	end

ChandakaRoad_EventScript_Show_TEMP_12::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, ChandakaRoad_EventScript_Show_TEMP_12No
	goto_if_set FLAG_CH_CLERK_GAVE, ChandakaRoad_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
ChandakaRoad_EventScript_Show_TEMP_12No:
	return

ChandakaRoad_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

ChandakaRoad_EventScript_Show_TEMP_14::
	clearflag FLAG_TEMP_14
	return

ChandakaRoad_EventScript_Leave::
	setvar VAR_ACT1_STATE, ACT1_BBSR
	return

ChandakaRoad_EventScript_Clerk::
	lock
	faceplayer
	setspeaker Name_Clerk
	msgbox ChandakaRoad_Text_1, MSGBOX_DEFAULT
	release
	end

ChandakaRoad_EventScript_Share::
	lockall
	goto_if_set FLAG_CH_CLERK_GAVE, ChandakaRoad_EventScript_Share_done
	playse SE_PIN
	applymovement LOCALID_CHANDAKA_ROAD_CLERK, ChandakaRoad_Movement_2
	waitmovement 0
	setspeaker Name_Clerk
	msgbox ChandakaRoad_Text_3, MSGBOX_DEFAULT
	applymovement LOCALID_PLAYER, ChandakaRoad_Movement_4
	waitmovement 0
	applymovement LOCALID_CHANDAKA_ROAD_CLERK, ChandakaRoad_Movement_5
	waitmovement 0
	setspeaker Name_Clerk
	msgbox ChandakaRoad_Text_6, MSGBOX_DEFAULT
	setflag FLAG_CH_CLERK_GAVE
	goto_if_unset FLAG_CH_EXP_SHARE, ChandakaRoad_EventScript_Share_share
	setspeaker NULL
	giveitem ITEM_GREAT_BALL, 5
	setspeaker Name_Clerk
	msgbox ChandakaRoad_Text_7, MSGBOX_DEFAULT
	goto ChandakaRoad_EventScript_Share_go
ChandakaRoad_EventScript_Share_share::
	setspeaker NULL
	giveitem ITEM_EXP_SHARE
	setflag FLAG_CH_EXP_SHARE
	setflag FLAG_CH_EXP_ON
	setspeaker Name_Clerk
	msgbox ChandakaRoad_Text_8, MSGBOX_DEFAULT
ChandakaRoad_EventScript_Share_go::
	closemessage
	applymovement LOCALID_CHANDAKA_ROAD_CLERK, ChandakaRoad_Movement_9
	waitmovement 0
	removeobject LOCALID_CHANDAKA_ROAD_CLERK
ChandakaRoad_EventScript_Share_done::
	releaseall
	end

ChandakaRoad_EventScript_Sabita::
	trainerbattle_single TRAINER_CH_SABITA, ChandakaRoad_Text_10, ChandakaRoad_Text_11
	setspeaker Name_Sabita
	msgbox ChandakaRoad_Text_12, MSGBOX_DEFAULT
	release
	end

ChandakaRoad_EventScript_Bulu::
	trainerbattle_single TRAINER_CH_BULU, ChandakaRoad_Text_13, ChandakaRoad_Text_14
	setspeaker Name_Bulu
	msgbox ChandakaRoad_Text_15, MSGBOX_DEFAULT
	release
	end

ChandakaRoad_EventScript_Nirmala::
	trainerbattle_single TRAINER_CH_NIRMALA, ChandakaRoad_Text_16, ChandakaRoad_Text_17
	setspeaker Name_Nirmala
	msgbox ChandakaRoad_Text_18, MSGBOX_DEFAULT
	release
	end

ChandakaRoad_EventScript_Salim::
	trainerbattle_single TRAINER_CH_SALIM, ChandakaRoad_Text_19, ChandakaRoad_Text_20
	setspeaker Name_Salim
	msgbox ChandakaRoad_Text_21, MSGBOX_DEFAULT
	release
	end

ChandakaRoad_EventScript_Akash::
	trainerbattle_single TRAINER_CH_AKASH, ChandakaRoad_Text_22, ChandakaRoad_Text_23
	setspeaker Name_Akash
	msgbox ChandakaRoad_Text_24, MSGBOX_DEFAULT
	release
	end

ChandakaRoad_EventScript_Kartik::
	trainerbattle_single TRAINER_CH_KARTIK, ChandakaRoad_Text_25, ChandakaRoad_Text_26
	setspeaker Name_Kartik
	msgbox ChandakaRoad_Text_27, MSGBOX_DEFAULT
	release
	end

ChandakaRoad_EventScript_Tea::
	lock
	faceplayer
	setspeaker Name_Mahesh
	msgbox ChandakaRoad_Text_28, MSGBOX_DEFAULT
	release
	end

ChandakaRoad_EventScript_Sign1::
	msgbox ChandakaRoad_Text_29, MSGBOX_SIGN
	end

ChandakaRoad_EventScript_Sign2::
	msgbox ChandakaRoad_Text_30, MSGBOX_SIGN
	end

ChandakaRoad_EventScript_Sign3::
	msgbox ChandakaRoad_Text_31, MSGBOX_SIGN
	end

ChandakaRoad_EventScript_Sign4::
	msgbox ChandakaRoad_Text_32, MSGBOX_SIGN
	end

ChandakaRoad_EventScript_Mother::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PHANPY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox ChandakaRoad_Text_33, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ChandakaRoad_EventScript_Calf::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PHANPY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox ChandakaRoad_Text_34, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ChandakaRoad_EventScript_Bee1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CUTIEFLY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox ChandakaRoad_Text_35, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ChandakaRoad_EventScript_Bee2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CUTIEFLY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox ChandakaRoad_Text_36, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ChandakaRoad_EventScript_Cloud::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SWABLU, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox ChandakaRoad_Text_37, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ChandakaRoad_EventScript_Lily::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LOTAD, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox ChandakaRoad_Text_38, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ChandakaRoad_EventScript_Nut::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PACHIRISU, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox ChandakaRoad_Text_39, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ChandakaRoad_EventScript_Herder::
	lock
	faceplayer
	setspeaker NULL
	msgbox ChandakaRoad_Text_40, MSGBOX_DEFAULT
	release
	end

ChandakaRoad_EventScript_Gone::
	setflag FLAG_TEMP_13
	return

ChandakaRoad_EventScript_Herd::
	lockall
	waitse
	playmoncry SPECIES_DONPHAN, CRY_MODE_NORMAL
	waitmoncry
	goto_if_set FLAG_CH_CALF, ChandakaRoad_EventScript_Herd_found
	setspeaker NULL
	msgbox ChandakaRoad_Text_41, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandakaRoad_Text_42, MSGBOX_DEFAULT
	releaseall
	end
ChandakaRoad_EventScript_Herd_found::
	setspeaker NULL
	msgbox ChandakaRoad_Text_43, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	setflag FLAG_CH_HERD
	removeobject LOCALID_CHANDAKA_ROAD_LOST
	delay 30
	fadescreenswapbuffers FADE_FROM_BLACK
	applymovement LOCALID_CHANDAKA_ROAD_OLD, ChandakaRoad_Movement_44
	applymovement LOCALID_CHANDAKA_ROAD_AUNT, ChandakaRoad_Movement_45
	applymovement LOCALID_CHANDAKA_ROAD_SMALL, ChandakaRoad_Movement_46
	waitmovement 0
	playmoncry SPECIES_PHANPY, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox ChandakaRoad_Text_47, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CHANDAKA_ROAD_OLD, ChandakaRoad_Movement_48
	applymovement LOCALID_CHANDAKA_ROAD_AUNT, ChandakaRoad_Movement_49
	applymovement LOCALID_CHANDAKA_ROAD_SMALL, ChandakaRoad_Movement_50
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox ChandakaRoad_Text_51, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CHANDAKA_ROAD_OLD, ChandakaRoad_Movement_52
	waitmovement 0
	setspeaker NULL
	msgbox ChandakaRoad_Text_53, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandakaRoad_Text_54, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ChandakaRoad_EventScript_Herd_no
	givemon SPECIES_PHANPY, 12, ITEM_SOFT_SAND
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, ChandakaRoad_EventScript_Herd_no
	closemessage
	setspeaker NULL
	playfanfare MUS_LEVEL_UP
	message ChandakaRoad_Text_55
	waitfanfare
	waitmessage
	waitbuttonpress
	goto ChandakaRoad_EventScript_Herd_end
ChandakaRoad_EventScript_Herd_no::
	setspeaker NULL
	msgbox ChandakaRoad_Text_56, MSGBOX_DEFAULT
ChandakaRoad_EventScript_Herd_end::
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_CHANDAKA_ROAD_OLD
	removeobject LOCALID_CHANDAKA_ROAD_AUNT
	removeobject LOCALID_CHANDAKA_ROAD_SMALL
	delay 30
	fadescreenswapbuffers FADE_FROM_BLACK
	releaseall
	end

ChandakaRoad_EventScript_Lost::
	lockall
	waitse
	playmoncry SPECIES_PHANPY, CRY_MODE_FAINT
	waitmoncry
	goto_if_set FLAG_CH_CALF, ChandakaRoad_EventScript_Lost_with
	setspeaker NULL
	msgbox ChandakaRoad_Text_57, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandakaRoad_Text_58, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ChandakaRoad_EventScript_Lost_no
	closemessage
	applymovement LOCALID_PLAYER, ChandakaRoad_Movement_59
	waitmovement 0
	applymovement LOCALID_CHANDAKA_ROAD_LOST, ChandakaRoad_Movement_60
	waitmovement 0
	playse SE_M_BUBBLE
	delay 20
	applymovement LOCALID_PLAYER, ChandakaRoad_Movement_61
	waitmovement 0
	applymovement LOCALID_CHANDAKA_ROAD_LOST, ChandakaRoad_Movement_62
	waitmovement 0
	setspeaker NULL
	msgbox ChandakaRoad_Text_63, MSGBOX_DEFAULT
	setflag FLAG_CH_CALF
	setspeaker NULL
	msgbox ChandakaRoad_Text_64, MSGBOX_DEFAULT
	releaseall
	end
ChandakaRoad_EventScript_Lost_with::
	setspeaker NULL
	msgbox ChandakaRoad_Text_65, MSGBOX_DEFAULT
ChandakaRoad_EventScript_Lost_no::
	releaseall
	end

ChandakaRoad_EventScript_Herd2::
	goto_if_set FLAG_CH_HERD, ChandakaRoad_EventScript_Herd2_yes
	setspeaker NULL
	msgbox ChandakaRoad_Text_66, MSGBOX_DEFAULT
	return
ChandakaRoad_EventScript_Herd2_yes::
	playmoncry SPECIES_DONPHAN, CRY_MODE_NORMAL
	waitmoncry
	special HealPlayerParty
	setspeaker NULL
	msgbox ChandakaRoad_Text_67, MSGBOX_DEFAULT
	return

ChandakaRoad_EventScript_Sudhir::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, ChandakaRoad_EventScript_Sudhir_open
	setspeaker Name_Sudhir
	msgbox ChandakaRoad_Text_68, MSGBOX_DEFAULT
	setspeaker Name_Sudhir
	msgbox ChandakaRoad_Text_69, MSGBOX_DEFAULT
	release
	end
ChandakaRoad_EventScript_Sudhir_open::
	goto_if_set FLAG_CH_ILA_TALK, ChandakaRoad_EventScript_Sudhir_after
	setspeaker Name_Sudhir
	msgbox ChandakaRoad_Text_70, MSGBOX_DEFAULT
	setspeaker Name_Sudhir
	msgbox ChandakaRoad_Text_71, MSGBOX_DEFAULT
	release
	end
ChandakaRoad_EventScript_Sudhir_after::
	setspeaker Name_Sudhir
	msgbox ChandakaRoad_Text_72, MSGBOX_DEFAULT
	release
	end

ChandakaRoad_EventScript_Sit::
	lockall
	fadeoutbgm 4
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, ChandakaRoad_Movement_73
	waitmovement 0
	delay 90
	setspeaker NULL
	msgbox ChandakaRoad_Text_74, MSGBOX_DEFAULT
	closemessage
	delay 60
	random 3
	goto_if_ne VAR_RESULT, 0, ChandakaRoad_EventScript_Sit_alone
	addobject LOCALID_CHANDAKA_ROAD_GUEST
	applymovement LOCALID_CHANDAKA_ROAD_GUEST, ChandakaRoad_Movement_75
	waitmovement 0
	waitse
	playmoncry SPECIES_DRATINI, CRY_MODE_FAINT
	waitmoncry
	delay 40
	setspeaker NULL
	msgbox ChandakaRoad_Text_76, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ChandakaRoad_EventScript_Sit_still
	closemessage
	removeobject LOCALID_CHANDAKA_ROAD_GUEST
	applymovement LOCALID_CAMERA, ChandakaRoad_Movement_77
	waitmovement 0
	special RemoveCameraObject
	fadeinbgm 4
	setwildbattle SPECIES_DRATINI, 12
	dowildbattle
	releaseall
	end
ChandakaRoad_EventScript_Sit_still::
	setspeaker NULL
	msgbox ChandakaRoad_Text_78, MSGBOX_DEFAULT
	closemessage
	delay 90
	removeobject LOCALID_CHANDAKA_ROAD_GUEST
ChandakaRoad_EventScript_Sit_alone::
	applymovement LOCALID_CAMERA, ChandakaRoad_Movement_79
	waitmovement 0
	special RemoveCameraObject
	special HealPlayerParty
	fadeinbgm 4
	releaseall
	end

ChandakaRoad_Text_1:
	.string "Walk with everyone in the shade when it\n"
	.string "gets hot. That isn’t a rule. That’s just\l"
	.string "me saying.$"

ChandakaRoad_Movement_2:
	emote_exclamation_mark
	delay_16
	step_end

ChandakaRoad_Text_3:
	.string "Wait! Wait. Number one of eight! I ran. I\n"
	.string "don’t run.$"

ChandakaRoad_Movement_4:
	walk_in_place_faster_left
	step_end

ChandakaRoad_Movement_5:
	walk_down
	walk_right
	walk_right
	step_end

ChandakaRoad_Text_6:
	.string "Ms Mohanty says a learner walking alone\n"
	.string "gets one of these. She says the form is\l"
	.string "optional. She has never said that\l"
	.string "before.$"

ChandakaRoad_Text_7:
	.string "They’re better than the red ones. I’m\n"
	.string "not supposed to have an opinion.$"

ChandakaRoad_Text_8:
	.string "When one of yours learns something, the\n"
	.string "rest learn a little too. Even the ones\l"
	.string "asleep in your bag.\p"
	.string "You can switch it off. I don’t know why\n"
	.string "anybody would.$"

ChandakaRoad_Movement_9:
	walk_left
	walk_left
	step_end

ChandakaRoad_Text_10:
	.string "{SPEAKER SP_NAME_SABITA}You’re from Balugaon? We sent rice. Did\n"
	.string "the rice come? Good. Then we can battle.$"

ChandakaRoad_Text_11:
	.string "And we still can’t win. Ha!$"

ChandakaRoad_Text_12:
	.string "The cashew flowers in the cold and\n"
	.string "fruits in the heat. You plant it for your\l"
	.string "children. Everything here is like that.$"

ChandakaRoad_Text_13:
	.string "{SPEAKER SP_NAME_BULU}I’m supposed to be in class. This is\n"
	.string "educational.$"

ChandakaRoad_Text_14:
	.string "I learned something. See?$"

ChandakaRoad_Text_15:
	.string "There’s real Phanpy in the bamboo. If\n"
	.string "the bamboo moves and there’s no wind,\l"
	.string "just stand still and be polite.$"

ChandakaRoad_Text_16:
	.string "{SPEAKER SP_NAME_NIRMALA}Shh. …No, it’s gone. That was a\n"
	.string "Fletchling, and you owe me a battle.$"

ChandakaRoad_Text_17:
	.string "All right. We’re even.$"

ChandakaRoad_Text_18:
	.string "The birds went inland two days before\n"
	.string "your storm. I wrote it down. I didn’t\l"
	.string "understand what I was writing.$"

ChandakaRoad_Text_19:
	.string "{SPEAKER SP_NAME_SALIM}Mind the drain! I’ve just got it\n"
	.string "straight. Battle on that side, please.$"

ChandakaRoad_Text_20:
	.string "And the drain survived. Good battle.$"

ChandakaRoad_Text_21:
	.string "Water is only trouble when it has\n"
	.string "nowhere to go. Most of my job is giving\l"
	.string "it somewhere to go.$"

ChandakaRoad_Text_22:
	.string "{SPEAKER SP_NAME_AKASH}You climbed up! Nobody climbs up. Want\n"
	.string "to see a weather balloon? You have to\l"
	.string "win first.$"

ChandakaRoad_Text_23:
	.string "Up it goes, then!$"

ChandakaRoad_Text_24:
	.string "It climbs thirty kilometres and tells us\n"
	.string "the wind at every step. Then it pops. I\l"
	.string "always feel I should thank it.$"

ChandakaRoad_Text_25:
	.string "{SPEAKER SP_NAME_KARTIK}Chandaka’s Phanpy walk through here at\n"
	.string "dusk. I check who’s on their road.\l"
	.string "That’s you.$"

ChandakaRoad_Text_26:
	.string "You’re fine. They’d like you.$"

ChandakaRoad_Text_27:
	.string "People say they came into our fields.\n"
	.string "They say we came into theirs. I’ve\l"
	.string "asked. They don’t say much.$"

ChandakaRoad_Text_28:
	.string "Sugar in, sugar out? Sugar in. You’re\n"
	.string "walking.\p"
	.string "The city’s just up there. Wide roads.\n"
	.string "They drew it on paper first, then built\l"
	.string "it. We did ours the other way round.$"

ChandakaRoad_Text_29:
	.string "CHANDAKA ROAD\p"
	.string "Drive slowly. Phanpy crossing at dusk.\n"
	.string "They were here first.$"

ChandakaRoad_Text_30:
	.string "BHUBANESWAR 2 km\p"
	.string "Straight on. In this city, it really is\n"
	.string "straight on.$"

ChandakaRoad_Text_31:
	.string "KHORDHA 6\p"
	.string "BHUBANESWAR 3$"

ChandakaRoad_Text_32:
	.string "BHUBANESWAR 1$"

ChandakaRoad_Text_33:
	.string "Phanpy stops, and puts one ear out. You\n"
	.string "stand still. Phanpy decides you’re a\l"
	.string "tree, and quite a good one.$"

ChandakaRoad_Text_34:
	.string "The little one holds on to the big one’s\n"
	.string "tail. When it lets go, it falls over.$"

ChandakaRoad_Text_35:
	.string "Cutiefly goes from flower to flower.\n"
	.string "Every cashew on this road began as\l"
	.string "this.$"

ChandakaRoad_Text_36:
	.string "Cutiefly is wearing a little yellow\n"
	.string "flour. It doesn’t know.$"

ChandakaRoad_Text_37:
	.string "Swablu is after the insects. The\n"
	.string "insects are after the flowers. Nobody\l"
	.string "here is on holiday.$"

ChandakaRoad_Text_38:
	.string "Lotad sits in the shade of its own leaf,\n"
	.string "and seems to be thinking about soup.$"

ChandakaRoad_Text_39:
	.string "Pachirisu has buried a cashew here, and\n"
	.string "here, and possibly there. The ones it\l"
	.string "forgets will be trees.$"

ChandakaRoad_Text_40:
	.string "Every dusk we stop the traffic for\n"
	.string "them. Lorries, buses, a minister once.\l"
	.string "The big one always looks at the\l"
	.string "minister’s car the longest.$"

ChandakaRoad_Text_41:
	.string "The herd’s standing at the edge of the\n"
	.string "road. The lorries have stopped. The bus\l"
	.string "has stopped. Nobody’s crossing.$"

ChandakaRoad_Text_42:
	.string "The old one looks down the line, one,\n"
	.string "two. She looks at the gap where three\l"
	.string "goes. Then she looks at you.$"

ChandakaRoad_Text_43:
	.string "The old one puts her trunk on your head,\n"
	.string "and leaves it there. It weighs about as\l"
	.string "much as a school bag.$"

ChandakaRoad_Movement_44:
	walk_right
	walk_right
	walk_right
	step_end

ChandakaRoad_Movement_45:
	walk_right
	walk_right
	walk_right
	step_end

ChandakaRoad_Movement_46:
	walk_right
	walk_right
	step_end

ChandakaRoad_Text_47:
	.string "They go over the road in a line, holding\n"
	.string "tails. A lorry driver takes his cap off.\l"
	.string "He couldn’t have told you why.$"

ChandakaRoad_Movement_48:
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

ChandakaRoad_Movement_49:
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

ChandakaRoad_Movement_50:
	walk_in_place_faster_left
	step_end

ChandakaRoad_Text_51:
	.string "One of them’s stopped. It looks at the\n"
	.string "herd. It looks at you.$"

ChandakaRoad_Movement_52:
	walk_in_place_faster_left
	step_end

ChandakaRoad_Text_53:
	.string "The old one blows, once, through her\n"
	.string "nose. It’s what your mother does when\l"
	.string "you’ve already got your shoes on.$"

ChandakaRoad_Text_54:
	.string "Let the little Phanpy come with you?$"

ChandakaRoad_Text_55:
	.string "Phanpy joined {PLAYER}! It’s holding on\n"
	.string "to your bag by the strap.$"

ChandakaRoad_Text_56:
	.string "You turn it round by the shoulders. It\n"
	.string "goes, and it looks back all the way to\l"
	.string "the trees.$"

ChandakaRoad_Text_57:
	.string "A very small Phanpy. It’s found the one\n"
	.string "drain on this road that’s its own size,\l"
	.string "and it’s sat in it, and now it’s part of\l"
	.string "the drain.$"

ChandakaRoad_Text_58:
	.string "Get in and push?$"

ChandakaRoad_Movement_59:
	jump_in_place_down
	step_end

ChandakaRoad_Movement_60:
	jump_in_place_down
	step_end

ChandakaRoad_Movement_61:
	jump_in_place_down
	step_end

ChandakaRoad_Movement_62:
	jump_in_place_down
	jump_in_place_down
	step_end

ChandakaRoad_Text_63:
	.string "Nothing. …Nothing. …Then all of it at\n"
	.string "once. You’re both covered in it.$"

ChandakaRoad_Text_64:
	.string "From the west, over the trees, somebody\n"
	.string "very large calls a name. The little one’s\l"
	.string "ears go up like flags.$"

ChandakaRoad_Text_65:
	.string "It’s listening. They’re where the road\n"
	.string "bends. It wants you to go first and say\l"
	.string "sorry for it.$"

ChandakaRoad_Text_66:
	.string "Something heavy shifts its feet in the\n"
	.string "bamboo, and decides not to come out.$"

ChandakaRoad_Text_67:
	.string "From a long way into the bamboo, she\n"
	.string "answers. All your Pokémon stand up a\l"
	.string "little straighter.$"

ChandakaRoad_Text_68:
	.string "It’s not ready. There’s four sheets to\n"
	.string "go in yet. It’s glass. Up there. You walk\l"
	.string "about on it.$"

ChandakaRoad_Text_69:
	.string "No, I haven’t. I made it. I’m not going to\n"
	.string "WALK on it.$"

ChandakaRoad_Text_70:
	.string "That’s the lift. It’ll take a chair with\n"
	.string "wheels, and somebody to push. I\l"
	.string "measured it.$"

ChandakaRoad_Text_71:
	.string "I cut every sheet. I carried every\n"
	.string "sheet up. I laid them lying on my front\l"
	.string "with my eyes shut, one hand on the\l"
	.string "bamboo. My girl’s up there. If she waves,\l"
	.string "would you tell her I waved?$"

ChandakaRoad_Text_72:
	.string "She said that, did she? …Purple. Well. I’d\n"
	.string "never BEEN up there. I had to say\l"
	.string "something.$"

ChandakaRoad_Movement_73:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_right
	walk_slow_right
	step_end

ChandakaRoad_Text_74:
	.string "Bamboo makes a noise like somebody\n"
	.string "turning over a page. Then the next one.\l"
	.string "Then the next one.$"

ChandakaRoad_Movement_75:
	walk_slow_left
	walk_slow_left
	step_end

ChandakaRoad_Text_76:
	.string "Dratini. It hasn’t seen you. Move?$"

ChandakaRoad_Movement_77:
	walk_slow_left
	walk_slow_left
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

ChandakaRoad_Text_78:
	.string "You keep still. So does it. For a while\n"
	.string "there are two of you.$"

ChandakaRoad_Movement_79:
	walk_slow_left
	walk_slow_left
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end
