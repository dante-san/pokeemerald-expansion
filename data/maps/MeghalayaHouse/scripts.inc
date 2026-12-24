@ Written by world/build.py. Edit world/, not this file.
MeghalayaHouse_MapScripts::
	.byte 0

MeghalayaHouse_EventScript_Bremly::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL12, MeghalayaHouse_EventScript_Bremly_c0
	setspeaker Name_Bremly
	msgbox MeghalayaHouse_Text_1, MSGBOX_DEFAULT
	release
	end
MeghalayaHouse_EventScript_Bremly_c0::
	setspeaker Name_Bremly
	msgbox MeghalayaHouse_Text_2, MSGBOX_DEFAULT
	release
	end

MeghalayaHouse_EventScript_Poly::
	lock
	faceplayer
	closemessage
	playse SE_NOTE_C_HIGH
	delay 14
	playse SE_NOTE_B
	delay 14
	playse SE_NOTE_G
	delay 14
	playse SE_NOTE_E
	delay 14
	delay 30
	setspeaker NULL
	msgbox MeghalayaHouse_Text_3, MSGBOX_DEFAULT
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL12, MeghalayaHouse_EventScript_Poly_after
	release
	end
MeghalayaHouse_EventScript_Poly_after::
	closemessage
	playse SE_NOTE_D
	delay 14
	playse SE_NOTE_F
	delay 14
	playse SE_NOTE_A
	delay 14
	playse SE_NOTE_G
	delay 14
	delay 20
	setspeaker NULL
	msgbox MeghalayaHouse_Text_4, MSGBOX_DEFAULT
	release
	end

MeghalayaHouse_Text_1:
	.string "I’m writing them down. Six hundred and\n"
	.string "forty tunes. There’s no alphabet for it,\l"
	.string "so I’m doing hills.\p"
	.string "When Banri comes in I put a cloth over\n"
	.string "him. He’s very quick, and he never\l"
	.string "forgets anybody, and he doesn’t know\l"
	.string "who’s dead.$"

MeghalayaHouse_Text_2:
	.string "She came in here on the day after you’d\n"
	.string "been. She took the cloth off by herself.\l"
	.string "She sat there with her tea, and she let\l"
	.string "it go right through, twice.\p"
	.string "Then she told it that it was flat.$"

MeghalayaHouse_Text_3:
	.string "It puts its head on one side, and waits\n"
	.string "for somebody to come.$"

MeghalayaHouse_Text_4:
	.string "…It’s got yours, already.$"
