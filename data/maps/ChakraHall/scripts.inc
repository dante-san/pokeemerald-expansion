@ Written by world/build.py. Edit world/, not this file.
ChakraHall_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ChakraHall_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, ChakraHall_OnFrame
	.byte 0

ChakraHall_OnTransition:
	setvar VAR_CH_CLIMB, 0
	cleartrainerflag TRAINER_CH_NILAMANI25
	cleartrainerflag TRAINER_CH_DULARI25
	cleartrainerflag TRAINER_CH_BAIDHAR25
	cleartrainerflag TRAINER_CH_BIKASH25
	cleartrainerflag TRAINER_CH_BINA25
	end

ChakraHall_OnFrame:
	map_script_2 VAR_TEMP_5, 0, ChakraHall_EventScript_Come
	.2byte 0

ChakraHall_EventScript_Kalpana25::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, ChakraHall_EventScript_Kalpana25_c0
	setspeaker Name_Kalpana25
	msgbox ChakraHall_Text_1, MSGBOX_DEFAULT
	release
	end
ChakraHall_EventScript_Kalpana25_c0::
	setspeaker Name_Kalpana25
	msgbox ChakraHall_Text_2, MSGBOX_DEFAULT
	release
	end

ChakraHall_EventScript_Sign1::
	msgbox ChakraHall_Text_3, MSGBOX_SIGN
	end

ChakraHall_EventScript_Sign2::
	msgbox ChakraHall_Text_4, MSGBOX_SIGN
	end

ChakraHall_EventScript_Barsha25::
	lock
	faceplayer
	setspeaker Name_Barsha25
	msgbox ChakraHall_Text_5, MSGBOX_DEFAULT
	release
	end

ChakraHall_EventScript_Sign3::
	msgbox ChakraHall_Text_6, MSGBOX_SIGN
	end

ChakraHall_EventScript_Sign4::
	msgbox ChakraHall_Text_7, MSGBOX_SIGN
	end

ChakraHall_EventScript_Dibakar25::
	lock
	faceplayer
	setspeaker Name_Dibakar25
	msgbox ChakraHall_Text_8, MSGBOX_DEFAULT
	release
	end

ChakraHall_EventScript_Sign5::
	msgbox ChakraHall_Text_9, MSGBOX_SIGN
	end

ChakraHall_EventScript_Sign6::
	msgbox ChakraHall_Text_10, MSGBOX_SIGN
	end

ChakraHall_EventScript_Dipti25::
	lock
	faceplayer
	setspeaker Name_Dipti25
	msgbox ChakraHall_Text_11, MSGBOX_DEFAULT
	release
	end

ChakraHall_EventScript_Sign7::
	msgbox ChakraHall_Text_12, MSGBOX_SIGN
	end

ChakraHall_EventScript_Sign8::
	msgbox ChakraHall_Text_13, MSGBOX_SIGN
	end

ChakraHall_EventScript_Budhan25::
	lock
	faceplayer
	setspeaker Name_Budhan25
	msgbox ChakraHall_Text_14, MSGBOX_DEFAULT
	release
	end

ChakraHall_EventScript_Sign9::
	msgbox ChakraHall_Text_15, MSGBOX_SIGN
	end

ChakraHall_EventScript_Sign10::
	msgbox ChakraHall_Text_16, MSGBOX_SIGN
	end

ChakraHall_EventScript_Salome25::
	lock
	faceplayer
	setspeaker Name_Salome25
	msgbox ChakraHall_Text_17, MSGBOX_DEFAULT
	release
	end

ChakraHall_EventScript_Sign11::
	msgbox ChakraHall_Text_18, MSGBOX_SIGN
	end

ChakraHall_EventScript_Sign12::
	msgbox ChakraHall_Text_19, MSGBOX_SIGN
	end

ChakraHall_EventScript_Purna25::
	lock
	faceplayer
	setspeaker Name_Purna25
	msgbox ChakraHall_Text_20, MSGBOX_DEFAULT
	release
	end

ChakraHall_EventScript_Sign13::
	msgbox ChakraHall_Text_21, MSGBOX_SIGN
	end

ChakraHall_EventScript_Sign14::
	msgbox ChakraHall_Text_22, MSGBOX_SIGN
	end

ChakraHall_EventScript_Jamuna25::
	lock
	faceplayer
	setspeaker Name_Jamuna25
	msgbox ChakraHall_Text_23, MSGBOX_DEFAULT
	release
	end

ChakraHall_EventScript_Sign15::
	msgbox ChakraHall_Text_24, MSGBOX_SIGN
	end

ChakraHall_EventScript_Sign16::
	msgbox ChakraHall_Text_25, MSGBOX_SIGN
	end

ChakraHall_EventScript_Ismat25::
	lock
	faceplayer
	setspeaker Name_Ismat25
	msgbox ChakraHall_Text_26, MSGBOX_DEFAULT
	release
	end

ChakraHall_EventScript_Sign17::
	msgbox ChakraHall_Text_27, MSGBOX_SIGN
	end

ChakraHall_EventScript_Sign18::
	msgbox ChakraHall_Text_28, MSGBOX_SIGN
	end

ChakraHall_EventScript_Rokeya25::
	lock
	faceplayer
	setspeaker Name_Rokeya25
	msgbox ChakraHall_Text_29, MSGBOX_DEFAULT
	release
	end

ChakraHall_EventScript_Sign19::
	msgbox ChakraHall_Text_30, MSGBOX_SIGN
	end

ChakraHall_EventScript_Sign20::
	msgbox ChakraHall_Text_31, MSGBOX_SIGN
	end

ChakraHall_EventScript_Hiren25::
	lock
	faceplayer
	setspeaker Name_Hiren25
	msgbox ChakraHall_Text_32, MSGBOX_DEFAULT
	release
	end

ChakraHall_EventScript_Sign21::
	msgbox ChakraHall_Text_33, MSGBOX_SIGN
	end

ChakraHall_EventScript_Sign22::
	msgbox ChakraHall_Text_34, MSGBOX_SIGN
	end

ChakraHall_EventScript_Banri25::
	lock
	faceplayer
	setspeaker Name_Banri25
	msgbox ChakraHall_Text_35, MSGBOX_DEFAULT
	release
	end

ChakraHall_EventScript_Sign23::
	msgbox ChakraHall_Text_36, MSGBOX_SIGN
	end

ChakraHall_EventScript_Sign24::
	msgbox ChakraHall_Text_37, MSGBOX_SIGN
	end

ChakraHall_EventScript_Dolma25::
	lock
	faceplayer
	setspeaker Name_Dolma25
	msgbox ChakraHall_Text_38, MSGBOX_DEFAULT
	release
	end

ChakraHall_EventScript_Sign25::
	msgbox ChakraHall_Text_39, MSGBOX_SIGN
	end

ChakraHall_EventScript_Sign26::
	msgbox ChakraHall_Text_40, MSGBOX_SIGN
	end

ChakraHall_EventScript_Ramji25::
	lock
	faceplayer
	setspeaker Name_Ramji25
	msgbox ChakraHall_Text_41, MSGBOX_DEFAULT
	release
	end

ChakraHall_EventScript_Sign27::
	msgbox ChakraHall_Text_42, MSGBOX_SIGN
	end

ChakraHall_EventScript_Sign28::
	msgbox ChakraHall_Text_43, MSGBOX_SIGN
	end

ChakraHall_EventScript_Ammini25::
	lock
	faceplayer
	setspeaker Name_Ammini25
	msgbox ChakraHall_Text_44, MSGBOX_DEFAULT
	release
	end

ChakraHall_EventScript_Sign29::
	msgbox ChakraHall_Text_45, MSGBOX_SIGN
	end

ChakraHall_EventScript_Sign30::
	msgbox ChakraHall_Text_46, MSGBOX_SIGN
	end

ChakraHall_EventScript_Farrokh25::
	lock
	faceplayer
	setspeaker Name_Farrokh25
	msgbox ChakraHall_Text_47, MSGBOX_DEFAULT
	release
	end

ChakraHall_EventScript_Sign31::
	msgbox ChakraHall_Text_48, MSGBOX_SIGN
	end

ChakraHall_EventScript_Sign32::
	msgbox ChakraHall_Text_49, MSGBOX_SIGN
	end

ChakraHall_EventScript_Moomal25::
	lock
	faceplayer
	setspeaker Name_Moomal25
	msgbox ChakraHall_Text_50, MSGBOX_DEFAULT
	release
	end

ChakraHall_EventScript_Sign33::
	msgbox ChakraHall_Text_51, MSGBOX_SIGN
	end

ChakraHall_EventScript_Sign34::
	msgbox ChakraHall_Text_52, MSGBOX_SIGN
	end

ChakraHall_EventScript_Harpreet25::
	lock
	faceplayer
	setspeaker Name_Harpreet25
	msgbox ChakraHall_Text_53, MSGBOX_DEFAULT
	release
	end

ChakraHall_EventScript_Sign35::
	msgbox ChakraHall_Text_54, MSGBOX_SIGN
	end

ChakraHall_EventScript_Sign36::
	msgbox ChakraHall_Text_55, MSGBOX_SIGN
	end

ChakraHall_EventScript_Nafisa25::
	lock
	faceplayer
	setspeaker Name_Nafisa25
	msgbox ChakraHall_Text_56, MSGBOX_DEFAULT
	release
	end

ChakraHall_EventScript_Sign37::
	msgbox ChakraHall_Text_57, MSGBOX_SIGN
	end

ChakraHall_EventScript_Sign38::
	msgbox ChakraHall_Text_58, MSGBOX_SIGN
	end

ChakraHall_EventScript_Tsering25::
	lock
	faceplayer
	setspeaker Name_Tsering25
	msgbox ChakraHall_Text_59, MSGBOX_DEFAULT
	release
	end

ChakraHall_EventScript_Sign39::
	msgbox ChakraHall_Text_60, MSGBOX_SIGN
	end

ChakraHall_EventScript_Sign40::
	msgbox ChakraHall_Text_61, MSGBOX_SIGN
	end

ChakraHall_EventScript_Selvi25::
	lock
	faceplayer
	setspeaker Name_Selvi25
	msgbox ChakraHall_Text_62, MSGBOX_DEFAULT
	release
	end

ChakraHall_EventScript_Sign41::
	msgbox ChakraHall_Text_63, MSGBOX_SIGN
	end

ChakraHall_EventScript_Sign42::
	msgbox ChakraHall_Text_64, MSGBOX_SIGN
	end

ChakraHall_EventScript_Joseph25::
	lock
	faceplayer
	setspeaker Name_Joseph25
	msgbox ChakraHall_Text_65, MSGBOX_DEFAULT
	release
	end

ChakraHall_EventScript_Sign43::
	msgbox ChakraHall_Text_66, MSGBOX_SIGN
	end

ChakraHall_EventScript_Sign44::
	msgbox ChakraHall_Text_67, MSGBOX_SIGN
	end

ChakraHall_EventScript_Ananya25::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, ChakraHall_EventScript_Ananya25_c0
	setspeaker Name_Ananya25
	msgbox ChakraHall_Text_68, MSGBOX_DEFAULT
	release
	end
ChakraHall_EventScript_Ananya25_c0::
	setspeaker Name_Ananya25
	msgbox ChakraHall_Text_69, MSGBOX_DEFAULT
	release
	end

ChakraHall_EventScript_Sign45::
	msgbox ChakraHall_Text_70, MSGBOX_SIGN
	end

ChakraHall_EventScript_Sign46::
	msgbox ChakraHall_Text_71, MSGBOX_SIGN
	end

ChakraHall_EventScript_Sign47::
	msgbox ChakraHall_Text_72, MSGBOX_SIGN
	end

ChakraHall_EventScript_Out::
	lockall
	fadescreen FADE_TO_BLACK
	playse SE_EXIT
	warp MAP_DELHI, 30, 19
	waitstate
	releaseall
	end

ChakraHall_EventScript_Up::
	lockall
	setspeaker NULL
	msgbox ChakraHall_Text_73, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ChakraHall_EventScript_Up_no
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_EXIT
	warp MAP_FOUR_BOAT, 8, 13
	waitstate
ChakraHall_EventScript_Up_no::
	closemessage
	applymovement LOCALID_PLAYER, ChakraHall_Movement_74
	waitmovement 0
	releaseall
	end

ChakraHall_EventScript_Come::
	lockall
	setvar VAR_TEMP_5, 1
	goto_if_set FLAG_CH_LEAGUEWHEEL, ChakraHall_EventScript_Come_x
	setflag FLAG_CH_LEAGUEWHEEL
	applymovement LOCALID_PLAYER, ChakraHall_Movement_75
	waitmovement 0
	delay 50
	setspeaker NULL
	msgbox ChakraHall_Text_76, MSGBOX_DEFAULT
	closemessage
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, ChakraHall_Movement_77
	waitmovement 0
	delay 80
	setspeaker NULL
	msgbox ChakraHall_Text_78, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CAMERA, ChakraHall_Movement_79
	waitmovement 0
	special RemoveCameraObject
	delay 20
	setspeaker NULL
	msgbox ChakraHall_Text_80, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChakraHall_Text_81, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_CHAKRA_HALL_ANANYA25, ChakraHall_Movement_82
	waitmovement 0
	applymovement LOCALID_PLAYER, ChakraHall_Movement_83
	waitmovement 0
	setspeaker Name_Ananya25
	msgbox ChakraHall_Text_84, MSGBOX_DEFAULT
	setspeaker Name_Ananya25
	msgbox ChakraHall_Text_85, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Ananya25
	msgbox ChakraHall_Text_86, MSGBOX_DEFAULT
	applymovement LOCALID_PLAYER, ChakraHall_Movement_87
	waitmovement 0
	setspeaker Name_Ananya25
	msgbox ChakraHall_Text_88, MSGBOX_DEFAULT
	setspeaker Name_Ananya25
	msgbox ChakraHall_Text_89, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CHAKRA_HALL_ANANYA25, ChakraHall_Movement_90
	waitmovement 0
	setvar VAR_ACT1_STATE, ACT1_CHAKRA
ChakraHall_EventScript_Come_x::
	releaseall
	end

ChakraHall_Text_1:
	.string "I’ve told them to keep their feet under\n"
	.string "them. It’s a very slippery floor. …Well,\l"
	.string "PENCIL. Look what you’ve gone and\l"
	.string "written.$"

ChakraHall_Text_2:
	.string "I’ve told them to keep their feet under\n"
	.string "them. It’s a very slippery floor. …Well,\l"
	.string "PENCIL. Look what you’ve gone and\l"
	.string "written.\p"
	.string "…Champion. HA.$"

ChakraHall_Text_3:
	.string "A brass plate. KHORDHA. “Shield.”$"

ChakraHall_Text_4:
	.string "A brass plate. KHORDHA. “Shield.”$"

ChakraHall_Text_5:
	.string "We got it out nineteen hours early.\n"
	.string "Nineteen! Nobody shouted at us at ALL.\l"
	.string "I didn’t know what to do with myself.\l"
	.string "Phone your mother.$"

ChakraHall_Text_6:
	.string "A brass plate. BHUBANESWAR. “Siren.”$"

ChakraHall_Text_7:
	.string "A brass plate. BHUBANESWAR. “Siren.”$"

ChakraHall_Text_8:
	.string "It held. I walked it, the whole eleven\n"
	.string "miles, with those two brothers and a\l"
	.string "torch. They were arguing about a knot. I\l"
	.string "said, “It was me.” They said, “We KNOW it\l"
	.string "was you.”$"

ChakraHall_Text_9:
	.string "A brass plate. CUTTACK. “Bank.”$"

ChakraHall_Text_10:
	.string "A brass plate. CUTTACK. “Bank.”$"

ChakraHall_Text_11:
	.string "It’s all right, Sandhya’s got the lamp.\n"
	.string "She has. I’ve only rung her four times.\l"
	.string "…You were very easy to see, you know,\l"
	.string "all the way round.$"

ChakraHall_Text_12:
	.string "A brass plate. PARADIP. “Lamp.”$"

ChakraHall_Text_13:
	.string "A brass plate. PARADIP. “Lamp.”$"

ChakraHall_Text_14:
	.string "Stand there a minute. …Nobody’s\n"
	.string "talking. There are twenty-four of us in\l"
	.string "here, and nobody’s talking. I like it.$"

ChakraHall_Text_15:
	.string "A brass plate. SIMLIPAL. “Root.”$"

ChakraHall_Text_16:
	.string "A brass plate. SIMLIPAL. “Root.”$"

ChakraHall_Text_17:
	.string "Don’t look at your shoes, love. Look up.\n"
	.string "Look round. That’s your team, that is.\l"
	.string "It’s gone and got enormous.$"

ChakraHall_Text_18:
	.string "A brass plate. ROURKELA. “Team.”$"

ChakraHall_Text_19:
	.string "A brass plate. ROURKELA. “Team.”$"

ChakraHall_Text_20:
	.string "I opened them at four, and I shut them\n"
	.string "at six, and I went round to look, after.\l"
	.string "Every house. They gave me tea in every\l"
	.string "HOUSE.$"

ChakraHall_Text_21:
	.string "A brass plate. SAMBALPUR. “Gate.”$"

ChakraHall_Text_22:
	.string "A brass plate. SAMBALPUR. “Gate.”$"

ChakraHall_Text_23:
	.string "I saw the sea. They stopped the train\n"
	.string "for me. You were right, it’s the same\l"
	.string "sort of thing, but wetter. It goes all\l"
	.string "the way to the bend, and then it goes\l"
	.string "on.$"

ChakraHall_Text_24:
	.string "A brass plate. KORAPUT. “Cloud.”$"

ChakraHall_Text_25:
	.string "A brass plate. KORAPUT. “Cloud.”$"

ChakraHall_Text_26:
	.string "It doesn’t MOVE. How do you people\n"
	.string "stand on it? …Fifty-six years. The last\l"
	.string "one got off, you see. It was you. So I\l"
	.string "thought, well, that’s everybody.$"

ChakraHall_Text_27:
	.string "A brass plate. A SHIP, OFF PARADIP.\n"
	.string "“Watch.”$"

ChakraHall_Text_28:
	.string "A brass plate. A SHIP, OFF PARADIP.\n"
	.string "“Watch.”$"

ChakraHall_Text_29:
	.string "He writes to me. Real letters, with a\n"
	.string "stamp. Eleven villages, so far. He says\l"
	.string "that in the ninth one, they gave him a\l"
	.string "chair.$"

ChakraHall_Text_30:
	.string "A brass plate. THE SUNDARBANS.\n"
	.string "“Remedy.”$"

ChakraHall_Text_31:
	.string "A brass plate. THE SUNDARBANS.\n"
	.string "“Remedy.”$"

ChakraHall_Text_32:
	.string "The bank went at ten o’clock. I said it’d\n"
	.string "go at ten. We’ve moved the houses. We’ve\l"
	.string "got a VIEW, now.$"

ChakraHall_Text_33:
	.string "A brass plate. MAJULI. “Thread.”$"

ChakraHall_Text_34:
	.string "A brass plate. MAJULI. “Thread.”$"

ChakraHall_Text_35:
	.string "I’ve walked here. It’s only a month. …I\n"
	.string "heard yours go past, on the way up.\l"
	.string "Somebody was whistling it, on a bus.$"

ChakraHall_Text_36:
	.string "A brass plate. MEGHALAYA. “Bridge.”$"

ChakraHall_Text_37:
	.string "A brass plate. MEGHALAYA. “Bridge.”$"

ChakraHall_Text_38:
	.string "Did you know that he snores? The whole\n"
	.string "tunnel does. I sat outside and I\l"
	.string "listened to them, last week. Forty men,\l"
	.string "snoring. I laughed till I had to sit\l"
	.string "down.$"

ChakraHall_Text_39:
	.string "A brass plate. MUNSIYARI. “Snow.”$"

ChakraHall_Text_40:
	.string "A brass plate. MUNSIYARI. “Snow.”$"

ChakraHall_Text_41:
	.string "Twenty-four exits. I’ve never seen\n"
	.string "anything so sensible in all my life. I\l"
	.string "went in and out of every one of them,\l"
	.string "before breakfast. Slowly.$"

ChakraHall_Text_42:
	.string "A brass plate. KUTCH. “Salt.”$"

ChakraHall_Text_43:
	.string "A brass plate. KUTCH. “Salt.”$"

ChakraHall_Text_44:
	.string "Saji’s got the wheel. I’ve said to him,\n"
	.string "whatever you decide, I’ll be there.\l"
	.string "That’s all it wants. It wants there to\l"
	.string "be two of you.$"

ChakraHall_Text_45:
	.string "A brass plate. KUTTANAD. “Gate.”$"

ChakraHall_Text_46:
	.string "A brass plate. KUTTANAD. “Gate.”$"

ChakraHall_Text_47:
	.string "They’ve got a clock in here. It’s a\n"
	.string "minute fast. I haven’t said anything.\l"
	.string "…I’ve said it to one person.$"

ChakraHall_Text_48:
	.string "A brass plate. MUMBAI. “Tide.”$"

ChakraHall_Text_49:
	.string "A brass plate. MUMBAI. “Tide.”$"

ChakraHall_Text_50:
	.string "They’ve all got a glass of water. Look\n"
	.string "at them. They don’t even know that\l"
	.string "they’re holding it.$"

ChakraHall_Text_51:
	.string "Four screw holes, and no plate.\n"
	.string "Somebody’s written it on the wall, in\l"
	.string "biro. THE THAR. “Well.”$"

ChakraHall_Text_52:
	.string "Four screw holes, and no plate.\n"
	.string "Somebody’s written it on the wall, in\l"
	.string "biro. THE THAR. “Well.”$"

ChakraHall_Text_53:
	.string "Have you EATEN? There’s forty kilos of\n"
	.string "dal, out at the back. It was for after.\l"
	.string "But you look like before.$"

ChakraHall_Text_54:
	.string "Four screw holes, and no plate.\n"
	.string "Somebody’s written it on the wall, in\l"
	.string "biro. PUNJAB. “Plough.”$"

ChakraHall_Text_55:
	.string "Four screw holes, and no plate.\n"
	.string "Somebody’s written it on the wall, in\l"
	.string "biro. PUNJAB. “Plough.”$"

ChakraHall_Text_56:
	.string "Hello. Hello, Ramji. Hello, Selvi. Hello,\n"
	.string "love. Oh, it’s LOVELY in here. They all\l"
	.string "say it back.$"

ChakraHall_Text_57:
	.string "A brass plate. DELHI. “Crossing.”$"

ChakraHall_Text_58:
	.string "A brass plate. DELHI. “Crossing.”$"

ChakraHall_Text_59:
	.string "It’s in the roof. Haven’t you seen it?\n"
	.string "There’s a hole, right in the middle, no\l"
	.string "bigger than a plate. You wait. At nine\l"
	.string "o’clock it’ll have Jupiter in it.$"

ChakraHall_Text_60:
	.string "A brass plate. LADAKH. “Star.”$"

ChakraHall_Text_61:
	.string "A brass plate. LADAKH. “Star.”$"

ChakraHall_Text_62:
	.string "Nine-One-Four came with me. On my\n"
	.string "SHOULDER. She had a seat of her own,\l"
	.string "she’d got a ticket. She wouldn’t sit in\l"
	.string "it.$"

ChakraHall_Text_63:
	.string "Four screw holes, and no plate.\n"
	.string "Somebody’s written it on the wall, in\l"
	.string "biro. DHANUSHKODI. “Feather.”$"

ChakraHall_Text_64:
	.string "Four screw holes, and no plate.\n"
	.string "Somebody’s written it on the wall, in\l"
	.string "biro. DHANUSHKODI. “Feather.”$"

ChakraHall_Text_65:
	.string "Shh. Put your ear on the floor. …There.\n"
	.string "Hear it? No, it isn’t her. It’s only a lot\l"
	.string "of people standing about, being\l"
	.string "pleased.$"

ChakraHall_Text_66:
	.string "Four screw holes, and no plate.\n"
	.string "Somebody’s written it on the wall, in\l"
	.string "biro. THE ANDAMANS. “Ember.”$"

ChakraHall_Text_67:
	.string "Four screw holes, and no plate.\n"
	.string "Somebody’s written it on the wall, in\l"
	.string "biro. THE ANDAMANS. “Ember.”$"

ChakraHall_Text_68:
	.string "I had to write a new form. For yours.\n"
	.string "There wasn’t one, for opening a gym.\l"
	.string "There were eleven for shutting them.$"

ChakraHall_Text_69:
	.string "They asked me what to put, on the plate.\n"
	.string "I said, put what the child said. So\l"
	.string "that’s what it says.\p"
	.string "“Door.”$"

ChakraHall_Text_70:
	.string "A brass plate. ERSAMA. “Door.”$"

ChakraHall_Text_71:
	.string "A brass plate. ERSAMA. “Door.”$"

ChakraHall_Text_72:
	.string "The plate on this one’s new. It still\n"
	.string "smells of polish. BALUGAON. “…” Nobody’s\l"
	.string "been told what to put.$"

ChakraHall_Text_73:
	.string "There are four people up there, and\n"
	.string "then there’s one more. If you come down,\l"
	.string "you’ll have to start again. Go up?$"

ChakraHall_Movement_74:
	walk_down
	step_end

ChakraHall_Movement_75:
	walk_in_place_faster_up
	step_end

ChakraHall_Text_76:
	.string "It’s very big, and it smells of floor\n"
	.string "polish. Somebody’s whispering.$"

ChakraHall_Movement_77:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

ChakraHall_Text_78:
	.string "It’s a wheel. It’s a wheel, and there’s a\n"
	.string "stair where the axle goes.$"

ChakraHall_Movement_79:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

ChakraHall_Text_80:
	.string "There are twenty-three doors, and\n"
	.string "there’s somebody standing at every one\l"
	.string "of them. The League only ever counted\l"
	.string "eighteen.$"

ChakraHall_Text_81:
	.string "You know them. The ones that you don’t,\n"
	.string "know YOU.$"

ChakraHall_Movement_82:
	walk_in_place_faster_left
	step_end

ChakraHall_Movement_83:
	walk_in_place_faster_right
	step_end

ChakraHall_Text_84:
	.string "You came in by your own door. Did you\n"
	.string "see? It’s been painted shut since the\l"
	.string "day that they built the place. I had to\l"
	.string "take a chisel to it. I ENJOYED it.$"

ChakraHall_Text_85:
	.string "They voted. In the end. Four, nil. It\n"
	.string "came in through the roof, you see, right\l"
	.string "on to the committee.$"

ChakraHall_Text_86:
	.string "You don’t have to fight anybody down\n"
	.string "here. You’ve done that. They’ve only\l"
	.string "come to stand at their doors. It isn’t a\l"
	.string "wheel if there’s one missing.$"

ChakraHall_Movement_87:
	walk_in_place_faster_up
	step_end

ChakraHall_Text_88:
	.string "The stairs are in the middle. It’s the\n"
	.string "same number of steps from every one of\l"
	.string "us. Somebody measured.$"

ChakraHall_Text_89:
	.string "There’s four of them, up there. I’m not\n"
	.string "supposed to say who. …You’re going to\l"
	.string "laugh.$"

ChakraHall_Movement_90:
	walk_in_place_faster_up
	step_end
