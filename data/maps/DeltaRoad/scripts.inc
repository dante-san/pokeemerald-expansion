@ Written by world/build.py. Edit world/, not this file.
DeltaRoad_MapScripts::
	.byte 0

DeltaRoad_EventScript_Basudev::
	trainerbattle_single TRAINER_CH_BASUDEV, DeltaRoad_Text_1, DeltaRoad_Text_2
	setspeaker Name_Basudev
	msgbox DeltaRoad_Text_3, MSGBOX_DEFAULT
	release
	end

DeltaRoad_EventScript_Kuna::
	trainerbattle_single TRAINER_CH_KUNA, DeltaRoad_Text_4, DeltaRoad_Text_5
	setspeaker Name_Kuna
	msgbox DeltaRoad_Text_6, MSGBOX_DEFAULT
	release
	end

DeltaRoad_EventScript_Mitali::
	trainerbattle_single TRAINER_CH_MITALI, DeltaRoad_Text_7, DeltaRoad_Text_8
	setspeaker Name_Mitali
	msgbox DeltaRoad_Text_9, MSGBOX_DEFAULT
	release
	end

DeltaRoad_EventScript_Tapu::
	trainerbattle_single TRAINER_CH_TAPU, DeltaRoad_Text_10, DeltaRoad_Text_11
	setspeaker Name_Tapu
	msgbox DeltaRoad_Text_12, MSGBOX_DEFAULT
	release
	end

DeltaRoad_EventScript_Urmila::
	trainerbattle_single TRAINER_CH_URMILA, DeltaRoad_Text_13, DeltaRoad_Text_14
	setspeaker Name_Urmila
	msgbox DeltaRoad_Text_15, MSGBOX_DEFAULT
	release
	end

DeltaRoad_EventScript_Lata::
	trainerbattle_single TRAINER_CH_LATA, DeltaRoad_Text_16, DeltaRoad_Text_17
	setspeaker Name_Lata
	msgbox DeltaRoad_Text_18, MSGBOX_DEFAULT
	release
	end

DeltaRoad_EventScript_Sign1::
	msgbox DeltaRoad_Text_19, MSGBOX_SIGN
	end

DeltaRoad_EventScript_Sign2::
	msgbox DeltaRoad_Text_20, MSGBOX_SIGN
	end

DeltaRoad_EventScript_ShrimpHut::
	lockall
	setspeaker NULL
	msgbox DeltaRoad_Text_21, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

DeltaRoad_EventScript_LoneHut::
	lockall
	setspeaker NULL
	msgbox DeltaRoad_Text_22, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

DeltaRoad_EventScript_Sign5::
	msgbox DeltaRoad_Text_23, MSGBOX_SIGN
	end

DeltaRoad_EventScript_Tiki::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL4, DeltaRoad_EventScript_Tiki_c0
	setspeaker Name_Tiki
	msgbox DeltaRoad_Text_24, MSGBOX_DEFAULT
	release
	end
DeltaRoad_EventScript_Tiki_c0::
	setspeaker Name_Tiki
	msgbox DeltaRoad_Text_25, MSGBOX_DEFAULT
	release
	end

DeltaRoad_EventScript_Blue::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SHELLOS, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DeltaRoad_Text_26, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DeltaRoad_EventScript_WhiteOut::
	lockall
	setspeaker Name_Bansi
	msgbox DeltaRoad_Text_27, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_Bansi
	msgbox DeltaRoad_Text_28, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

DeltaRoad_EventScript_Bansi::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL4, DeltaRoad_EventScript_Bansi_sea
	setspeaker Name_Bansi
	msgbox DeltaRoad_Text_29, MSGBOX_DEFAULT
	goto DeltaRoad_EventScript_Bansi_sit
DeltaRoad_EventScript_Bansi_sea::
	setspeaker Name_Bansi
	msgbox DeltaRoad_Text_30, MSGBOX_DEFAULT
DeltaRoad_EventScript_Bansi_sit::
	setspeaker Name_Bansi
	msgbox DeltaRoad_Text_31, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setrespawn HEAL_LOCATION_DELTA_ROAD
	setspeaker Name_Bansi
	msgbox DeltaRoad_Text_32, MSGBOX_DEFAULT
	release
	end

DeltaRoad_EventScript_Slow::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SLOWPOKE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DeltaRoad_Text_33, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DeltaRoad_EventScript_Pinch::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KRABBY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DeltaRoad_Text_34, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DeltaRoad_EventScript_Pinch2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KRABBY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DeltaRoad_Text_35, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DeltaRoad_EventScript_Pinch3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KRABBY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DeltaRoad_Text_36, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DeltaRoad_EventScript_Hop::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WOOPER, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DeltaRoad_Text_37, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DeltaRoad_EventScript_Tern::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DeltaRoad_Text_38, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DeltaRoad_EventScript_Tern2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DeltaRoad_Text_39, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DeltaRoad_EventScript_Float::
	lockall
	setspeaker NULL
	msgbox DeltaRoad_Text_40, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DeltaRoad_Text_41, MSGBOX_DEFAULT
	setflag FLAG_CH_FLOAT
	removeobject LOCALID_DELTA_ROAD_FLOAT
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message DeltaRoad_Text_42
	waitfanfare
	waitmessage
	waitbuttonpress
	setspeaker NULL
	msgbox DeltaRoad_Text_43, MSGBOX_DEFAULT
	releaseall
	end

DeltaRoad_Text_1:
	.string "{SPEAKER SP_NAME_BASUDEV}Tide’s coming in on this side and going\n"
	.string "out on that side. Which way does that\l"
	.string "make YOU going? Exactly. Battle me\l"
	.string "while you work it out.$"

DeltaRoad_Text_2:
	.string "Ah. You were going forward.$"

DeltaRoad_Text_3:
	.string "The sea comes up this river twice a day\n"
	.string "to see how we are. The road’s on a bank,\l"
	.string "so it can visit without coming in.$"

DeltaRoad_Text_4:
	.string "{SPEAKER SP_NAME_KUNA}Shhh! Shrimp are sleeping. We’ll battle\n"
	.string "QUIETLY. Ready? (Go!)$"

DeltaRoad_Text_5:
	.string "(Oh no!)$"

DeltaRoad_Text_6:
	.string "You can’t scare a shrimp by shouting, my\n"
	.string "wife says. Forty years I’ve been\l"
	.string "whispering in this field. Now she tells\l"
	.string "me.$"

DeltaRoad_Text_7:
	.string "{SPEAKER SP_NAME_MITALI}Everybody’s going to Paradip to hear a\n"
	.string "man who hasn’t said he’ll speak. How do I\l"
	.string "write that? “CROWD ARRIVES. NO REASON\l"
	.string "GIVEN.” Help me think! Battle!$"

DeltaRoad_Text_8:
	.string "“REPORTER LOSES.” That’s a headline.$"

DeltaRoad_Text_9:
	.string "I’ve interviewed sixty people on this\n"
	.string "road. I asked them all what they want\l"
	.string "him to say. Not one of them wants him to\l"
	.string "say anything. They want to say\l"
	.string "something to HIM.$"

DeltaRoad_Text_10:
	.string "{SPEAKER SP_NAME_TAPU}I got caught in the rain, so I ran, and I\n"
	.string "ran right out of it. Look! It’s raining\l"
	.string "THERE and not HERE! Quick, let’s battle\l"
	.string "on the line!$"

DeltaRoad_Text_11:
	.string "I got wet AND I lost.$"

DeltaRoad_Text_12:
	.string "My grandmother says when it rains and\n"
	.string "the sun’s out, a Vulpix is getting\l"
	.string "married. That’s nineteen weddings this\l"
	.string "week.$"

DeltaRoad_Text_13:
	.string "{SPEAKER SP_NAME_URMILA}Stay on the boards, please! Every one\n"
	.string "of those little spikes is a root,\l"
	.string "breathing. You wouldn’t step on\l"
	.string "somebody’s nose. …Would you?$"

DeltaRoad_Text_14:
	.string "Fine. You’ve got careful feet.$"

DeltaRoad_Text_15:
	.string "Mangroves stand in salt water on their\n"
	.string "own fingers, and the big waves lose\l"
	.string "their temper in there and come out\l"
	.string "quiet. We’ve planted nine lakh of them.\l"
	.string "It’s cheaper than a wall, and the crabs\l"
	.string "like it.$"

DeltaRoad_Text_16:
	.string "{SPEAKER SP_NAME_LATA}Do you know how to pick up a Krabby?\n"
	.string "From BEHIND. Everybody learns that\l"
	.string "once. Let me show you what the front’s\l"
	.string "like!$"

DeltaRoad_Text_17:
	.string "Ow! See? The front.$"

DeltaRoad_Text_18:
	.string "I take the big ones and leave the\n"
	.string "mothers. My mother did, and hers did.\l"
	.string "That’s why there are still any.$"

DeltaRoad_Text_19:
	.string "DELTA ROAD\p"
	.string "PARADIP 9. Road’s on the bank, boards\n"
	.string "go through the mangrove. Both get\l"
	.string "there. Only one has crabs.$"

DeltaRoad_Text_20:
	.string "INTO THE ROOTS. The boards go on,\n"
	.string "south. It isn’t the quick way. It isn’t a\l"
	.string "way at all, really, it’s a visit.$"

DeltaRoad_Text_21:
	.string "Somebody’s asleep up there, with one\n"
	.string "arm hanging down, and a string tied to\l"
	.string "his finger. The other end of the string\l"
	.string "goes into the shrimp pond.$"

DeltaRoad_Text_22:
	.string "Two pairs of shoes at the bottom of the\n"
	.string "ladder. One pair’s been there so long\l"
	.string "that a crab’s moved in. Nobody’s asked\l"
	.string "it to leave.$"

DeltaRoad_Text_23:
	.string "PARADIP, straight on.\p"
	.string "If it’s dark, never mind the signs. Walk\n"
	.string "towards the light.$"

DeltaRoad_Text_24:
	.string "He’s the blue sort. The ones from across\n"
	.string "the creek are pink. They’re the SAME,\l"
	.string "though. I introduced them. It went\l"
	.string "really well.$"

DeltaRoad_Text_25:
	.string "There’s a purple one now! Nobody\n"
	.string "introduced them. They did it all by\l"
	.string "themselves.$"

DeltaRoad_Text_26:
	.string "Shellos looks at you out of both ends\n"
	.string "at once, as far as you can tell.$"

DeltaRoad_Text_27:
	.string "You were walking fast, weren’t you? I\n"
	.string "said. Drink this first.$"

DeltaRoad_Text_28:
	.string "That’s it. Now go slowly.$"

DeltaRoad_Text_29:
	.string "I’m not lost. I’m having a sit. When\n"
	.string "you’re lost, you walk FASTER. That’s how\l"
	.string "you can tell.$"

DeltaRoad_Text_30:
	.string "Still not lost. I went to have a look at\n"
	.string "the sea. It’s that way. It was there the\l"
	.string "whole time.$"

DeltaRoad_Text_31:
	.string "I’ve cut too many coconuts. One for\n"
	.string "you, and one for each of them.$"

DeltaRoad_Text_32:
	.string "That’s it. Now go slowly.$"

DeltaRoad_Text_33:
	.string "Slowpoke has had its tail in the shrimp\n"
	.string "pond since morning. Something’s been\l"
	.string "holding it for an hour. They both seem\l"
	.string "all right about it.$"

DeltaRoad_Text_34:
	.string "Krabby waves one claw. It’s either hello\n"
	.string "or the other thing.$"

DeltaRoad_Text_35:
	.string "Krabby waves one claw. It’s either hello\n"
	.string "or the other thing.$"

DeltaRoad_Text_36:
	.string "Krabby waves one claw. It’s either hello\n"
	.string "or the other thing.$"

DeltaRoad_Text_37:
	.string "Wooper has found the exact edge of the\n"
	.string "rain, and it’s jumping in and out of it.$"

DeltaRoad_Text_38:
	.string "Wingull’s looking at the ponds the way\n"
	.string "you’d look at a sweet shop.$"

DeltaRoad_Text_39:
	.string "Wingull’s looking at the ponds the way\n"
	.string "you’d look at a sweet shop.$"

DeltaRoad_Text_40:
	.string "Something round, half in the sand, where\n"
	.string "the last high tide stopped. It isn’t a\l"
	.string "ball. It’s a net float, the old sort,\l"
	.string "blown out of green glass.$"

DeltaRoad_Text_41:
	.string "It’s been in the water a long time. The\n"
	.string "rope on it has gone hard as wood. But\l"
	.string "you can still read what somebody\l"
	.string "painted round the middle: SAGARIKA.$"

DeltaRoad_Text_42:
	.string "{PLAYER} picked up the old glass float.$"

DeltaRoad_Text_43:
	.string "Somebody’ll know that name.$"
