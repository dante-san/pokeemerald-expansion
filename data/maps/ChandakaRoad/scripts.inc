@ Written by world/build.py. Edit world/, not this file.
ChandakaRoad_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ChandakaRoad_OnTransition
	.byte 0

ChandakaRoad_OnTransition:
	setflag FLAG_TEMP_12
	call_if_unset FLAG_CH_EXP_SHARE, ChandakaRoad_EventScript_Show_TEMP_12
	setflag FLAG_CH_SEEN_KHORDHA
	call_if_eq VAR_ACT1_STATE, ACT1_REGISTERED, ChandakaRoad_EventScript_Leave
	end

ChandakaRoad_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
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
	goto_if_set FLAG_CH_EXP_SHARE, ChandakaRoad_EventScript_Share_done
	playse SE_PIN
	applymovement LOCALID_CHANDAKA_ROAD_CLERK, ChandakaRoad_Movement_2
	waitmovement 0
	setspeaker Name_Clerk
	msgbox ChandakaRoad_Text_3, MSGBOX_DEFAULT
	applymovement LOCALID_CHANDAKA_ROAD_CLERK, ChandakaRoad_Movement_4
	waitmovement 0
	setspeaker Name_Clerk
	msgbox ChandakaRoad_Text_5, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_EXP_SHARE
	setflag FLAG_CH_EXP_SHARE
	setflag FLAG_CH_EXP_ON
	setspeaker Name_Clerk
	msgbox ChandakaRoad_Text_6, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CHANDAKA_ROAD_CLERK, ChandakaRoad_Movement_7
	waitmovement 0
	removeobject LOCALID_CHANDAKA_ROAD_CLERK
ChandakaRoad_EventScript_Share_done::
	releaseall
	end

ChandakaRoad_EventScript_Sabita::
	trainerbattle_single TRAINER_CH_SABITA, ChandakaRoad_Text_8, ChandakaRoad_Text_9
	setspeaker Name_Sabita
	msgbox ChandakaRoad_Text_10, MSGBOX_DEFAULT
	release
	end

ChandakaRoad_EventScript_Bulu::
	trainerbattle_single TRAINER_CH_BULU, ChandakaRoad_Text_11, ChandakaRoad_Text_12
	setspeaker Name_Bulu
	msgbox ChandakaRoad_Text_13, MSGBOX_DEFAULT
	release
	end

ChandakaRoad_EventScript_Nirmala::
	trainerbattle_single TRAINER_CH_NIRMALA, ChandakaRoad_Text_14, ChandakaRoad_Text_15
	setspeaker Name_Nirmala
	msgbox ChandakaRoad_Text_16, MSGBOX_DEFAULT
	release
	end

ChandakaRoad_EventScript_Salim::
	trainerbattle_single TRAINER_CH_SALIM, ChandakaRoad_Text_17, ChandakaRoad_Text_18
	setspeaker Name_Salim
	msgbox ChandakaRoad_Text_19, MSGBOX_DEFAULT
	release
	end

ChandakaRoad_EventScript_Anjali::
	trainerbattle_single TRAINER_CH_ANJALI, ChandakaRoad_Text_20, ChandakaRoad_Text_21
	setspeaker Name_Anjali
	msgbox ChandakaRoad_Text_22, MSGBOX_DEFAULT
	release
	end

ChandakaRoad_EventScript_Kartik::
	trainerbattle_single TRAINER_CH_KARTIK, ChandakaRoad_Text_23, ChandakaRoad_Text_24
	setspeaker Name_Kartik
	msgbox ChandakaRoad_Text_25, MSGBOX_DEFAULT
	release
	end

ChandakaRoad_EventScript_Tea::
	lock
	faceplayer
	setspeaker Name_Dhruba
	msgbox ChandakaRoad_Text_26, MSGBOX_DEFAULT
	release
	end

ChandakaRoad_EventScript_Sign1::
	msgbox ChandakaRoad_Text_27, MSGBOX_SIGN
	end

ChandakaRoad_EventScript_Sign2::
	msgbox ChandakaRoad_Text_28, MSGBOX_SIGN
	end

ChandakaRoad_EventScript_Sign3::
	msgbox ChandakaRoad_Text_29, MSGBOX_SIGN
	end

ChandakaRoad_EventScript_Sign4::
	msgbox ChandakaRoad_Text_30, MSGBOX_SIGN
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
	walk_left
	step_end

ChandakaRoad_Text_5:
	.string "Ms Mohanty says a learner walking alone\n"
	.string "gets one of these. She says the form is\l"
	.string "optional. She has never said that\l"
	.string "before.$"

ChandakaRoad_Text_6:
	.string "When one of yours learns something, the\n"
	.string "rest learn a little too. Even the ones\l"
	.string "asleep in your bag.\p"
	.string "You can switch it off. I don’t know why\n"
	.string "anybody would.$"

ChandakaRoad_Movement_7:
	walk_left
	walk_left
	step_end

ChandakaRoad_Text_8:
	.string "{SPEAKER SP_NAME_SABITA}You’re from Balugaon? We sent rice. Did\n"
	.string "the rice come? Good. Then we can battle.$"

ChandakaRoad_Text_9:
	.string "And we still can’t win. Ha!$"

ChandakaRoad_Text_10:
	.string "The cashew flowers in the cold and\n"
	.string "fruits in the heat. You plant it for your\l"
	.string "children. Everything here is like that.$"

ChandakaRoad_Text_11:
	.string "{SPEAKER SP_NAME_BULU}I’m supposed to be in class. This is\n"
	.string "educational.$"

ChandakaRoad_Text_12:
	.string "I learned something. See?$"

ChandakaRoad_Text_13:
	.string "There’s real Phanpy in the bamboo. If\n"
	.string "the bamboo moves and there’s no wind,\l"
	.string "just stand still and be polite.$"

ChandakaRoad_Text_14:
	.string "{SPEAKER SP_NAME_NIRMALA}Shh. …No, it’s gone. That was a\n"
	.string "Fletchling, and you owe me a battle.$"

ChandakaRoad_Text_15:
	.string "All right. We’re even.$"

ChandakaRoad_Text_16:
	.string "The birds went inland two days before\n"
	.string "your storm. I wrote it down. I didn’t\l"
	.string "understand what I was writing.$"

ChandakaRoad_Text_17:
	.string "{SPEAKER SP_NAME_SALIM}Mind the drain! I’ve just got it\n"
	.string "straight. Battle on that side, please.$"

ChandakaRoad_Text_18:
	.string "And the drain survived. Good battle.$"

ChandakaRoad_Text_19:
	.string "Water is only trouble when it has\n"
	.string "nowhere to go. Most of my job is giving\l"
	.string "it somewhere to go.$"

ChandakaRoad_Text_20:
	.string "{SPEAKER SP_NAME_ANJALI}You climbed up! Nobody climbs up. Want\n"
	.string "to see a weather balloon? You have to\l"
	.string "win first.$"

ChandakaRoad_Text_21:
	.string "Up it goes, then!$"

ChandakaRoad_Text_22:
	.string "It climbs thirty kilometres and tells us\n"
	.string "the wind at every step. Then it pops. I\l"
	.string "always feel I should thank it.$"

ChandakaRoad_Text_23:
	.string "{SPEAKER SP_NAME_KARTIK}Chandaka’s Phanpy walk through here at\n"
	.string "dusk. I check who’s on their road.\l"
	.string "That’s you.$"

ChandakaRoad_Text_24:
	.string "You’re fine. They’d like you.$"

ChandakaRoad_Text_25:
	.string "People say they came into our fields.\n"
	.string "They say we came into theirs. I’ve\l"
	.string "asked. They don’t say much.$"

ChandakaRoad_Text_26:
	.string "Sugar in, sugar out? Sugar in. You’re\n"
	.string "walking.\p"
	.string "The city’s just up there. Wide roads.\n"
	.string "They drew it on paper first, then built\l"
	.string "it. We did ours the other way round.$"

ChandakaRoad_Text_27:
	.string "CHANDAKA ROAD\p"
	.string "Drive slowly. Phanpy crossing at dusk.\n"
	.string "They were here first.$"

ChandakaRoad_Text_28:
	.string "BHUBANESWAR 2 km\p"
	.string "Straight on. In this city, it really is\n"
	.string "straight on.$"

ChandakaRoad_Text_29:
	.string "KHORDHA 6\p"
	.string "BHUBANESWAR 3$"

ChandakaRoad_Text_30:
	.string "BHUBANESWAR 1$"
