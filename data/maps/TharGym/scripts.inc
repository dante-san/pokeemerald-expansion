@ Written by world/build.py. Edit world/, not this file.
TharGym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, TharGym_OnTransition
	.byte 0

TharGym_OnTransition:
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_HOME, TharGym_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_ge VAR_ACT1_STATE, ACT1_SAFE, TharGym_EventScript_Show_TEMP_13
	end

TharGym_EventScript_Show_TEMP_12::
	goto_if_ge VAR_ACT1_STATE, ACT1_COUNT, TharGym_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
	return

TharGym_EventScript_Show_TEMP_12No::
	return

TharGym_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

TharGym_EventScript_Plosh::
	lockall
	playse SE_M_BUBBLE
	setspeaker NULL
	msgbox TharGym_Text_1, MSGBOX_DEFAULT
	releaseall
	end

TharGym_EventScript_Tock::
	lockall
	playse SE_CLICK
	setspeaker NULL
	msgbox TharGym_Text_2, MSGBOX_DEFAULT
	releaseall
	end

TharGym_EventScript_Hanwant::
	lock
	faceplayer
	setspeaker Name_Hanwant
	msgbox TharGym_Text_3, MSGBOX_DEFAULT
	release
	end

TharGym_EventScript_Dhapu::
	trainerbattle_single TRAINER_CH_DHAPU3, TharGym_Text_4, TharGym_Text_5
	setspeaker Name_Dhapu
	msgbox TharGym_Text_6, MSGBOX_DEFAULT
	release
	end

TharGym_EventScript_Mool::
	trainerbattle_single TRAINER_CH_MOOL3, TharGym_Text_7, TharGym_Text_8
	setspeaker Name_Mool3
	msgbox TharGym_Text_9, MSGBOX_DEFAULT
	release
	end

TharGym_EventScript_Moomal::
	lock
	faceplayer
	goto_if_set FLAG_CH_SEAL17, TharGym_EventScript_Moomal_after
	setspeaker NULL
	msgbox TharGym_Text_10, MSGBOX_DEFAULT
	setspeaker Name_Moomal
	msgbox TharGym_Text_11, MSGBOX_DEFAULT
	setspeaker Name_Moomal
	msgbox TharGym_Text_12, MSGBOX_DEFAULT
	setspeaker Name_Moomal
	msgbox TharGym_Text_13, MSGBOX_DEFAULT
	delay 20
	setspeaker NULL
	msgbox TharGym_Text_14, MSGBOX_DEFAULT
	delay 30
	setspeaker NULL
	msgbox TharGym_Text_15, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Moomal
	msgbox TharGym_Text_16, MSGBOX_DEFAULT
	setspeaker Name_Moomal
	msgbox TharGym_Text_17, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Moomal
	msgbox TharGym_Text_18, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_THAR_GYM_MOOMAL
	trainerbattle_no_intro TRAINER_CH_MOOMAL2, TharGym_Text_19
	delay 30
	setspeaker NULL
	msgbox TharGym_Text_20, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Moomal
	msgbox TharGym_Text_21, MSGBOX_DEFAULT
	setspeaker Name_Moomal
	msgbox TharGym_Text_22, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Moomal
	msgbox TharGym_Text_23, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker NULL
	msgbox TharGym_Text_24, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Moomal
	msgbox TharGym_Text_25, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Moomal
	msgbox TharGym_Text_26, MSGBOX_DEFAULT
	setspeaker Name_Moomal
	msgbox TharGym_Text_27, MSGBOX_DEFAULT
	setflag FLAG_CH_SEAL17
	delay 20
TharGym_EventScript_Moomal_tm::
	setspeaker NULL
	giveitem ITEM_TM_RAIN_DANCE
	goto_if_eq VAR_RESULT, FALSE, TharGym_EventScript_Moomal_bagfull
	setflag FLAG_CH_TM_MOOMAL
	setspeaker Name_Moomal
	msgbox TharGym_Text_28, MSGBOX_DEFAULT
	setspeaker Name_Moomal
	msgbox TharGym_Text_29, MSGBOX_DEFAULT
	setspeaker Name_Moomal
	msgbox TharGym_Text_30, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox TharGym_Text_31, MSGBOX_DEFAULT
	release
	end
TharGym_EventScript_Moomal_bagfull::
	setspeaker Name_Moomal
	msgbox TharGym_Text_32, MSGBOX_DEFAULT
	release
	end
TharGym_EventScript_Moomal_after::
	goto_if_unset FLAG_CH_TM_MOOMAL, TharGym_EventScript_Moomal_tm
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, TharGym_EventScript_Moomal_wet
	setspeaker Name_Moomal
	msgbox TharGym_Text_33, MSGBOX_DEFAULT
	setspeaker Name_Moomal
	msgbox TharGym_Text_34, MSGBOX_DEFAULT
	release
	end
TharGym_EventScript_Moomal_wet::
	setspeaker Name_Moomal
	msgbox TharGym_Text_35, MSGBOX_DEFAULT
	setspeaker Name_Moomal
	msgbox TharGym_Text_36, MSGBOX_DEFAULT
	release
	end

TharGym_EventScript_Note::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WOOPER, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox TharGym_Text_37, MSGBOX_DEFAULT
	waitmoncry
	release
	end

TharGym_Text_1:
	.string "You knock on the pot. “Plosh.”$"

TharGym_Text_2:
	.string "You knock on the pot. “Tock.”$"

TharGym_Text_3:
	.string "My job’s to say, “Mind your head.”\n"
	.string "There’s nothing to mind it ON. It’s the\l"
	.string "job.\p"
	.string "Every flight’s got a pot by it. They\n"
	.string "sweat, if there’s water under them. The\l"
	.string "other ones don’t. Give them a knock.\l"
	.string "Everybody does.$"

TharGym_Text_4:
	.string "{SPEAKER SP_NAME_DHAPU}Up AND down, twice a day, since I was\n"
	.string "nine. I’ve got calves like a Tauros. Do\l"
	.string "you want to see?$"

TharGym_Text_5:
	.string "Fine. FINE. I’ll stick to the pots.$"

TharGym_Text_6:
	.string "You get so you know them. That one on\n"
	.string "the fourth floor, with the chip in it?\l"
	.string "It’s my grandmother’s step. She wore it\l"
	.string "down. I put my foot in it.$"

TharGym_Text_7:
	.string "{SPEAKER SP_NAME_MOOL3}I’m measuring it. Every day. I put a\n"
	.string "chalk line on the wall. Look, that’s\l"
	.string "June. That’s last week. THAT’S this\l"
	.string "morning.$"

TharGym_Text_8:
	.string "I dropped my chalk.$"

TharGym_Text_9:
	.string "There’s an old line, right up at the top.\n"
	.string "Up by the door. It’s dated, 2006. I\l"
	.string "thought that somebody was having a\l"
	.string "joke.$"

TharGym_Text_10:
	.string "It’s cold, and it’s very quiet. There’s a\n"
	.string "row of brass cups, on a shelf. There’s\l"
	.string "about as much water as you’d have in a\l"
	.string "bath.$"

TharGym_Text_11:
	.string "You’ve come all the way down with your\n"
	.string "mouth shut. That’s good. You lose a\l"
	.string "whole cup, talking.$"

TharGym_Text_12:
	.string "The League’s had me off its list. “No\n"
	.string "water, no gym.” I said, that’s what the\l"
	.string "gym’s FOR.$"

TharGym_Text_13:
	.string "There were four hundred steps wet, in\n"
	.string "the spring. Now there’s six. I count it\l"
	.string "out. A cup each, and one for whoever’s\l"
	.string "come. That’s you.$"

TharGym_Text_14:
	.string "She fills a cup, and she holds it out to\n"
	.string "you. She doesn’t spill any.$"

TharGym_Text_15:
	.string "You drink it. It tastes of stone. It’s\n"
	.string "the best thing you’ve ever had.$"

TharGym_Text_16:
	.string "They came here, too. The nice young\n"
	.string "ones with the bands on. They said,\l"
	.string "“Wouldn’t you like it never to happen\l"
	.string "again?”$"

TharGym_Text_17:
	.string "I said, “Which?”$"

TharGym_Text_18:
	.string "Come on. You’ll have to show me that it\n"
	.string "wasn’t wasted.$"

TharGym_Text_19:
	.string "There. Not a drop on the floor.$"

TharGym_Text_20:
	.string "She goes along the cups with her thumb.\n"
	.string "They’ve each got a name scratched on.\l"
	.string "The last one’s a small one. It hasn’t got\l"
	.string "a dent in it.$"

TharGym_Text_21:
	.string "It rained, once. In August, in 2006. You\n"
	.string "won’t have heard. It was three days.\l"
	.string "We’d had nothing for four years, and we\l"
	.string "all ran out in it. We were DANCING.$"

TharGym_Text_22:
	.string "It came over the dunes on the third\n"
	.string "night, as high as that door.$"

TharGym_Text_23:
	.string "Nobody can swim, here. Who’d have\n"
	.string "taught us?$"

TharGym_Text_24:
	.string "She fills the little cup. She does it\n"
	.string "right up to the top.$"

TharGym_Text_25:
	.string "I pour hers in the morning. In the\n"
	.string "evening I take it up, and I give it to\l"
	.string "the tree. It’s a good tree. It’s\l"
	.string "nineteen.$"

TharGym_Text_26:
	.string "So I’ve had too much, and I’ve had too\n"
	.string "little. I know what they both want. They\l"
	.string "both want you to stop putting the cup\l"
	.string "out.$"

TharGym_Text_27:
	.string "There was a seal. They had it back, with\n"
	.string "the paper. So I OWE you one. I’ve never\l"
	.string "owed anybody. I’ll find you.$"

TharGym_Text_28:
	.string "That’s the rain one. It doesn’t work\n"
	.string "here. I do it on Sundays, for the look of\l"
	.string "the thing.$"

TharGym_Text_29:
	.string "That man’s sat out there, on the sea,\n"
	.string "with his hand round its throat. He\l"
	.string "thinks it’s the THING that he’s got hold\l"
	.string "of. Somebody’ll have to go and tell him\l"
	.string "to put it down.$"

TharGym_Text_30:
	.string "If you’re ever up in Punjab, there’s\n"
	.string "Harpreet. She’s feeding the whole of\l"
	.string "the north, out of one field. She’s off\l"
	.string "the list, too. Take her this, from me.$"

TharGym_Text_31:
	.string "It’s a cup of seed. Nobody’s written on\n"
	.string "it.$"

TharGym_Text_32:
	.string "You’ve got both hands full. How are you\n"
	.string "going to hold a cup? Go on up. I’m not\l"
	.string "going anywhere, and nor’s the water.$"

TharGym_Text_33:
	.string "Five steps, this morning. I’ve put it on\n"
	.string "the wall.$"

TharGym_Text_34:
	.string "You’ve had your cup. …Go on, then. HALF.$"

TharGym_Text_35:
	.string "It’s up to the third floor, and I’m sat\n"
	.string "here on the stairs, like a queen.$"

TharGym_Text_36:
	.string "I’ve taught eleven of them to swim. I\n"
	.string "had to learn it off the television.\l"
	.string "Kesar’s got a HAT for it.$"

TharGym_Text_37:
	.string "It’s minding the cups. There’s a note\n"
	.string "under one of them.\p"
	.string "“GONE TO CHILIKA. THERE’S A LAKE.\n"
	.string "They’ve got nowhere to PUT it. Help\l"
	.string "yourself. One each, and one for\l"
	.string "whoever’s come. M.”$"
