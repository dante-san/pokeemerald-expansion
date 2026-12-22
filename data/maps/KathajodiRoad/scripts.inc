@ Written by world/build.py. Edit world/, not this file.
KathajodiRoad_MapScripts::
	.byte 0

KathajodiRoad_EventScript_Rohit::
	trainerbattle_single TRAINER_CH_ROHIT, KathajodiRoad_Text_1, KathajodiRoad_Text_2
	setspeaker Name_Rohit
	msgbox KathajodiRoad_Text_3, MSGBOX_DEFAULT
	release
	end

KathajodiRoad_EventScript_Bidu::
	trainerbattle_single TRAINER_CH_BIDU, KathajodiRoad_Text_4, KathajodiRoad_Text_5
	setspeaker Name_Bidu
	msgbox KathajodiRoad_Text_6, MSGBOX_DEFAULT
	release
	end

KathajodiRoad_EventScript_Juhi::
	trainerbattle_single TRAINER_CH_JUHI, KathajodiRoad_Text_7, KathajodiRoad_Text_8
	setspeaker Name_Juhi
	msgbox KathajodiRoad_Text_9, MSGBOX_DEFAULT
	release
	end

KathajodiRoad_EventScript_Meera::
	trainerbattle_single TRAINER_CH_MEERA, KathajodiRoad_Text_10, KathajodiRoad_Text_11
	setspeaker Name_Meera
	msgbox KathajodiRoad_Text_12, MSGBOX_DEFAULT
	release
	end

KathajodiRoad_EventScript_Haribandhu::
	trainerbattle_single TRAINER_CH_HARIBANDHU, KathajodiRoad_Text_13, KathajodiRoad_Text_14
	setspeaker Name_Haribandhu
	msgbox KathajodiRoad_Text_15, MSGBOX_DEFAULT
	release
	end

KathajodiRoad_EventScript_Kanhu::
	trainerbattle_single TRAINER_CH_KANHU, KathajodiRoad_Text_16, KathajodiRoad_Text_17
	goto_if_set FLAG_CH_OLD_ROD, KathajodiRoad_EventScript_Kanhu_had
	setspeaker Name_Kanhu
	msgbox KathajodiRoad_Text_18, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_OLD_ROD
	goto_if_eq VAR_RESULT, FALSE, KathajodiRoad_EventScript_Kanhu_end
	setflag FLAG_CH_OLD_ROD
KathajodiRoad_EventScript_Kanhu_had::
	setspeaker Name_Kanhu
	msgbox KathajodiRoad_Text_19, MSGBOX_DEFAULT
KathajodiRoad_EventScript_Kanhu_end::
	release
	end

KathajodiRoad_EventScript_Sign1::
	msgbox KathajodiRoad_Text_20, MSGBOX_SIGN
	end

KathajodiRoad_EventScript_Sign2::
	msgbox KathajodiRoad_Text_21, MSGBOX_SIGN
	end

KathajodiRoad_EventScript_Sign3::
	msgbox KathajodiRoad_Text_22, MSGBOX_SIGN
	end

KathajodiRoad_EventScript_Counter::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, KathajodiRoad_EventScript_Counter_c0
	setspeaker NULL
	msgbox KathajodiRoad_Text_23, MSGBOX_DEFAULT
	release
	end
KathajodiRoad_EventScript_Counter_c0::
	setspeaker NULL
	msgbox KathajodiRoad_Text_24, MSGBOX_DEFAULT
	release
	end

KathajodiRoad_EventScript_Garden::
	lock
	faceplayer
	setspeaker NULL
	msgbox KathajodiRoad_Text_25, MSGBOX_DEFAULT
	release
	end

KathajodiRoad_EventScript_Mother::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DUCKLETT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KathajodiRoad_Text_26, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KathajodiRoad_EventScript_Chick::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DUCKLETT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KathajodiRoad_Text_27, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KathajodiRoad_EventScript_Duck::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PSYDUCK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KathajodiRoad_Text_28, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KathajodiRoad_EventScript_Dig::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SANDSHREW, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KathajodiRoad_Text_29, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KathajodiRoad_EventScript_Gull1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KathajodiRoad_Text_30, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KathajodiRoad_EventScript_Gull2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KathajodiRoad_Text_31, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KathajodiRoad_Text_1:
	.string "{SPEAKER SP_NAME_ROHIT}I’m counting boats for school. That’s\n"
	.string "forty-one. You’re not a boat. You’ve\l"
	.string "made me lose count!$"

KathajodiRoad_Text_2:
	.string "Now I’ve lost twice.$"

KathajodiRoad_Text_3:
	.string "Surskit stands on the water and Lotad\n"
	.string "floats in it. I do neither. I checked.$"

KathajodiRoad_Text_4:
	.string "{SPEAKER SP_NAME_BIDU}See all this white? That’s kash grass.\n"
	.string "When it flowers, the rain’s over and the\l"
	.string "holidays have started. Battle me, I’m in\l"
	.string "a good mood!$"

KathajodiRoad_Text_5:
	.string "Still in a good mood!$"

KathajodiRoad_Text_6:
	.string "We cut the old kash for roofs and leave\n"
	.string "the young. Leave it too long and the\l"
	.string "river takes it. Take it too soon and the\l"
	.string "river takes the bank.$"

KathajodiRoad_Text_7:
	.string "{SPEAKER SP_NAME_JUHI}You were in the film! Second row, blue\n"
	.string "shirt! One question. Just one. Or a\l"
	.string "battle. I’ll take a battle.$"

KathajodiRoad_Text_8:
	.string "No comment. That’s from me.$"

KathajodiRoad_Text_9:
	.string "Everybody’s walking to Paradip this\n"
	.string "week. They say he’ll speak there. I\l"
	.string "asked who invited them. Nobody did.$"

KathajodiRoad_Text_10:
	.string "{SPEAKER SP_NAME_MEERA}Slow down for the ducks, please. They’ve\n"
	.string "got right of way till the end of the\l"
	.string "bridge.$"

KathajodiRoad_Text_11:
	.string "All right. You may overtake one duck.$"

KathajodiRoad_Text_12:
	.string "Winter birds rest on those sandbanks.\n"
	.string "Some have flown over the Himalaya. The\l"
	.string "least we can do is walk quietly.$"

KathajodiRoad_Text_13:
	.string "{SPEAKER SP_NAME_HARIBANDHU}A boat’s like a good argument. You lean\n"
	.string "into it, and then you know when to stop.\l"
	.string "Come, lean!$"

KathajodiRoad_Text_14:
	.string "Whoa! Over we go.$"

KathajodiRoad_Text_15:
	.string "There are two rivers, and Cuttack’s in\n"
	.string "the middle. In the old days it was all\l"
	.string "boats. My grandfather went to school\l"
	.string "by boat, and came late by boat.$"

KathajodiRoad_Text_16:
	.string "{SPEAKER SP_NAME_KANHU}Shh! I’ve had a bite since Thursday.\n"
	.string "…Oh, go on, then. It isn’t going\l"
	.string "anywhere.$"

KathajodiRoad_Text_17:
	.string "It got away. The fish, I mean. You did all\n"
	.string "right.$"

KathajodiRoad_Text_18:
	.string "The biggest one I ever saw looked at me,\n"
	.string "I looked at it, and we both agreed to\l"
	.string "say nothing.\p"
	.string "Here, take my old rod. I’ve got a new one\n"
	.string "that doesn’t work either.$"

KathajodiRoad_Text_19:
	.string "Pull when it bites. Not before. Not\n"
	.string "after. And don’t ask me how you know.$"

KathajodiRoad_Text_20:
	.string "KATHAJODI ROAD\p"
	.string "The river moves its sand about at night.\n"
	.string "If the path isn’t where it was\l"
	.string "yesterday, neither is the river.$"

KathajodiRoad_Text_21:
	.string "CUTTACK, over the bridge. One city, two\n"
	.string "rivers, nine hundred years of holding\l"
	.string "on.$"

KathajodiRoad_Text_22:
	.string "BHUBANESWAR 6\p"
	.string "CUTTACK 4$"

KathajodiRoad_Text_23:
	.string "Three hundred and ninety… don’t talk…\n"
	.string "ninety-one… thank you. The bar-headed\l"
	.string "ones come over the Himalaya to sit on\l"
	.string "THAT sandbank. I’d like it to be worth\l"
	.string "the trip.$"

KathajodiRoad_Text_24:
	.string "Four hundred and six. The same as last\n"
	.string "year. You can’t imagine how happy “the\l"
	.string "same as last year” makes me.$"

KathajodiRoad_Text_25:
	.string "We only plant here from November. In\n"
	.string "July this is all river. She lends it to us,\l"
	.string "and she always asks for it back.$"

KathajodiRoad_Text_26:
	.string "Ducklett looks back, counts, and looks\n"
	.string "forward again.$"

KathajodiRoad_Text_27:
	.string "A small one. It has decided to go the\n"
	.string "other way.$"

KathajodiRoad_Text_28:
	.string "Psyduck came to the river to think. It\n"
	.string "has been here since morning. So has the\l"
	.string "thought.$"

KathajodiRoad_Text_29:
	.string "Sandshrew has dug a very good hole. The\n"
	.string "river will fill it tonight. It’ll dig\l"
	.string "another one tomorrow. It seems fine\l"
	.string "with that.$"

KathajodiRoad_Text_30:
	.string "Wingull is standing on one leg, facing\n"
	.string "the wind, thinking about fish.$"

KathajodiRoad_Text_31:
	.string "Wingull is standing on one leg, facing\n"
	.string "the wind, thinking about fish.$"
