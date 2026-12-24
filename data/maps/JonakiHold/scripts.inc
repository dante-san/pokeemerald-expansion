@ Written by world/build.py. Edit world/, not this file.
JonakiHold_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, JonakiHold_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, JonakiHold_OnLoad
	.byte 0

JonakiHold_OnTransition:
	setflag FLAG_TEMP_12
	call JonakiHold_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_set FLAG_CH_JANCHOR, JonakiHold_EventScript_Show_TEMP_13
	call JonakiHold_EventScript_Dark
	setflashlevel VAR_0x8005
	end

JonakiHold_OnLoad:
	call_if_set FLAG_CH_JL0, JonakiHold_EventScript_Alt_0
	call_if_set FLAG_CH_JL1, JonakiHold_EventScript_Alt_1
	call_if_set FLAG_CH_JL2, JonakiHold_EventScript_Alt_2
	call_if_set FLAG_CH_JL3, JonakiHold_EventScript_Alt_3
	call_if_set FLAG_CH_JDOOR, JonakiHold_EventScript_Alt_open
	end

JonakiHold_EventScript_Show_TEMP_12::
	goto_if_unset FLAG_CH_JHAUNT, JonakiHold_EventScript_Show_TEMP_12No
	goto_if_set FLAG_CH_JCALLED, JonakiHold_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
JonakiHold_EventScript_Show_TEMP_12No:
	return

JonakiHold_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

JonakiHold_EventScript_Dark::
	setvar VAR_0x8005, 6
	call_if_set FLAG_CH_JL0, JonakiHold_EventScript_Dark_one
	call_if_set FLAG_CH_JL1, JonakiHold_EventScript_Dark_one
	call_if_set FLAG_CH_JL2, JonakiHold_EventScript_Dark_one
	call_if_set FLAG_CH_JL3, JonakiHold_EventScript_Dark_one
	return
JonakiHold_EventScript_Dark_one::
	subvar VAR_0x8005, 1
	return

JonakiHold_EventScript_Gafur::
	trainerbattle_single TRAINER_CH_GAFUR9, JonakiHold_Text_1, JonakiHold_Text_2
	setspeaker Name_Gafur
	msgbox JonakiHold_Text_3, MSGBOX_DEFAULT
	release
	end

JonakiHold_EventScript_Lantern0::
	lockall
	goto_if_set FLAG_CH_JL0, JonakiHold_EventScript_Lantern0_lit
	setspeaker NULL
	msgbox JonakiHold_Text_4, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox JonakiHold_Text_5, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox JonakiHold_Text_6, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, JonakiHold_EventScript_Lantern0_no
	closemessage
	playse SE_M_FLAME_WHEEL
	setflag FLAG_CH_JL0
	call JonakiHold_EventScript_Alt_0
	special DrawWholeMapView
	call JonakiHold_EventScript_Dark
	animateflash VAR_0x8005
	setflashlevel VAR_0x8005
	delay 20
	goto_if_unset FLAG_CH_JL0, JonakiHold_EventScript_Lantern0_no
	goto_if_unset FLAG_CH_JL1, JonakiHold_EventScript_Lantern0_no
	goto_if_unset FLAG_CH_JL2, JonakiHold_EventScript_Lantern0_no
	goto_if_unset FLAG_CH_JL3, JonakiHold_EventScript_Lantern0_no
	playse SE_VEND
	setspeaker NULL
	msgbox JonakiHold_Text_7, MSGBOX_DEFAULT
	setflag FLAG_CH_JDOOR
	call JonakiHold_EventScript_Alt_open
	special DrawWholeMapView
JonakiHold_EventScript_Lantern0_no::
	closemessage
	releaseall
	end
JonakiHold_EventScript_Lantern0_lit::
	setspeaker NULL
	msgbox JonakiHold_Text_8, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

JonakiHold_EventScript_Lantern1::
	lockall
	goto_if_set FLAG_CH_JL1, JonakiHold_EventScript_Lantern1_lit
	setspeaker NULL
	msgbox JonakiHold_Text_9, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox JonakiHold_Text_10, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox JonakiHold_Text_11, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, JonakiHold_EventScript_Lantern1_no
	closemessage
	playse SE_M_FLAME_WHEEL
	setflag FLAG_CH_JL1
	call JonakiHold_EventScript_Alt_1
	special DrawWholeMapView
	call JonakiHold_EventScript_Dark
	animateflash VAR_0x8005
	setflashlevel VAR_0x8005
	delay 20
	goto_if_unset FLAG_CH_JL0, JonakiHold_EventScript_Lantern1_no
	goto_if_unset FLAG_CH_JL1, JonakiHold_EventScript_Lantern1_no
	goto_if_unset FLAG_CH_JL2, JonakiHold_EventScript_Lantern1_no
	goto_if_unset FLAG_CH_JL3, JonakiHold_EventScript_Lantern1_no
	playse SE_VEND
	setspeaker NULL
	msgbox JonakiHold_Text_12, MSGBOX_DEFAULT
	setflag FLAG_CH_JDOOR
	call JonakiHold_EventScript_Alt_open
	special DrawWholeMapView
JonakiHold_EventScript_Lantern1_no::
	closemessage
	releaseall
	end
JonakiHold_EventScript_Lantern1_lit::
	setspeaker NULL
	msgbox JonakiHold_Text_13, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

JonakiHold_EventScript_Lantern2::
	lockall
	goto_if_set FLAG_CH_JL2, JonakiHold_EventScript_Lantern2_lit
	setspeaker NULL
	msgbox JonakiHold_Text_14, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox JonakiHold_Text_15, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox JonakiHold_Text_16, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, JonakiHold_EventScript_Lantern2_no
	closemessage
	playse SE_M_FLAME_WHEEL
	setflag FLAG_CH_JL2
	call JonakiHold_EventScript_Alt_2
	special DrawWholeMapView
	call JonakiHold_EventScript_Dark
	animateflash VAR_0x8005
	setflashlevel VAR_0x8005
	delay 20
	goto_if_unset FLAG_CH_JL0, JonakiHold_EventScript_Lantern2_no
	goto_if_unset FLAG_CH_JL1, JonakiHold_EventScript_Lantern2_no
	goto_if_unset FLAG_CH_JL2, JonakiHold_EventScript_Lantern2_no
	goto_if_unset FLAG_CH_JL3, JonakiHold_EventScript_Lantern2_no
	playse SE_VEND
	setspeaker NULL
	msgbox JonakiHold_Text_17, MSGBOX_DEFAULT
	setflag FLAG_CH_JDOOR
	call JonakiHold_EventScript_Alt_open
	special DrawWholeMapView
JonakiHold_EventScript_Lantern2_no::
	closemessage
	releaseall
	end
JonakiHold_EventScript_Lantern2_lit::
	setspeaker NULL
	msgbox JonakiHold_Text_18, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

JonakiHold_EventScript_Lantern3::
	lockall
	goto_if_set FLAG_CH_JL3, JonakiHold_EventScript_Lantern3_lit
	setspeaker NULL
	msgbox JonakiHold_Text_19, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox JonakiHold_Text_20, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox JonakiHold_Text_21, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, JonakiHold_EventScript_Lantern3_no
	closemessage
	playse SE_M_FLAME_WHEEL
	setflag FLAG_CH_JL3
	call JonakiHold_EventScript_Alt_3
	special DrawWholeMapView
	call JonakiHold_EventScript_Dark
	animateflash VAR_0x8005
	setflashlevel VAR_0x8005
	delay 20
	goto_if_unset FLAG_CH_JL0, JonakiHold_EventScript_Lantern3_no
	goto_if_unset FLAG_CH_JL1, JonakiHold_EventScript_Lantern3_no
	goto_if_unset FLAG_CH_JL2, JonakiHold_EventScript_Lantern3_no
	goto_if_unset FLAG_CH_JL3, JonakiHold_EventScript_Lantern3_no
	playse SE_VEND
	setspeaker NULL
	msgbox JonakiHold_Text_22, MSGBOX_DEFAULT
	setflag FLAG_CH_JDOOR
	call JonakiHold_EventScript_Alt_open
	special DrawWholeMapView
JonakiHold_EventScript_Lantern3_no::
	closemessage
	releaseall
	end
JonakiHold_EventScript_Lantern3_lit::
	setspeaker NULL
	msgbox JonakiHold_Text_23, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

JonakiHold_EventScript_Sign5::
	msgbox JonakiHold_Text_24, MSGBOX_SIGN
	end

JonakiHold_EventScript_Sign6::
	msgbox JonakiHold_Text_25, MSGBOX_SIGN
	end

JonakiHold_EventScript_Door::
	setspeaker NULL
	msgbox JonakiHold_Text_26, MSGBOX_DEFAULT
	return

JonakiHold_EventScript_Shelf::
	setspeaker NULL
	msgbox JonakiHold_Text_27, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox JonakiHold_Text_28, MSGBOX_DEFAULT
	return

JonakiHold_EventScript_Sign7::
	msgbox JonakiHold_Text_29, MSGBOX_SIGN
	end

JonakiHold_EventScript_Sign8::
	msgbox JonakiHold_Text_30, MSGBOX_SIGN
	end

JonakiHold_EventScript_Sign9::
	msgbox JonakiHold_Text_31, MSGBOX_SIGN
	end

JonakiHold_EventScript_Sign10::
	msgbox JonakiHold_Text_32, MSGBOX_SIGN
	end

JonakiHold_EventScript_Sign11::
	msgbox JonakiHold_Text_33, MSGBOX_SIGN
	end

JonakiHold_EventScript_Sign12::
	msgbox JonakiHold_Text_34, MSGBOX_SIGN
	end

JonakiHold_EventScript_Sign13::
	msgbox JonakiHold_Text_35, MSGBOX_SIGN
	end

JonakiHold_EventScript_Sign14::
	msgbox JonakiHold_Text_36, MSGBOX_SIGN
	end

JonakiHold_EventScript_Sign15::
	msgbox JonakiHold_Text_37, MSGBOX_SIGN
	end

JonakiHold_EventScript_Sign16::
	msgbox JonakiHold_Text_38, MSGBOX_SIGN
	end

JonakiHold_EventScript_Sign17::
	msgbox JonakiHold_Text_39, MSGBOX_SIGN
	end

JonakiHold_EventScript_Sign18::
	msgbox JonakiHold_Text_40, MSGBOX_SIGN
	end

JonakiHold_EventScript_Sign19::
	msgbox JonakiHold_Text_41, MSGBOX_SIGN
	end

JonakiHold_EventScript_Sign20::
	msgbox JonakiHold_Text_42, MSGBOX_SIGN
	end

JonakiHold_EventScript_Sign21::
	msgbox JonakiHold_Text_43, MSGBOX_SIGN
	end

JonakiHold_EventScript_Chain::
	lockall
	goto_if_set FLAG_CH_JCALLED, JonakiHold_EventScript_Chain_done
	goto_if_defeated TRAINER_CH_NOBODY9, JonakiHold_EventScript_Chain_haunt
	setspeaker NULL
	msgbox JonakiHold_Text_44, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox JonakiHold_Text_45, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, JonakiHold_EventScript_Chain_no
	closemessage
	playse SE_M_STRENGTH
	delay 40
	setvar VAR_0x8004, 2
	setvar VAR_0x8005, 2
	setvar VAR_0x8006, 8
	setvar VAR_0x8007, 5
	special ShakeCamera
	waitstate
	playmoncry SPECIES_DHELMISE, CRY_MODE_ENCOUNTER
	waitmoncry
	setspeaker NULL
	msgbox JonakiHold_Text_46, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox JonakiHold_Text_47, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_JANCHOR
	addobject LOCALID_JONAKI_HOLD_ANCHOR
	delay 40
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_JONAKI_HOLD_ANCHOR
	trainerbattle_no_intro TRAINER_CH_NOBODY9, JonakiHold_Text_48
	clearflag FLAG_CH_JANCHOR
	removeobject LOCALID_JONAKI_HOLD_ANCHOR
JonakiHold_EventScript_Chain_haunt::
	setflag FLAG_CH_JHAUNT
	delay 40
	setspeaker NULL
	msgbox JonakiHold_Text_49, MSGBOX_DEFAULT
	closemessage
	delay 40
	playmoncry SPECIES_HAUNTER, CRY_MODE_NORMAL
	addobject LOCALID_JONAKI_HOLD_HAUNTER
	waitmoncry
	setspeaker NULL
	msgbox JonakiHold_Text_50, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox JonakiHold_Text_51, MSGBOX_DEFAULT
	playse SE_CARD
	setspeaker NULL
	msgbox JonakiHold_Text_52, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox JonakiHold_Text_53, MSGBOX_DEFAULT
	closemessage
	delay 20
JonakiHold_EventScript_Chain_gone::
	setflag FLAG_CH_JCALLED
	removeobject LOCALID_JONAKI_HOLD_HAUNTER
	playse SE_M_FAINT_ATTACK
	delay 30
	setspeaker NULL
	msgbox JonakiHold_Text_54, MSGBOX_DEFAULT
	closemessage
JonakiHold_EventScript_Chain_no::
	releaseall
	end
JonakiHold_EventScript_Chain_done::
	setspeaker NULL
	msgbox JonakiHold_Text_55, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

JonakiHold_EventScript_Alt_0::
	setmetatile 16, 22, 2, 1
	setmetatile 16, 23, 13, 1
	return

JonakiHold_EventScript_Alt_1::
	setmetatile 39, 21, 10, 1
	setmetatile 39, 22, 22, 1
	return

JonakiHold_EventScript_Alt_2::
	setmetatile 16, 8, 2, 1
	setmetatile 16, 9, 13, 1
	return

JonakiHold_EventScript_Alt_3::
	setmetatile 42, 7, 526, 1
	setmetatile 42, 8, 527, 1
	return

JonakiHold_EventScript_Alt_open::
	setmetatile 23, 9, 316, 0
	setmetatile 24, 9, 317, 0
	setmetatile 23, 10, 308, 0
	setmetatile 24, 10, 309, 0
	setmetatile 23, 11, 316, 0
	setmetatile 24, 11, 317, 0
	return

JonakiHold_Text_1:
	.string "{SPEAKER SP_NAME_GAFUR}Who let the cold in? She doesn’t like\n"
	.string "the cold! Shut the… you’re not even a\l"
	.string "DOOR. What are you?$"

JonakiHold_Text_2:
	.string "Phew! That’s warmed her up.$"

JonakiHold_Text_3:
	.string "Stoker. She runs without me, really. She\n"
	.string "runs without anything. I looked in the\l"
	.string "tank, once. There’s a fish in it.\p"
	.string "I like to be asked, that’s all. When she’s\n"
	.string "thirsty, she knocks.$"

JonakiHold_Text_4:
	.string "A lantern on a hook, and a card tied to\n"
	.string "it.$"

JonakiHold_Text_5:
	.string "GOBARDHAN. Lost off the Hatia ferry\n"
	.string "with both boots on.$"

JonakiHold_Text_6:
	.string "There are matches. Light it?$"

JonakiHold_Text_7:
	.string "Up at the front, something heavy turns,\n"
	.string "by itself. A bolt comes out, and then\l"
	.string "another one.$"

JonakiHold_Text_8:
	.string "GOBARDHAN. Lost off the Hatia ferry\n"
	.string "with both boots on.$"

JonakiHold_Text_9:
	.string "A lantern on a hook, and a card tied to\n"
	.string "it.$"

JonakiHold_Text_10:
	.string "NITYANANDA. Kutubdia, 1971. Nobody’s\n"
	.string "left there who’d know to ask.$"

JonakiHold_Text_11:
	.string "There are matches. Light it?$"

JonakiHold_Text_12:
	.string "Up at the front, something heavy turns,\n"
	.string "by itself. A bolt comes out, and then\l"
	.string "another one.$"

JonakiHold_Text_13:
	.string "NITYANANDA. Kutubdia, 1971. Nobody’s\n"
	.string "left there who’d know to ask.$"

JonakiHold_Text_14:
	.string "A lantern on a hook, and a card tied to\n"
	.string "it.$"

JonakiHold_Text_15:
	.string "ABANI. “My daughter’s got red hair\n"
	.string "ribbons.” She’ll be sixty.$"

JonakiHold_Text_16:
	.string "There are matches. Light it?$"

JonakiHold_Text_17:
	.string "Up at the front, something heavy turns,\n"
	.string "by itself. A bolt comes out, and then\l"
	.string "another one.$"

JonakiHold_Text_18:
	.string "ABANI. “My daughter’s got red hair\n"
	.string "ribbons.” She’ll be sixty.$"

JonakiHold_Text_19:
	.string "A lantern on a hook, and a card tied to\n"
	.string "it.$"

JonakiHold_Text_20:
	.string "There’s no name on this one. It’s got a\n"
	.string "tooth mark. It’s the goat’s.$"

JonakiHold_Text_21:
	.string "There are matches. Light it?$"

JonakiHold_Text_22:
	.string "Up at the front, something heavy turns,\n"
	.string "by itself. A bolt comes out, and then\l"
	.string "another one.$"

JonakiHold_Text_23:
	.string "There’s no name on this one. It’s got a\n"
	.string "tooth mark. It’s the goat’s.$"

JonakiHold_Text_24:
	.string "STANDING ORDERS. This door isn’t opened\n"
	.string "in the dark. Four lamps. Whoever’s down\l"
	.string "there has been in the dark enough.$"

JonakiHold_Text_25:
	.string "STANDING ORDERS. This door isn’t opened\n"
	.string "in the dark. Four lamps. Whoever’s down\l"
	.string "there has been in the dark enough.$"

JonakiHold_Text_26:
	.string "You strike it. The iron rings, and goes\n"
	.string "on ringing. On the other side of it, a\l"
	.string "chain picks itself up, link by link, and\l"
	.string "waits.$"

JonakiHold_Text_27:
	.string "You strike it. Every watch on the\n"
	.string "shelves starts, all at once. They’re all\l"
	.string "telling different times.$"

JonakiHold_Text_28:
	.string "Then they stop.$"

JonakiHold_Text_29:
	.string "Shoes, in pairs. Glasses. A school bag,\n"
	.string "dried flat, with the sums still in it.\p"
	.string "Everything’s got a label. All the labels\n"
	.string "say the same thing: “To be called for.”$"

JonakiHold_Text_30:
	.string "Shoes, in pairs. Glasses. A school bag,\n"
	.string "dried flat, with the sums still in it.\p"
	.string "Everything’s got a label. All the labels\n"
	.string "say the same thing: “To be called for.”$"

JonakiHold_Text_31:
	.string "Shoes, in pairs. Glasses. A school bag,\n"
	.string "dried flat, with the sums still in it.\p"
	.string "Everything’s got a label. All the labels\n"
	.string "say the same thing: “To be called for.”$"

JonakiHold_Text_32:
	.string "Shoes, in pairs. Glasses. A school bag,\n"
	.string "dried flat, with the sums still in it.\p"
	.string "Everything’s got a label. All the labels\n"
	.string "say the same thing: “To be called for.”$"

JonakiHold_Text_33:
	.string "Shoes, in pairs. Glasses. A school bag,\n"
	.string "dried flat, with the sums still in it.\p"
	.string "Everything’s got a label. All the labels\n"
	.string "say the same thing: “To be called for.”$"

JonakiHold_Text_34:
	.string "Shoes, in pairs. Glasses. A school bag,\n"
	.string "dried flat, with the sums still in it.\p"
	.string "Everything’s got a label. All the labels\n"
	.string "say the same thing: “To be called for.”$"

JonakiHold_Text_35:
	.string "Shoes, in pairs. Glasses. A school bag,\n"
	.string "dried flat, with the sums still in it.\p"
	.string "Everything’s got a label. All the labels\n"
	.string "say the same thing: “To be called for.”$"

JonakiHold_Text_36:
	.string "Shoes, in pairs. Glasses. A school bag,\n"
	.string "dried flat, with the sums still in it.\p"
	.string "Everything’s got a label. All the labels\n"
	.string "say the same thing: “To be called for.”$"

JonakiHold_Text_37:
	.string "Shoes, in pairs. Glasses. A school bag,\n"
	.string "dried flat, with the sums still in it.\p"
	.string "Everything’s got a label. All the labels\n"
	.string "say the same thing: “To be called for.”$"

JonakiHold_Text_38:
	.string "The engine. It’s cold. It’s been cold for\n"
	.string "years. It’s going round.$"

JonakiHold_Text_39:
	.string "The engine. It’s cold. It’s been cold for\n"
	.string "years. It’s going round.$"

JonakiHold_Text_40:
	.string "The engine. It’s cold. It’s been cold for\n"
	.string "years. It’s going round.$"

JonakiHold_Text_41:
	.string "The engine. It’s cold. It’s been cold for\n"
	.string "years. It’s going round.$"

JonakiHold_Text_42:
	.string "The engine. It’s cold. It’s been cold for\n"
	.string "years. It’s going round.$"

JonakiHold_Text_43:
	.string "The engine. It’s cold. It’s been cold for\n"
	.string "years. It’s going round.$"

JonakiHold_Text_44:
	.string "The anchor chain. It’s been laid down in\n"
	.string "a ring, with a space in the middle. It’s\l"
	.string "the sort of space a dog leaves in a\l"
	.string "blanket.$"

JonakiHold_Text_45:
	.string "Put your hand on it?$"

JonakiHold_Text_46:
	.string "It gets up. There’s an anchor at the end\n"
	.string "of it, and there’s a wheel at the end of\l"
	.string "that. Weed comes down over it like hair\l"
	.string "over somebody’s eyes.$"

JonakiHold_Text_47:
	.string "There’s nobody holding it. It looks at\n"
	.string "you, to see if you’re anybody.$"

JonakiHold_Text_48:
	.string "The chain lies down again, a link at a\n"
	.string "time.$"

JonakiHold_Text_49:
	.string "It pushes something across the floor\n"
	.string "to you, with one hook. It’s a biscuit.$"

JonakiHold_Text_50:
	.string "A Haunter comes out of the wall, wiping\n"
	.string "its hands. It looks you up and down. It\l"
	.string "nods.$"

JonakiHold_Text_51:
	.string "It’s got a card. It hasn’t got pockets,\n"
	.string "so you’d rather not think about where\l"
	.string "it’s been keeping it.$"

JonakiHold_Text_52:
	.string "There’s a drawing of the wheel, up on\n"
	.string "the bridge. There’s a drawing of a clock.\l"
	.string "The big hand’s straight up. The little\l"
	.string "hand’s only just past it.$"

JonakiHold_Text_53:
	.string "It holds up ONE finger, in case you’re\n"
	.string "slow. It has to take the hand off, to do\l"
	.string "it properly.$"

JonakiHold_Text_54:
	.string "It goes up through the ceiling. Then its\n"
	.string "face comes back down, and mimes\l"
	.string "somebody asleep, and points at the\l"
	.string "cabins.$"

JonakiHold_Text_55:
	.string "It’s asleep. It’s got one hook over your\n"
	.string "shoe. You wait a bit, so as not to wake\l"
	.string "it.$"
