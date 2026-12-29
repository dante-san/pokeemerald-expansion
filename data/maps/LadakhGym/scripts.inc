@ Written by world/build.py. Edit world/, not this file.
LadakhGym_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, LadakhGym_OnLoad
	.byte 0

LadakhGym_OnLoad:
	call LadakhGym_EventScript_Rings
	end

LadakhGym_EventScript_Rings::
	goto_if_unset FLAG_CH_RINGS, LadakhGym_EventScript_Rings_go
	setvar VAR_TEMP_1, 3
	setvar VAR_TEMP_2, 2
	setvar VAR_TEMP_3, 2
LadakhGym_EventScript_Rings_go::
	call LadakhGym_EventScript_Set0
	call LadakhGym_EventScript_Set1
	call LadakhGym_EventScript_Set2
	return

LadakhGym_EventScript_Set0::
	goto_if_eq VAR_TEMP_1, 0, LadakhGym_EventScript_Set0_k0
	goto_if_eq VAR_TEMP_1, 1, LadakhGym_EventScript_Set0_k1
	goto_if_eq VAR_TEMP_1, 2, LadakhGym_EventScript_Set0_k2
	goto_if_eq VAR_TEMP_1, 3, LadakhGym_EventScript_Set0_k3
	return
LadakhGym_EventScript_Set0_k0::
	call LadakhGym_EventScript_Alt_r0_1
	return
LadakhGym_EventScript_Set0_k1::
	call LadakhGym_EventScript_Alt_r0_2
	return
LadakhGym_EventScript_Set0_k2::
	call LadakhGym_EventScript_Alt_r0_3
	return
LadakhGym_EventScript_Set0_k3::
	call LadakhGym_EventScript_Alt_r0_0
	return

LadakhGym_EventScript_Turn0::
	addvar VAR_TEMP_1, 1
	goto_if_lt VAR_TEMP_1, 4, LadakhGym_EventScript_Turn0_ok
	setvar VAR_TEMP_1, 0
LadakhGym_EventScript_Turn0_ok::
	call LadakhGym_EventScript_Set0
	return

LadakhGym_EventScript_Set1::
	goto_if_eq VAR_TEMP_2, 0, LadakhGym_EventScript_Set1_k0
	goto_if_eq VAR_TEMP_2, 1, LadakhGym_EventScript_Set1_k1
	goto_if_eq VAR_TEMP_2, 2, LadakhGym_EventScript_Set1_k2
	goto_if_eq VAR_TEMP_2, 3, LadakhGym_EventScript_Set1_k3
	return
LadakhGym_EventScript_Set1_k0::
	call LadakhGym_EventScript_Alt_r1_2
	return
LadakhGym_EventScript_Set1_k1::
	call LadakhGym_EventScript_Alt_r1_3
	return
LadakhGym_EventScript_Set1_k2::
	call LadakhGym_EventScript_Alt_r1_0
	return
LadakhGym_EventScript_Set1_k3::
	call LadakhGym_EventScript_Alt_r1_1
	return

LadakhGym_EventScript_Turn1::
	addvar VAR_TEMP_2, 1
	goto_if_lt VAR_TEMP_2, 4, LadakhGym_EventScript_Turn1_ok
	setvar VAR_TEMP_2, 0
LadakhGym_EventScript_Turn1_ok::
	call LadakhGym_EventScript_Set1
	return

LadakhGym_EventScript_Set2::
	goto_if_eq VAR_TEMP_3, 0, LadakhGym_EventScript_Set2_k0
	goto_if_eq VAR_TEMP_3, 1, LadakhGym_EventScript_Set2_k1
	goto_if_eq VAR_TEMP_3, 2, LadakhGym_EventScript_Set2_k2
	goto_if_eq VAR_TEMP_3, 3, LadakhGym_EventScript_Set2_k3
	return
LadakhGym_EventScript_Set2_k0::
	call LadakhGym_EventScript_Alt_r2_2
	return
LadakhGym_EventScript_Set2_k1::
	call LadakhGym_EventScript_Alt_r2_3
	return
LadakhGym_EventScript_Set2_k2::
	call LadakhGym_EventScript_Alt_r2_0
	return
LadakhGym_EventScript_Set2_k3::
	call LadakhGym_EventScript_Alt_r2_1
	return

LadakhGym_EventScript_Turn2::
	addvar VAR_TEMP_3, 1
	goto_if_lt VAR_TEMP_3, 4, LadakhGym_EventScript_Turn2_ok
	setvar VAR_TEMP_3, 0
LadakhGym_EventScript_Turn2_ok::
	call LadakhGym_EventScript_Set2
	return

LadakhGym_EventScript_Crank_o::
	lockall
	setspeaker NULL
	msgbox LadakhGym_Text_1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LadakhGym_EventScript_Crank_o_no
	closemessage
	playse SE_SWITCH
	call LadakhGym_EventScript_Turn0
	call LadakhGym_EventScript_Turn1
	special DrawWholeMapView
	playse SE_M_ROCK_THROW
	setvar VAR_0x8004, 0
	setvar VAR_0x8005, 2
	setvar VAR_0x8006, 10
	setvar VAR_0x8007, 3
	special ShakeCamera
	waitstate
LadakhGym_EventScript_Crank_o_no::
	closemessage
	releaseall
	end

LadakhGym_EventScript_Crank_a::
	lockall
	setspeaker NULL
	msgbox LadakhGym_Text_2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LadakhGym_EventScript_Crank_a_no
	closemessage
	playse SE_SWITCH
	call LadakhGym_EventScript_Turn0
	call LadakhGym_EventScript_Turn1
	special DrawWholeMapView
	playse SE_M_ROCK_THROW
	setvar VAR_0x8004, 0
	setvar VAR_0x8005, 2
	setvar VAR_0x8006, 10
	setvar VAR_0x8007, 3
	special ShakeCamera
	waitstate
LadakhGym_EventScript_Crank_a_no::
	closemessage
	releaseall
	end

LadakhGym_EventScript_Crank_b::
	lockall
	setspeaker NULL
	msgbox LadakhGym_Text_3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LadakhGym_EventScript_Crank_b_no
	closemessage
	playse SE_SWITCH
	call LadakhGym_EventScript_Turn0
	call LadakhGym_EventScript_Turn2
	special DrawWholeMapView
	playse SE_M_ROCK_THROW
	setvar VAR_0x8004, 0
	setvar VAR_0x8005, 2
	setvar VAR_0x8006, 10
	setvar VAR_0x8007, 3
	special ShakeCamera
	waitstate
LadakhGym_EventScript_Crank_b_no::
	closemessage
	releaseall
	end

LadakhGym_EventScript_Crank_c::
	lockall
	setspeaker NULL
	msgbox LadakhGym_Text_4, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LadakhGym_EventScript_Crank_c_no
	closemessage
	playse SE_SWITCH
	call LadakhGym_EventScript_Turn1
	special DrawWholeMapView
	playse SE_M_ROCK_THROW
	setvar VAR_0x8004, 0
	setvar VAR_0x8005, 2
	setvar VAR_0x8006, 10
	setvar VAR_0x8007, 3
	special ShakeCamera
	waitstate
LadakhGym_EventScript_Crank_c_no::
	closemessage
	releaseall
	end

LadakhGym_EventScript_Glass_g1::
	lockall
	setspeaker NULL
	msgbox LadakhGym_Text_5, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox LadakhGym_Text_6, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox LadakhGym_Text_7, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

LadakhGym_EventScript_Glass_g2::
	lockall
	setspeaker NULL
	msgbox LadakhGym_Text_8, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox LadakhGym_Text_9, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox LadakhGym_Text_10, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

LadakhGym_EventScript_Glass_g3::
	lockall
	setspeaker NULL
	msgbox LadakhGym_Text_11, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox LadakhGym_Text_12, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox LadakhGym_Text_13, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

LadakhGym_EventScript_Lhamo::
	lock
	faceplayer
	setspeaker NULL
	msgbox LadakhGym_Text_14, MSGBOX_DEFAULT
	release
	end

LadakhGym_EventScript_Disket::
	trainerbattle_single TRAINER_CH_DISKET2, LadakhGym_Text_15, LadakhGym_Text_16
	setspeaker Name_Disket
	msgbox LadakhGym_Text_17, MSGBOX_DEFAULT
	release
	end

LadakhGym_EventScript_Norbu::
	trainerbattle_single TRAINER_CH_NORBU2, LadakhGym_Text_18, LadakhGym_Text_19
	setspeaker Name_Norbu
	msgbox LadakhGym_Text_20, MSGBOX_DEFAULT
	release
	end

LadakhGym_EventScript_Tsering::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL20, LadakhGym_EventScript_Tsering_after
	setspeaker NULL
	msgbox LadakhGym_Text_21, MSGBOX_DEFAULT
	delay 50
	setspeaker Name_Tsering
	msgbox LadakhGym_Text_22, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox LadakhGym_Text_23, MSGBOX_DEFAULT
	setspeaker Name_Tsering
	msgbox LadakhGym_Text_24, MSGBOX_DEFAULT
	setspeaker Name_Tsering
	msgbox LadakhGym_Text_25, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Tsering
	msgbox LadakhGym_Text_26, MSGBOX_DEFAULT
	setspeaker Name_Tsering
	msgbox LadakhGym_Text_27, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_LADAKH_GYM_TSERING
	trainerbattle_no_intro TRAINER_CH_TSERING2, LadakhGym_Text_28
	delay 30
	setflag FLAG_CH_RINGS
	setspeaker NULL
	msgbox LadakhGym_Text_29, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Tsering
	msgbox LadakhGym_Text_30, MSGBOX_DEFAULT
	closemessage
	playse SE_CLICK
	delay 40
	setspeaker NULL
	msgbox LadakhGym_Text_31, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Tsering
	msgbox LadakhGym_Text_32, MSGBOX_DEFAULT
	setspeaker Name_Tsering
	msgbox LadakhGym_Text_33, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Tsering
	msgbox LadakhGym_Text_34, MSGBOX_DEFAULT
	closemessage
	playse SE_SWITCH
	delay 20
	playse SE_SWITCH
	delay 100
	setspeaker NULL
	msgbox LadakhGym_Text_35, MSGBOX_DEFAULT
	delay 60
	setspeaker Name_Tsering
	msgbox LadakhGym_Text_36, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox LadakhGym_Text_37, MSGBOX_DEFAULT
	setspeaker NULL
	playfanfare MUS_OBTAIN_BADGE
	message LadakhGym_Text_38
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_CH_SEAL20
	setvar VAR_ACT1_STATE, ACT1_SEAL20
	delay 20
LadakhGym_EventScript_Tsering_tm::
	setspeaker NULL
	giveitem ITEM_TM_PSYCHIC
	goto_if_eq VAR_RESULT, FALSE, LadakhGym_EventScript_Tsering_bagfull
	setflag FLAG_CH_TM_TSERING
	setspeaker Name_Tsering
	msgbox LadakhGym_Text_39, MSGBOX_DEFAULT
	setspeaker Name_Tsering
	msgbox LadakhGym_Text_40, MSGBOX_DEFAULT
	setspeaker Name_Tsering
	msgbox LadakhGym_Text_41, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Tsering
	msgbox LadakhGym_Text_42, MSGBOX_DEFAULT
	release
	end
LadakhGym_EventScript_Tsering_bagfull::
	setspeaker Name_Tsering
	msgbox LadakhGym_Text_43, MSGBOX_DEFAULT
	release
	end
LadakhGym_EventScript_Tsering_after::
	goto_if_unset FLAG_CH_TM_TSERING, LadakhGym_EventScript_Tsering_tm
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, LadakhGym_EventScript_Tsering_green
	setspeaker Name_Tsering
	msgbox LadakhGym_Text_44, MSGBOX_DEFAULT
	release
	end
LadakhGym_EventScript_Tsering_green::
	setspeaker Name_Tsering
	msgbox LadakhGym_Text_45, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Tsering
	msgbox LadakhGym_Text_46, MSGBOX_DEFAULT
	release
	end

LadakhGym_EventScript_Alt_r0_0::
	setmetatile 15, 6, 195, 1
	setmetatile 4, 17, 195, 1
	setmetatile 26, 17, 195, 1
	setmetatile 15, 28, 203, 0
	return

LadakhGym_EventScript_Alt_r0_1::
	setmetatile 15, 6, 195, 1
	setmetatile 4, 17, 210, 0
	setmetatile 26, 17, 195, 1
	setmetatile 15, 28, 195, 1
	return

LadakhGym_EventScript_Alt_r0_2::
	setmetatile 15, 6, 254, 0
	setmetatile 4, 17, 195, 1
	setmetatile 26, 17, 195, 1
	setmetatile 15, 28, 195, 1
	return

LadakhGym_EventScript_Alt_r0_3::
	setmetatile 15, 6, 195, 1
	setmetatile 4, 17, 195, 1
	setmetatile 26, 17, 207, 0
	setmetatile 15, 28, 195, 1
	return

LadakhGym_EventScript_Alt_r1_0::
	setmetatile 15, 9, 195, 1
	setmetatile 7, 17, 195, 1
	setmetatile 23, 17, 195, 1
	setmetatile 15, 25, 208, 0
	return

LadakhGym_EventScript_Alt_r1_1::
	setmetatile 15, 9, 195, 1
	setmetatile 7, 17, 208, 0
	setmetatile 23, 17, 195, 1
	setmetatile 15, 25, 195, 1
	return

LadakhGym_EventScript_Alt_r1_2::
	setmetatile 15, 9, 208, 0
	setmetatile 7, 17, 195, 1
	setmetatile 23, 17, 195, 1
	setmetatile 15, 25, 195, 1
	return

LadakhGym_EventScript_Alt_r1_3::
	setmetatile 15, 9, 195, 1
	setmetatile 7, 17, 195, 1
	setmetatile 23, 17, 208, 0
	setmetatile 15, 25, 195, 1
	return

LadakhGym_EventScript_Alt_r2_0::
	setmetatile 15, 12, 255, 1
	setmetatile 10, 17, 195, 1
	setmetatile 20, 17, 195, 1
	setmetatile 15, 22, 212, 0
	return

LadakhGym_EventScript_Alt_r2_1::
	setmetatile 15, 12, 255, 1
	setmetatile 10, 17, 207, 0
	setmetatile 20, 17, 195, 1
	setmetatile 15, 22, 195, 1
	return

LadakhGym_EventScript_Alt_r2_2::
	setmetatile 15, 12, 256, 0
	setmetatile 10, 17, 195, 1
	setmetatile 20, 17, 195, 1
	setmetatile 15, 22, 195, 1
	return

LadakhGym_EventScript_Alt_r2_3::
	setmetatile 15, 12, 255, 1
	setmetatile 10, 17, 195, 1
	setmetatile 20, 17, 210, 0
	setmetatile 15, 22, 195, 1
	return

LadakhGym_Text_1:
	.string "A brass wheel. There’s a small drawing\n"
	.string "scratched on it: three rings, and\l"
	.string "somebody’s coloured in the big one and\l"
	.string "the middle one. Turn it?$"

LadakhGym_Text_2:
	.string "A brass wheel. There’s a small drawing\n"
	.string "scratched on it: three rings, and\l"
	.string "somebody’s coloured in the big one and\l"
	.string "the middle one. Turn it?$"

LadakhGym_Text_3:
	.string "A brass wheel. There’s a small drawing\n"
	.string "scratched on it: three rings, and\l"
	.string "somebody’s coloured in the big one and\l"
	.string "the little one. Turn it?$"

LadakhGym_Text_4:
	.string "A brass wheel. There’s a small drawing\n"
	.string "scratched on it: three rings, and\l"
	.string "somebody’s coloured in the middle one.\l"
	.string "Turn it?$"

LadakhGym_Text_5:
	.string "A small telescope, for visitors. It’s\n"
	.string "been bolted so that it only looks down.$"

LadakhGym_Text_6:
	.string "You find the brown first, and then the\n"
	.string "lake. There’s a pier. There’s an old man\l"
	.string "on the end of it, with an umbrella up.$"

LadakhGym_Text_7:
	.string "It isn’t raining. He’s got somebody’s\n"
	.string "book open on his knee, and he’s reading\l"
	.string "it to a dog.$"

LadakhGym_Text_8:
	.string "A small telescope, for visitors. It’s\n"
	.string "been bolted so that it only looks down.$"

LadakhGym_Text_9:
	.string "A road, with nothing on it. Then you find\n"
	.string "the blue bus. It’s got its bonnet up.$"

LadakhGym_Text_10:
	.string "He’s blowing into the engine.$"

LadakhGym_Text_11:
	.string "A small telescope, for visitors. It’s\n"
	.string "been bolted so that it only looks down.$"

LadakhGym_Text_12:
	.string "The sea, a long, long way off. It’s as\n"
	.string "flat as a plate. There’s a boat, with one\l"
	.string "man in it. He isn’t fishing.$"

LadakhGym_Text_13:
	.string "It’s dark, underneath him. It’s the\n"
	.string "wrong shape for a cloud.$"

LadakhGym_Text_14:
	.string "Shh. He’s looking. Three rings, one gap\n"
	.string "in each. The wheels turn them. You’ll\l"
	.string "hear.\p"
	.string "They go round like a clock does. Bottom,\n"
	.string "left, top, right. If you get in a muddle,\l"
	.string "sit down in the middle of it. That’s what\l"
	.string "we do.$"

LadakhGym_Text_15:
	.string "{SPEAKER SP_NAME_DISKET}I’ve found one that isn’t on the chart.\n"
	.string "He says I can call it what I like. I’m\l"
	.string "going to call it Mum.$"

LadakhGym_Text_16:
	.string "She’d have liked you.$"

LadakhGym_Text_17:
	.string "It’s ever so faint. You’ve got to look a\n"
	.string "little bit to one side of her.$"

LadakhGym_Text_18:
	.string "{SPEAKER SP_NAME_NORBU}I carried that glass up here. On my\n"
	.string "back, in 1994. It took eleven days. I’ve\l"
	.string "never once looked through it.$"

LadakhGym_Text_19:
	.string "All right, all right. My back.$"

LadakhGym_Text_20:
	.string "He asks me every year. I say, tell me\n"
	.string "what it’s like. I like how he tells it.$"

LadakhGym_Text_21:
	.string "He’s got his eye to a very big\n"
	.string "telescope. He puts one finger up. You\l"
	.string "wait.$"

LadakhGym_Text_22:
	.string "…Hm? Oh! How long have you been there?\n"
	.string "Come and look. No. Don’t touch it. LOOK.$"

LadakhGym_Text_23:
	.string "It isn’t pointing at the sky. He’s\n"
	.string "turned it over. It’s pointing down, over\l"
	.string "the edge.$"

LadakhGym_Text_24:
	.string "I did stars for thirty years. Then in\n"
	.string "June I thought, I’d better have a look\l"
	.string "at the other one.$"

LadakhGym_Text_25:
	.string "You can see all of it. You can’t see any\n"
	.string "of the lines. They’re on the map. I’ve\l"
	.string "looked and looked. You’d think that\l"
	.string "they’d show up.$"

LadakhGym_Text_26:
	.string "And it’s brown. And here, in the bay. A\n"
	.string "mark. I cleaned the glass. I cleaned it\l"
	.string "four times. It doesn’t move. There’s\l"
	.string "something lying down, out there.$"

LadakhGym_Text_27:
	.string "There’s a piece missing out of this, or\n"
	.string "I’d see what. Never mind. You’ve come up\l"
	.string "here for something else. Everybody has.\l"
	.string "Go on, then. While it’s dark.$"

LadakhGym_Text_28:
	.string "Oh, well done. I didn’t see that coming\n"
	.string "at ALL.$"

LadakhGym_Text_29:
	.string "You give him the bit off the telescope.$"

LadakhGym_Text_30:
	.string "She KEPT it?$"

LadakhGym_Text_31:
	.string "It fits. He swings the whole thing round\n"
	.string "by himself, till it’s level. It isn’t\l"
	.string "pointing at the bay. It’s pointing\l"
	.string "straight across, at the other ridge.$"

LadakhGym_Text_32:
	.string "In ’99 they had us up here every night,\n"
	.string "with my grandfather’s glass, to watch\l"
	.string "them. There was a man over there with a\l"
	.string "glass as well. He was watching us.$"

LadakhGym_Text_33:
	.string "And one night I got him right in the\n"
	.string "middle, and he wasn’t looking at me. He\l"
	.string "was looking UP. It was Jupiter. It was\l"
	.string "ever so good, that night.$"

LadakhGym_Text_34:
	.string "So I looked at it too. And then I did\n"
	.string "this. With the torch. I don’t know why.$"

LadakhGym_Text_35:
	.string "A very long way off, there are two\n"
	.string "flashes.$"

LadakhGym_Text_36:
	.string "Every night, at nine. Twenty-five years.\n"
	.string "Since June there’s been so much dust, I\l"
	.string "haven’t been able to…$"

LadakhGym_Text_37:
	.string "He takes his glasses off, and he\n"
	.string "polishes them for rather a long time.$"

LadakhGym_Text_38:
	.string "{PLAYER} received the Star Seal from\n"
	.string "Tsering!$"

LadakhGym_Text_39:
	.string "That’s eighteen. That’s the lot. That’s\n"
	.string "everybody on the League’s list. …Ms\l"
	.string "Mohanty rang me up, at nine o’clock, and\l"
	.string "she said, there’s one more door, and it\l"
	.string "isn’t on it. She’s gone home. Ersama.$"

LadakhGym_Text_40:
	.string "And then there’s the bay. If you want\n"
	.string "somebody who knows that water, there’s\l"
	.string "Selvi. She keeps a railway station, at\l"
	.string "the end of the land. The end end.\l"
	.string "They’ve crossed her off, too.$"

LadakhGym_Text_41:
	.string "This came down on my roof, in May, on\n"
	.string "somebody’s leg. It’s one of her rings.\l"
	.string "It’s got a number on. They fly over me\l"
	.string "every autumn, and they get to her in\l"
	.string "nine days.$"

LadakhGym_Text_42:
	.string "They came early. They were going the\n"
	.string "wrong way. Tell her I counted them.$"

LadakhGym_Text_43:
	.string "You’ve got no room. Nor have I. It’s all\n"
	.string "up there. Go and put something down.$"

LadakhGym_Text_44:
	.string "Nine o’clock. Don’t talk to me at nine\n"
	.string "o’clock. …You can hold the torch.$"

LadakhGym_Text_45:
	.string "It’s GREEN. Come and look. You can see\n"
	.string "it coming up from the bottom, like a\l"
	.string "blush.$"

LadakhGym_Text_46:
	.string "He did three, last night. I nearly fell\n"
	.string "off the stool.$"
