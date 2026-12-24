@ Written by world/build.py. Edit world/, not this file.
Andamans_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Andamans_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, Andamans_OnLoad
	.byte 0

Andamans_OnTransition:
	setflag FLAG_CH_SEEN_ANDAMANS
	end

Andamans_OnLoad:
	call_if_ge VAR_ACT1_STATE, ACT1_SAFE, Andamans_EventScript_Alt_pink
	end

Andamans_EventScript_Sign1::
	msgbox Andamans_Text_1, MSGBOX_SIGN
	end

Andamans_EventScript_Sign2::
	msgbox Andamans_Text_2, MSGBOX_SIGN
	end

Andamans_EventScript_Mercy::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Andamans_EventScript_Mercy_c0
	setspeaker Name_Mercy
	msgbox Andamans_Text_3, MSGBOX_DEFAULT
	release
	end
Andamans_EventScript_Mercy_c0::
	setspeaker Name_Mercy
	msgbox Andamans_Text_4, MSGBOX_DEFAULT
	release
	end

Andamans_EventScript_Anil::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Andamans_EventScript_Anil_c0
	setspeaker Name_Anil
	msgbox Andamans_Text_5, MSGBOX_DEFAULT
	release
	end
Andamans_EventScript_Anil_c0::
	setspeaker Name_Anil
	msgbox Andamans_Text_6, MSGBOX_DEFAULT
	release
	end

Andamans_EventScript_Zubeida::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Andamans_EventScript_Zubeida_c0
	setspeaker Name_Zubeida
	msgbox Andamans_Text_7, MSGBOX_DEFAULT
	release
	end
Andamans_EventScript_Zubeida_c0::
	setspeaker Name_Zubeida
	msgbox Andamans_Text_8, MSGBOX_DEFAULT
	release
	end

Andamans_EventScript_SawPawl::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Andamans_EventScript_SawPawl_c0
	setspeaker Name_SawPawl
	msgbox Andamans_Text_9, MSGBOX_DEFAULT
	release
	end
Andamans_EventScript_SawPawl_c0::
	setspeaker Name_SawPawl
	msgbox Andamans_Text_10, MSGBOX_DEFAULT
	release
	end

Andamans_EventScript_Rani::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DONPHAN, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Andamans_Text_11, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Andamans_EventScript_Cat147::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MEOWTH, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Andamans_Text_12, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Andamans_EventScript_Alt_pink::
	setmetatile 47, 13, 570, 1
	setmetatile 48, 13, 571, 0
	setmetatile 49, 13, 572, 1
	setmetatile 8, 14, 573, 1
	setmetatile 9, 14, 574, 0
	setmetatile 10, 14, 575, 1
	setmetatile 47, 14, 576, 1
	setmetatile 48, 14, 577, 1
	setmetatile 49, 14, 578, 1
	setmetatile 8, 15, 579, 1
	setmetatile 9, 15, 580, 1
	setmetatile 10, 15, 581, 1
	setmetatile 3, 16, 582, 1
	setmetatile 4, 16, 583, 1
	setmetatile 5, 16, 584, 1
	setmetatile 3, 17, 585, 1
	setmetatile 4, 17, 586, 1
	setmetatile 5, 17, 587, 1
	setmetatile 50, 17, 588, 1
	setmetatile 51, 17, 589, 1
	setmetatile 52, 17, 590, 1
	setmetatile 15, 18, 582, 1
	setmetatile 16, 18, 583, 0
	setmetatile 17, 18, 584, 1
	setmetatile 38, 18, 591, 1
	setmetatile 39, 18, 592, 0
	setmetatile 40, 18, 593, 1
	setmetatile 50, 18, 594, 1
	setmetatile 51, 18, 595, 1
	setmetatile 52, 18, 596, 1
	setmetatile 15, 19, 585, 1
	setmetatile 16, 19, 586, 1
	setmetatile 17, 19, 587, 1
	setmetatile 38, 19, 597, 1
	setmetatile 39, 19, 598, 1
	setmetatile 40, 19, 599, 1
	setmetatile 9, 20, 600, 1
	setmetatile 10, 20, 601, 0
	setmetatile 11, 20, 602, 1
	setmetatile 9, 21, 603, 1
	setmetatile 10, 21, 604, 1
	setmetatile 11, 21, 605, 1
	setmetatile 20, 21, 606, 1
	setmetatile 21, 21, 607, 0
	setmetatile 22, 21, 608, 1
	setmetatile 33, 21, 609, 1
	setmetatile 34, 21, 610, 0
	setmetatile 35, 21, 611, 1
	setmetatile 44, 21, 606, 1
	setmetatile 45, 21, 607, 0
	setmetatile 46, 21, 608, 1
	setmetatile 20, 22, 612, 1
	setmetatile 21, 22, 613, 1
	setmetatile 22, 22, 614, 1
	setmetatile 33, 22, 615, 1
	setmetatile 34, 22, 616, 1
	setmetatile 35, 22, 617, 1
	setmetatile 44, 22, 618, 1
	setmetatile 45, 22, 613, 1
	setmetatile 46, 22, 614, 1
	return

Andamans_Text_1:
	.string "THE FIRE MOUNTAIN. Population: none.\p"
	.string "ASK AGNIMITRA. Under it, in another pen:\n"
	.string "“not before ten”.$"

Andamans_Text_2:
	.string "THE WATER CAME UP TO HERE, 26 DECEMBER\n"
	.string "2004.\p"
	.string "You look for the mark. It’s above your\n"
	.string "head.$"

Andamans_Text_3:
	.string "It’s Class Four’s reef. You get an old\n"
	.string "bicycle, and you tie on the bits that\l"
	.string "aren’t dead yet, and you sink it. That’s\l"
	.string "mine, with the bell.\p"
	.string "It was my brother’s. He’d like it. He was\n"
	.string "always leaving it in the sea.\p"
	.string "You go down, and you ring the bell, so\n"
	.string "they’ll know there’s a room free.$"

Andamans_Text_4:
	.string "There’s somebody IN it! There’s a little\n"
	.string "tiny orange one! He’s got my\l"
	.string "handlebars!\p"
	.string "I’ve told everybody. I told the ferry.$"

Andamans_Text_5:
	.string "It isn’t dead. People say it’s dead. It’s\n"
	.string "got too hot, so it’s thrown everybody\l"
	.string "out, and now it’s stood there with no\l"
	.string "clothes on. It can wait. It’s got about\l"
	.string "a month in it.\p"
	.string "It was my dad’s job, before. He took\n"
	.string "coral, for lime. For building with. Forty\l"
	.string "years. He took me down there when I was\l"
	.string "seven, and he said, “Look at that. Isn’t\l"
	.string "it lovely? Now pass me the bar.”\p"
	.string "So I’m putting it back.$"

Andamans_Text_6:
	.string "It’s dropped a degree. ONE degree. I\n"
	.string "came up and I couldn’t see for crying.\l"
	.string "You can’t cry in a mask. It’s got\l"
	.string "nowhere to go.$"

Andamans_Text_7:
	.string "They sent my grandfather here for a\n"
	.string "song. He’d sung it outside a police\l"
	.string "station. Twenty years, for that. They’d\l"
	.string "a jail here with seven wings, and nobody\l"
	.string "in it could see anybody.\p"
	.string "So he sang it. In his cell. And somebody\n"
	.string "across the yard sang the next line.\l"
	.string "She’d got a very low voice. It was\l"
	.string "eleven years before he saw what she\l"
	.string "looked like.\p"
	.string "That’s who I’m named for. This is a\n"
	.string "Hundred and Forty-Seven. That was his\l"
	.string "number. He said that somebody ought to\l"
	.string "have some fun with it.$"

Andamans_Text_8:
	.string "A Hundred and Forty-Seven’s had\n"
	.string "kittens. In the rain, in my good hat.\l"
	.string "There’s a Hundred and Forty-Eight now.$"

Andamans_Text_9:
	.string "She pulled logs, from island to island.\n"
	.string "They made them swim it. That’s what the\l"
	.string "scar is.\p"
	.string "Then it stopped. No more trees. They\n"
	.string "said, “She’s free, you can take her into\l"
	.string "the forest.” So I took her into the\l"
	.string "forest. I came home. I was a bit quiet\l"
	.string "that night.\p"
	.string "In the morning she was stood in the sea,\n"
	.string "up to her chin. Waiting for me. She LIKES\l"
	.string "it. It was only the logs that she didn’t\l"
	.string "like.$"

Andamans_Text_10:
	.string "She went in this morning, in the rain.\n"
	.string "She went round twice! She’s sixty-one!$"

Andamans_Text_11:
	.string "She puts her trunk in your hair, and has\n"
	.string "a think. Then she blows. It’s mostly sea.$"

Andamans_Text_12:
	.string "A Hundred and Forty-Seven’s asleep on\n"
	.string "his back. He isn’t sorry about anything.$"
