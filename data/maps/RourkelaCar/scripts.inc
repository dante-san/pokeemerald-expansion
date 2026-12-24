@ Written by world/build.py. Edit world/, not this file.
RourkelaCar_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, RourkelaCar_OnFrame
	.byte 0

RourkelaCar_OnFrame:
	map_script_2 VAR_0x8009, 97, RourkelaCar_EventScript_Ride
	.2byte 0

RourkelaCar_EventScript_Guard::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_HOOTHOOT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaCar_Text_1, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaCar_EventScript_S1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SENTRET, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaCar_Text_2, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaCar_EventScript_S2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SENTRET, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaCar_Text_3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaCar_EventScript_S3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ROCKRUFF, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaCar_Text_4, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaCar_EventScript_S4::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SENTRET, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaCar_Text_5, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaCar_EventScript_S5::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SKIDDO, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaCar_Text_6, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaCar_EventScript_S6::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ROCKRUFF, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaCar_Text_7, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaCar_EventScript_Ride::
	lockall
	setvar VAR_0x8009, 0
	delay 40
	playse SE_TRUCK_MOVE
	goto_if_set FLAG_CH_NIGHTMAIL, RourkelaCar_EventScript_Ride_again
	setspeaker NULL
	msgbox RourkelaCar_Text_8, MSGBOX_DEFAULT
	setspeaker Name_Guard
	msgbox RourkelaCar_Text_9, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaCar_Text_10, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker NULL
	msgbox RourkelaCar_Text_11, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaCar_Text_12, MSGBOX_DEFAULT
	goto RourkelaCar_EventScript_Ride_off
RourkelaCar_EventScript_Ride_again::
	setspeaker NULL
	msgbox RourkelaCar_Text_13, MSGBOX_DEFAULT
RourkelaCar_EventScript_Ride_off::
	closemessage
	applymovement LOCALID_ROURKELA_CAR_S3, RourkelaCar_Movement_14
	waitmovement 0
	delay 40
	playse SE_TRUCK_STOP
	setspeaker NULL
	msgbox RourkelaCar_Text_15, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 30
	setvar VAR_0x8009, 98
	warp MAP_ROURKELA_ROAD, 31, 45
	waitstate
	releaseall
	end

RourkelaCar_Text_1:
	.string "It’s got a hat. It’s a very small hat. It\n"
	.string "punched your leaf twice, to be on the\l"
	.string "safe side.$"

RourkelaCar_Text_2:
	.string "Sentret’s got a sapling on its knees, in\n"
	.string "a tin mug. It’s got the seat belt round\l"
	.string "it.$"

RourkelaCar_Text_3:
	.string "It’s asleep, and it’s got its tail in its\n"
	.string "mouth, so as not to lose it.$"

RourkelaCar_Text_4:
	.string "Rockruff’s head’s as far out of the\n"
	.string "window as it’ll go. The window’s shut.\l"
	.string "It’s doing it anyway.$"

RourkelaCar_Text_5:
	.string "Seven acorns. It counts them. It looks\n"
	.string "at you. It counts them again.$"

RourkelaCar_Text_6:
	.string "Skiddo’s the oldest on the train. It got\n"
	.string "on at the first stop. There’s grass\l"
	.string "growing on its ticket.$"

RourkelaCar_Text_7:
	.string "It’s going home. It’s never been there\n"
	.string "before. You can tell, both ways.$"

RourkelaCar_Text_8:
	.string "It starts so gently that it’s the\n"
	.string "platform that seems to go.$"

RourkelaCar_Text_9:
	.string "Hoo.$"

RourkelaCar_Text_10:
	.string "The Hoothoot in the hat wants your\n"
	.string "ticket. You haven’t got one. It thinks\l"
	.string "about this. It gives you a leaf. Then it\l"
	.string "punches it.$"

RourkelaCar_Text_11:
	.string "The orange goes by, and the last roofs,\n"
	.string "and the football field, and then it’s\l"
	.string "only dark, and the wheels.$"

RourkelaCar_Text_12:
	.string "Nobody’s told you where it goes. But\n"
	.string "everybody’s got something with roots in\l"
	.string "it, on their knees. And they’ve all come\l"
	.string "from the woods. And they’re all sitting\l"
	.string "very straight, like you do on the first\l"
	.string "day.$"

RourkelaCar_Text_13:
	.string "Clack, clack. Clack, clack. The Hoothoot\n"
	.string "punches your leaf without looking.\l"
	.string "You’re a regular.$"

RourkelaCar_Movement_14:
	jump_up
	jump_up
	step_end

RourkelaCar_Text_15:
	.string "It’s stopping.$"
