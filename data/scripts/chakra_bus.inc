@ Written by world/kit.py: Bikash and his bus, the same one that ran people to the shelter.
Chakra_EventScript_Bus::
	lock
	faceplayer
	setspeaker Name_Driver
	call_if_eq VAR_ACT1_STATE, ACT1_DONE, Chakra_EventScript_NewsDONE
	call_if_eq VAR_ACT1_STATE, ACT1_SEAL9, Chakra_EventScript_NewsSEAL9
	call_if_eq VAR_ACT1_STATE, ACT1_SEAL10, Chakra_EventScript_NewsSEAL10
	call_if_eq VAR_ACT1_STATE, ACT1_SEAL11, Chakra_EventScript_NewsSEAL11
	call_if_eq VAR_ACT1_STATE, ACT1_SEAL12, Chakra_EventScript_NewsSEAL12
	call_if_eq VAR_ACT1_STATE, ACT1_SEAL13, Chakra_EventScript_NewsSEAL13
	call_if_eq VAR_ACT1_STATE, ACT1_SEAL14, Chakra_EventScript_NewsSEAL14
	call_if_eq VAR_ACT1_STATE, ACT1_SEAL15, Chakra_EventScript_NewsSEAL15
	call_if_eq VAR_ACT1_STATE, ACT1_SEAL16, Chakra_EventScript_NewsSEAL16
	call_if_eq VAR_ACT1_STATE, ACT1_NORAIN, Chakra_EventScript_NewsNORAIN
	call_if_eq VAR_ACT1_STATE, ACT1_SEAL17, Chakra_EventScript_NewsSEAL17
	call_if_eq VAR_ACT1_STATE, ACT1_SEAL18, Chakra_EventScript_NewsSEAL18
	call_if_eq VAR_ACT1_STATE, ACT1_SEAL19, Chakra_EventScript_NewsSEAL19
	call_if_eq VAR_ACT1_STATE, ACT1_SEAL20, Chakra_EventScript_NewsSEAL20
	call_if_eq VAR_ACT1_STATE, ACT1_SEAL21, Chakra_EventScript_NewsSEAL21
	call_if_eq VAR_ACT1_STATE, ACT1_SEAL22, Chakra_EventScript_NewsSEAL22
	call_if_eq VAR_ACT1_STATE, ACT1_SEAL23, Chakra_EventScript_NewsSEAL23
	call_if_eq VAR_ACT1_STATE, ACT1_DEEP, Chakra_EventScript_NewsDEEP
	call_if_eq VAR_ACT1_STATE, ACT1_RAIN, Chakra_EventScript_NewsRAIN
	call_if_eq VAR_ACT1_STATE, ACT1_COUNT, Chakra_EventScript_NewsCOUNT
	call_if_eq VAR_ACT1_STATE, ACT1_SAFE, Chakra_EventScript_NewsSAFE
	call_if_eq VAR_ACT1_STATE, ACT1_CHAKRA, Chakra_EventScript_NewsCHAKRA
	call_if_eq VAR_ACT1_STATE, ACT1_CHAMPION, Chakra_EventScript_NewsCHAMPION
	call Chakra_EventScript_Meet0
	goto_if_set FLAG_CH_SEEN_BALUGAON, Chakra_EventScript_BusAsk
	goto_if_set FLAG_CH_SEEN_BHUBANESWAR, Chakra_EventScript_BusAsk
	goto_if_set FLAG_CH_SEEN_CUTTACK, Chakra_EventScript_BusAsk
	goto_if_set FLAG_CH_SEEN_PARADIP, Chakra_EventScript_BusAsk
	goto_if_set FLAG_CH_SEEN_SIMLIPAL, Chakra_EventScript_BusAsk
	goto_if_set FLAG_CH_SEEN_ROURKELA, Chakra_EventScript_BusAsk
	goto_if_set FLAG_CH_SEEN_CHANDI, Chakra_EventScript_BusAsk
	goto_if_set FLAG_CH_SEEN_SAMBALPUR, Chakra_EventScript_BusAsk
	goto_if_set FLAG_CH_SEEN_KORAPUT, Chakra_EventScript_BusAsk
	goto_if_set FLAG_CH_SEEN_PALASH_HALT, Chakra_EventScript_BusAsk
	goto_if_set FLAG_CH_SEEN_SUNDARBANS, Chakra_EventScript_BusAsk
	goto_if_set FLAG_CH_SEEN_MAJULI, Chakra_EventScript_BusAsk
	goto_if_set FLAG_CH_SEEN_MEGHALAYA, Chakra_EventScript_BusAsk
	goto_if_set FLAG_CH_SEEN_MUNSIYARI, Chakra_EventScript_BusAsk
	goto_if_set FLAG_CH_SEEN_KUTCH, Chakra_EventScript_BusAsk
	goto_if_set FLAG_CH_SEEN_KUTTANAD, Chakra_EventScript_BusAsk
	goto_if_set FLAG_CH_SEEN_MUMBAI, Chakra_EventScript_BusAsk
	goto_if_set FLAG_CH_SEEN_THAR, Chakra_EventScript_BusAsk
	goto_if_set FLAG_CH_SEEN_PUNJAB, Chakra_EventScript_BusAsk
	goto_if_set FLAG_CH_SEEN_DELHI, Chakra_EventScript_BusAsk
	goto_if_set FLAG_CH_SEEN_LADAKH, Chakra_EventScript_BusAsk
	goto_if_set FLAG_CH_SEEN_DHANUSHKODI, Chakra_EventScript_BusAsk
	goto_if_set FLAG_CH_SEEN_ANDAMANS, Chakra_EventScript_BusAsk
	goto_if_set FLAG_CH_SEEN_ERSAMA, Chakra_EventScript_BusAsk
	goto_if_set FLAG_CH_SEEN_NUA_KULA, Chakra_EventScript_BusAsk
	msgbox Chakra_Text_BusFirst, MSGBOX_DEFAULT
	closemessage
	release
	end

Chakra_EventScript_BusAsk::
	msgbox Chakra_Text_Bus, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Chakra_EventScript_BusNo
	message Chakra_Text_BusWhere
	waitmessage
	call_if_set FLAG_CH_SEEN_BALUGAON, Chakra_EventScript_BusPush0
	call_if_set FLAG_CH_SEEN_KHORDHA, Chakra_EventScript_BusPush1
	call_if_set FLAG_CH_SEEN_BHUBANESWAR, Chakra_EventScript_BusPush2
	call_if_set FLAG_CH_SEEN_CUTTACK, Chakra_EventScript_BusPush3
	call_if_set FLAG_CH_SEEN_PARADIP, Chakra_EventScript_BusPush4
	call_if_set FLAG_CH_SEEN_SIMLIPAL, Chakra_EventScript_BusPush5
	call_if_set FLAG_CH_SEEN_ROURKELA, Chakra_EventScript_BusPush6
	call_if_set FLAG_CH_SEEN_CHANDI, Chakra_EventScript_BusPush7
	call_if_set FLAG_CH_SEEN_SAMBALPUR, Chakra_EventScript_BusPush8
	call_if_set FLAG_CH_SEEN_KORAPUT, Chakra_EventScript_BusPush9
	call_if_ge VAR_ACT1_STATE, ACT1_DONE, Chakra_EventScript_BusPush10
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL9, Chakra_EventScript_BusPush11
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL10, Chakra_EventScript_BusPush12
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL11, Chakra_EventScript_BusPush13
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL13, Chakra_EventScript_BusPush14
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL13, Chakra_EventScript_BusPush15
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL14, Chakra_EventScript_BusPush16
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL15, Chakra_EventScript_BusPush17
	call_if_ge VAR_ACT1_STATE, ACT1_NORAIN, Chakra_EventScript_BusPush18
	call_if_ge VAR_ACT1_STATE, ACT1_NORAIN, Chakra_EventScript_BusPush19
	call_if_ge VAR_ACT1_STATE, ACT1_NORAIN, Chakra_EventScript_BusPush20
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL19, Chakra_EventScript_BusPush21
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL20, Chakra_EventScript_BusPush22
	call Chakra_EventScript_BusSee23
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL20, Chakra_EventScript_BusPush24
	call_if_ge VAR_ACT1_STATE, ACT1_SAFE, Chakra_EventScript_BusPush25
	dynmultistack 0, 0, FALSE, 7, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	closemessage
	goto_if_eq VAR_RESULT, 0, Chakra_EventScript_BusGo0
	goto_if_eq VAR_RESULT, 1, Chakra_EventScript_BusGo1
	goto_if_eq VAR_RESULT, 2, Chakra_EventScript_BusGo2
	goto_if_eq VAR_RESULT, 3, Chakra_EventScript_BusGo3
	goto_if_eq VAR_RESULT, 4, Chakra_EventScript_BusGo4
	goto_if_eq VAR_RESULT, 5, Chakra_EventScript_BusGo5
	goto_if_eq VAR_RESULT, 6, Chakra_EventScript_BusGo6
	goto_if_eq VAR_RESULT, 7, Chakra_EventScript_BusGo7
	goto_if_eq VAR_RESULT, 8, Chakra_EventScript_BusGo8
	goto_if_eq VAR_RESULT, 9, Chakra_EventScript_BusGo9
	goto_if_eq VAR_RESULT, 10, Chakra_EventScript_BusGo10
	goto_if_eq VAR_RESULT, 11, Chakra_EventScript_BusGo11
	goto_if_eq VAR_RESULT, 12, Chakra_EventScript_BusGo12
	goto_if_eq VAR_RESULT, 13, Chakra_EventScript_BusGo13
	goto_if_eq VAR_RESULT, 14, Chakra_EventScript_BusGo14
	goto_if_eq VAR_RESULT, 15, Chakra_EventScript_BusGo15
	goto_if_eq VAR_RESULT, 16, Chakra_EventScript_BusGo16
	goto_if_eq VAR_RESULT, 17, Chakra_EventScript_BusGo17
	goto_if_eq VAR_RESULT, 18, Chakra_EventScript_BusGo18
	goto_if_eq VAR_RESULT, 19, Chakra_EventScript_BusGo19
	goto_if_eq VAR_RESULT, 20, Chakra_EventScript_BusGo20
	goto_if_eq VAR_RESULT, 21, Chakra_EventScript_BusGo21
	goto_if_eq VAR_RESULT, 22, Chakra_EventScript_BusGo22
	goto_if_eq VAR_RESULT, 23, Chakra_EventScript_BusGo23
	goto_if_eq VAR_RESULT, 24, Chakra_EventScript_BusGo24
	goto_if_eq VAR_RESULT, 25, Chakra_EventScript_BusGo25
Chakra_EventScript_BusNo::
	msgbox Chakra_Text_BusNo, MSGBOX_DEFAULT
	closemessage
	release
	end

Chakra_EventScript_BusPush0::
	dynmultipush Chakra_Text_BusStop0, 0
	return

Chakra_EventScript_BusGo0::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_BALUGAON_GROWN, 38, 17
	waitstate
	release
	end

Chakra_EventScript_BusPush1::
	dynmultipush Chakra_Text_BusStop1, 1
	return

Chakra_EventScript_BusGo1::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_KHORDHA, 29, 23
	waitstate
	release
	end

Chakra_EventScript_BusPush2::
	dynmultipush Chakra_Text_BusStop2, 2
	return

Chakra_EventScript_BusGo2::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_BHUBANESWAR, 57, 32
	waitstate
	release
	end

Chakra_EventScript_BusPush3::
	dynmultipush Chakra_Text_BusStop3, 3
	return

Chakra_EventScript_BusGo3::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_CUTTACK, 29, 38
	waitstate
	release
	end

Chakra_EventScript_BusPush4::
	dynmultipush Chakra_Text_BusStop4, 4
	return

Chakra_EventScript_BusGo4::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_PARADIP, 25, 22
	waitstate
	release
	end

Chakra_EventScript_BusPush5::
	dynmultipush Chakra_Text_BusStop5, 5
	return

Chakra_EventScript_BusGo5::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_SIMLIPAL, 24, 60
	waitstate
	release
	end

Chakra_EventScript_BusPush6::
	dynmultipush Chakra_Text_BusStop6, 6
	return

Chakra_EventScript_BusGo6::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_ROURKELA, 40, 63
	waitstate
	release
	end

Chakra_EventScript_BusPush7::
	dynmultipush Chakra_Text_BusStop7, 7
	return

Chakra_EventScript_BusGo7::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_CHANDI_SHORE, 12, 23
	waitstate
	release
	end

Chakra_EventScript_BusPush8::
	dynmultipush Chakra_Text_BusStop8, 8
	return

Chakra_EventScript_BusGo8::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_SAMBALPUR, 30, 30
	waitstate
	release
	end

Chakra_EventScript_BusPush9::
	dynmultipush Chakra_Text_BusStop9, 9
	return

Chakra_EventScript_BusGo9::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_KORAPUT, 16, 27
	waitstate
	release
	end

Chakra_EventScript_BusPush10::
	dynmultipush Chakra_Text_BusStop10, 10
	return

Chakra_EventScript_BusGo10::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_ROURKELA_ROAD, 36, 24
	waitstate
	release
	end

Chakra_EventScript_BusPush11::
	dynmultipush Chakra_Text_BusStop11, 11
	return

Chakra_EventScript_BusGo11::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_SUNDARBANS, 22, 17
	waitstate
	release
	end

Chakra_EventScript_BusPush12::
	dynmultipush Chakra_Text_BusStop12, 12
	return

Chakra_EventScript_BusGo12::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_MAJULI, 14, 13
	waitstate
	release
	end

Chakra_EventScript_BusPush13::
	dynmultipush Chakra_Text_BusStop13, 13
	return

Chakra_EventScript_BusGo13::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_MEGHALAYA, 15, 21
	waitstate
	release
	end

Chakra_EventScript_BusPush14::
	dynmultipush Chakra_Text_BusStop14, 14
	return

Chakra_EventScript_BusGo14::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_MUNSIYARI, 25, 54
	waitstate
	release
	end

Chakra_EventScript_BusPush15::
	dynmultipush Chakra_Text_BusStop15, 15
	return

Chakra_EventScript_BusGo15::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_KUTCH, 11, 56
	waitstate
	release
	end

Chakra_EventScript_BusPush16::
	dynmultipush Chakra_Text_BusStop16, 16
	return

Chakra_EventScript_BusGo16::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_KUTTANAD, 11, 41
	waitstate
	release
	end

Chakra_EventScript_BusPush17::
	dynmultipush Chakra_Text_BusStop17, 17
	return

Chakra_EventScript_BusGo17::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_MUMBAI, 16, 24
	waitstate
	release
	end

Chakra_EventScript_BusPush18::
	dynmultipush Chakra_Text_BusStop18, 18
	return

Chakra_EventScript_BusGo18::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_THAR, 24, 39
	waitstate
	release
	end

Chakra_EventScript_BusPush19::
	dynmultipush Chakra_Text_BusStop19, 19
	return

Chakra_EventScript_BusGo19::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_PUNJAB, 28, 37
	waitstate
	release
	end

Chakra_EventScript_BusPush20::
	dynmultipush Chakra_Text_BusStop20, 20
	return

Chakra_EventScript_BusGo20::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_DELHI, 30, 38
	waitstate
	release
	end

Chakra_EventScript_BusPush21::
	dynmultipush Chakra_Text_BusStop21, 21
	return

Chakra_EventScript_BusGo21::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_LADAKH, 24, 51
	waitstate
	release
	end

Chakra_EventScript_BusPush22::
	dynmultipush Chakra_Text_BusStop22, 22
	return

Chakra_EventScript_BusGo22::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_DHANUSHKODI, 24, 10
	waitstate
	release
	end

Chakra_EventScript_BusSee23::
	goto_if_set FLAG_CH_SEAL21, Chakra_EventScript_BusPush23
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Chakra_EventScript_BusPush23
	return

Chakra_EventScript_BusPush23::
	dynmultipush Chakra_Text_BusStop23, 23
	return

Chakra_EventScript_BusGo23::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_ANDAMANS, 44, 28
	waitstate
	release
	end

Chakra_EventScript_BusPush24::
	dynmultipush Chakra_Text_BusStop24, 24
	return

Chakra_EventScript_BusGo24::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_ERSAMA, 28, 46
	waitstate
	release
	end

Chakra_EventScript_BusPush25::
	dynmultipush Chakra_Text_BusStop25, 25
	return

Chakra_EventScript_BusGo25::
	msgbox Chakra_Text_BusGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	warp MAP_NUA_KULA, 11, 23
	waitstate
	release
	end

Chakra_EventScript_NewsDONE::
	goto_if_set FLAG_CH_ROUND, Chakra_EventScript_NewsDONEB
	msgbox Chakra_Text_NewsDONE, MSGBOX_DEFAULT
	return

Chakra_Text_NewsDONE:
	.string "EIGHT! {PLAYER}, you know what comes\n"
	.string "after eight? The League of Odisha! I’d\l"
	.string "run you to the door, only it hasn’t got\l"
	.string "one. It’s a TRAIN.\p"
	.string "It stops for one minute, at ten past\n"
	.string "two in the morning, at Palashdunguri\l"
	.string "Halt. I can get you to THAT. You want\l"
	.string "Sabitri. She’s by the signal.$"

Chakra_EventScript_NewsDONEB::
	msgbox Chakra_Text_NewsDONEB, MSGBOX_DEFAULT
	return

Chakra_Text_NewsDONEB:
	.string "Oh! {PLAYER}! CHAMPION! Rukmini rang.\n"
	.string "Paradip, the big crane? She was\l"
	.string "whispering. RUKMINI.\p"
	.string "That ship of hers, the dark one. It’s\n"
	.string "ANSWERED. She says come down to the\l"
	.string "quay, after dark. She says it’s asking\l"
	.string "for you.$"

Chakra_EventScript_NewsSEAL9::
	msgbox Chakra_Text_NewsSEAL9, MSGBOX_DEFAULT
	return

Chakra_Text_NewsSEAL9:
	.string "You smell of SEA. And old tea. Did she…\n"
	.string "no. Don’t tell me. I’ve got to drive at\l"
	.string "night.\p"
	.string "The Sundarbans, is it? Three days, and a\n"
	.string "ferry, and another ferry. I’ve brought a\l"
	.string "flask. I’ve told the bus she can swim.$"

Chakra_EventScript_NewsSEAL10::
	msgbox Chakra_Text_NewsSEAL10, MSGBOX_DEFAULT
	return

Chakra_Text_NewsSEAL10:
	.string "Your eyebrows! …No, no. They’re both\n"
	.string "there. I counted wrong.\p"
	.string "Majuli. It’s an island. In a RIVER. You go\n"
	.string "up and up till the other bank’s\l"
	.string "disappeared, and then somebody rows\l"
	.string "out and laughs at the bus.$"

Chakra_EventScript_NewsSEAL11::
	msgbox Chakra_Text_NewsSEAL11, MSGBOX_DEFAULT
	return

Chakra_Text_NewsSEAL11:
	.string "You carried a HOUSE? On your actual\n"
	.string "back? Which corner?\p"
	.string "Meghalaya. It means “where the clouds\n"
	.string "live”. I’ve got the big umbrella, and the\l"
	.string "other umbrella, and a towel. My mother\l"
	.string "says that it isn’t enough towels.$"

Chakra_EventScript_NewsSEAL12::
	msgbox Chakra_Text_NewsSEAL12, MSGBOX_DEFAULT
	return

Chakra_Text_NewsSEAL12:
	.string "You MADE some of it? With your hand?\n"
	.string "And it’ll be there when… hang on. How old\l"
	.string "will I be?\p"
	.string "Oh, and that house on the hill, on\n"
	.string "Khordha Road? The door’s OPEN. It’s\l"
	.string "never open.\p"
	.string "I can’t take you to Dolma. The pass is\n"
	.string "shut. There’s snow on it. It’s been shut\l"
	.string "since last winter, and it’s been last\l"
	.string "winter ever since.\p"
	.string "Behind the falls? In Simlipal? …I’ll drop\n"
	.string "you at the bottom. I’ll wait. I’ve\l"
	.string "brought a cake.$"

Chakra_EventScript_NewsSEAL13::
	msgbox Chakra_Text_NewsSEAL13, MSGBOX_DEFAULT
	return

Chakra_Text_NewsSEAL13:
	.string "It THAWED? I could hear it in the\n"
	.string "exhaust. I said to her, the bus I mean, I\l"
	.string "said, that’s a gutter.\p"
	.string "Kutch! It’s all the way over on the\n"
	.string "other side. It’s flat, and it’s white, and\l"
	.string "there’s a moon. My mirror’s never been\l"
	.string "so clean. There’s nothing in it.$"

Chakra_EventScript_NewsSEAL14::
	msgbox Chakra_Text_NewsSEAL14, MSGBOX_DEFAULT
	return

Chakra_Text_NewsSEAL14:
	.string "My cousin felt that! In BHUJ. He said\n"
	.string "his tea moved over to have a look at\l"
	.string "him.\p"
	.string "Kerala. It’s green. You wouldn’t believe\n"
	.string "the green. The bus goes on a boat, and\l"
	.string "then the boat goes past another boat,\l"
	.string "and that’s the bus.$"

Chakra_EventScript_NewsSEAL15::
	msgbox Chakra_Text_NewsSEAL15, MSGBOX_DEFAULT
	return

Chakra_Text_NewsSEAL15:
	.string "They opened the GATES? And nobody…\n"
	.string "nobody at all?\p"
	.string "…Give me a minute. I’ve got something in\n"
	.string "my eye. It’s the engine.\p"
	.string "Right. Bombay! I drove a bus there for a\n"
	.string "week, once. I never found second gear. I\l"
	.string "never needed it.$"

Chakra_EventScript_NewsSEAL16::
	msgbox Chakra_Text_NewsSEAL16, MSGBOX_DEFAULT
	return

Chakra_Text_NewsSEAL16:
	.string "It’s the TENTH tomorrow. We’re going\n"
	.string "HOME. I’ve cleaned the windows. I’ve\l"
	.string "cleaned them on the outside, that’s how\l"
	.string "stupid I am, they’ll only get wet!\p"
	.string "Pick Balugaon. I’m not taking you\n"
	.string "anywhere else. Not on the tenth.$"

Chakra_EventScript_NewsNORAIN::
	msgbox Chakra_Text_NewsNORAIN, MSGBOX_DEFAULT
	return

Chakra_Text_NewsNORAIN:
	.string "I put the wipers on, this morning. Just\n"
	.string "to hear them.\p"
	.string "Two to go! Delhi first. And if you want\n"
	.string "the Thar, or Punjab, you say so. The\l"
	.string "League’s crossed them off. I haven’t.\l"
	.string "I’ve filled everything that’ll hold\l"
	.string "water. I’ve filled the horn.$"

Chakra_EventScript_NewsSEAL17::
	msgbox Chakra_Text_NewsSEAL17, MSGBOX_DEFAULT
	return

Chakra_Text_NewsSEAL17:
	.string "Delhi, is it? There’s no lights on in\n"
	.string "Delhi. It’s the dams. No water, no lights.\l"
	.string "I’ve never seen it with the stars on.$"

Chakra_EventScript_NewsSEAL18::
	msgbox Chakra_Text_NewsSEAL18, MSGBOX_DEFAULT
	return

Chakra_Text_NewsSEAL18:
	.string "Delhi, is it? There’s no lights on in\n"
	.string "Delhi. It’s the dams. No water, no lights.\l"
	.string "I’ve never seen it with the stars on.$"

Chakra_EventScript_NewsSEAL19::
	msgbox Chakra_Text_NewsSEAL19, MSGBOX_DEFAULT
	return

Chakra_Text_NewsSEAL19:
	.string "They sang? In the TUNNEL? What did\n"
	.string "they… oh, everybody knows that one. I’d\l"
	.string "have been flat.\p"
	.string "Ladakh. That’s up. That’s so far up that\n"
	.string "I’ve got to blow into the engine. I’ve\l"
	.string "been practising. Pfff.$"

Chakra_EventScript_NewsSEAL20::
	msgbox Chakra_Text_NewsSEAL20, MSGBOX_DEFAULT
	return

Chakra_Text_NewsSEAL20:
	.string "Two flashes? Every night? And they’ve\n"
	.string "never… not once? In twenty-five\l"
	.string "YEARS?\p"
	.string "I’m going to flash mine at the 7.40 from\n"
	.string "Khordha. He’ll think I’ve lost my mind.\p"
	.string "Ersama. …That’s home, nearly. That’s\n"
	.string "forty minutes from my front door. I’ve\l"
	.string "driven past it every day. I’ve never\l"
	.string "once stopped there. Nobody does. You’ll\l"
	.string "see.\p"
	.string "Or there’s Dhanushkodi, if you want to\n"
	.string "go right down to the bottom. The road\l"
	.string "stops, and you’ve just got to believe in\l"
	.string "it.$"

Chakra_EventScript_NewsSEAL21::
	msgbox Chakra_Text_NewsSEAL21, MSGBOX_DEFAULT
	return

Chakra_Text_NewsSEAL21:
	.string "Ersama. …That’s home, nearly. That’s\n"
	.string "forty minutes from my front door. I’ve\l"
	.string "driven past it every day. I’ve never\l"
	.string "once stopped there. Nobody does. You’ll\l"
	.string "see.$"

Chakra_EventScript_NewsSEAL22::
	msgbox Chakra_Text_NewsSEAL22, MSGBOX_DEFAULT
	return

Chakra_Text_NewsSEAL22:
	.string "Ersama. …That’s home, nearly. That’s\n"
	.string "forty minutes from my front door. I’ve\l"
	.string "driven past it every day. I’ve never\l"
	.string "once stopped there. Nobody does. You’ll\l"
	.string "see.$"

Chakra_EventScript_NewsSEAL23::
	msgbox Chakra_Text_NewsSEAL23, MSGBOX_DEFAULT
	return

Chakra_Text_NewsSEAL23:
	.string "Eighteen. …EIGHTEEN? And a DOOR? I’ve\n"
	.string "only got the one, and it’s for swimming.\p"
	.string "It’s Paradip, isn’t it. Everybody’s\n"
	.string "going. I’ve had five people get on this\l"
	.string "bus, since the morning, that I’ve taken\l"
	.string "YOU to. They won’t let me charge them,\l"
	.string "either. Oh, I don’t charge. Well. They\l"
	.string "won’t let me not.$"

Chakra_EventScript_NewsDEEP::
	msgbox Chakra_Text_NewsDEEP, MSGBOX_DEFAULT
	return

Chakra_Text_NewsDEEP:
	.string "You’re back? Is it… it isn’t, is it. No. I’d\n"
	.string "have heard it on the roof.\p"
	.string "Rukmini’s still up that crane. I’ll take\n"
	.string "you to her.$"

Chakra_EventScript_NewsRAIN::
	msgbox Chakra_Text_NewsRAIN, MSGBOX_DEFAULT
	return

Chakra_Text_NewsRAIN:
	.string "Forty-one people have waved at me, and\n"
	.string "I had the window open, and I’m wet right\l"
	.string "through to my VEST! Listen to them!\l"
	.string "Listen to the WIPERS!$"

Chakra_EventScript_NewsCOUNT::
	msgbox Chakra_Text_NewsCOUNT, MSGBOX_DEFAULT
	return

Chakra_Text_NewsCOUNT:
	.string "IN! Get IN! I don’t want your money! I\n"
	.string "don’t EVER want your money!$"

Chakra_EventScript_NewsSAFE::
	msgbox Chakra_Text_NewsSAFE, MSGBOX_DEFAULT
	return

Chakra_Text_NewsSAFE:
	.string "Four hundred and six! And I had\n"
	.string "TWENTY-SEVEN of them! …And a goat. The\l"
	.string "goat’s still on the bus. I think it lives\l"
	.string "here, now.\p"
	.string "There’s a new stop! NUA KULA! It’s where\n"
	.string "the lake WAS! And there’s Delhi. They’ve\l"
	.string "opened that big round hall.$"

Chakra_EventScript_NewsCHAKRA::
	msgbox Chakra_Text_NewsCHAKRA, MSGBOX_DEFAULT
	return

Chakra_Text_NewsCHAKRA:
	.string "I can’t stop. I’ve got to be somewhere.\n"
	.string "I’ve got to be there before YOU are! …I\l"
	.string "didn’t say that.$"

Chakra_EventScript_NewsCHAMPION::
	msgbox Chakra_Text_NewsCHAMPION, MSGBOX_DEFAULT
	return

Chakra_Text_NewsCHAMPION:
	.string "Where to? Go on. You tell ME, for once.\n"
	.string "I’ve got a full tank, and a goat.$"

Chakra_EventScript_Meet0::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL2, Chakra_EventScript_Meet1
	goto_if_unset FLAG_CH_BULLETIN, Chakra_EventScript_Meet1
	goto_if_unset FLAG_CH_LAMP, Chakra_EventScript_Meet1
	goto_if_set FLAG_CH_MET_NEWS, Chakra_EventScript_Meet1
	goto_if_eq VAR_CH_BUSTOLD, 1, Chakra_EventScript_Meet7
	setvar VAR_CH_BUSTOLD, 1
	msgbox Chakra_Text_Meet0, MSGBOX_DEFAULT
	return

Chakra_Text_Meet0:
	.string "There’s a man reading out the news in\n"
	.string "the park, in Bhubaneswar. Down by the\l"
	.string "paper lamps. He’s got no microphone.\l"
	.string "He’s got a CROWD.$"

Chakra_EventScript_Meet1::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL3, Chakra_EventScript_Meet2
	goto_if_unset FLAG_CH_BELLS, Chakra_EventScript_Meet2
	goto_if_unset FLAG_CH_DOOR14, Chakra_EventScript_Meet2
	goto_if_unset FLAG_CH_LUNCH, Chakra_EventScript_Meet2
	goto_if_set FLAG_CH_MET_BOAT, Chakra_EventScript_Meet2
	goto_if_eq VAR_CH_BUSTOLD, 2, Chakra_EventScript_Meet7
	setvar VAR_CH_BUSTOLD, 2
	msgbox Chakra_Text_Meet1, MSGBOX_DEFAULT
	return

Chakra_Text_Meet1:
	.string "They’re putting a boat in the river, at\n"
	.string "Cuttack. Two brothers. One’s shouting,\l"
	.string "and the other one’s tying things. They\l"
	.string "want pushers. See the shouting one, on\l"
	.string "the south wall.$"

Chakra_EventScript_Meet2::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL9, Chakra_EventScript_Meet3
	goto_if_unset FLAG_CH_BIJU_TOLD, Chakra_EventScript_Meet3
	goto_if_unset FLAG_CH_SHARED, Chakra_EventScript_Meet3
	goto_if_set FLAG_CH_MET_SONG, Chakra_EventScript_Meet3
	goto_if_eq VAR_CH_BUSTOLD, 3, Chakra_EventScript_Meet7
	setvar VAR_CH_BUSTOLD, 3
	msgbox Chakra_Text_Meet2, MSGBOX_DEFAULT
	return

Chakra_Text_Meet2:
	.string "Basanti’s asking after you, in Paradip.\n"
	.string "She wants somebody to carry baskets,\l"
	.string "at first light. She says there’s a\l"
	.string "FOURTH one. She wouldn’t say who it’s\l"
	.string "for.$"

Chakra_EventScript_Meet3::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL8, Chakra_EventScript_Meet4
	goto_if_unset FLAG_CH_JDONE, Chakra_EventScript_Meet4
	goto_if_unset FLAG_CH_GHASI, Chakra_EventScript_Meet4
	goto_if_unset FLAG_CH_EARTHED, Chakra_EventScript_Meet4
	goto_if_unset FLAG_CH_LIFT, Chakra_EventScript_Meet4
	goto_if_set FLAG_CH_MET_LAMPS, Chakra_EventScript_Meet4
	goto_if_eq VAR_CH_BUSTOLD, 4, Chakra_EventScript_Meet7
	setvar VAR_CH_BUSTOLD, 4
	msgbox Chakra_Text_Meet3, MSGBOX_DEFAULT
	return

Chakra_Text_Meet3:
	.string "It’s the lamps festival, in Simlipal!\n"
	.string "They’ve cleared the grass by the lift.\l"
	.string "There’s nine people practising with a\l"
	.string "ROPE, and they won’t tell anybody why.$"

Chakra_EventScript_Meet4::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL6, Chakra_EventScript_Meet5
	goto_if_unset FLAG_CH_COOKED, Chakra_EventScript_Meet5
	goto_if_unset FLAG_CH_MINE_HOME, Chakra_EventScript_Meet5
	goto_if_set FLAG_CH_MET_PLATES, Chakra_EventScript_Meet5
	goto_if_eq VAR_CH_BUSTOLD, 5, Chakra_EventScript_Meet7
	setvar VAR_CH_BUSTOLD, 5
	msgbox Chakra_Text_Meet4, MSGBOX_DEFAULT
	return

Chakra_Text_Meet4:
	.string "Annapurna’s laying the big table, in\n"
	.string "Rourkela, by the hostel. She’s borrowed\l"
	.string "nineteen plates off the RAILWAY. She\l"
	.string "counted them out loud, and she didn’t\l"
	.string "say why.$"

Chakra_EventScript_Meet5::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL8, Chakra_EventScript_Meet6
	goto_if_unset FLAG_CH_SEEDS, Chakra_EventScript_Meet6
	goto_if_set FLAG_CH_BLUENAME, Chakra_EventScript_Meet6
	goto_if_eq VAR_CH_BUSTOLD, 6, Chakra_EventScript_Meet7
	setvar VAR_CH_BUSTOLD, 6
	msgbox Chakra_Text_Meet5, MSGBOX_DEFAULT
	return

Chakra_Text_Meet5:
	.string "You’ve still got that blue seed, haven’t\n"
	.string "you? Try the old ones. Try the\l"
	.string "ferrywoman, at Sambalpur. She can’t see\l"
	.string "it, but she’s never been wrong about\l"
	.string "anything I’ve put in her hand.$"

Chakra_EventScript_Meet6::
	goto_if_lt VAR_ACT1_STATE, ACT1_SAFE, Chakra_EventScript_Meet7
	goto_if_unset FLAG_CH_TM_HARPREET, Chakra_EventScript_Meet7
	goto_if_set FLAG_CH_MET_JEET, Chakra_EventScript_Meet7
	goto_if_eq VAR_CH_BUSTOLD, 7, Chakra_EventScript_Meet7
	setvar VAR_CH_BUSTOLD, 7
	msgbox Chakra_Text_Meet6, MSGBOX_DEFAULT
	return

Chakra_Text_Meet6:
	.string "Harpreet’s asked for you, in the Punjab.\n"
	.string "She says, come for the late sitting. She\l"
	.string "says it’s the PHONE. It’s rung twice\l"
	.string "more, and it’s only breathing, and it’s\l"
	.string "getting nearer.$"

Chakra_EventScript_Meet7::
	return

Chakra_Text_BusFirst:
	.string "Balugaon Express! Everyone rides free.\p"
	.string "First walk to the next town yourself.\n"
	.string "After that, I’ll drive you any time.$"

Chakra_Text_Bus:
	.string "Balugaon Express! Same bus, same horn.\n"
	.string "Everyone rides free, I never fixed the\l"
	.string "ticket box. Going somewhere?$"

Chakra_Text_BusWhere:
	.string "Which stop?$"

Chakra_Text_BusNo:
	.string "I’ll be here. The bus isn’t going\n"
	.string "anywhere without me.$"

Chakra_Text_BusGo:
	.string "Window seat’s yours. Hold on to your\n"
	.string "Pokémon!$"

Chakra_Text_BusStop0:
	.string "Balugaon$"

Chakra_Text_BusStop1:
	.string "Khordha$"

Chakra_Text_BusStop2:
	.string "Bhubaneswar$"

Chakra_Text_BusStop3:
	.string "Cuttack$"

Chakra_Text_BusStop4:
	.string "Paradip$"

Chakra_Text_BusStop5:
	.string "Simlipal$"

Chakra_Text_BusStop6:
	.string "Rourkela$"

Chakra_Text_BusStop7:
	.string "Chandipur$"

Chakra_Text_BusStop8:
	.string "Sambalpur$"

Chakra_Text_BusStop9:
	.string "Koraput$"

Chakra_Text_BusStop10:
	.string "Palashdunguri Halt$"

Chakra_Text_BusStop11:
	.string "Sundarbans$"

Chakra_Text_BusStop12:
	.string "Majuli$"

Chakra_Text_BusStop13:
	.string "Meghalaya$"

Chakra_Text_BusStop14:
	.string "Munsiyari$"

Chakra_Text_BusStop15:
	.string "Kutch$"

Chakra_Text_BusStop16:
	.string "Kuttanad$"

Chakra_Text_BusStop17:
	.string "Mumbai$"

Chakra_Text_BusStop18:
	.string "The Thar$"

Chakra_Text_BusStop19:
	.string "Punjab$"

Chakra_Text_BusStop20:
	.string "Delhi$"

Chakra_Text_BusStop21:
	.string "Ladakh$"

Chakra_Text_BusStop22:
	.string "Dhanushkodi$"

Chakra_Text_BusStop23:
	.string "The Andamans$"

Chakra_Text_BusStop24:
	.string "Ersama$"

Chakra_Text_BusStop25:
	.string "Nua Kula$"

