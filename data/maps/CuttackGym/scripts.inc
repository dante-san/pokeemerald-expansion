@ Written by world/build.py. Edit world/, not this file.
CuttackGym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CuttackGym_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, CuttackGym_OnLoad
	.byte 0

CuttackGym_OnTransition:
	setflag FLAG_SYS_USE_STRENGTH
	end

CuttackGym_OnLoad:
	call_if_set FLAG_CH_BANK17, CuttackGym_EventScript_Alt_bank17
	call_if_set FLAG_CH_BANK11, CuttackGym_EventScript_Alt_bank11
	call_if_set FLAG_CH_BANK6, CuttackGym_EventScript_Alt_bank6
	end

CuttackGym_EventScript_Bank17::
	lockall
	playse SE_M_ROCK_THROW
	setflag FLAG_CH_BANK17
	removeobject LOCALID_CUTTACK_GYM_STONE1
	call CuttackGym_EventScript_Alt_bank17
	special DrawWholeMapView
	delay 20
	setspeaker NULL
	msgbox CuttackGym_Text_1, MSGBOX_DEFAULT
	releaseall
	end

CuttackGym_EventScript_Bank11::
	lockall
	playse SE_M_ROCK_THROW
	setflag FLAG_CH_BANK11
	removeobject LOCALID_CUTTACK_GYM_STONE2
	call CuttackGym_EventScript_Alt_bank11
	special DrawWholeMapView
	delay 20
	setspeaker NULL
	msgbox CuttackGym_Text_2, MSGBOX_DEFAULT
	releaseall
	end

CuttackGym_EventScript_Bank6::
	lockall
	playse SE_M_ROCK_THROW
	setflag FLAG_CH_BANK6
	removeobject LOCALID_CUTTACK_GYM_STONE3
	call CuttackGym_EventScript_Alt_bank6
	special DrawWholeMapView
	delay 20
	setspeaker NULL
	msgbox CuttackGym_Text_3, MSGBOX_DEFAULT
	releaseall
	end

CuttackGym_EventScript_Stone::
	lock
	setspeaker NULL
	msgbox CuttackGym_Text_4, MSGBOX_DEFAULT
	release
	end

CuttackGym_EventScript_Sign1::
	msgbox CuttackGym_Text_5, MSGBOX_SIGN
	end

CuttackGym_EventScript_Sign3::
	msgbox CuttackGym_Text_6, MSGBOX_SIGN
	end

CuttackGym_EventScript_Trilochan::
	trainerbattle_single TRAINER_CH_TRILOCHAN, CuttackGym_Text_7, CuttackGym_Text_8
	setspeaker Name_Trilochan
	msgbox CuttackGym_Text_9, MSGBOX_DEFAULT
	release
	end

CuttackGym_EventScript_Purna2::
	trainerbattle_single TRAINER_CH_PURNA2, CuttackGym_Text_10, CuttackGym_Text_11
	setspeaker Name_Purna2
	msgbox CuttackGym_Text_12, MSGBOX_DEFAULT
	release
	end

CuttackGym_EventScript_Dibakar::
	lock
	faceplayer
	goto_if_set FLAG_BADGE03_GET, CuttackGym_EventScript_Dibakar_after
	setspeaker Name_Dibakar
	msgbox CuttackGym_Text_13, MSGBOX_DEFAULT
	setspeaker Name_Dibakar
	msgbox CuttackGym_Text_14, MSGBOX_DEFAULT
	setspeaker Name_Dibakar
	msgbox CuttackGym_Text_15, MSGBOX_DEFAULT
	setspeaker Name_Dibakar
	msgbox CuttackGym_Text_16, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_DIBAKAR, CuttackGym_Text_17
	setspeaker Name_Dibakar
	msgbox CuttackGym_Text_18, MSGBOX_DEFAULT
	setspeaker NULL
	playfanfare MUS_OBTAIN_BADGE
	message CuttackGym_Text_19
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_BADGE03_GET
	setvar VAR_ACT1_STATE, ACT1_SEAL3
	setspeaker Name_Dibakar
	msgbox CuttackGym_Text_20, MSGBOX_DEFAULT
CuttackGym_EventScript_Dibakar_tm::
	setspeaker NULL
	giveitem ITEM_TM_ROCK_TOMB
	goto_if_eq VAR_RESULT, FALSE, CuttackGym_EventScript_Dibakar_bagfull
	setflag FLAG_CH_TM_DIBAKAR
	setspeaker Name_Dibakar
	msgbox CuttackGym_Text_21, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_ROPE, CuttackGym_EventScript_Dibakar_rope
	setspeaker Name_Dibakar
	msgbox CuttackGym_Text_22, MSGBOX_DEFAULT
	release
	end
CuttackGym_EventScript_Dibakar_bagfull::
	setspeaker Name_Dibakar
	msgbox CuttackGym_Text_23, MSGBOX_DEFAULT
	release
	end
CuttackGym_EventScript_Dibakar_after::
	goto_if_unset FLAG_CH_TM_DIBAKAR, CuttackGym_EventScript_Dibakar_tm
	goto_if_set FLAG_CH_TOLD, CuttackGym_EventScript_Dibakar_told
	goto_if_set FLAG_CH_ROPE, CuttackGym_EventScript_Dibakar_rope
	setspeaker Name_Dibakar
	msgbox CuttackGym_Text_24, MSGBOX_DEFAULT
	release
	end
CuttackGym_EventScript_Dibakar_told::
	setspeaker Name_Dibakar
	msgbox CuttackGym_Text_25, MSGBOX_DEFAULT
	release
	end
CuttackGym_EventScript_Dibakar_rope::
	setspeaker Name_Dibakar
	msgbox CuttackGym_Text_26, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTTACK_GYM_DIBAKAR, CuttackGym_Movement_27
	waitmovement 0
	delay 60
	playbgm MUS_MT_PYRE_EXTERIOR, FALSE
	setspeaker Name_Dibakar
	msgbox CuttackGym_Text_28, MSGBOX_DEFAULT
	setspeaker Name_Dibakar
	msgbox CuttackGym_Text_29, MSGBOX_DEFAULT
	setspeaker Name_Dibakar
	msgbox CuttackGym_Text_30, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTTACK_GYM_DIBAKAR, CuttackGym_Movement_31
	waitmovement 0
	setspeaker Name_Dibakar
	msgbox CuttackGym_Text_32, MSGBOX_DEFAULT
	setspeaker Name_Dibakar
	msgbox CuttackGym_Text_33, MSGBOX_DEFAULT
	setspeaker Name_Dibakar
	msgbox CuttackGym_Text_34, MSGBOX_DEFAULT
	setspeaker Name_Dibakar
	msgbox CuttackGym_Text_35, MSGBOX_DEFAULT
	setflag FLAG_CH_TOLD
	closemessage
	fadedefaultbgm
	release
	end

CuttackGym_EventScript_Alt_bank17::
	setmetatile 8, 17, 389, 0
	return

CuttackGym_EventScript_Alt_bank11::
	setmetatile 4, 11, 389, 0
	return

CuttackGym_EventScript_Alt_bank6::
	setmetatile 11, 6, 389, 0
	return

CuttackGym_Text_1:
	.string "The stone drops in with a sound like a\n"
	.string "door. The water stops. It’s suddenly\l"
	.string "very quiet.$"

CuttackGym_Text_2:
	.string "In it goes. Somebody on the far side\n"
	.string "cheers, and then remembers there’s one\l"
	.string "more.$"

CuttackGym_Text_3:
	.string "The last one. The whole wall gives a\n"
	.string "small groan, settles its shoulders, and\l"
	.string "holds.$"

CuttackGym_Text_4:
	.string "A dressed stone, the same size as the\n"
	.string "hole in the wall. Walk into it, and lean.$"

CuttackGym_Text_5:
	.string "Three walls. Each one has a hole in it\n"
	.string "exactly one stone wide.\p"
	.string "Lean on a stone and it slides. It never\n"
	.string "slides back.\p"
	.string "If you wedge one, go out and come in\n"
	.string "again. We do it all the time.$"

CuttackGym_Text_6:
	.string "Jars of river water, one from every\n"
	.string "flood since 1982. They’re all the same\l"
	.string "brown. People still come and look for\l"
	.string "theirs.$"

CuttackGym_Text_7:
	.string "{SPEAKER SP_NAME_TRILOCHAN}Leave the stone, it isn’t going\n"
	.string "anywhere! That’s the whole point of it.\l"
	.string "Battle first.$"

CuttackGym_Text_8:
	.string "Hm. You don’t go anywhere either.$"

CuttackGym_Text_9:
	.string "I put a stone in this wall the day my son\n"
	.string "was born. He’s an accountant. He comes\l"
	.string "and looks at it every Kali Puja. He says\l"
	.string "it’s holding its value.$"

CuttackGym_Text_10:
	.string "{SPEAKER SP_NAME_PURNA2}Do you feel that, through your shoes?\n"
	.string "That’s the river, leaning on the wall.\l"
	.string "Now you lean on me.$"

CuttackGym_Text_11:
	.string "I moved. I never move!$"

CuttackGym_Text_12:
	.string "Dibakar babu puts his ear to the wall\n"
	.string "every night. He says it hums if it’s\l"
	.string "happy.$"

CuttackGym_Text_13:
	.string "Three stones in. Are your feet dry? Mine\n"
	.string "too. Then it held.$"

CuttackGym_Text_14:
	.string "This wall’s nine hundred years old. Do\n"
	.string "you know what’s wrong with it?\l"
	.string "Everything. It leaks, it sinks, goats\l"
	.string "eat it. We mend it every single day.\p"
	.string "I asked my father when it’d be finished.\n"
	.string "He laughed so hard he dropped his end\l"
	.string "of the stone.$"

CuttackGym_Text_15:
	.string "Professor Ketaki rang me on the first\n"
	.string "of June, every year. “Is it holding,\l"
	.string "Dibakar?” I’d say yes. She’d say, “Go\l"
	.string "and look.” And I’d go and look.\p"
	.string "This June it won’t ring.$"

CuttackGym_Text_16:
	.string "So at five o’clock I go and look anyway.\n"
	.string "I’ve got it down to forty minutes, with\l"
	.string "my knees.\p"
	.string "It’s gone four now. We’d better get on\n"
	.string "with it.$"

CuttackGym_Text_17:
	.string "Ha! It held.$"

CuttackGym_Text_18:
	.string "You went back a step, and then you came\n"
	.string "forward one. Did you notice? Most\l"
	.string "people only do the first half.$"

CuttackGym_Text_19:
	.string "{PLAYER} received the Bank Seal from\n"
	.string "Dibakar!$"

CuttackGym_Text_20:
	.string "The breach is shut, so they’ll be\n"
	.string "opening the delta road. And the yard\l"
	.string "gate, if Ghana’s finished admiring his\l"
	.string "elbow.$"

CuttackGym_Text_21:
	.string "Rock Tomb. It slows them down. I’ve\n"
	.string "never needed anything stopped. Only\l"
	.string "slowed down till breakfast.$"

CuttackGym_Text_22:
	.string "Paradip next. Dipti keeps the light\n"
	.string "there. Your fisherman’s on his way too,\l"
	.string "they say. A lot of people are.\p"
	.string "I don’t know who’s right. I know that\n"
	.string "when there’s a crowd by the water,\l"
	.string "somebody ought to be looking at the\l"
	.string "water.$"

CuttackGym_Text_23:
	.string "Your bag’s full. Make some room. I’ll be\n"
	.string "here. That’s rather the point of me.$"

CuttackGym_Text_24:
	.string "Still here. So are you, I see.$"

CuttackGym_Text_25:
	.string "I’m at the south wall this evening, with\n"
	.string "Nata and Hadu. They’re showing me how\l"
	.string "to tie a knot. I’d got it wrong,\l"
	.string "apparently, for sixty years.$"

CuttackGym_Text_26:
	.string "What’s that in your hand? Is that…\n"
	.string "Where did you get that?$"

CuttackGym_Movement_27:
	walk_in_place_faster_up
	step_end

CuttackGym_Text_28:
	.string "That’s my cut.$"

CuttackGym_Text_29:
	.string "Nine years ago, two in the morning. The\n"
	.string "wall opened, down below the fish steps.\l"
	.string "Four feet. Then six. We threw in stones,\l"
	.string "and they went through like rice.\p"
	.string "There was one boat tied up there. A blue\n"
	.string "one.$"

CuttackGym_Text_30:
	.string "So I cut her loose, and I steered her\n"
	.string "into the hole, and I sank her. She held.\l"
	.string "Eleven thousand people slept through\l"
	.string "the whole thing.$"

CuttackGym_Movement_31:
	walk_in_place_faster_down
	step_end

CuttackGym_Text_32:
	.string "And in the morning there were two\n"
	.string "brothers on the steps, shouting about\l"
	.string "a knot. I thought, I’ll tell them\l"
	.string "tomorrow. When they’ve calmed down.$"

CuttackGym_Text_33:
	.string "It’s been tomorrow for nine years.$"

CuttackGym_Text_34:
	.string "I check that wall every night, you know.\n"
	.string "That one place. I tell people it’s the\l"
	.string "weak spot. It’s the best bit in the\l"
	.string "whole wall. I’m the weak spot.$"

CuttackGym_Text_35:
	.string "…Right. You go on. I’ll get my cap.$"
