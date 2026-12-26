@ Written by world/build.py. Edit world/, not this file.
CuttackLatch_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CuttackLatch_OnTransition
	.byte 0

CuttackLatch_OnTransition:
	setflag FLAG_TEMP_12
	call_if_unset FLAG_CH_FATHER, CuttackLatch_EventScript_Show_TEMP_12
	end

CuttackLatch_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

CuttackLatch_EventScript_Kanakalata::
	lock
	faceplayer
	goto_if_set FLAG_CH_SEVEN, CuttackLatch_EventScript_Kanakalata_sunday
	goto_if_set FLAG_CH_FATHER, CuttackLatch_EventScript_Kanakalata_after
	setspeaker Name_Kanakalata
	msgbox CuttackLatch_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Kanakalata
	msgbox CuttackLatch_Text_2, MSGBOX_DEFAULT
	goto_if_unset FLAG_CH_GOLU, CuttackLatch_EventScript_Kanakalata_end
	setspeaker Name_Kanakalata
	msgbox CuttackLatch_Text_3, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackLatch_Text_4, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CuttackLatch_EventScript_Kanakalata_end
	setspeaker NULL
	msgbox CuttackLatch_Text_5, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTTACK_LATCH_STRANGER, CuttackLatch_Movement_6
	waitmovement 0
	applymovement LOCALID_CUTTACK_LATCH_STRANGER, CuttackLatch_Movement_7
	waitmovement 0
	delay 40
	setspeaker Name_Stranger
	msgbox CuttackLatch_Text_8, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackLatch_Text_9, MSGBOX_DEFAULT
	setspeaker Name_Stranger
	msgbox CuttackLatch_Text_10, MSGBOX_DEFAULT
	setspeaker Name_Stranger
	msgbox CuttackLatch_Text_11, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_DOOR
	removeobject LOCALID_CUTTACK_LATCH_STRANGER
	setflag FLAG_CH_FATHER
	delay 50
	fadescreen FADE_FROM_BLACK
	setspeaker Name_Kanakalata
	msgbox CuttackLatch_Text_12, MSGBOX_DEFAULT
CuttackLatch_EventScript_Kanakalata_end::
	release
	end
CuttackLatch_EventScript_Kanakalata_after::
	setspeaker Name_Kanakalata
	msgbox CuttackLatch_Text_13, MSGBOX_DEFAULT
	setspeaker Name_Kanakalata
	msgbox CuttackLatch_Text_14, MSGBOX_DEFAULT
	release
	end
CuttackLatch_EventScript_Kanakalata_sunday::
	setspeaker Name_Kanakalata
	msgbox CuttackLatch_Text_15, MSGBOX_DEFAULT
	setspeaker Name_Kanakalata
	msgbox CuttackLatch_Text_16, MSGBOX_DEFAULT
	release
	end

CuttackLatch_EventScript_Stranger::
	lock
	faceplayer
	setspeaker Name_Stranger
	msgbox CuttackLatch_Text_17, MSGBOX_DEFAULT
	release
	end

CuttackLatch_EventScript_Sign1::
	msgbox CuttackLatch_Text_18, MSGBOX_SIGN
	end

CuttackLatch_EventScript_Sign2::
	msgbox CuttackLatch_Text_19, MSGBOX_SIGN
	end

CuttackLatch_Text_1:
	.string "The boats brought him in, the night of\n"
	.string "the wind. He hasn’t got a name yet. I\l"
	.string "call him Babu.$"

CuttackLatch_Text_2:
	.string "At three he gets up, asleep. Eleven\n"
	.string "steps, then left, and he puts out his\l"
	.string "hand for a latch. There wasn’t one. So\l"
	.string "I’ve put one up.$"

CuttackLatch_Text_3:
	.string "And he’s always got hold of a bit of\n"
	.string "string.$"

CuttackLatch_Text_4:
	.string "Tell her about Golu?$"

CuttackLatch_Text_5:
	.string "You tell her about a boy in Khordha who\n"
	.string "walks in his sleep. Always the same way.\l"
	.string "With a string round his wrist.$"

CuttackLatch_Movement_6:
	emote_exclamation_mark
	step_end

CuttackLatch_Movement_7:
	walk_in_place_faster_down
	step_end

CuttackLatch_Text_8:
	.string "…How many steps?$"

CuttackLatch_Text_9:
	.string "You don’t know. But he always turns\n"
	.string "left.$"

CuttackLatch_Text_10:
	.string "I tied that. So he’d find his way back\n"
	.string "from the pump.$"

CuttackLatch_Text_11:
	.string "There’s a girl, too. She won’t unpack. Is\n"
	.string "there a girl who won’t unpack?$"

CuttackLatch_Text_12:
	.string "He’s left his shoes. …He’s at the end of\n"
	.string "the lane. He’s RUNNING.$"

CuttackLatch_Text_13:
	.string "I’ve scrubbed the step. It’s very clean,\n"
	.string "now.$"

CuttackLatch_Text_14:
	.string "…I’ve left the latch up.$"

CuttackLatch_Text_15:
	.string "There’s a letter from a lady in Khordha.\n"
	.string "She wants me on Sunday. “Eight plates,”\l"
	.string "it says. EIGHT!$"

CuttackLatch_Text_16:
	.string "I’ve ironed four saris. How do I know\n"
	.string "which one’s a Sunday one?$"

CuttackLatch_Text_17:
	.string "…There’s a pump. There’s a pump, and\n"
	.string "then you go left.$"

CuttackLatch_Text_18:
	.string "A latch, screwed to the bare wall.\n"
	.string "There’s no door. It’s been lifted so\l"
	.string "often that it’s shiny.$"

CuttackLatch_Text_19:
	.string "Chalk, round somebody’s feet. She’s\n"
	.string "numbered them. They go up to eleven.$"
