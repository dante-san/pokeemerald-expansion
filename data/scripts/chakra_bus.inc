@ Written by world/kit.py: Bikash and his bus, the same one that ran people to the shelter.
Chakra_EventScript_Bus::
	lock
	faceplayer
	setspeaker Name_Driver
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

