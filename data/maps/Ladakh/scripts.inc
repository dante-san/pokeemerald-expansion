@ Written by world/build.py. Edit world/, not this file.
Ladakh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ladakh_OnTransition
	.byte 0

Ladakh_OnTransition:
	setflag FLAG_CH_SEEN_LADAKH
	end

Ladakh_EventScript_Sign1::
	msgbox Ladakh_Text_1, MSGBOX_SIGN
	end

Ladakh_EventScript_Sign2::
	msgbox Ladakh_Text_2, MSGBOX_SIGN
	end

Ladakh_EventScript_Stanzin::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Ladakh_EventScript_Stanzin_c0
	setspeaker Name_Stanzin
	msgbox Ladakh_Text_3, MSGBOX_DEFAULT
	release
	end
Ladakh_EventScript_Stanzin_c0::
	setspeaker Name_Stanzin
	msgbox Ladakh_Text_4, MSGBOX_DEFAULT
	release
	end

Ladakh_EventScript_PadmaL::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Ladakh_EventScript_PadmaL_c0
	setspeaker Name_PadmaL
	msgbox Ladakh_Text_5, MSGBOX_DEFAULT
	release
	end
Ladakh_EventScript_PadmaL_c0::
	setspeaker Name_PadmaL
	msgbox Ladakh_Text_6, MSGBOX_DEFAULT
	release
	end

Ladakh_EventScript_Jigmet::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Ladakh_EventScript_Jigmet_c0
	setspeaker Name_Jigmet
	msgbox Ladakh_Text_7, MSGBOX_DEFAULT
	release
	end
Ladakh_EventScript_Jigmet_c0::
	setspeaker Name_Jigmet
	msgbox Ladakh_Text_8, MSGBOX_DEFAULT
	release
	end

Ladakh_EventScript_Rigzin::
	lock
	faceplayer
	setspeaker Name_Rigzin
	msgbox Ladakh_Text_9, MSGBOX_DEFAULT
	release
	end

Ladakh_EventScript_Yak::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BOUFFALANT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Ladakh_Text_10, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Ladakh_EventScript_Pema::
	trainerbattle_single TRAINER_CH_PEMA3, Ladakh_Text_11, Ladakh_Text_12
	setspeaker Name_Pema
	msgbox Ladakh_Text_13, MSGBOX_DEFAULT
	release
	end

Ladakh_Text_1:
	.string "OBSERVATORY. 4,500 metres. Kindly\n"
	.string "breathe.\p"
	.string "TURN YOUR HEADLAMPS OFF. YOU’LL SEE\n"
	.string "BETTER.$"

Ladakh_Text_2:
	.string "“IF YOU’RE IN A HURRY, YOU’RE LATE\n"
	.string "ALREADY.” Mountain Roads, Rigzin.\p"
	.string "Under it, much smaller: “(Tashi, this\n"
	.string "means you.)”$"

Ladakh_Text_3:
	.string "You’d like to know what it is. Everybody\n"
	.string "does. It’s January.\p"
	.string "We’ve no water in June, when the barley\n"
	.string "wants it. We’ve got it in winter, when\l"
	.string "nobody does. So I run a pipe up a pole,\l"
	.string "at night, and it freezes as it falls.\p"
	.string "My father’s barley died every single\n"
	.string "year, on about the ninth of June. He\l"
	.string "used to say, “What do you want to do,\l"
	.string "boy, put January in a bag?” There’s\l"
	.string "nineteen days left in it.$"

Ladakh_Text_4:
	.string "It rained on it. It’s a PUDDLE. Eight\n"
	.string "months’ work.\p"
	.string "I stood there and I laughed till I had\n"
	.string "to sit down. We’ll have barley up to\l"
	.string "HERE.$"

Ladakh_Text_5:
	.string "Apricot? They’re last year’s. There’s a\n"
	.string "stone in it, mind. I put a stone in this\l"
	.string "tin every autumn. There’s thirty-five.\p"
	.string "He carried things, up on the glacier. He\n"
	.string "went back for a stove. This spring they\l"
	.string "found him, where the ice has gone. He’s\l"
	.string "twenty-six. He’s got all his hair.\p"
	.string "I’m sixty-one. I sat with him, and I had\n"
	.string "to tell him everything. It took all day.\l"
	.string "I started with the apricots.$"

Ladakh_Text_6:
	.string "I’ve planted one. An apricot. Next to\n"
	.string "him. It takes seven years. He’ll be\l"
	.string "thirty-three. Well, no.\p"
	.string "He’s got good soil. I tested it.$"

Ladakh_Text_7:
	.string "It’s ice hockey. There’s no ice. So it’s\n"
	.string "dust hockey. I still wear the skates.\l"
	.string "You’ve got to be ready.$"

Ladakh_Text_8:
	.string "It’s going to FREEZE this year!\n"
	.string "Properly! I’ve put my skates by the bed.\l"
	.string "I’ve put them ON the bed.$"

Ladakh_Text_9:
	.string "I paint the road signs. Two hundred and\n"
	.string "eleven of them. “DARLING, I LIKE YOU,\l"
	.string "BUT NOT SO FAST.” That’s mine. “THIS IS\l"
	.string "A HIGHWAY, NOT A RUNWAY.”\p"
	.string "I only did the one, at first. On the bend\n"
	.string "at eleven kilometres. It was for my\l"
	.string "brother. It was a bit late for him, but I\l"
	.string "knew that he’d have laughed.\p"
	.string "He’d have slowed down to read it, you\n"
	.string "see.$"

Ladakh_Text_10:
	.string "It has frost on its eyelashes, in June.\n"
	.string "It breathes on you. It’s like opening an\l"
	.string "oven.$"

Ladakh_Text_11:
	.string "{SPEAKER SP_NAME_PEMA}Forty minutes, while they fill her up!\n"
	.string "I’m on the water run. Five villages, and\l"
	.string "it’s all in buckets. Come on, I’m\l"
	.string "freezing, and I’m BORED.$"

Ladakh_Text_12:
	.string "Ha! That’s Nilim’s tea again.$"

Ladakh_Text_13:
	.string "I ring them up, and I say, “It’s coming\n"
	.string "at four. Put your buckets out.” And I\l"
	.string "come at four. And they’ve put their\l"
	.string "buckets out.\p"
	.string "I’m always the first one there. It’s\n"
	.string "still the best bit. It’s only that now\l"
	.string "it’s BEFORE.$"
