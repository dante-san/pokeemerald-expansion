@ Written by world/build.py. Edit world/, not this file.
Kuttanad_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Kuttanad_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, Kuttanad_OnLoad
	.byte 0

Kuttanad_OnTransition:
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_HOME, Kuttanad_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_set FLAG_CH_SAJIHERE, Kuttanad_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call Kuttanad_EventScript_Show_TEMP_14
	setflag FLAG_CH_SEEN_KUTTANAD
	end

Kuttanad_OnLoad:
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL15, Kuttanad_EventScript_Alt_open
	end

Kuttanad_EventScript_Show_TEMP_12::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL15, Kuttanad_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
	return

Kuttanad_EventScript_Show_TEMP_12No::
	return

Kuttanad_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

Kuttanad_EventScript_Show_TEMP_14::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL15, Kuttanad_EventScript_Show_TEMP_14No
	goto_if_set FLAG_CH_VAMSI, Kuttanad_EventScript_Show_TEMP_14No
	clearflag FLAG_TEMP_14
Kuttanad_EventScript_Show_TEMP_14No:
	return

Kuttanad_EventScript_Sign1::
	msgbox Kuttanad_Text_1, MSGBOX_SIGN
	end

Kuttanad_EventScript_Sign2::
	msgbox Kuttanad_Text_2, MSGBOX_SIGN
	end

Kuttanad_EventScript_Thankam::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL15, Kuttanad_EventScript_Thankam_c0
	setspeaker Name_Thankam
	msgbox Kuttanad_Text_3, MSGBOX_DEFAULT
	release
	end
Kuttanad_EventScript_Thankam_c0::
	setspeaker Name_Thankam
	msgbox Kuttanad_Text_4, MSGBOX_DEFAULT
	release
	end

Kuttanad_EventScript_Kuttan::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL15, Kuttanad_EventScript_Kuttan_c0
	setspeaker Name_Kuttan
	msgbox Kuttanad_Text_5, MSGBOX_DEFAULT
	release
	end
Kuttanad_EventScript_Kuttan_c0::
	setspeaker Name_Kuttan
	msgbox Kuttanad_Text_6, MSGBOX_DEFAULT
	release
	end

Kuttanad_EventScript_Unni::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL15, Kuttanad_EventScript_Unni_c0
	setspeaker Name_Unni
	msgbox Kuttanad_Text_7, MSGBOX_DEFAULT
	release
	end
Kuttanad_EventScript_Unni_c0::
	setspeaker Name_Unni
	msgbox Kuttanad_Text_8, MSGBOX_DEFAULT
	release
	end

Kuttanad_EventScript_Duck::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DUCKLETT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Kuttanad_Text_9, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Kuttanad_EventScript_Leela::
	trainerbattle_single TRAINER_CH_LEELA2, Kuttanad_Text_10, Kuttanad_Text_11
	setspeaker Name_Leela
	msgbox Kuttanad_Text_12, MSGBOX_DEFAULT
	release
	end

Kuttanad_EventScript_Ammini::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL15, Kuttanad_EventScript_Ammini_after
	setspeaker NULL
	msgbox Kuttanad_Text_13, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Ammini
	msgbox Kuttanad_Text_14, MSGBOX_DEFAULT
	applymovement LOCALID_KUTTANAD_AMMINI, Kuttanad_Movement_15
	waitmovement 0
	setspeaker Name_Ammini
	msgbox Kuttanad_Text_16, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Ammini
	msgbox Kuttanad_Text_17, MSGBOX_DEFAULT
	setspeaker Name_Ammini
	msgbox Kuttanad_Text_18, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Ammini
	msgbox Kuttanad_Text_19, MSGBOX_DEFAULT
	delay 60
	setspeaker Name_Ammini
	msgbox Kuttanad_Text_20, MSGBOX_DEFAULT
	applymovement LOCALID_KUTTANAD_AMMINI, Kuttanad_Movement_21
	waitmovement 0
	delay 60
	setspeaker Name_Ammini
	msgbox Kuttanad_Text_22, MSGBOX_DEFAULT
	setspeaker Name_Ammini
	msgbox Kuttanad_Text_23, MSGBOX_DEFAULT
	delay 40
	setspeaker NULL
	msgbox Kuttanad_Text_24, MSGBOX_DEFAULT
	setspeaker Name_Ammini
	msgbox Kuttanad_Text_25, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_KUTTANAD_AMMINI
	trainerbattle_no_intro TRAINER_CH_AMMINI2, Kuttanad_Text_26
	delay 30
	playse SE_M_THUNDERBOLT
	delay 40
	setspeaker NULL
	msgbox Kuttanad_Text_27, MSGBOX_DEFAULT
	playse SE_PIN
	delay 20
	playse SE_PIN
	setspeaker Name_Ammini
	msgbox Kuttanad_Text_28, MSGBOX_DEFAULT
	delay 40
	setspeaker NULL
	msgbox Kuttanad_Text_29, MSGBOX_DEFAULT
	closemessage
	delay 60
	setflag FLAG_CH_SAJIHERE
	addobject LOCALID_KUTTANAD_SAJI
	applymovement LOCALID_KUTTANAD_SAJI, Kuttanad_Movement_30
	waitmovement 0
	delay 20
	setspeaker NULL
	msgbox Kuttanad_Text_31, MSGBOX_DEFAULT
	applymovement LOCALID_KUTTANAD_AMMINI, Kuttanad_Movement_32
	waitmovement 0
	delay 60
	setspeaker Name_Ammini
	msgbox Kuttanad_Text_33, MSGBOX_DEFAULT
	setspeaker Name_Saji
	msgbox Kuttanad_Text_34, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Saji
	msgbox Kuttanad_Text_35, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Saji
	msgbox Kuttanad_Text_36, MSGBOX_DEFAULT
	closemessage
	delay 100
	setspeaker Name_Saji
	msgbox Kuttanad_Text_37, MSGBOX_DEFAULT
	delay 80
	setspeaker NULL
	msgbox Kuttanad_Text_38, MSGBOX_DEFAULT
	setspeaker Name_Saji
	msgbox Kuttanad_Text_39, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Saji
	msgbox Kuttanad_Text_40, MSGBOX_DEFAULT
	delay 60
	setspeaker Name_Saji
	msgbox Kuttanad_Text_41, MSGBOX_DEFAULT
	closemessage
	delay 120
	setspeaker NULL
	msgbox Kuttanad_Text_42, MSGBOX_DEFAULT
	closemessage
	playse SE_TRUCK_MOVE
	delay 60
	fadescreen FADE_TO_WHITE
	playmoncry SPECIES_LUGIA, CRY_MODE_ENCOUNTER
	waitmoncry
	removeobject LOCALID_KUTTANAD_LUGIA
	call Kuttanad_EventScript_Alt_open
	special DrawWholeMapView
	playse SE_M_SURF
	delay 60
	fadescreen FADE_FROM_WHITE
	setspeaker NULL
	msgbox Kuttanad_Text_43, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Kuttanad_Text_44, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Kuttanad_Text_45, MSGBOX_DEFAULT
	setspeaker NULL
	playfanfare MUS_OBTAIN_BADGE
	message Kuttanad_Text_46
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_CH_SEAL15
	setvar VAR_ACT1_STATE, ACT1_SEAL15
	delay 20
Kuttanad_EventScript_Ammini_tm::
	setspeaker NULL
	giveitem ITEM_TM_THUNDERBOLT
	goto_if_eq VAR_RESULT, FALSE, Kuttanad_EventScript_Ammini_bagfull
	setflag FLAG_CH_TM_AMMINI
	setspeaker Name_Ammini
	msgbox Kuttanad_Text_47, MSGBOX_DEFAULT
	setspeaker Name_Saji
	msgbox Kuttanad_Text_48, MSGBOX_DEFAULT
	setspeaker Name_Saji
	msgbox Kuttanad_Text_49, MSGBOX_DEFAULT
	setspeaker Name_Ammini
	msgbox Kuttanad_Text_50, MSGBOX_DEFAULT
	setspeaker Name_Saji
	msgbox Kuttanad_Text_51, MSGBOX_DEFAULT
	release
	end
Kuttanad_EventScript_Ammini_bagfull::
	setspeaker Name_Ammini
	msgbox Kuttanad_Text_52, MSGBOX_DEFAULT
	release
	end
Kuttanad_EventScript_Ammini_after::
	goto_if_unset FLAG_CH_TM_AMMINI, Kuttanad_EventScript_Ammini_tm
	setspeaker NULL
	msgbox Kuttanad_Text_53, MSGBOX_DEFAULT
	setspeaker Name_Ammini
	msgbox Kuttanad_Text_54, MSGBOX_DEFAULT
	setspeaker Name_Ammini
	msgbox Kuttanad_Text_55, MSGBOX_DEFAULT
	release
	end

Kuttanad_EventScript_Clock::
	lockall
	goto_if_set FLAG_CH_VAMSI, Kuttanad_EventScript_Clock_x
	applymovement LOCALID_PLAYER, Kuttanad_Movement_56
	waitmovement 0
	delay 20
	setspeaker NULL
	msgbox Kuttanad_Text_57, MSGBOX_DEFAULT
	setspeaker Name_Vamsi
	msgbox Kuttanad_Text_58, MSGBOX_DEFAULT
	setspeaker Name_Vamsi
	msgbox Kuttanad_Text_59, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_KUTTANAD_VAMSI
	trainerbattle_no_intro TRAINER_CH_VAMSI15, Kuttanad_Text_60
	delay 30
	setspeaker NULL
	msgbox Kuttanad_Text_61, MSGBOX_DEFAULT
	setspeaker Name_Vamsi
	msgbox Kuttanad_Text_62, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Vamsi
	msgbox Kuttanad_Text_63, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Vamsi
	msgbox Kuttanad_Text_64, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_VAMSI
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_KUTTANAD_VAMSI
	fadescreenswapbuffers FADE_FROM_BLACK
Kuttanad_EventScript_Clock_x::
	releaseall
	end

Kuttanad_EventScript_Alt_open::
	setmetatile 17, 11, 529, 0
	setmetatile 18, 11, 530, 0
	setmetatile 25, 11, 529, 0
	setmetatile 26, 11, 530, 0
	setmetatile 33, 11, 529, 0
	setmetatile 34, 11, 530, 0
	setmetatile 41, 11, 529, 0
	setmetatile 42, 11, 530, 0
	setmetatile 49, 11, 529, 0
	setmetatile 50, 11, 530, 0
	setmetatile 17, 12, 531, 0
	setmetatile 18, 12, 532, 0
	setmetatile 25, 12, 531, 0
	setmetatile 26, 12, 532, 0
	setmetatile 33, 12, 531, 0
	setmetatile 34, 12, 532, 0
	setmetatile 41, 12, 531, 0
	setmetatile 42, 12, 532, 0
	setmetatile 49, 12, 531, 0
	setmetatile 50, 12, 532, 0
	setmetatile 17, 13, 531, 0
	setmetatile 18, 13, 532, 0
	setmetatile 25, 13, 531, 0
	setmetatile 26, 13, 532, 0
	setmetatile 33, 13, 531, 0
	setmetatile 34, 13, 532, 0
	setmetatile 41, 13, 531, 0
	setmetatile 42, 13, 532, 0
	setmetatile 49, 13, 531, 0
	setmetatile 50, 13, 532, 0
	setmetatile 17, 14, 531, 0
	setmetatile 18, 14, 532, 0
	setmetatile 25, 14, 531, 0
	setmetatile 26, 14, 532, 0
	setmetatile 33, 14, 531, 0
	setmetatile 34, 14, 532, 0
	setmetatile 41, 14, 531, 0
	setmetatile 42, 14, 532, 0
	setmetatile 49, 14, 531, 0
	setmetatile 50, 14, 532, 0
	setmetatile 17, 15, 533, 0
	setmetatile 18, 15, 534, 0
	setmetatile 25, 15, 533, 0
	setmetatile 26, 15, 534, 0
	setmetatile 33, 15, 533, 0
	setmetatile 34, 15, 534, 0
	setmetatile 41, 15, 533, 0
	setmetatile 42, 15, 534, 0
	setmetatile 49, 15, 533, 0
	setmetatile 50, 15, 534, 0
	return

Kuttanad_Text_1:
	.string "KUTTANAD. Seven feet below the sea.\n"
	.string "Please do not lean on the field.$"

Kuttanad_Text_2:
	.string "GATE HOUSE. No visitors. No fishing. No\n"
	.string "rice cooking on the transformer.\p"
	.string "There are five gates. They’ve been\n"
	.string "opened once.$"

Kuttanad_Text_3:
	.string "You grow it down there, see, and the\n"
	.string "water’s up here. There’s only a bit of\l"
	.string "mud in between. You mend the mud.\p"
	.string "My granddad made this field. He dived\n"
	.string "for it. He’d go down with a basket and\l"
	.string "come up with some of the bottom. It\l"
	.string "took him nine years to get to the top.$"

Kuttanad_Text_4:
	.string "They came at nine in the morning, and it\n"
	.string "was SUNNY. I said, there’s no flood. They\l"
	.string "said, “Not yet, auntie.” I had time to\l"
	.string "turn the stove off. I had time to find\l"
	.string "my teeth.\p"
	.string "It came up to the third step. Nobody\n"
	.string "was on the third step.$"

Kuttanad_Text_5:
	.string "A hundred and ten men, and one to sing.\n"
	.string "I’m the singer. If I stop, then they all\l"
	.string "hit each other in the back.\p"
	.string "There’s a seat we don’t fill. Third from\n"
	.string "the end. He’s up north somewhere, being\l"
	.string "angry. We row it a bit heavy on that\l"
	.string "side.$"

Kuttanad_Text_6:
	.string "We won! We didn’t race. There were four\n"
	.string "hundred people in it. But we got there\l"
	.string "FIRST.\p"
	.string "He came with us. Saji. He took the back\n"
	.string "oar. Nobody told him to. It was his\l"
	.string "dad’s.$"

Kuttanad_Text_7:
	.string "That’s the school bus. That one’s the\n"
	.string "milk, and that one’s the doctor. That’s\l"
	.string "just a boat.\p"
	.string "I can tell them with my eyes shut. The\n"
	.string "doctor’s got a cough. The boat has, not\l"
	.string "the doctor.$"

Kuttanad_Text_8:
	.string "I got a ride on the snake boat! I was\n"
	.string "sitting on a FREEZER.$"

Kuttanad_Text_9:
	.string "There are three hundred of them, and\n"
	.string "one man with a stick, and they’re all\l"
	.string "going to work.$"

Kuttanad_Text_10:
	.string "{SPEAKER SP_NAME_LEELA}You’re off to the gate house? She’s not\n"
	.string "seen anybody since the August before\l"
	.string "last. I row her dinner up. She sends the\l"
	.string "box back full, with the lid on straight.$"

Kuttanad_Text_11:
	.string "You can take the dinner up, then.$"

Kuttanad_Text_12:
	.string "She was the first girl in the whole\n"
	.string "valley to be an engineer. They had a\l"
	.string "band. My mum named me after her. Well,\l"
	.string "she named me Leela. But she MEANT it.$"

Kuttanad_Text_13:
	.string "She’s got a big black book open on the\n"
	.string "rail. She’s writing down the time. She\l"
	.string "writes down a number. It’s the same\l"
	.string "number as the line above it. It’s the\l"
	.string "same all the way up the page.$"

Kuttanad_Text_14:
	.string "Two thousand four hundred and one\n"
	.string "feet. It’s full at two thousand four\l"
	.string "hundred and three.$"

Kuttanad_Movement_15:
	walk_in_place_faster_down
	step_end

Kuttanad_Text_16:
	.string "You turned every wheel in there. Up,\n"
	.string "down, up, down. I was watching it on the\l"
	.string "gauge. And you put them all back.\l"
	.string "Nobody ever puts them back.$"

Kuttanad_Text_17:
	.string "If it goes over the top, then the wall\n"
	.string "goes. If the wall goes, it isn’t a flood.\l"
	.string "It’s a hill, made out of water, and\l"
	.string "there’s nobody left who could be angry\l"
	.string "with me.$"

Kuttanad_Text_18:
	.string "It was coming up a foot an hour. I’d got\n"
	.string "two feet.$"

Kuttanad_Text_19:
	.string "I rang everybody. I rang the police, and\n"
	.string "the wireless, and the schools. I rang\l"
	.string "the exchange at Chengannur, and it was\l"
	.string "dead. I knew that it was dead.$"

Kuttanad_Text_20:
	.string "Then I opened them. One, two, three,\n"
	.string "four, five.$"

Kuttanad_Movement_21:
	walk_in_place_faster_up
	step_end

Kuttanad_Text_22:
	.string "She used to send me up a fish curry. On\n"
	.string "Fridays. With a cloth on. Kalyani.$"

Kuttanad_Text_23:
	.string "I did the sum again last night. I do it\n"
	.string "every night. It comes out the same. I\l"
	.string "keep on thinking that one night, it\l"
	.string "won’t.$"

Kuttanad_Text_24:
	.string "Out on the lake there’s something\n"
	.string "white, and very big, with its head down.\l"
	.string "It hasn’t rained here since the winter.\l"
	.string "There’s a cord going down from it into\l"
	.string "the water.$"

Kuttanad_Text_25:
	.string "So he holds it, now. HE keeps the rain\n"
	.string "off. And nobody’ll ever have to put\l"
	.string "their hand on this again.$"

Kuttanad_Text_26:
	.string "Two thousand four hundred and… …Oh.$"

Kuttanad_Text_27:
	.string "The lake’s got waves on it. The needle\n"
	.string "on the gauge goes up, the width of a\l"
	.string "hair. Then it goes up again.$"

Kuttanad_Text_28:
	.string "…Two. It’s at two. It’s coming down off\n"
	.string "the hills, it’s a whole winter of it, he\l"
	.string "can’t… He’s TIRED. Look at him. I never\l"
	.string "thought that he’d get tired.$"

Kuttanad_Text_29:
	.string "She puts her hands on the wheel. They\n"
	.string "stay there. They don’t do anything.$"

Kuttanad_Movement_30:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

Kuttanad_Text_31:
	.string "Somebody’s come along the top of the\n"
	.string "wall. He’s wet to the neck. He’s got an\l"
	.string "orange life jacket on, and it’s far too\l"
	.string "small for him.$"

Kuttanad_Movement_32:
	walk_in_place_faster_right
	step_end

Kuttanad_Text_33:
	.string "…Saji.$"

Kuttanad_Text_34:
	.string "They’re out.$"

Kuttanad_Text_35:
	.string "All of them. I’ve been at it since four\n"
	.string "this morning. I’ve had every boat there\l"
	.string "is. The long ones, too. A hundred oars,\l"
	.string "and a singer. The school’s out. The\l"
	.string "ward’s out. Kuttan’s cow’s out. It’s on a\l"
	.string "houseboat. It’s being sick.$"

Kuttanad_Text_36:
	.string "There was an old lady on a roof, at\n"
	.string "Nedumudi. She wouldn’t get in. She said,\l"
	.string "“No, no, you take them. My son’s coming.”$"

Kuttanad_Text_37:
	.string "I said, “I know he is, auntie.” And I\n"
	.string "picked her up.$"

Kuttanad_Text_38:
	.string "He comes and stands on the other side\n"
	.string "of the wheel. He puts his hands on it,\l"
	.string "next to hers.$"

Kuttanad_Text_39:
	.string "I did your sum.$"

Kuttanad_Text_40:
	.string "On the train. I did it about four\n"
	.string "hundred times.$"

Kuttanad_Text_41:
	.string "I’d have opened them.$"

Kuttanad_Text_42:
	.string "It takes two people, really.$"

Kuttanad_Text_43:
	.string "One. Two. Three. Four. Five.$"

Kuttanad_Text_44:
	.string "It goes over the fields, and up the\n"
	.string "lanes, and up the steps of every house,\l"
	.string "one, two, three. It looks in at all the\l"
	.string "windows. There’s nobody in.$"

Kuttanad_Text_45:
	.string "A long way down, somebody’s singing, and\n"
	.string "a hundred oars are keeping time.$"

Kuttanad_Text_46:
	.string "{PLAYER} received the Gate Seal from\n"
	.string "Ammini!$"

Kuttanad_Text_47:
	.string "Take it. It’s only what comes off the\n"
	.string "end of a river, when you make it go\l"
	.string "through a small hole.$"

Kuttanad_Text_48:
	.string "He’s got my cord, Prasanta. And hers. I\n"
	.string "took them to him myself. That’s all five.$"

Kuttanad_Text_49:
	.string "I thought that he’d be pleased. He\n"
	.string "looked at them for a long time. He said,\l"
	.string "“How old was she?” Nobody’d ever asked\l"
	.string "me that, either. Well. One person did.$"

Kuttanad_Text_50:
	.string "They’ve gone up to Bombay. They’re\n"
	.string "after boats. Every boat that anybody’ll\l"
	.string "lend them. Go to Ratnakar. He’s never\l"
	.string "joined anything in his life, but he\l"
	.string "knows where everything IS.$"

Kuttanad_Text_51:
	.string "I’m stopping here. There’s a seat in\n"
	.string "that boat.$"

Kuttanad_Text_52:
	.string "You’ve got no room. Make some. I’ll hold\n"
	.string "the door.$"

Kuttanad_Text_53:
	.string "There’s a new line in the black book. It\n"
	.string "says: “08.00. Two thousand three\l"
	.string "hundred and ninety. Fish curry.”$"

Kuttanad_Text_54:
	.string "He brings it up on Fridays. It’s terrible.\n"
	.string "He’s put sugar in it.$"

Kuttanad_Text_55:
	.string "I had two helpings.$"

Kuttanad_Movement_56:
	walk_in_place_faster_right
	step_end

Kuttanad_Text_57:
	.string "There’s a very neat young man by the\n"
	.string "door, with a brass alarm clock. He’s\l"
	.string "winding it.$"

Kuttanad_Text_58:
	.string "You’re four minutes late. It doesn’t\n"
	.string "matter. People are.$"

Kuttanad_Text_59:
	.string "I’m Doctor Rao’s assistant. Would you\n"
	.string "mind not going in till six? She didn’t\l"
	.string "say how I was to do it.$"

Kuttanad_Text_60:
	.string "Ten to. I was nearly there.$"

Kuttanad_Text_61:
	.string "He winds the clock again. It’s already\n"
	.string "wound.$"

Kuttanad_Text_62:
	.string "There was a boat, once. Five in the\n"
	.string "morning. There were meant to be two of\l"
	.string "us in it. I’d set the alarm.$"

Kuttanad_Text_63:
	.string "She’s never said a word about it, Doctor\n"
	.string "Rao. It was her daughter’s boat. She\l"
	.string "only said, “You’ll be wanting a job,\l"
	.string "then.”$"

Kuttanad_Text_64:
	.string "Go in. I’ll put down that it was six.$"
