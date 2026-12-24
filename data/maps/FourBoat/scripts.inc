@ Written by world/build.py. Edit world/, not this file.
FourBoat_MapScripts::
	.byte 0

FourBoat_EventScript_Back::
	lockall
	setspeaker NULL
	msgbox FourBoat_Text_1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FourBoat_EventScript_Back_no
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_EXIT
	warp MAP_CHAKRA_HALL, 23, 23
	waitstate
FourBoat_EventScript_Back_no::
	closemessage
	releaseall
	end

FourBoat_EventScript_Stairs::
	lockall
	goto_if_lt VAR_CH_CLIMB, 1, FourBoat_EventScript_Stairs_no
	fadescreen FADE_TO_BLACK
	playse SE_EXIT
	warp MAP_FOUR_COT, 8, 13
	waitstate
	releaseall
	end
FourBoat_EventScript_Stairs_no::
	setspeaker NULL
	msgbox FourBoat_Text_2, MSGBOX_DEFAULT
	releaseall
	end

FourBoat_EventScript_Duck::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DUCKLETT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox FourBoat_Text_3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FourBoat_EventScript_Pink::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_FLAMIGO, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox FourBoat_Text_4, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FourBoat_EventScript_Sign6::
	msgbox FourBoat_Text_5, MSGBOX_SIGN
	end

FourBoat_EventScript_Nilamani25::
	lock
	goto_if_ge VAR_CH_CLIMB, 1, FourBoat_EventScript_Nilamani25_after
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, FourBoat_EventScript_Nilamani25_again
	setspeaker NULL
	msgbox FourBoat_Text_6, MSGBOX_DEFAULT
	setspeaker Name_Nilamani25
	msgbox FourBoat_Text_7, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Nilamani25
	msgbox FourBoat_Text_8, MSGBOX_DEFAULT
	setspeaker Name_Nilamani25
	msgbox FourBoat_Text_9, MSGBOX_DEFAULT
	delay 30
	applymovement LOCALID_FOUR_BOAT_NILAMANI25, FourBoat_Movement_10
	waitmovement 0
	setspeaker Name_Nilamani25
	msgbox FourBoat_Text_11, MSGBOX_DEFAULT
	setspeaker Name_Nilamani25
	msgbox FourBoat_Text_12, MSGBOX_DEFAULT
FourBoat_EventScript_Nilamani25_go::
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_FOUR_BOAT_NILAMANI25
	trainerbattle_no_intro TRAINER_CH_NILAMANI25, FourBoat_Text_13
	setvar VAR_CH_CLIMB, 1
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, FourBoat_EventScript_Nilamani25_after
	applymovement LOCALID_FOUR_BOAT_NILAMANI25, FourBoat_Movement_14
	waitmovement 0
	delay 30
	setspeaker Name_Nilamani25
	msgbox FourBoat_Text_15, MSGBOX_DEFAULT
	setspeaker Name_Nilamani25
	msgbox FourBoat_Text_16, MSGBOX_DEFAULT
	delay 50
	setspeaker Name_Nilamani25
	msgbox FourBoat_Text_17, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Nilamani25
	msgbox FourBoat_Text_18, MSGBOX_DEFAULT
	release
	end
FourBoat_EventScript_Nilamani25_again::
	faceplayer
	setspeaker NULL
	msgbox FourBoat_Text_19, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FourBoat_EventScript_Nilamani25_go
	release
	end
FourBoat_EventScript_Nilamani25_after::
	faceplayer
	setspeaker Name_Nilamani25
	msgbox FourBoat_Text_20, MSGBOX_DEFAULT
	release
	end

FourBoat_Text_1:
	.string "Go down? You’d have to start again from\n"
	.string "the bottom.$"

FourBoat_Text_2:
	.string "Somebody’s sitting in the way. He’s got\n"
	.string "his back to you. It’d be rude.$"

FourBoat_Text_3:
	.string "Ducklett’s brought a friend. The\n"
	.string "friend’s brought a friend.$"

FourBoat_Text_4:
	.string "It’s standing on one leg. It looks at\n"
	.string "you, and it changes legs.$"

FourBoat_Text_5:
	.string "Reeds. They’re real. There’s a frog.$"

FourBoat_Text_6:
	.string "There’s an old man, sitting on an\n"
	.string "upturned crate in the middle of the\l"
	.string "water. He’s got his back to you. He’s got\l"
	.string "a tin of milk.$"

FourBoat_Text_7:
	.string "Mind the plank.$"

FourBoat_Text_8:
	.string "They said I could have anything I liked\n"
	.string "in here. I said, could it be wet?$"

FourBoat_Text_9:
	.string "A man came out along the pier, in a suit.\n"
	.string "In 1994. I said, what would I have to\l"
	.string "do? He said, you’d have to sit in a room,\l"
	.string "and wait for somebody good to come. I\l"
	.string "said, I do that now.$"

FourBoat_Movement_10:
	walk_in_place_faster_down
	step_end

FourBoat_Text_11:
	.string "I don’t turn round, as a rule. You’ve got\n"
	.string "to have your back to it, in a boat. You\l"
	.string "only see what you’re leaving.$"

FourBoat_Text_12:
	.string "But I’ve had a good look at you, going\n"
	.string "away. Let’s see you coming.$"

FourBoat_Text_13:
	.string "Well, now. That’s what that looks like.$"

FourBoat_Movement_14:
	walk_in_place_faster_down
	step_end

FourBoat_Text_15:
	.string "I used to take a lad out. Before it was\n"
	.string "light. He was six. His father’d put him in\l"
	.string "the boat to be rid of him. He’d never sit\l"
	.string "still.$"

FourBoat_Text_16:
	.string "So I gave him the birds to count. Only,\n"
	.string "he hadn’t got past ten, at school. He’d\l"
	.string "get to ten, and he’d go back to one. All\l"
	.string "the way across. One, two, three…$"

FourBoat_Text_17:
	.string "I heard that he’d got stuck again. I’d\n"
	.string "have gone out there myself. I didn’t\l"
	.string "know the way. You never do, facing\l"
	.string "backwards.$"

FourBoat_Text_18:
	.string "Go on up. Tell her I’ve brought the milk.$"

FourBoat_Text_19:
	.string "“Again? …Oh, go on, then.”$"

FourBoat_Text_20:
	.string "He came out with me on Tuesday. He got\n"
	.string "to four hundred and eleven. Then he\l"
	.string "lost count, and he laughed.$"
