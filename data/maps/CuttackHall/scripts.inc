@ Written by world/build.py. Edit world/, not this file.
CuttackHall_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CuttackHall_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, CuttackHall_OnLoad
	.byte 0

CuttackHall_OnTransition:
	setflag FLAG_TEMP_12
	call_if_unset FLAG_CH_HALL, CuttackHall_EventScript_Show_TEMP_12
	end

CuttackHall_OnLoad:
	call_if_set FLAG_CH_HALL, CuttackHall_EventScript_Alt_gone
	end

CuttackHall_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

CuttackHall_EventScript_Dhon::
	trainerbattle_single TRAINER_CH_DHON, CuttackHall_Text_1, CuttackHall_Text_2
	setspeaker Name_Dhon
	msgbox CuttackHall_Text_3, MSGBOX_DEFAULT
	release
	end

CuttackHall_EventScript_Jonali::
	trainerbattle_single TRAINER_CH_JONALI, CuttackHall_Text_4, CuttackHall_Text_5
	setspeaker Name_Jonali
	msgbox CuttackHall_Text_6, MSGBOX_DEFAULT
	release
	end

CuttackHall_EventScript_Nilim::
	lock
	faceplayer
	goto_if_set FLAG_CH_NILIM, CuttackHall_EventScript_Nilim_again
	setflag FLAG_CH_NILIM
	setspeaker Name_Nilim
	msgbox CuttackHall_Text_7, MSGBOX_DEFAULT
	setspeaker Name_Nilim
	msgbox CuttackHall_Text_8, MSGBOX_DEFAULT
	setspeaker Name_Nilim
	msgbox CuttackHall_Text_9, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackHall_Text_10, MSGBOX_DEFAULT
	setspeaker Name_Nilim
	msgbox CuttackHall_Text_11, MSGBOX_DEFAULT
	setspeaker Name_Nilim
	msgbox CuttackHall_Text_12, MSGBOX_DEFAULT
CuttackHall_EventScript_Nilim_again::
	setspeaker NULL
	msgbox CuttackHall_Text_13, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CuttackHall_EventScript_Nilim_no
	setspeaker Name_Nilim
	msgbox CuttackHall_Text_14, MSGBOX_DEFAULT
	setspeaker Name_Nilim
	msgbox CuttackHall_Text_15, MSGBOX_DEFAULT
	setspeaker Name_Nilim
	msgbox CuttackHall_Text_16, MSGBOX_DEFAULT
	setspeaker Name_Nilim
	msgbox CuttackHall_Text_17, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_NILIM, CuttackHall_Text_18
	setspeaker Name_Nilim
	msgbox CuttackHall_Text_19, MSGBOX_DEFAULT
	setspeaker Name_Nilim
	msgbox CuttackHall_Text_20, MSGBOX_DEFAULT
	setspeaker Name_Nilim
	msgbox CuttackHall_Text_21, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Jonali
	msgbox CuttackHall_Text_22, MSGBOX_DEFAULT
	setspeaker Name_Jonali
	msgbox CuttackHall_Text_23, MSGBOX_DEFAULT
	setspeaker Name_Nilim
	msgbox CuttackHall_Text_24, MSGBOX_DEFAULT
	setspeaker Name_Nilim
	msgbox CuttackHall_Text_25, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackHall_Text_26, MSGBOX_DEFAULT
	setspeaker Name_Nilim
	msgbox CuttackHall_Text_27, MSGBOX_DEFAULT
	delay 50
	setspeaker Name_Nilim
	msgbox CuttackHall_Text_28, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	setflag FLAG_CH_HALL
	removeobject LOCALID_CUTTACK_HALL_NILIM
	removeobject LOCALID_CUTTACK_HALL_JONALI
	removeobject LOCALID_CUTTACK_HALL_DHON
	call CuttackHall_EventScript_Alt_gone
	special DrawWholeMapView
	delay 60
	fadescreenswapbuffers FADE_FROM_BLACK
	setspeaker NULL
	msgbox CuttackHall_Text_29, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackHall_Text_30, MSGBOX_DEFAULT
	release
	end
CuttackHall_EventScript_Nilim_no::
	setspeaker Name_Nilim
	msgbox CuttackHall_Text_31, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	special HealPlayerParty
	delay 50
	fadescreenswapbuffers FADE_FROM_BLACK
	setspeaker NULL
	msgbox CuttackHall_Text_32, MSGBOX_DEFAULT
	release
	end

CuttackHall_EventScript_Sign1::
	msgbox CuttackHall_Text_33, MSGBOX_SIGN
	end

CuttackHall_EventScript_Sign2::
	msgbox CuttackHall_Text_34, MSGBOX_SIGN
	end

CuttackHall_EventScript_Sign3::
	msgbox CuttackHall_Text_35, MSGBOX_SIGN
	end

CuttackHall_EventScript_Sign4::
	msgbox CuttackHall_Text_36, MSGBOX_SIGN
	end

CuttackHall_EventScript_Sign5::
	msgbox CuttackHall_Text_37, MSGBOX_SIGN
	end

CuttackHall_EventScript_Sign6::
	msgbox CuttackHall_Text_38, MSGBOX_SIGN
	end

CuttackHall_EventScript_Sign7::
	msgbox CuttackHall_Text_39, MSGBOX_SIGN
	end

CuttackHall_EventScript_Sign8::
	msgbox CuttackHall_Text_40, MSGBOX_SIGN
	end

CuttackHall_EventScript_Sign9::
	msgbox CuttackHall_Text_41, MSGBOX_SIGN
	end

CuttackHall_EventScript_Sign10::
	msgbox CuttackHall_Text_42, MSGBOX_SIGN
	end

CuttackHall_EventScript_Sign11::
	msgbox CuttackHall_Text_43, MSGBOX_SIGN
	end

CuttackHall_EventScript_Sign12::
	msgbox CuttackHall_Text_44, MSGBOX_SIGN
	end

CuttackHall_EventScript_Sign13::
	msgbox CuttackHall_Text_45, MSGBOX_SIGN
	end

CuttackHall_EventScript_Sign14::
	msgbox CuttackHall_Text_46, MSGBOX_SIGN
	end

CuttackHall_EventScript_Sign15::
	msgbox CuttackHall_Text_47, MSGBOX_SIGN
	end

CuttackHall_EventScript_Sign16::
	msgbox CuttackHall_Text_48, MSGBOX_SIGN
	end

CuttackHall_EventScript_Sign17::
	msgbox CuttackHall_Text_49, MSGBOX_SIGN
	end

CuttackHall_EventScript_Sign18::
	msgbox CuttackHall_Text_50, MSGBOX_SIGN
	end

CuttackHall_EventScript_Ring::
	goto_if_unset FLAG_CH_HALL, CuttackHall_EventScript_Ring_busy
	goto_if_set FLAG_CH_HELD, CuttackHall_EventScript_Ring_again
	setspeaker NULL
	msgbox CuttackHall_Text_51, MSGBOX_DEFAULT
	closemessage
	fadeoutbgm 4
	fadescreenswapbuffers FADE_TO_BLACK
	delay 30
	callnative ChakraPicture_Held
	waitstate
	setflag FLAG_CH_HELD
	delay 40
	fadescreenswapbuffers FADE_FROM_BLACK
	delay 40
	setspeaker NULL
	msgbox CuttackHall_Text_52, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackHall_Text_53, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackHall_Text_54, MSGBOX_DEFAULT
	closemessage
	playbgm MUS_SEALED_CHAMBER, FALSE
	delay 50
	setspeaker NULL
	msgbox CuttackHall_Text_55, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_NEVER_MELT_ICE
	goto_if_eq VAR_RESULT, FALSE, CuttackHall_EventScript_Ring_bagfull
	setflag FLAG_CH_HALLICE
CuttackHall_EventScript_Ring_bagfull::
	return
CuttackHall_EventScript_Ring_busy::
	setspeaker NULL
	msgbox CuttackHall_Text_56, MSGBOX_DEFAULT
	return
CuttackHall_EventScript_Ring_again::
	goto_if_unset FLAG_CH_HALLICE, CuttackHall_EventScript_Ring_ice
	setspeaker NULL
	msgbox CuttackHall_Text_57, MSGBOX_DEFAULT
	return
CuttackHall_EventScript_Ring_ice::
	setspeaker NULL
	msgbox CuttackHall_Text_58, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_NEVER_MELT_ICE
	goto_if_eq VAR_RESULT, FALSE, CuttackHall_EventScript_Ring_bagfull
	setflag FLAG_CH_HALLICE
	return

CuttackHall_EventScript_Alt_gone::
	setmetatile 10, 19, 80, 0
	setmetatile 11, 19, 81, 0
	setmetatile 12, 19, 65, 0
	setmetatile 24, 19, 65, 0
	setmetatile 25, 19, 80, 0
	setmetatile 26, 19, 81, 0
	setmetatile 9, 20, 58, 0
	setmetatile 10, 20, 101, 0
	setmetatile 11, 20, 102, 0
	setmetatile 12, 20, 58, 0
	setmetatile 13, 20, 61, 0
	setmetatile 23, 20, 62, 0
	setmetatile 24, 20, 58, 0
	setmetatile 25, 20, 101, 0
	setmetatile 26, 20, 102, 0
	setmetatile 27, 20, 58, 0
	setmetatile 9, 21, 65, 0
	setmetatile 10, 21, 126, 0
	setmetatile 11, 21, 127, 0
	setmetatile 12, 21, 65, 0
	setmetatile 13, 21, 66, 0
	setmetatile 23, 21, 67, 0
	setmetatile 24, 21, 65, 0
	setmetatile 25, 21, 126, 0
	setmetatile 26, 21, 127, 0
	setmetatile 27, 21, 65, 0
	setmetatile 9, 22, 58, 0
	setmetatile 10, 22, 59, 1
	setmetatile 11, 22, 60, 1
	setmetatile 12, 22, 58, 0
	setmetatile 13, 22, 61, 0
	setmetatile 15, 22, 58, 0
	setmetatile 16, 22, 61, 0
	setmetatile 17, 22, 62, 0
	setmetatile 23, 22, 62, 0
	setmetatile 24, 22, 58, 0
	setmetatile 25, 22, 59, 1
	setmetatile 26, 22, 60, 1
	setmetatile 27, 22, 58, 0
	setmetatile 9, 23, 65, 0
	setmetatile 10, 23, 66, 0
	setmetatile 11, 23, 67, 0
	setmetatile 12, 23, 65, 0
	setmetatile 13, 23, 66, 0
	setmetatile 15, 23, 65, 0
	setmetatile 16, 23, 66, 0
	setmetatile 17, 23, 67, 0
	setmetatile 23, 23, 67, 0
	setmetatile 24, 23, 65, 0
	setmetatile 25, 23, 66, 0
	setmetatile 26, 23, 67, 0
	setmetatile 27, 23, 65, 0
	return

CuttackHall_Text_1:
	.string "{SPEAKER SP_NAME_DHON}Mind the step, it’s wet. …Sorry. Sorry,\n"
	.string "are you from the museum? WE’RE from the\l"
	.string "museum.$"

CuttackHall_Text_2:
	.string "We’re not from the museum.$"

CuttackHall_Text_3:
	.string "I used to run the ferry. There’s an\n"
	.string "island, or there was. This is the key to\l"
	.string "my front door. The river’s got the door.\p"
	.string "I use it to stir my tea. It seems a\n"
	.string "waste, otherwise. It’s a good key.$"

CuttackHall_Text_4:
	.string "{SPEAKER SP_NAME_JONALI}Don’t touch the wall, please! I’ve only\n"
	.string "drawn as far as the ears. You’ll have to\l"
	.string "battle me on this side.$"

CuttackHall_Text_5:
	.string "You didn’t touch the wall. Thank you.$"

CuttackHall_Text_6:
	.string "I’m a teacher. My school’s moved five\n"
	.string "times. The children carry it, a desk\l"
	.string "each. I’ve still got the register. It’s\l"
	.string "the only bit of the school that floats.\p"
	.string "Nobody made me come. He asked if I\n"
	.string "could draw.$"

CuttackHall_Text_7:
	.string "Ah. Come in, come in, mind the puddle.\n"
	.string "There’s tea. I always make one more\l"
	.string "than there are people. It’s a habit,\l"
	.string "from when the house had a door.$"

CuttackHall_Text_8:
	.string "Isn’t it something? Nine hundred years\n"
	.string "ago both the rivers stood up, one night,\l"
	.string "right over the town. And something came\l"
	.string "down out of the hills on four feet, and\l"
	.string "stood in front of them. And they\l"
	.string "STOPPED.$"

CuttackHall_Text_9:
	.string "And now look at the floor.$"

CuttackHall_Text_10:
	.string "Four stone rings, as wide as your arm.\n"
	.string "From each of them, a chain no thicker\l"
	.string "than a hair.$"

CuttackHall_Text_11:
	.string "They didn’t want it to go away again.\n"
	.string "Would you? If it was your town?$"

CuttackHall_Text_12:
	.string "I only want to know what they did wrong.$"

CuttackHall_Text_13:
	.string "Tell him to leave it alone?$"

CuttackHall_Text_14:
	.string "You’ve got a face just like his. He looks\n"
	.string "at a thing the same way.$"

CuttackHall_Text_15:
	.string "I’ve put my front door up four times,\n"
	.string "you know. The Brahmaputra wants it, I\l"
	.string "give it a bit of ground, I put the door\l"
	.string "up again further back. You get quite\l"
	.string "good at hinges.$"

CuttackHall_Text_16:
	.string "The fifth time, there wasn’t a further\n"
	.string "back.$"

CuttackHall_Text_17:
	.string "So I’m sorry. I’d like to have been asked\n"
	.string "nicely by a river, once. Let’s be quick.\l"
	.string "Your tea’s getting cold.$"

CuttackHall_Text_18:
	.string "…Well. That’s another door.$"

CuttackHall_Text_19:
	.string "He doesn’t know that we’re here. You’ll\n"
	.string "be wondering. Prasanta babu. I haven’t\l"
	.string "told him.$"

CuttackHall_Text_20:
	.string "He’d ask how it felt about it. The whale!\n"
	.string "He would. He’d want to go out in a boat,\l"
	.string "and ASK.$"

CuttackHall_Text_21:
	.string "I thought, I’ll find it first, and then\n"
	.string "I’ll tell him. And then he’ll only have to\l"
	.string "be glad.$"

CuttackHall_Text_22:
	.string "Sir? I’ve drawn the ends. All four. They\n"
	.string "aren’t broken.$"

CuttackHall_Text_23:
	.string "They’ve been CUT. It’s the same slant on\n"
	.string "every one. It’s one person. I think they\l"
	.string "were left-handed.$"

CuttackHall_Text_24:
	.string "…It’s silver. It’s filigree. There’d only\n"
	.string "have been one man in the town who could\l"
	.string "make it.$"

CuttackHall_Text_25:
	.string "He made it for them. It must have taken\n"
	.string "him a year. And then he came down here\l"
	.string "in the night, and he…$"

CuttackHall_Text_26:
	.string "He looks at the lamp for some time.$"

CuttackHall_Text_27:
	.string "Why would you do that? If you knew how\n"
	.string "to KEEP it?$"

CuttackHall_Text_28:
	.string "Pack up, please. Leave it as it was.\n"
	.string "Dhon, do the floor, you’ve brought half\l"
	.string "the river in.$"

CuttackHall_Text_29:
	.string "They’ve swept. They’ve even taken the\n"
	.string "puddle by the door.$"

CuttackHall_Text_30:
	.string "On the floor where the desk was there’s\n"
	.string "one steel cup, with a saucer on it to\l"
	.string "keep it warm.$"

CuttackHall_Text_31:
	.string "No? Then have some tea. Sit where it’s\n"
	.string "dry.$"

CuttackHall_Text_32:
	.string "It’s very good tea. It’s hot all the way\n"
	.string "down. Everybody on your team gets a\l"
	.string "saucer.$"

CuttackHall_Text_33:
	.string "A drawing board. Four rings, from above,\n"
	.string "from the side, and from underneath,\l"
	.string "with measurements. It’s beautiful work.\p"
	.string "Pinned in the corner there’s a survey\n"
	.string "map of an island. Every village on it’s\l"
	.string "been crossed out, with a date, and\l"
	.string "drawn in again further back. The last\l"
	.string "one’s got a date and nothing after it.$"

CuttackHall_Text_34:
	.string "Tracing paper. Somebody’s copied the\n"
	.string "paw from the door, life size. Next to it,\l"
	.string "very small, in pencil: “Did it mind?”$"

CuttackHall_Text_35:
	.string "Three cups. There are three of them. No.\n"
	.string "Four cups.$"

CuttackHall_Text_36:
	.string "A sea, standing on its end. A row of\n"
	.string "little lamps. And between them, with its\l"
	.string "back to the lamps, one thing on four\l"
	.string "feet.$"

CuttackHall_Text_37:
	.string "A sea, standing on its end. A row of\n"
	.string "little lamps. And between them, with its\l"
	.string "back to the lamps, one thing on four\l"
	.string "feet.$"

CuttackHall_Text_38:
	.string "A sea, standing on its end. A row of\n"
	.string "little lamps. And between them, with its\l"
	.string "back to the lamps, one thing on four\l"
	.string "feet.$"

CuttackHall_Text_39:
	.string "A sea, standing on its end. A row of\n"
	.string "little lamps. And between them, with its\l"
	.string "back to the lamps, one thing on four\l"
	.string "feet.$"

CuttackHall_Text_40:
	.string "A sea, standing on its end. A row of\n"
	.string "little lamps. And between them, with its\l"
	.string "back to the lamps, one thing on four\l"
	.string "feet.$"

CuttackHall_Text_41:
	.string "A sea, standing on its end. A row of\n"
	.string "little lamps. And between them, with its\l"
	.string "back to the lamps, one thing on four\l"
	.string "feet.$"

CuttackHall_Text_42:
	.string "A sea, standing on its end. A row of\n"
	.string "little lamps. And between them, with its\l"
	.string "back to the lamps, one thing on four\l"
	.string "feet.$"

CuttackHall_Text_43:
	.string "A sea, standing on its end. A row of\n"
	.string "little lamps. And between them, with its\l"
	.string "back to the lamps, one thing on four\l"
	.string "feet.$"

CuttackHall_Text_44:
	.string "A sea, standing on its end. A row of\n"
	.string "little lamps. And between them, with its\l"
	.string "back to the lamps, one thing on four\l"
	.string "feet.$"

CuttackHall_Text_45:
	.string "A sea, standing on its end. A row of\n"
	.string "little lamps. And between them, with its\l"
	.string "back to the lamps, one thing on four\l"
	.string "feet.$"

CuttackHall_Text_46:
	.string "A sea, standing on its end. A row of\n"
	.string "little lamps. And between them, with its\l"
	.string "back to the lamps, one thing on four\l"
	.string "feet.$"

CuttackHall_Text_47:
	.string "The chain’s as thin as hair. It’s all\n"
	.string "loops, more hole than silver. The last\l"
	.string "link’s been cut clean through.$"

CuttackHall_Text_48:
	.string "The chain’s as thin as hair. It’s all\n"
	.string "loops, more hole than silver. The last\l"
	.string "link’s been cut clean through.$"

CuttackHall_Text_49:
	.string "The chain’s as thin as hair. It’s all\n"
	.string "loops, more hole than silver. The last\l"
	.string "link’s been cut clean through.$"

CuttackHall_Text_50:
	.string "The chain’s as thin as hair. It’s all\n"
	.string "loops, more hole than silver. The last\l"
	.string "link’s been cut clean through.$"

CuttackHall_Text_51:
	.string "It goes into the stone. It goes all the\n"
	.string "way down. And the stone, which has been\l"
	.string "waiting for somebody to knock, lets go.$"

CuttackHall_Text_52:
	.string "There’s a bit more, after that, very\n"
	.string "quiet. A long, long time of nothing.\l"
	.string "Something shifting its feet.$"

CuttackHall_Text_53:
	.string "Then somebody breathing hard, as if\n"
	.string "they’d run. And: snip. Snip. Snip. Snip.$"

CuttackHall_Text_54:
	.string "And four feet, going away over the ice.\n"
	.string "Not fast. North, towards the hills,\l"
	.string "where the water comes down.$"

CuttackHall_Text_55:
	.string "In the middle of the ring there’s a lump\n"
	.string "of ice as big as your fist. You’ve been\l"
	.string "standing next to it all this time.$"

CuttackHall_Text_56:
	.string "Everybody in the hall looks up. Nobody\n"
	.string "says a word. Somebody’s pencil has\l"
	.string "stopped.$"

CuttackHall_Text_57:
	.string "Snip. Snip. Snip. Snip.$"

CuttackHall_Text_58:
	.string "The ice is still there. It isn’t in any\n"
	.string "hurry.$"
