@ Written by world/build.py. Edit world/, not this file.
IbValley_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, IbValley_OnTransition
	.byte 0

IbValley_OnTransition:
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_MINI6, IbValley_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_ge VAR_ACT1_STATE, ACT1_MINI6, IbValley_EventScript_Show_TEMP_13
	end

IbValley_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

IbValley_EventScript_Show_TEMP_13::
	goto_if_ge VAR_ACT1_STATE, ACT1_SAMBALPUR, IbValley_EventScript_Show_TEMP_13No
	clearflag FLAG_TEMP_13
	return

IbValley_EventScript_Show_TEMP_13No::
	return

IbValley_EventScript_Sign1::
	msgbox IbValley_Text_1, MSGBOX_SIGN
	end

IbValley_EventScript_Sign2::
	msgbox IbValley_Text_2, MSGBOX_SIGN
	end

IbValley_EventScript_Dusmanta::
	trainerbattle_single TRAINER_CH_DUSMANTA7, IbValley_Text_3, IbValley_Text_4
	setspeaker Name_Dusmanta
	msgbox IbValley_Text_5, MSGBOX_DEFAULT
	release
	end

IbValley_EventScript_Sudhira::
	trainerbattle_single TRAINER_CH_SUDHIRA7, IbValley_Text_6, IbValley_Text_7
	setspeaker Name_Sudhira
	msgbox IbValley_Text_8, MSGBOX_DEFAULT
	release
	end

IbValley_EventScript_Lambodar::
	trainerbattle_single TRAINER_CH_LAMBODAR7, IbValley_Text_9, IbValley_Text_10
	setspeaker Name_Lambodar
	msgbox IbValley_Text_11, MSGBOX_DEFAULT
	release
	end

IbValley_EventScript_Basumati::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAMBALPUR, IbValley_EventScript_Basumati_c0
	setspeaker Name_Basumati
	msgbox IbValley_Text_12, MSGBOX_DEFAULT
	release
	end
IbValley_EventScript_Basumati_c0::
	setspeaker Name_Basumati
	msgbox IbValley_Text_13, MSGBOX_DEFAULT
	release
	end

IbValley_EventScript_Narottam::
	lock
	faceplayer
	setspeaker Name_Narottam
	msgbox IbValley_Text_14, MSGBOX_DEFAULT
	release
	end

IbValley_EventScript_Tukulu::
	lock
	faceplayer
	setspeaker Name_Tukulu
	msgbox IbValley_Text_15, MSGBOX_DEFAULT
	release
	end

IbValley_EventScript_Latika::
	lock
	faceplayer
	setspeaker Name_Latika
	msgbox IbValley_Text_16, MSGBOX_DEFAULT
	release
	end

IbValley_EventScript_Mudbray::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MUDBRAY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox IbValley_Text_17, MSGBOX_DEFAULT
	waitmoncry
	release
	end

IbValley_EventScript_Pras::
	lockall
	applymovement LOCALID_IB_VALLEY_PRAS, IbValley_Movement_18
	waitmovement 0
	applymovement LOCALID_IB_VALLEY_PRAS, IbValley_Movement_19
	waitmovement 0
	setspeaker Name_Prasanta
	msgbox IbValley_Text_20, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox IbValley_Text_21, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox IbValley_Text_22, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox IbValley_Text_23, MSGBOX_DEFAULT
	closemessage
	delay 30
	applymovement LOCALID_IB_VALLEY_PRAS, IbValley_Movement_24
	waitmovement 0
	setspeaker Name_Prasanta
	msgbox IbValley_Text_25, MSGBOX_DEFAULT
	applymovement LOCALID_IB_VALLEY_PRAS, IbValley_Movement_26
	waitmovement 0
	setspeaker Name_Prasanta
	msgbox IbValley_Text_27, MSGBOX_DEFAULT
	setvar VAR_ACT1_STATE, ACT1_FAMILIES
	closemessage
	releaseall
	end

IbValley_EventScript_Pras2::
	lock
	faceplayer
	setspeaker Name_Prasanta
	msgbox IbValley_Text_28, MSGBOX_DEFAULT
	release
	end

IbValley_EventScript_Kanchan::
	lock
	faceplayer
	goto_if_lt VAR_ACT1_STATE, ACT1_FAMILIES, IbValley_EventScript_Kanchan_wait
	goto_if_ge VAR_ACT1_STATE, ACT1_SAMBALPUR, IbValley_EventScript_Kanchan_again
	setspeaker Name_Kanchan
	msgbox IbValley_Text_29, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox IbValley_Text_30, MSGBOX_DEFAULT
	setspeaker Name_Kanchan
	msgbox IbValley_Text_31, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox IbValley_Text_32, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, IbValley_EventScript_Kanchan_no
	setspeaker Name_Kanchan
	msgbox IbValley_Text_33, MSGBOX_DEFAULT
	closemessage
	playse SE_EXIT
	fadescreen FADE_TO_BLACK
	hidefollower
	setvar VAR_0x8004, 17
	callnative ChakraLife_WaitFor
	warp MAP_IB_GORGE, 16, 7
	waitstate
	releaseall
	end
IbValley_EventScript_Kanchan_wait::
	setspeaker Name_Kanchan
	msgbox IbValley_Text_34, MSGBOX_DEFAULT
	release
	end
IbValley_EventScript_Kanchan_no::
	setspeaker Name_Kanchan
	msgbox IbValley_Text_35, MSGBOX_DEFAULT
	release
	end
IbValley_EventScript_Kanchan_again::
	setspeaker NULL
	msgbox IbValley_Text_36, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, IbValley_EventScript_Kanchan_no
	closemessage
	playse SE_EXIT
	fadescreen FADE_TO_BLACK
	delay 40
	warp MAP_SAMBALPUR, 12, 6
	waitstate
	release
	end

IbValley_Text_1:
	.string "THE HILL ROAD ENDS HERE.\p"
	.string "The road DOES go on. It goes on under\n"
	.string "the water. People are always very cross\l"
	.string "about it.$"

IbValley_Text_2:
	.string "RAFT TO SAMBALPUR. Clap twice and wait.\p"
	.string "Fare: tell her one thing you can see.$"

IbValley_Text_3:
	.string "{SPEAKER SP_NAME_DUSMANTA}I’ve walked behind them for six days. I\n"
	.string "only stopped to ask the way! Now I\l"
	.string "carry the big kettle.$"

IbValley_Text_4:
	.string "And I had the KETTLE to think about…$"

IbValley_Text_5:
	.string "I haven’t lost anybody. I don’t know\n"
	.string "what I’m doing here. But somebody’s got\l"
	.string "to carry the kettle, and nobody’s asked\l"
	.string "me to give it back.$"

IbValley_Text_6:
	.string "{SPEAKER SP_NAME_SUDHIRA}You’re on elephant road. It’s all right,\n"
	.string "they’re late. We’ve got time for ONE.$"

IbValley_Text_7:
	.string "And that’s them, now. Listen.$"

IbValley_Text_8:
	.string "My father cut this road. Then he saw\n"
	.string "what used it at night. He spent the\l"
	.string "next thirty years putting trees back\l"
	.string "on the edges, so it’d get narrower.\p"
	.string "He never got it shut. But it’s very, very\n"
	.string "narrow.$"

IbValley_Text_9:
	.string "{SPEAKER SP_NAME_LAMBODAR}My boat’s got a motor. Hers has got a\n"
	.string "blind woman and a pole. Guess who they\l"
	.string "all wait for!$"

IbValley_Text_10:
	.string "My motor wouldn’t have started, either.$"

IbValley_Text_11:
	.string "I followed her down once, with the motor\n"
	.string "off. I shut my eyes, the way she does. I\l"
	.string "lasted about as long as it takes to say\l"
	.string "it.$"

IbValley_Text_12:
	.string "Forty plates. Sit. There’s always\n"
	.string "enough, I’ve got it down to the spoon.\p"
	.string "…Forty-one. I always put out\n"
	.string "forty-one. Don’t say anything. They all\l"
	.string "count, and nobody’s ever said.$"

IbValley_Text_13:
	.string "They’ve gone on. I’m only washing the\n"
	.string "pot. …I’ll catch up. It’s a big pot.$"

IbValley_Text_14:
	.string "It’s for a blue door. It was a good door.\n"
	.string "It stuck in the rains.\p"
	.string "The sea’s got the door, and I’ve got the\n"
	.string "key. One of us will have to give in.$"

IbValley_Text_15:
	.string "We’ve got a lamp each! You bring the one\n"
	.string "from your house. That’s the only rule.\p"
	.string "Ours doesn’t light. The glass went. Ma\n"
	.string "says never mind, it knows what it is.$"

IbValley_Text_16:
	.string "You’re looking at my shoes. Everybody\n"
	.string "does. They’re his. They’re three sizes\l"
	.string "too big.\p"
	.string "I thought it’d slow me down. It does.\n"
	.string "I’ve got used to it. I see more.$"

IbValley_Text_17:
	.string "It’s carrying a window frame, tied on\n"
	.string "with somebody’s wedding sari. Only the\l"
	.string "frame. Whoever brought it looks at the\l"
	.string "view through it, every evening.$"

IbValley_Movement_18:
	emote_exclamation_mark
	step_end

IbValley_Movement_19:
	walk_in_place_faster_left
	step_end

IbValley_Text_20:
	.string "{PLAYER}! …Six. SIX, now! Come here. Come\n"
	.string "and sit by the fire. Has anybody fed\l"
	.string "you?$"

IbValley_Text_21:
	.string "These are the people who write to me.\n"
	.string "Some of them. I put my shoes on one\l"
	.string "morning, to go and see the big dam. I\l"
	.string "only wanted to look at it. And when I\l"
	.string "got to the end of the lane, there were\l"
	.string "nine of them behind me.$"

IbValley_Text_22:
	.string "I said, where are you going? They said,\n"
	.string "where are YOU going?$"

IbValley_Text_23:
	.string "That was three hundred kilometres ago.$"

IbValley_Movement_24:
	walk_in_place_faster_up
	step_end

IbValley_Text_25:
	.string "Nobody’s angry. You’d think they would\n"
	.string "be. They carry each other’s bags. At\l"
	.string "night they put their lamps out in a row,\l"
	.string "and they say who it is. And then\l"
	.string "somebody always burns the rice.$"

IbValley_Movement_26:
	walk_in_place_faster_left
	step_end

IbValley_Text_27:
	.string "There’s a raft. It only takes three. I\n"
	.string "want to be there before them, and find\l"
	.string "them somewhere dry. …Come with me? I\l"
	.string "could do with somebody who isn’t being\l"
	.string "kind to me.$"

IbValley_Text_28:
	.string "She’s down at the landing. Clap twice,\n"
	.string "she likes that. I’ll come when you’re on.$"

IbValley_Text_29:
	.string "Two claps. Good. And you walk like\n"
	.string "somebody with a full bag. What can you\l"
	.string "see?$"

IbValley_Text_30:
	.string "You look. You tell her there’s a heron on\n"
	.string "her raft, and it’s got one leg up.$"

IbValley_Text_31:
	.string "Ha! It’s a Tuesday, then. She only comes\n"
	.string "Tuesdays. That’s you paid.$"

IbValley_Text_32:
	.string "Get on the raft?$"

IbValley_Text_33:
	.string "Shout for your friend. The one who\n"
	.string "walks as if he’s carrying somebody.$"

IbValley_Text_34:
	.string "Not yet, dear. There’s a man up at the\n"
	.string "fire who’s paid for three, and he hasn’t\l"
	.string "stopped talking to people. He hasn’t\l"
	.string "told them he’s leaving. He’s working up\l"
	.string "to it.$"

IbValley_Text_35:
	.string "No hurry. It’s a river. It isn’t going to\n"
	.string "run out.$"

IbValley_Text_36:
	.string "Back down to Sambalpur?$"
