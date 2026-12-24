@ Written by world/build.py. Edit world/, not this file.
CoastRoad_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CoastRoad_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, CoastRoad_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CoastRoad_OnFrame
	.byte 0

CoastRoad_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_MORNING, CoastRoad_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_DAY, CoastRoad_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_EVENING, CoastRoad_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL8, CoastRoad_EventScript_Show_TEMP_13
	end

CoastRoad_OnLoad:
	call_if_set FLAG_CH_DOORHOME, CoastRoad_EventScript_Alt_gone
	end

CoastRoad_OnFrame:
	map_script_2 VAR_0x8009, 157, CoastRoad_EventScript_Dusk
	.2byte 0

CoastRoad_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

CoastRoad_EventScript_Show_TEMP_13::
	goto_if_ge VAR_ACT1_STATE, ACT1_MINI8, CoastRoad_EventScript_Show_TEMP_13No
	clearflag FLAG_TEMP_13
	return

CoastRoad_EventScript_Show_TEMP_13No::
	return

CoastRoad_EventScript_Sign1::
	msgbox CoastRoad_Text_1, MSGBOX_SIGN
	end

CoastRoad_EventScript_Sign2::
	msgbox CoastRoad_Text_2, MSGBOX_SIGN
	end

CoastRoad_EventScript_Sign3::
	msgbox CoastRoad_Text_3, MSGBOX_SIGN
	end

CoastRoad_EventScript_MileE::
	lockall
	setspeaker NULL
	msgbox CoastRoad_Text_4, MSGBOX_DEFAULT
	releaseall
	end

CoastRoad_EventScript_MileS::
	lockall
	setspeaker NULL
	msgbox CoastRoad_Text_5, MSGBOX_DEFAULT
	releaseall
	end

CoastRoad_EventScript_Dolagobinda::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_MINI8, CoastRoad_EventScript_Dolagobinda_c0
	setspeaker Name_Dolagobinda
	msgbox CoastRoad_Text_6, MSGBOX_DEFAULT
	release
	end
CoastRoad_EventScript_Dolagobinda_c0::
	setspeaker Name_Dolagobinda
	msgbox CoastRoad_Text_7, MSGBOX_DEFAULT
	release
	end

CoastRoad_EventScript_Garga::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GARGANACL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox CoastRoad_Text_8, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CoastRoad_EventScript_Nac1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_NACLI, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox CoastRoad_Text_9, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CoastRoad_EventScript_Nac2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_NACLSTACK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox CoastRoad_Text_10, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CoastRoad_EventScript_Subal::
	trainerbattle_single TRAINER_CH_SUBAL8, CoastRoad_Text_11, CoastRoad_Text_12
	setspeaker Name_Subal
	msgbox CoastRoad_Text_13, MSGBOX_DEFAULT
	release
	end

CoastRoad_EventScript_Haladhar::
	trainerbattle_single TRAINER_CH_HALADHAR8, CoastRoad_Text_14, CoastRoad_Text_15
	setspeaker Name_Haladhar
	msgbox CoastRoad_Text_16, MSGBOX_DEFAULT
	release
	end

CoastRoad_EventScript_Bulia::
	lock
	faceplayer
	setspeaker Name_Bulia
	msgbox CoastRoad_Text_17, MSGBOX_DEFAULT
	release
	end

CoastRoad_EventScript_Tiki::
	lock
	faceplayer
	setspeaker Name_Tiki
	msgbox CoastRoad_Text_18, MSGBOX_DEFAULT
	release
	end

CoastRoad_EventScript_Ruku::
	lock
	faceplayer
	setspeaker Name_Ruku
	msgbox CoastRoad_Text_19, MSGBOX_DEFAULT
	release
	end

CoastRoad_EventScript_Keeper::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CRABRAWLER, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox CoastRoad_Text_20, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CoastRoad_EventScript_Sign6::
	msgbox CoastRoad_Text_21, MSGBOX_SIGN
	end

CoastRoad_EventScript_Jyotsna::
	trainerbattle_single TRAINER_CH_JYOTSNA8, CoastRoad_Text_22, CoastRoad_Text_23
	setspeaker Name_Jyotsna
	msgbox CoastRoad_Text_24, MSGBOX_DEFAULT
	release
	end

CoastRoad_EventScript_Mandakini::
	trainerbattle_single TRAINER_CH_MANDAKINI8, CoastRoad_Text_25, CoastRoad_Text_26
	setspeaker Name_Mandakini
	msgbox CoastRoad_Text_27, MSGBOX_DEFAULT
	release
	end

CoastRoad_EventScript_Gull::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox CoastRoad_Text_28, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CoastRoad_EventScript_Door::
	lockall
	goto_if_set FLAG_CH_DOORHOME, CoastRoad_EventScript_Door_end
	goto_if_set FLAG_CH_COASTDOOR, CoastRoad_EventScript_Door_again
	setspeaker NULL
	msgbox CoastRoad_Text_29, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CoastRoad_Text_30, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CoastRoad_Text_31, MSGBOX_DEFAULT
	delay 40
	setspeaker NULL
	msgbox CoastRoad_Text_32, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CoastRoad_Text_33, MSGBOX_DEFAULT
	setflag FLAG_CH_COASTDOOR
	goto CoastRoad_EventScript_Door_end
CoastRoad_EventScript_Door_again::
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, CoastRoad_EventScript_Door_night
	setspeaker NULL
	msgbox CoastRoad_Text_34, MSGBOX_DEFAULT
	goto CoastRoad_EventScript_Door_end
CoastRoad_EventScript_Door_night::
	setspeaker NULL
	msgbox CoastRoad_Text_35, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CoastRoad_EventScript_Door_end
	closemessage
	playse SE_M_COMET_PUNCH
	delay 12
	playse SE_M_COMET_PUNCH
	delay 150
	playse SE_M_COMET_PUNCH
	delay 12
	playse SE_M_COMET_PUNCH
	delay 60
	setspeaker NULL
	msgbox CoastRoad_Text_36, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CoastRoad_Text_37, MSGBOX_DEFAULT
CoastRoad_EventScript_Door_end::
	releaseall
	end

CoastRoad_EventScript_Sebati::
	lock
	faceplayer
	goto_if_set FLAG_CH_DOORHOME, CoastRoad_EventScript_Sebati_gone
	goto_if_set FLAG_CH_COASTDOOR, CoastRoad_EventScript_Sebati_know
	setspeaker Name_Sebati
	msgbox CoastRoad_Text_38, MSGBOX_DEFAULT
	setspeaker Name_Sebati
	msgbox CoastRoad_Text_39, MSGBOX_DEFAULT
	setspeaker Name_Sebati
	msgbox CoastRoad_Text_40, MSGBOX_DEFAULT
	release
	end
CoastRoad_EventScript_Sebati_know::
	setspeaker Name_Sebati
	msgbox CoastRoad_Text_41, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CoastRoad_Text_42, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CoastRoad_EventScript_Sebati_no
	setspeaker NULL
	msgbox CoastRoad_Text_43, MSGBOX_DEFAULT
	closemessage
	delay 70
	setspeaker Name_Sebati
	msgbox CoastRoad_Text_44, MSGBOX_DEFAULT
	setspeaker Name_Sebati
	msgbox CoastRoad_Text_45, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CoastRoad_Text_46, MSGBOX_DEFAULT
	setspeaker Name_Sebati
	msgbox CoastRoad_Text_47, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	call CoastRoad_EventScript_Alt_gone
	special DrawWholeMapView
	setflag FLAG_CH_DOORHOME
	playse SE_M_ROCK_THROW
	delay 60
	fadescreenswapbuffers FADE_FROM_BLACK
	setspeaker Name_Sebati
	msgbox CoastRoad_Text_48, MSGBOX_DEFAULT
	release
	end
CoastRoad_EventScript_Sebati_no::
	setspeaker Name_Sebati
	msgbox CoastRoad_Text_49, MSGBOX_DEFAULT
	release
	end
CoastRoad_EventScript_Sebati_gone::
	setspeaker Name_Sebati
	msgbox CoastRoad_Text_50, MSGBOX_DEFAULT
	setspeaker Name_Sebati
	msgbox CoastRoad_Text_51, MSGBOX_DEFAULT
	release
	end

CoastRoad_EventScript_WhiteOut::
	lockall
	setspeaker NULL
	msgbox CoastRoad_Text_52, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker NULL
	msgbox CoastRoad_Text_53, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

CoastRoad_EventScript_Hers::
	lockall
	setspeaker NULL
	msgbox CoastRoad_Text_54, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CoastRoad_Text_55, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CoastRoad_Text_56, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CoastRoad_EventScript_Hers_no
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setrespawn HEAL_LOCATION_COAST_ROAD
	setspeaker NULL
	msgbox CoastRoad_Text_57, MSGBOX_DEFAULT
CoastRoad_EventScript_Hers_no::
	releaseall
	end

CoastRoad_EventScript_Sign10::
	msgbox CoastRoad_Text_58, MSGBOX_SIGN
	end

CoastRoad_EventScript_MiniComes::
	lockall
	playse SE_PIN
	setspeaker Name_Mini
	msgbox CoastRoad_Text_59, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setvar VAR_0x8004, 18
	callnative ChakraLife_WaitFor
	setvar VAR_0x8009, 157
	warp MAP_COAST_ROAD, 74, 22
	waitstate
	releaseall
	end

CoastRoad_EventScript_Tiger::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_STOUTLAND, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox CoastRoad_Text_60, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CoastRoad_EventScript_Dusk::
	lockall
	setvar VAR_0x8009, 0
	applymovement LOCALID_PLAYER, CoastRoad_Movement_61
	waitmovement 0
	delay 90
	setspeaker Name_Mini
	msgbox CoastRoad_Text_62, MSGBOX_DEFAULT
	applymovement LOCALID_COAST_ROAD_MINI, CoastRoad_Movement_63
	waitmovement 0
	applymovement LOCALID_PLAYER, CoastRoad_Movement_64
	waitmovement 0
	setspeaker Name_Mini
	msgbox CoastRoad_Text_65, MSGBOX_DEFAULT
	setspeaker Name_Mini
	msgbox CoastRoad_Text_66, MSGBOX_DEFAULT
	setspeaker Name_Mini
	msgbox CoastRoad_Text_67, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Mini
	msgbox CoastRoad_Text_68, MSGBOX_DEFAULT
	applymovement LOCALID_COAST_ROAD_MINI, CoastRoad_Movement_69
	waitmovement 0
	setspeaker Name_Mini
	msgbox CoastRoad_Text_70, MSGBOX_DEFAULT
	setspeaker Name_Mini
	msgbox CoastRoad_Text_71, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_COAST_ROAD_MINI
	trainerbattle_no_intro TRAINER_CH_MINI8, CoastRoad_Text_72
	delay 30
	setspeaker Name_Mini
	msgbox CoastRoad_Text_73, MSGBOX_DEFAULT
	setspeaker Name_Mini
	msgbox CoastRoad_Text_74, MSGBOX_DEFAULT
	applymovement LOCALID_COAST_ROAD_MINI, CoastRoad_Movement_75
	waitmovement 0
	setspeaker Name_Mini
	msgbox CoastRoad_Text_76, MSGBOX_DEFAULT
	setspeaker Name_Mini
	msgbox CoastRoad_Text_77, MSGBOX_DEFAULT
	delay 40
	setspeaker NULL
	msgbox CoastRoad_Text_78, MSGBOX_DEFAULT
	setspeaker Name_Mini
	msgbox CoastRoad_Text_79, MSGBOX_DEFAULT
	closemessage
	setvar VAR_ACT1_STATE, ACT1_MINI8
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_COAST_ROAD_MINI
	removeobject LOCALID_COAST_ROAD_TIGER
	fadescreenswapbuffers FADE_FROM_BLACK
	releaseall
	end

CoastRoad_EventScript_Sign11::
	msgbox CoastRoad_Text_80, MSGBOX_SIGN
	end

CoastRoad_EventScript_Alt_gone::
	setmetatile 55, 21, 308, 0
	setmetatile 56, 21, 308, 0
	setmetatile 55, 22, 308, 0
	setmetatile 56, 22, 308, 0
	setmetatile 55, 23, 308, 0
	setmetatile 56, 23, 308, 0
	return

CoastRoad_Text_1:
	.string "THE SEA ROAD. BALUGAON 41.\p"
	.string "You’ve come out from under it. You look\n"
	.string "back, and there’s a hill, and then\l"
	.string "there’s a white line, ruled straight\l"
	.string "across. All that’s UP there.$"

CoastRoad_Text_2:
	.string "ROAD CLOSED.\p"
	.string "Under it: “IT ISN’T CLOSED. IT’S MOVED.\n"
	.string "DOWN ON THE BEACH, TO YOUR LEFT. BRING\l"
	.string "A BAT.”$"

CoastRoad_Text_3:
	.string "ROAD OPEN. SORRY ABOUT THE LAST BIT.$"

CoastRoad_Text_4:
	.string "BALUGAON 4.$"

CoastRoad_Text_5:
	.string "BALUGAON 5. It’s facing the sea. It\n"
	.string "isn’t true any more, but it says it very\l"
	.string "firmly.$"

CoastRoad_Text_6:
	.string "Sea in on the left. Eleven days of sun.\n"
	.string "Salt out on the right. That’s all there\l"
	.string "is to it, and it’s taken us four hundred\l"
	.string "years.\p"
	.string "One shower, and it’s all gone back to\n"
	.string "being sea.\p"
	.string "My brother’s got rice. Over at Balugaon.\n"
	.string "We sleep at our mother’s on a Friday.\l"
	.string "Five in the morning, and we’re both on\l"
	.string "the one mat, and he’s asking for rain,\l"
	.string "and I’m asking for none.\p"
	.string "She used to say, “One at a time! HE’S\n"
	.string "only got two ears.”$"

CoastRoad_Text_7:
	.string "You go and tell Kalia it was DRY this\n"
	.string "morning. Say I said so. Say I said it\l"
	.string "nicely.$"

CoastRoad_Text_8:
	.string "Garganacl was a very small lump, in pan\n"
	.string "four. They kept raking round it. Now it’s\l"
	.string "in charge of pan four.$"

CoastRoad_Text_9:
	.string "Nacli’s being salt. It’s doing it very\n"
	.string "well. It can’t help the feet.$"

CoastRoad_Text_10:
	.string "Naclstack’s drying off, on all sides, one\n"
	.string "side at a time.$"

CoastRoad_Text_11:
	.string "{SPEAKER SP_NAME_SUBAL}Puri to Vizag! Four hundred and forty\n"
	.string "kilometres! They told me it was ALL\l"
	.string "ROAD!$"

CoastRoad_Text_12:
	.string "Puncture.$"

CoastRoad_Text_13:
	.string "My wife did this one. In ’09, before we\n"
	.string "met. She kept a book. It says, “Km 260:\l"
	.string "best tea of my life, old man, blue cup.”\p"
	.string "I’ve been at Km 260 for four days. I’ve\n"
	.string "had tea with every old man on this\l"
	.string "coast.$"

CoastRoad_Text_14:
	.string "{SPEAKER SP_NAME_HALADHAR}The river’s come out in a new place. I\n"
	.string "went to bed on one bank, and I got up on\l"
	.string "both. Have at you!$"

CoastRoad_Text_15:
	.string "Ah! Washed out.$"

CoastRoad_Text_16:
	.string "That was my field, where the planks go\n"
	.string "over. I had it eleven years.\p"
	.string "I’ve got a ferry now. Nobody’s used it\n"
	.string "yet, they put the PLANKS there. My\l"
	.string "daughter put the planks there. She\l"
	.string "says she was only trying to help.$"

CoastRoad_Text_17:
	.string "It came in the NIGHT. The whole road. We\n"
	.string "got up, and there it was. It’s even got a\l"
	.string "line down the middle!\p"
	.string "It used to go to our school. School’s\n"
	.string "two hours now, round by the bridge. So\l"
	.string "we’ve only got till four.$"

CoastRoad_Text_18:
	.string "I’ve got a slower one. Nobody’s seen it\n"
	.string "yet. Well, they’ve all SEEN it. That’s\l"
	.string "what’s the matter with it.$"

CoastRoad_Text_19:
	.string "I’m the umpire. It’s the only bit of\n"
	.string "beach I can get a wheel on, so I said,\l"
	.string "right, then I’m in CHARGE of it.\p"
	.string "When they mend the road, they’ll want\n"
	.string "this back. I’ve written to them. I said,\l"
	.string "no.$"

CoastRoad_Text_20:
	.string "Crabrawler keeps wicket. It’s never\n"
	.string "dropped one. It’s never given one BACK,\l"
	.string "either.$"

CoastRoad_Text_21:
	.string "Three stumps, chalked on a bit of\n"
	.string "somebody’s wall. The score’s next to\l"
	.string "them. It’s been going since June.$"

CoastRoad_Text_22:
	.string "{SPEAKER SP_NAME_JYOTSNA}Wait, wait, let me get the salt out of my\n"
	.string "ears. RIGHT. Go!$"

CoastRoad_Text_23:
	.string "Wipe-out!$"

CoastRoad_Text_24:
	.string "I couldn’t go in past my knees. After. I\n"
	.string "live forty metres from it, and I\l"
	.string "couldn’t.\p"
	.string "So I bought a board. You can’t be\n"
	.string "frightened AND stand up. There isn’t\l"
	.string "time.$"

CoastRoad_Text_25:
	.string "{SPEAKER SP_NAME_MANDAKINI}Two hundred and eleven, two hundred\n"
	.string "and… oh, you’ve put them up. Now you’ll\l"
	.string "have to make it up to me.$"

CoastRoad_Text_26:
	.string "And there goes the rest of them.$"

CoastRoad_Text_27:
	.string "I count Flamigo. They stand on one leg,\n"
	.string "so you have to be careful, or you get\l"
	.string "half.\p"
	.string "There’s one that’s always on its own, at\n"
	.string "the end. I put it down as two. It looks\l"
	.string "as if it’s waiting for the other one.$"

CoastRoad_Text_28:
	.string "Wingull has got the ball. It’s looking\n"
	.string "straight at you, to see if you’ll say\l"
	.string "anything.$"

CoastRoad_Text_29:
	.string "It’s a door, in its frame, and there isn’t\n"
	.string "any house. It’s standing up by itself in\l"
	.string "the sand, as if somebody’d just put it\l"
	.string "down to change hands.$"

CoastRoad_Text_30:
	.string "There are pencil marks up the left-hand\n"
	.string "post, and small writing that goes uphill.$"

CoastRoad_Text_31:
	.string "“MITU 4.” “MITU 5.” “BABULI 2, he was on\n"
	.string "his TOES.” “MITU 7.” “BABULI 5, NOT on\l"
	.string "his toes.” “MITU 9.”$"

CoastRoad_Text_32:
	.string "You know that hand. It used to write\n"
	.string "YOUR name, on the lid of a tin, when\l"
	.string "there were eggs left over.$"

CoastRoad_Text_33:
	.string "The top one comes up to your chest.\n"
	.string "There’s a lot of post above it.$"

CoastRoad_Text_34:
	.string "“MITU 9.” It comes up to your chest.$"

CoastRoad_Text_35:
	.string "Knock?$"

CoastRoad_Text_36:
	.string "You go round the other side. There’s\n"
	.string "only sand, and the sea a long way out.$"

CoastRoad_Text_37:
	.string "It was quite low down.$"

CoastRoad_Text_38:
	.string "You can go round it. Everybody goes\n"
	.string "round it. I knock first, that’s all. It’s\l"
	.string "only manners.$"

CoastRoad_Text_39:
	.string "It came up the beach on the ninth day.\n"
	.string "It was STANDING. I didn’t put it like\l"
	.string "that. I only sweep the step. …Well.\l"
	.string "There isn’t a step.$"

CoastRoad_Text_40:
	.string "Mine’s never been locked. Thirty-four\n"
	.string "years. He only went out to see to the\l"
	.string "nets. So I thought, whoever’s lost this,\l"
	.string "they’ll be looking. And you’d start with\l"
	.string "the door, wouldn’t you?$"

CoastRoad_Text_41:
	.string "You’ve read it. I saw you stop.$"

CoastRoad_Text_42:
	.string "Tell her whose it is?$"

CoastRoad_Text_43:
	.string "You tell her. It doesn’t take long. It’s\n"
	.string "only four names.$"

CoastRoad_Text_44:
	.string "…I used to say good morning to them.\n"
	.string "The little ones. I thought, if they’re in\l"
	.string "there, they’ll like to be asked.$"

CoastRoad_Text_45:
	.string "And he’s still walking about? He’s got\n"
	.string "somewhere to HANG it?$"

CoastRoad_Text_46:
	.string "You tell her about the beam.$"

CoastRoad_Text_47:
	.string "Then what’s it doing HERE? Bulia! BULIA!\n"
	.string "Leave that, and get your father’s cart!$"

CoastRoad_Text_48:
	.string "They’re to keep it UPRIGHT. I’ve told\n"
	.string "them. Forty-one kilometres, and it’s not\l"
	.string "to lie down.$"

CoastRoad_Text_49:
	.string "No. All right. You keep it till you’re\n"
	.string "ready. It’s not going anywhere. It’s had\l"
	.string "its go at that.$"

CoastRoad_Text_50:
	.string "I still go down there in the morning. I’d\n"
	.string "got into the way of it.$"

CoastRoad_Text_51:
	.string "I’ve been leaving a cup of tea on MY\n"
	.string "step, instead. Somebody drinks it. I\l"
	.string "think it’s the Meowth. I don’t look.$"

CoastRoad_Text_52:
	.string "You’re on Sebati’s step, with a blanket\n"
	.string "round you. It smells of the sea. There’s\l"
	.string "tea.$"

CoastRoad_Text_53:
	.string "You wash the cup, and you put it back\n"
	.string "beside the other one.$"

CoastRoad_Text_54:
	.string "It isn’t locked. There’s a man’s pair of\n"
	.string "sandals inside, on a sheet of\l"
	.string "newspaper. The newspaper’s this\l"
	.string "morning’s.$"

CoastRoad_Text_55:
	.string "There’s a kettle on, and two cups. A\n"
	.string "card says “SIT DOWN. IT’S HOT.”$"

CoastRoad_Text_56:
	.string "Sit down for a bit?$"

CoastRoad_Text_57:
	.string "You wash the cup, and you put it back\n"
	.string "beside the other one.$"

CoastRoad_Text_58:
	.string "An oar, stuck in the sand, with a yellow\n"
	.string "shirt on it. So that you can find the\l"
	.string "planks in the dark.$"

CoastRoad_Text_59:
	.string "{PLAYER}! Stop! STOP. Don’t go home yet.\n"
	.string "Come and look at this. You’ve got to sit\l"
	.string "down for it.$"

CoastRoad_Text_60:
	.string "Tiger puts his whole head in your hands.$"

CoastRoad_Movement_61:
	walk_in_place_faster_down
	step_end

CoastRoad_Text_62:
	.string "There. It does that every night. Nobody\n"
	.string "even charges you.$"

CoastRoad_Movement_63:
	walk_in_place_faster_right
	step_end

CoastRoad_Movement_64:
	walk_in_place_faster_left
	step_end

CoastRoad_Text_65:
	.string "I went to all of them. I said I would.\n"
	.string "Every place that got hurt. I’ve got a\l"
	.string "book of it. I’m no good at drawing, so\l"
	.string "it’s mostly arrows.$"

CoastRoad_Text_66:
	.string "And then I went to the other ones.\n"
	.string "Where it DIDN’T come. There’s a place, on\l"
	.string "the way to the hills, they hadn’t had\l"
	.string "rain for two years. The well’s got a\l"
	.string "ladder in it, and the ladder doesn’t\l"
	.string "reach.$"

CoastRoad_Text_67:
	.string "And a man there said, “If somebody\n"
	.string "could make it come. If there was a WAY.”\l"
	.string "And they all put their hands up.$"

CoastRoad_Text_68:
	.string "I counted, {PLAYER}. It was the same\n"
	.string "number. It was the same number as the\l"
	.string "beach.$"

CoastRoad_Movement_69:
	walk_in_place_faster_down
	step_end

CoastRoad_Text_70:
	.string "So I put mine down. And then I thought\n"
	.string "about Babuli, and it went up again. And\l"
	.string "then I put it down.$"

CoastRoad_Text_71:
	.string "I’ve had it up and down since Thursday.\n"
	.string "Come on. Battle me. It’s the only thing\l"
	.string "that keeps it still.$"

CoastRoad_Text_72:
	.string "Oh, that’s… yeah. Yeah, all right!$"

CoastRoad_Text_73:
	.string "Eight. EIGHT! And I’ve got a Flygon! He’s\n"
	.string "from the dry place. He’d never seen the\l"
	.string "sea. He thought it was a mistake.$"

CoastRoad_Text_74:
	.string "It’s not up, and it’s not down. My hand.\n"
	.string "I’ve decided. I’m using it for CARRYING\l"
	.string "things.$"

CoastRoad_Movement_75:
	walk_in_place_faster_right
	step_end

CoastRoad_Text_76:
	.string "He came past me this morning. He’d got\n"
	.string "no bag. He asked if there was a quick\l"
	.string "way to Balugaon, and I said, “You LIVE\l"
	.string "there.” And he laughed, and he said, “So\l"
	.string "I do.”$"

CoastRoad_Text_77:
	.string "He’s going to do something, isn’t he?$"

CoastRoad_Text_78:
	.string "The sun goes in. Neither of you says\n"
	.string "anything, for exactly as long as it\l"
	.string "takes.$"

CoastRoad_Text_79:
	.string "Last one home washes up! TIGER! Come\n"
	.string "ON!$"

CoastRoad_Text_80:
	.string "A bench, looking the right way.\n"
	.string "Somebody’s carved “M + TIGER” on it,\l"
	.string "and somebody’s added a paw.$"
