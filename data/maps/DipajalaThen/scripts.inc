@ Written by world/build.py. Edit world/, not this file.
DipajalaThen_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, DipajalaThen_OnFrame
	.byte 0

DipajalaThen_OnFrame:
	map_script_2 VAR_0x8009, 130, DipajalaThen_EventScript_Come
	.2byte 0

DipajalaThen_EventScript_Come::
	lockall
	setvar VAR_0x8009, 0
	delay 60
	setspeaker NULL
	msgbox DipajalaThen_Text_1, MSGBOX_DEFAULT
	applymovement LOCALID_PLAYER, DipajalaThen_Movement_2
	waitmovement 0
	delay 30
	applymovement LOCALID_PLAYER, DipajalaThen_Movement_3
	waitmovement 0
	delay 30
	setspeaker NULL
	msgbox DipajalaThen_Text_4, MSGBOX_DEFAULT
	releaseall
	end

DipajalaThen_EventScript_Edge::
	lockall
	setspeaker NULL
	msgbox DipajalaThen_Text_5, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, DipajalaThen_Movement_6
	waitmovement 0
	releaseall
	end

DipajalaThen_EventScript_Sign1::
	msgbox DipajalaThen_Text_7, MSGBOX_SIGN
	end

DipajalaThen_EventScript_Sign2::
	msgbox DipajalaThen_Text_8, MSGBOX_SIGN
	end

DipajalaThen_EventScript_Narana::
	lock
	faceplayer
	setspeaker Name_Narana
	msgbox DipajalaThen_Text_9, MSGBOX_DEFAULT
	release
	end

DipajalaThen_EventScript_HaladharT::
	lock
	faceplayer
	setspeaker NULL
	msgbox DipajalaThen_Text_10, MSGBOX_DEFAULT
	release
	end

DipajalaThen_EventScript_SulochanaT::
	lock
	faceplayer
	setspeaker NULL
	msgbox DipajalaThen_Text_11, MSGBOX_DEFAULT
	release
	end

DipajalaThen_EventScript_BhabaniT::
	lock
	faceplayer
	setspeaker NULL
	msgbox DipajalaThen_Text_12, MSGBOX_DEFAULT
	release
	end

DipajalaThen_EventScript_RasmiT::
	lock
	faceplayer
	setspeaker NULL
	msgbox DipajalaThen_Text_13, MSGBOX_DEFAULT
	release
	end

DipajalaThen_EventScript_CountT::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PHANTUMP, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaThen_Text_14, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaThen_EventScript_KumudiniT::
	lock
	faceplayer
	setspeaker NULL
	msgbox DipajalaThen_Text_15, MSGBOX_DEFAULT
	release
	end

DipajalaThen_EventScript_Dancer::
	lock
	faceplayer
	setspeaker NULL
	msgbox DipajalaThen_Text_16, MSGBOX_DEFAULT
	release
	end

DipajalaThen_EventScript_Peep::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_RALTS, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaThen_Text_17, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaThen_EventScript_BidyadharT::
	lock
	faceplayer
	setspeaker NULL
	msgbox DipajalaThen_Text_18, MSGBOX_DEFAULT
	release
	end

DipajalaThen_EventScript_Ladder::
	lock
	faceplayer
	setspeaker NULL
	msgbox DipajalaThen_Text_19, MSGBOX_DEFAULT
	release
	end

DipajalaThen_EventScript_Sanatan::
	lock
	faceplayer
	setspeaker Name_Sanatan
	msgbox DipajalaThen_Text_20, MSGBOX_DEFAULT
	release
	end

DipajalaThen_EventScript_StarT::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DUSKULL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaThen_Text_21, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaThen_EventScript_Small::
	lockall
	applymovement LOCALID_DIPAJALA_THEN_SMALL, DipajalaThen_Movement_22
	waitmovement 0
	setspeaker Name_Small
	msgbox DipajalaThen_Text_23, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Small
	msgbox DipajalaThen_Text_24, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DipajalaThen_Text_25, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, DipajalaThen_EventScript_Small_no
	closemessage
	applymovement LOCALID_PLAYER, DipajalaThen_Movement_26
	waitmovement 0
	applymovement LOCALID_DIPAJALA_THEN_SMALL, DipajalaThen_Movement_27
	waitmovement 0
	fadeoutbgm 4
	delay 90
	setspeaker NULL
	msgbox DipajalaThen_Text_28, MSGBOX_DEFAULT
	closemessage
	delay 60
	waitse
	playmoncry SPECIES_WAILORD, CRY_MODE_GROWL_2
	waitmoncry
	delay 50
	setspeaker NULL
	msgbox DipajalaThen_Text_29, MSGBOX_DEFAULT
	setspeaker Name_Small
	msgbox DipajalaThen_Text_30, MSGBOX_DEFAULT
	closemessage
	delay 40
	playmoncry SPECIES_WAILORD, CRY_MODE_GROWL_2
	waitmoncry
	setspeaker Name_Small
	msgbox DipajalaThen_Text_31, MSGBOX_DEFAULT
	setspeaker Name_Small
	msgbox DipajalaThen_Text_32, MSGBOX_DEFAULT
	setspeaker Name_Small
	msgbox DipajalaThen_Text_33, MSGBOX_DEFAULT
	closemessage
	delay 70
	setspeaker Name_Small
	msgbox DipajalaThen_Text_34, MSGBOX_DEFAULT
	setspeaker Name_Small
	msgbox DipajalaThen_Text_35, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox DipajalaThen_Text_36, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DipajalaThen_Text_37, MSGBOX_DEFAULT
	applymovement LOCALID_DIPAJALA_THEN_SMALL, DipajalaThen_Movement_38
	waitmovement 0
	setspeaker Name_Small
	msgbox DipajalaThen_Text_39, MSGBOX_DEFAULT
	closemessage
	delay 60
	playse SE_M_HEAL_BELL
	delay 60
	setspeaker NULL
	msgbox DipajalaThen_Text_40, MSGBOX_DEFAULT
	playse SE_M_HEAL_BELL
	closemessage
	delay 60
	applymovement LOCALID_DIPAJALA_THEN_SANATAN, DipajalaThen_Movement_41
	waitmovement 0
	setspeaker NULL
	msgbox DipajalaThen_Text_42, MSGBOX_DEFAULT
	playse SE_M_HEAL_BELL
	closemessage
	delay 60
	setspeaker NULL
	msgbox DipajalaThen_Text_43, MSGBOX_DEFAULT
	setspeaker Name_Small
	msgbox DipajalaThen_Text_44, MSGBOX_DEFAULT
	setspeaker Name_Small
	msgbox DipajalaThen_Text_45, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Small
	msgbox DipajalaThen_Text_46, MSGBOX_DEFAULT
	closemessage
	delay 40
	setflag FLAG_CH_LOW_THEN
	playbgm MUS_DUMMY, FALSE
	playse SE_M_HEAL_BELL
	fadescreen FADE_TO_WHITE
	delay 90
	setvar VAR_0x8009, 131
	warp MAP_DIPAJALA_LOW, 17, 54
	waitstate
	releaseall
	end
DipajalaThen_EventScript_Small_no::
	setspeaker Name_Small
	msgbox DipajalaThen_Text_47, MSGBOX_DEFAULT
	releaseall
	end

DipajalaThen_Text_1:
	.string "It’s four in the afternoon, near enough.\n"
	.string "It’s warm. The lane’s dry.$"

DipajalaThen_Movement_2:
	walk_in_place_faster_right
	step_end

DipajalaThen_Movement_3:
	walk_in_place_faster_left
	step_end

DipajalaThen_Text_4:
	.string "Somewhere a radio’s on. Somebody’s\n"
	.string "hammering, somebody’s frying onions,\l"
	.string "and a lot of people are having the same\l"
	.string "argument about flowers.$"

DipajalaThen_Text_5:
	.string "The road goes on, up through the trees.\n"
	.string "It gets paler and paler. You’ve got a\l"
	.string "feeling that if you went on walking,\l"
	.string "there’d be a place where nobody’s\l"
	.string "remembered it.$"

DipajalaThen_Movement_6:
	walk_down
	step_end

DipajalaThen_Text_7:
	.string "The door’s shut behind you. If you put\n"
	.string "your ear to it, you can hear the sea on\l"
	.string "the other side.$"

DipajalaThen_Text_8:
	.string "SANJABATI\p"
	.string "The Evening Lamp. One hundred and six\n"
	.string "houses, one school, one tea stall.$"

DipajalaThen_Text_9:
	.string "He isn’t talking to you. He’s bending\n"
	.string "down, a bit to your left.\p"
	.string "“Two laddoos over. …Go on, then. Go on,\n"
	.string "take one, I can see you looking. Not the\l"
	.string "big one. All RIGHT, the big one.”$"

DipajalaThen_Text_10:
	.string "“What do you think?” he says, over your\n"
	.string "shoulder, to somebody shorter. “Blue?\l"
	.string "I’ll do it properly. Three coats. I want\l"
	.string "it to see me out.”\p"
	.string "You know that voice. He’s got a lot more\n"
	.string "hair.$"

DipajalaThen_Text_11:
	.string "“Mind my step, I’ve only just this\n"
	.string "minute… There. Now look at that. One\l"
	.string "clean step, and a whole row of little\l"
	.string "feet.”\p"
	.string "She counts them. She frowns.\p"
	.string "“Who do we know with THREE toes?”$"

DipajalaThen_Text_12:
	.string "“Four o’clock, and not before. You had\n"
	.string "it at ten to, yesterday.” He’s trying to\l"
	.string "look stern at something beside your\l"
	.string "knee.\p"
	.string "“And you may put your hand down. I’ve\n"
	.string "seen it. I’ll hear yours tomorrow. First\l"
	.string "thing.”$"

DipajalaThen_Text_13:
	.string "She’s about seven, and she’s flat on her\n"
	.string "front behind the green boat.\p"
	.string "“Shh! I’m HIDING. You can come in too, if\n"
	.string "you’re quiet. Not THAT side. He’ll see\l"
	.string "your ears.”\p"
	.string "Up the beach, somebody’s counting.\n"
	.string "They’ve got to nine. They’ve gone back\l"
	.string "to one.$"

DipajalaThen_Text_14:
	.string "“Eight,” says Phantump, with its face\n"
	.string "against the tree. “Nine.” It thinks\l"
	.string "about it. “One.”$"

DipajalaThen_Text_15:
	.string "“No, no, the END bit! Everyone leaves\n"
	.string "off the end bit. You put your arm up,\l"
	.string "you wait, you wait, and THEN…” Her feet\l"
	.string "are ringing like a shop door.\p"
	.string "“Oh, never mind, there’s the milk. We’ll\n"
	.string "do it tomorrow. We’ve got ALL tomorrow.”$"

DipajalaThen_Text_16:
	.string "“I did do the end bit,” she’s telling\n"
	.string "somebody. “I did it in my head.”$"

DipajalaThen_Text_17:
	.string "There’s a very small face in the banana\n"
	.string "leaves. It’s got one arm up. When you\l"
	.string "look again, it hasn’t.$"

DipajalaThen_Text_18:
	.string "“That’s a hundred and six. One for every\n"
	.string "step.” He licks his thumb, and picks up\l"
	.string "another wick. “And one over.” He looks\l"
	.string "down. “It’s for whoever. It’s always for\l"
	.string "whoever. Do you want to hold it?”$"

DipajalaThen_Text_19:
	.string "“Up a bit! Left a bit! It’s my sister’s,\n"
	.string "tomorrow. She’s been in tears since\l"
	.string "Tuesday, and she’s only moving four\l"
	.string "doors down.”\p"
	.string "He wipes his face. “It’s the paint. It’s\n"
	.string "this paint.”$"

DipajalaThen_Text_20:
	.string "“You heard it as well?” he’s saying, to\n"
	.string "nobody that you can see. “All night, the\l"
	.string "same bit, over and over. I got up and\l"
	.string "turned the pots round. It’s the wind. It\l"
	.string "gets in the pots.”\p"
	.string "“Don’t pull my sleeve, love, I’m only just\n"
	.string "dry.”$"

DipajalaThen_Text_21:
	.string "Duskull’s got hold of the bell rope in\n"
	.string "both hands. It’s watching the school\l"
	.string "clock. It isn’t breathing. It doesn’t,\l"
	.string "but it looks as if it’s holding it.$"

DipajalaThen_Movement_22:
	walk_in_place_faster_right
	step_end

DipajalaThen_Text_23:
	.string "You came in by the front. Nobody comes\n"
	.string "in by the front.$"

DipajalaThen_Text_24:
	.string "You’ve gone round all the wrong way\n"
	.string "about. I know you. You’re the one with\l"
	.string "four steps of light. …Is that not yet?\l"
	.string "That might be not yet.$"

DipajalaThen_Text_25:
	.string "“I’m listening to it. Do you want to sit\n"
	.string "down? You don’t have to. You can go and\l"
	.string "see everybody first. I do.”$"

DipajalaThen_Movement_26:
	walk_in_place_faster_down
	step_end

DipajalaThen_Movement_27:
	walk_in_place_faster_down
	step_end

DipajalaThen_Text_28:
	.string "You sit down next to each other.\n"
	.string "There’s nothing out there. It’s flat,\l"
	.string "and gold, and there isn’t a boat on it.$"

DipajalaThen_Text_29:
	.string "And then there is. It’s very low. It\n"
	.string "comes up through the sand.$"

DipajalaThen_Text_30:
	.string "It’s been doing that since last night.\n"
	.string "It does a bit, and it stops, and then it\l"
	.string "does the same bit again.$"

DipajalaThen_Text_31:
	.string "You know when somebody’s calling you in\n"
	.string "for dinner? And you don’t come. And\l"
	.string "they don’t get cross, they only say it\l"
	.string "again. It’s like that.$"

DipajalaThen_Text_32:
	.string "I went to everybody. I pulled all their\n"
	.string "sleeves. Sir said, “Yes, yes, very good.”$"

DipajalaThen_Text_33:
	.string "They say it’s the wind in the pots.$"

DipajalaThen_Text_34:
	.string "I hadn’t got any words, then. I’ve got\n"
	.string "them here. I’ve been getting them\l"
	.string "ready.$"

DipajalaThen_Text_35:
	.string "I put my hand up every single day. He\n"
	.string "was going to hear mine tomorrow. First\l"
	.string "thing.$"

DipajalaThen_Text_36:
	.string "It shows you what it’s got in its hand. A\n"
	.string "button, a bit of blue glass, and a brass\l"
	.string "tack. It’s put them in order. It’s the\l"
	.string "order of how much they shine.$"

DipajalaThen_Text_37:
	.string "You ask it if it’s always today, in here.$"

DipajalaThen_Movement_38:
	walk_in_place_faster_right
	step_end

DipajalaThen_Text_39:
	.string "Only till four.$"

DipajalaThen_Text_40:
	.string "One. All the way up the lane, people are\n"
	.string "stopping what they’re doing.$"

DipajalaThen_Movement_41:
	walk_in_place_faster_down
	step_end

DipajalaThen_Text_42:
	.string "Two. They’ve all turned round. They\n"
	.string "aren’t looking at you. They’re looking\l"
	.string "at the water.$"

DipajalaThen_Text_43:
	.string "Three. It’s gone so quiet that you can\n"
	.string "hear the paint drying. “Listen,”\l"
	.string "somebody says. “Is that the wind?”$"

DipajalaThen_Text_44:
	.string "YOU heard it, though.$"

DipajalaThen_Text_45:
	.string "That’s one.$"

DipajalaThen_Text_46:
	.string "Here. It’s Sir’s, the little one, for when\n"
	.string "we’re too loud. You have it. It’s so\l"
	.string "you’ll know I’m not making it up.$"

DipajalaThen_Text_47:
	.string "Go round, then. Say hello from me. They\n"
	.string "never look down.$"
