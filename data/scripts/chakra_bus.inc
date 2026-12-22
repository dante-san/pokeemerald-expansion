@ Written by world/kit.py: Bikash and his bus, the same one that ran people to the shelter.
Chakra_EventScript_Bus::
	lock
	faceplayer
	setspeaker Name_Driver
	msgbox Chakra_Text_Bus, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Chakra_EventScript_BusNo
	message Chakra_Text_BusWhere
	waitmessage
	call_if_set FLAG_CH_SEEN_KHORDHA, Chakra_EventScript_BusPush0
	call_if_set FLAG_CH_SEEN_BHUBANESWAR, Chakra_EventScript_BusPush1
	dynmultistack 0, 0, FALSE, 7, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	closemessage
	goto_if_eq VAR_RESULT, 0, Chakra_EventScript_BusGo0
	goto_if_eq VAR_RESULT, 1, Chakra_EventScript_BusGo1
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
	warp MAP_KHORDHA, 29, 23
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
	warp MAP_BHUBANESWAR, 57, 32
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
	.string "Khordha$"

Chakra_Text_BusStop1:
	.string "Bhubaneswar$"

