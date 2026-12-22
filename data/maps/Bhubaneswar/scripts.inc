@ Written by world/build.py. Edit world/, not this file.
Bhubaneswar_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Bhubaneswar_OnTransition
	.byte 0

Bhubaneswar_OnTransition:
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL2, Bhubaneswar_EventScript_Show_TEMP_12
	setflag FLAG_CH_SEEN_BHUBANESWAR
	end

Bhubaneswar_EventScript_Show_TEMP_12::
	goto_if_ge VAR_ACT1_STATE, ACT1_MINI2, Bhubaneswar_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
	return

Bhubaneswar_EventScript_Show_TEMP_12No::
	return

Bhubaneswar_EventScript_Dhruba2::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_MINI2, Bhubaneswar_EventScript_Dhruba2_open
	setspeaker NULL
	msgbox Bhubaneswar_Text_1, MSGBOX_DEFAULT
	release
	end
Bhubaneswar_EventScript_Dhruba2_open::
	setspeaker NULL
	msgbox Bhubaneswar_Text_2, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Mist::
	lockall
	applymovement LOCALID_BHUBANESWAR_DHRUBA2, Bhubaneswar_Movement_3
	waitmovement 0
	setspeaker NULL
	msgbox Bhubaneswar_Text_4, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Bhubaneswar_Movement_5
	waitmovement 0
	releaseall
	end

Bhubaneswar_EventScript_Mini::
	lockall
	applymovement LOCALID_BHUBANESWAR_MINI, Bhubaneswar_Movement_6
	waitmovement 0
	setspeaker Name_Mini
	msgbox Bhubaneswar_Text_7, MSGBOX_DEFAULT
	setspeaker Name_Mini
	msgbox Bhubaneswar_Text_8, MSGBOX_DEFAULT
	setspeaker Name_Mini
	msgbox Bhubaneswar_Text_9, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_BHUBANESWAR_MINI
	trainerbattle_no_intro TRAINER_CH_MINI2, Bhubaneswar_Text_10
	setspeaker Name_Mini
	msgbox Bhubaneswar_Text_11, MSGBOX_DEFAULT
	setspeaker Name_Mini
	msgbox Bhubaneswar_Text_12, MSGBOX_DEFAULT
	closemessage
	setvar VAR_ACT1_STATE, ACT1_MINI2
	setspeaker Name_Mini
	msgbox Bhubaneswar_Text_13, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BHUBANESWAR_MINI, Bhubaneswar_Movement_14
	delay 48
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_BHUBANESWAR_MINI
	fadescreen FADE_FROM_BLACK
	releaseall
	end

Bhubaneswar_EventScript_Saby::
	lock
	faceplayer
	goto_if_set FLAG_CH_BULLETIN, Bhubaneswar_EventScript_Saby_after
	goto_if_set FLAG_CH_PAGE, Bhubaneswar_EventScript_Saby_page
	setspeaker Name_Saby
	msgbox Bhubaneswar_Text_15, MSGBOX_DEFAULT
	release
	end
Bhubaneswar_EventScript_Saby_page::
	setspeaker Name_Saby
	msgbox Bhubaneswar_Text_16, MSGBOX_DEFAULT
	applymovement LOCALID_BHUBANESWAR_SABY, Bhubaneswar_Movement_17
	waitmovement 0
	setspeaker Name_Saby
	msgbox Bhubaneswar_Text_18, MSGBOX_DEFAULT
	setflag FLAG_CH_ONAIR
	release
	end
Bhubaneswar_EventScript_Saby_after::
	setspeaker Name_Saby
	msgbox Bhubaneswar_Text_19, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Rekha::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, Bhubaneswar_EventScript_Rekha_c0
	setspeaker Name_Rekha
	msgbox Bhubaneswar_Text_20, MSGBOX_DEFAULT
	release
	end
Bhubaneswar_EventScript_Rekha_c0::
	setspeaker Name_Rekha
	msgbox Bhubaneswar_Text_21, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Manas::
	lock
	faceplayer
	setspeaker Name_Manas
	msgbox Bhubaneswar_Text_22, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Jyoti::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, Bhubaneswar_EventScript_Jyoti_c0
	setspeaker Name_Jyoti
	msgbox Bhubaneswar_Text_23, MSGBOX_DEFAULT
	release
	end
Bhubaneswar_EventScript_Jyoti_c0::
	setspeaker Name_Jyoti
	msgbox Bhubaneswar_Text_24, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Bapun::
	lock
	faceplayer
	setspeaker Name_Bapun
	msgbox Bhubaneswar_Text_25, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Lili::
	lock
	faceplayer
	setspeaker Name_Lili
	msgbox Bhubaneswar_Text_26, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Priti::
	lock
	faceplayer
	setspeaker Name_Priti
	msgbox Bhubaneswar_Text_27, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Pinku::
	lock
	faceplayer
	setspeaker Name_Pinku
	msgbox Bhubaneswar_Text_28, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Walker::
	lock
	faceplayer
	setspeaker NULL
	msgbox Bhubaneswar_Text_29, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Sweep::
	lock
	faceplayer
	setspeaker Name_Marigold
	msgbox Bhubaneswar_Text_30, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Miltank::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MILTANK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Bhubaneswar_Text_31, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Bhubaneswar_EventScript_Pidove::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDOVE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Bhubaneswar_Text_32, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Bhubaneswar_EventScript_Sign1::
	msgbox Bhubaneswar_Text_33, MSGBOX_SIGN
	end

Bhubaneswar_EventScript_Sign2::
	msgbox Bhubaneswar_Text_34, MSGBOX_SIGN
	end

Bhubaneswar_EventScript_Sign3::
	msgbox Bhubaneswar_Text_35, MSGBOX_SIGN
	end

Bhubaneswar_EventScript_Sign4::
	msgbox Bhubaneswar_Text_36, MSGBOX_SIGN
	end

Bhubaneswar_EventScript_Sign5::
	msgbox Bhubaneswar_Text_37, MSGBOX_SIGN
	end

Bhubaneswar_EventScript_Sign6::
	msgbox Bhubaneswar_Text_38, MSGBOX_SIGN
	end

Bhubaneswar_EventScript_Sign7::
	msgbox Bhubaneswar_Text_39, MSGBOX_SIGN
	end

Bhubaneswar_EventScript_Sign8::
	msgbox Bhubaneswar_Text_40, MSGBOX_SIGN
	end

Bhubaneswar_Text_1:
	.string "River mist. You can’t see your own shoes\n"
	.string "on the Kathajodi road.\p"
	.string "Barsha’s centre will say when. They’re\n"
	.string "very good at saying when.$"

Bhubaneswar_Text_2:
	.string "The mist only comes in the mornings now.\n"
	.string "Off you go. Keep the river on your right.$"

Bhubaneswar_Movement_3:
	walk_in_place_faster_down
	step_end

Bhubaneswar_Text_4:
	.string "Sorry! Nobody goes on till the mist\n"
	.string "lifts. The warning centre says when, and\l"
	.string "they haven’t said.\p"
	.string "If you’ve come for Barsha, she’s up the\n"
	.string "avenue. The big white dome. You can’t\l"
	.string "miss it.$"

Bhubaneswar_Movement_5:
	walk_left
	step_end

Bhubaneswar_Movement_6:
	emote_exclamation_mark
	step_end

Bhubaneswar_Text_7:
	.string "{PLAYER}! You got here first. You always\n"
	.string "get here first.$"

Bhubaneswar_Text_8:
	.string "I took the bus. Bikash let me sound the\n"
	.string "horn. Look, look at Tiger! He’s twice the\l"
	.string "size. He sleeps on my feet and I can’t\l"
	.string "feel them any more.\p"
	.string "And I’ve got two more. I didn’t catch\n"
	.string "them, really. They just kept walking\l"
	.string "behind me.$"

Bhubaneswar_Text_9:
	.string "You’ve got a new seal. Show me! …No,\n"
	.string "don’t show me. Battle me.$"

Bhubaneswar_Text_10:
	.string "Oh! We nearly had you!$"

Bhubaneswar_Text_11:
	.string "Nearly. That was NEARLY. Did you see\n"
	.string "him? He didn’t look back at me once.$"

Bhubaneswar_Text_12:
	.string "My mother says I can go as far as I like\n"
	.string "if I phone every night. She cried a bit.\l"
	.string "Then she packed eleven rotis.\p"
	.string "I don’t want to be a leader, I think. I\n"
	.string "just want to see how far it goes.$"

Bhubaneswar_Text_13:
	.string "The mist’s gone, look. Go on. I’m going to\n"
	.string "eat the rotis.$"

Bhubaneswar_Movement_14:
	walk_up
	walk_left
	walk_left
	walk_up
	walk_up
	step_end

Bhubaneswar_Text_15:
	.string "See the mast with the red horns? I keep\n"
	.string "it running. There’s a newer one.\l"
	.string "Somebody has to love the old one.$"

Bhubaneswar_Text_16:
	.string "What’s this? “…Fishermen are advised to\n"
	.string "come home.” This is Udayanath Babu’s\l"
	.string "typing. The e jumps.\p"
	.string "This is the one from THAT night. The\n"
	.string "power went at nine. He never got to read\l"
	.string "it.$"

Bhubaneswar_Movement_17:
	walk_in_place_faster_up
	delay_16
	walk_in_place_faster_down
	step_end

Bhubaneswar_Text_18:
	.string "The old transmitter still works. I test\n"
	.string "it every Sunday. Nobody’s ever asked me\l"
	.string "why.\p"
	.string "Go and tell him he’s on in one minute.\n"
	.string "Tell him to clear his throat first. He\l"
	.string "always forgot.$"

Bhubaneswar_Text_19:
	.string "My mother rang me. She was listening.\n"
	.string "Everybody’s mother was listening.$"

Bhubaneswar_Text_20:
	.string "Pakora, tea, and opinions. The opinions\n"
	.string "are free.\p"
	.string "Today it’s all the fisherman from\n"
	.string "Chilika. Half my bench says he’s right.\l"
	.string "The other half says he’s right, but.$"

Bhubaneswar_Text_21:
	.string "That fisherman’s on every phone in the\n"
	.string "city. I watched it with the sound off,\l"
	.string "so I wouldn’t cry on the pakoras. I\l"
	.string "cried on the pakoras.$"

Bhubaneswar_Text_22:
	.string "If one Pokémon brings the rain for a\n"
	.string "whole country, you can’t just lock it up.\l"
	.string "Can you?\p"
	.string "I said that out loud here, and a man got\n"
	.string "up and left. I keep thinking about him.$"

Bhubaneswar_Text_23:
	.string "I’m writing about the film. You were in\n"
	.string "the room? What did it sound like, after\l"
	.string "they said no?\p"
	.string "…Quiet. Yes. That’s what everybody\n"
	.string "says.$"

Bhubaneswar_Text_24:
	.string "Farida’s film has passed forty million.\n"
	.string "My editor wants the angry version.\l"
	.string "There isn’t one. He isn’t angry. That’s\l"
	.string "why nobody can stop watching.$"

Bhubaneswar_Text_25:
	.string "This is the only city in India where you\n"
	.string "can’t get lost! I got lost. But only\l"
	.string "once!$"

Bhubaneswar_Text_26:
	.string "Every first of the month they test the\n"
	.string "siren, and we all run to the school. I\l"
	.string "came second!\p"
	.string "My teacher says the point isn’t to win.\n"
	.string "I came SECOND, though.$"

Bhubaneswar_Text_27:
	.string "Ikat, from Sambalpur! Eight weeks for\n"
	.string "one. My aunt ties the threads and I do\l"
	.string "the talking.$"

Bhubaneswar_Text_28:
	.string "City milk! Straight road, no bends, no\n"
	.string "Miltank in the way. I miss the Miltank.$"

Bhubaneswar_Text_29:
	.string "I walk to the radar dome and back each\n"
	.string "morning. Doctor’s orders. The dome goes\l"
	.string "round, I go straight. We nod to each\l"
	.string "other.$"

Bhubaneswar_Text_30:
	.string "Fresh marigolds for the centre, every\n"
	.string "day. The forecasters forget to eat, but\l"
	.string "somebody has to notice it’s a Tuesday.$"

Bhubaneswar_Text_31:
	.string "Miltank has found the only bend in the\n"
	.string "city, and is standing in it.$"

Bhubaneswar_Text_32:
	.string "Pidove is waiting for crumbs, with\n"
	.string "confidence.$"

Bhubaneswar_Text_33:
	.string "BHUBANESWAR\p"
	.string "Planned city. Unplanned friendships.$"

Bhubaneswar_Text_34:
	.string "STORM WARNING CENTRE, FORECASTER\n"
	.string "BARSHA NAYAK\p"
	.string "Today: gusty. Tomorrow: ask tomorrow.\p"
	.string "Pinned below, in a child’s hand: “thank\n"
	.string "you for telling us”.$"

Bhubaneswar_Text_35:
	.string "Two people are arguing about whether\n"
	.string "to call it a hill.$"

Bhubaneswar_Text_36:
	.string "A pressure cooker whistles three times.\n"
	.string "Lunch.$"

Bhubaneswar_Text_37:
	.string "Somebody’s learning the flute.\n"
	.string "Somebody else is learning patience.$"

Bhubaneswar_Text_38:
	.string "“…and the straight road, the straight\n"
	.string "road, takes me home to you…” The radio\l"
	.string "is on loud.$"

Bhubaneswar_Text_39:
	.string "A child reads aloud: “C is for cyclone.”$"

Bhubaneswar_Text_40:
	.string "The lift is out of order. It has been\n"
	.string "given flowers.$"
