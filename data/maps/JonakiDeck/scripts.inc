@ Written by world/build.py. Edit world/, not this file.
JonakiDeck_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, JonakiDeck_OnFrame
	.byte 0

JonakiDeck_OnFrame:
	map_script_2 VAR_CH_JONAKI, 0, JonakiDeck_EventScript_Lamps
	.2byte 0

JonakiDeck_EventScript_Lamps::
	lockall
	setvar VAR_CH_JONAKI, 1
	delay 60
	setspeaker NULL
	msgbox JonakiDeck_Text_1, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox JonakiDeck_Text_2, MSGBOX_DEFAULT
	delay 40
	playse SE_LAVARIDGE_FALL_WARP
	setspeaker NULL
	msgbox JonakiDeck_Text_3, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

JonakiDeck_EventScript_Nazir::
	trainerbattle_single TRAINER_CH_NAZIR9, JonakiDeck_Text_4, JonakiDeck_Text_5
	setspeaker Name_Nazir
	msgbox JonakiDeck_Text_6, MSGBOX_DEFAULT
	release
	end

JonakiDeck_EventScript_Pel::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PELIPPER, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox JonakiDeck_Text_7, MSGBOX_DEFAULT
	waitmoncry
	release
	end

JonakiDeck_EventScript_Sign1::
	msgbox JonakiDeck_Text_8, MSGBOX_SIGN
	end

JonakiDeck_EventScript_Sign2::
	msgbox JonakiDeck_Text_9, MSGBOX_SIGN
	end

JonakiDeck_EventScript_Sign3::
	msgbox JonakiDeck_Text_10, MSGBOX_SIGN
	end

JonakiDeck_EventScript_Sign4::
	msgbox JonakiDeck_Text_11, MSGBOX_SIGN
	end

JonakiDeck_EventScript_Sign5::
	msgbox JonakiDeck_Text_12, MSGBOX_SIGN
	end

JonakiDeck_EventScript_Sign6::
	msgbox JonakiDeck_Text_13, MSGBOX_SIGN
	end

JonakiDeck_EventScript_Sign7::
	msgbox JonakiDeck_Text_14, MSGBOX_SIGN
	end

JonakiDeck_EventScript_Sign8::
	msgbox JonakiDeck_Text_15, MSGBOX_SIGN
	end

JonakiDeck_EventScript_Sign9::
	msgbox JonakiDeck_Text_16, MSGBOX_SIGN
	end

JonakiDeck_EventScript_Cage::
	lockall
	setspeaker NULL
	msgbox JonakiDeck_Text_17, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, JonakiDeck_EventScript_Cage_no
	closemessage
	fadeoutbgm 4
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	playbgm MUS_DUMMY, FALSE
	warp MAP_PARADIP, 44, 20
	waitstate
JonakiDeck_EventScript_Cage_no::
	releaseall
	end

JonakiDeck_EventScript_Sign15::
	msgbox JonakiDeck_Text_18, MSGBOX_SIGN
	end

JonakiDeck_Text_1:
	.string "The cage goes up again, without you in\n"
	.string "it.$"

JonakiDeck_Text_2:
	.string "There’s a mast, and boats, and rope, all\n"
	.string "coiled the same way. The deck’s been\l"
	.string "scrubbed. It’s still wet.$"

JonakiDeck_Text_3:
	.string "One lamp comes on. Then the next one.\n"
	.string "All the way along to the door, one at a\l"
	.string "time, as if somebody were walking along\l"
	.string "in front of you.$"

JonakiDeck_Text_4:
	.string "{SPEAKER SP_NAME_NAZIR}Name for the book, please! …No? It’s you\n"
	.string "that’s visiting, then, not… Good. GOOD.\l"
	.string "That’s much better. Mind the wet.$"

JonakiDeck_Text_5:
	.string "Oh, well PLAYED. We don’t get many who\n"
	.string "can do that. They’re mostly tired.$"

JonakiDeck_Text_6:
	.string "Bosun. Nityananda. I came aboard in ’71,\n"
	.string "off Kutubdia. There was nobody to\l"
	.string "scrub with, so I started at that end.\l"
	.string "When I got to this end, that end wanted\l"
	.string "doing.\p"
	.string "You can see through me a bit. I’m told\n"
	.string "it’s not catching.$"

JonakiDeck_Text_7:
	.string "It’s carrying a letter. It’s been\n"
	.string "carrying it since you got here. It keeps\l"
	.string "looking at the bridge, and then at the\l"
	.string "time.$"

JonakiDeck_Text_8:
	.string "The ship’s bell. It’s warm from\n"
	.string "somebody’s hand.\p"
	.string "JONAKI. 1968. That’s “firefly”, in\n"
	.string "Bengali. That’s not a joke. It’s only a\l"
	.string "name.$"

JonakiDeck_Text_9:
	.string "Two arms, and two ropes, and no boat.\p"
	.string "It’s the only one that was ever let\n"
	.string "down. The ropes weren’t broken. They\l"
	.string "were let go, from up here, quite gently,\l"
	.string "by somebody who’d counted.$"

JonakiDeck_Text_10:
	.string "Two arms, and two ropes, and no boat.\p"
	.string "It’s the only one that was ever let\n"
	.string "down. The ropes weren’t broken. They\l"
	.string "were let go, from up here, quite gently,\l"
	.string "by somebody who’d counted.$"

JonakiDeck_Text_11:
	.string "Two arms, and two ropes, and no boat.\p"
	.string "It’s the only one that was ever let\n"
	.string "down. The ropes weren’t broken. They\l"
	.string "were let go, from up here, quite gently,\l"
	.string "by somebody who’d counted.$"

JonakiDeck_Text_12:
	.string "Two arms, and two ropes, and no boat.\p"
	.string "It’s the only one that was ever let\n"
	.string "down. The ropes weren’t broken. They\l"
	.string "were let go, from up here, quite gently,\l"
	.string "by somebody who’d counted.$"

JonakiDeck_Text_13:
	.string "The windlass. The chain goes down\n"
	.string "through the deck, and it’s moving. It’s\l"
	.string "not winding. It’s more as if it’s turned\l"
	.string "over in its sleep.$"

JonakiDeck_Text_14:
	.string "The windlass. The chain goes down\n"
	.string "through the deck, and it’s moving. It’s\l"
	.string "not winding. It’s more as if it’s turned\l"
	.string "over in its sleep.$"

JonakiDeck_Text_15:
	.string "The windlass. The chain goes down\n"
	.string "through the deck, and it’s moving. It’s\l"
	.string "not winding. It’s more as if it’s turned\l"
	.string "over in its sleep.$"

JonakiDeck_Text_16:
	.string "Down at the bottom of the pipe, a very\n"
	.string "long way off, somebody’s laughing at\l"
	.string "something. You can smell onions.$"

JonakiDeck_Text_17:
	.string "You look up. The cage is hanging there.\n"
	.string "It’s been there all along. Go ashore?$"

JonakiDeck_Text_18:
	.string "There’s a small launch tied up\n"
	.string "underneath, bumping. There’s a blue\l"
	.string "cloth on the tiller.\p"
	.string "So you’re not the only one who’s\n"
	.string "visiting.$"
