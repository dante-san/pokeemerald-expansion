@ Written by world/build.py. Edit world/, not this file.
SundarbansGym_MapScripts::
	.byte 0

SundarbansGym_EventScript_Shefali::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL10, SundarbansGym_EventScript_Shefali_after
	goto_if_set FLAG_CH_FIFTH, SundarbansGym_EventScript_Shefali_go
	goto_if_unset FLAG_CH_PAT0, SundarbansGym_EventScript_Shefali_work
	goto_if_unset FLAG_CH_PAT1, SundarbansGym_EventScript_Shefali_work
	goto_if_unset FLAG_CH_PAT2, SundarbansGym_EventScript_Shefali_work
	goto_if_unset FLAG_CH_PAT3, SundarbansGym_EventScript_Shefali_work
	setspeaker Name_Shefali
	msgbox SundarbansGym_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Shefali
	msgbox SundarbansGym_Text_2, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_SHEFALI2, SundarbansGym_Text_3
	delay 20
	setspeaker Name_Shefali
	msgbox SundarbansGym_Text_4, MSGBOX_DEFAULT
	setspeaker Name_Shefali
	msgbox SundarbansGym_Text_5, MSGBOX_DEFAULT
	setflag FLAG_CH_FIFTH
SundarbansGym_EventScript_Shefali_go::
	setspeaker Name_Shefali
	msgbox SundarbansGym_Text_6, MSGBOX_DEFAULT
	release
	end
SundarbansGym_EventScript_Shefali_work::
	setspeaker Name_Shefali
	msgbox SundarbansGym_Text_7, MSGBOX_DEFAULT
	setspeaker Name_Shefali
	msgbox SundarbansGym_Text_8, MSGBOX_DEFAULT
	release
	end
SundarbansGym_EventScript_Shefali_after::
	setspeaker Name_Shefali
	msgbox SundarbansGym_Text_9, MSGBOX_DEFAULT
	release
	end

SundarbansGym_EventScript_Haren::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL10, SundarbansGym_EventScript_Haren_after
	setspeaker Name_Haren
	msgbox SundarbansGym_Text_10, MSGBOX_DEFAULT
	setspeaker Name_Haren
	msgbox SundarbansGym_Text_11, MSGBOX_DEFAULT
	setspeaker Name_Haren
	msgbox SundarbansGym_Text_12, MSGBOX_DEFAULT
	release
	end
SundarbansGym_EventScript_Haren_after::
	setspeaker Name_Haren
	msgbox SundarbansGym_Text_13, MSGBOX_DEFAULT
	release
	end

SundarbansGym_EventScript_Sign1::
	msgbox SundarbansGym_Text_14, MSGBOX_SIGN
	end

SundarbansGym_EventScript_Sign2::
	msgbox SundarbansGym_Text_15, MSGBOX_SIGN
	end

SundarbansGym_EventScript_Sign3::
	msgbox SundarbansGym_Text_16, MSGBOX_SIGN
	end

SundarbansGym_EventScript_Sign4::
	msgbox SundarbansGym_Text_17, MSGBOX_SIGN
	end

SundarbansGym_EventScript_Sign5::
	msgbox SundarbansGym_Text_18, MSGBOX_SIGN
	end

SundarbansGym_EventScript_Goat3::
	lock
	faceplayer
	goto_if_set FLAG_CH_PAT0, SundarbansGym_EventScript_Goat3_well
	playmoncry SPECIES_SKIDDO, CRY_MODE_WEAK
	waitmoncry
	setspeaker NULL
	msgbox SundarbansGym_Text_19, MSGBOX_DEFAULT
	message SundarbansGym_EventScript_Goat3_ask
	waitmessage
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, SundarbansGym_EventScript_Goat3_a, SundarbansGym_EventScript_Goat3_b, SundarbansGym_EventScript_Goat3_c, SundarbansGym_EventScript_Goat3_d, SundarbansGym_EventScript_Goat3_e
	closemessage
	goto_if_eq VAR_RESULT, 4, SundarbansGym_EventScript_Goat3_no
	goto_if_eq VAR_RESULT, MULTI_B_PRESSED, SundarbansGym_EventScript_Goat3_no
	goto_if_ne VAR_RESULT, 0, SundarbansGym_EventScript_Goat3_wrong
	playse SE_USE_ITEM
	delay 40
	setspeaker NULL
	msgbox SundarbansGym_Text_20, MSGBOX_DEFAULT
	setflag FLAG_CH_PAT0
	playmoncry SPECIES_SKIDDO, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox SundarbansGym_Text_21, MSGBOX_DEFAULT
	goto SundarbansGym_EventScript_Goat3_no
SundarbansGym_EventScript_Goat3_wrong::
	playse SE_FAILURE
	setspeaker NULL
	msgbox SundarbansGym_Text_22, MSGBOX_DEFAULT
SundarbansGym_EventScript_Goat3_no::
	closemessage
	release
	end
SundarbansGym_EventScript_Goat3_well::
	playmoncry SPECIES_SKIDDO, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox SundarbansGym_Text_23, MSGBOX_DEFAULT
	release
	end
SundarbansGym_EventScript_Goat3_ask::
	.string "Which bottle?$"
SundarbansGym_EventScript_Goat3_a::
	.string "Seviper$"
SundarbansGym_EventScript_Goat3_b::
	.string "Skorupi$"
SundarbansGym_EventScript_Goat3_c::
	.string "Beedrill$"
SundarbansGym_EventScript_Goat3_d::
	.string "Tentacool$"
SundarbansGym_EventScript_Goat3_e::
	.string "Look at the chart$"

SundarbansGym_EventScript_Pup::
	lock
	faceplayer
	goto_if_set FLAG_CH_PAT1, SundarbansGym_EventScript_Pup_well
	playmoncry SPECIES_GROWLITHE, CRY_MODE_WEAK
	waitmoncry
	setspeaker NULL
	msgbox SundarbansGym_Text_24, MSGBOX_DEFAULT
	message SundarbansGym_EventScript_Pup_ask
	waitmessage
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, SundarbansGym_EventScript_Pup_a, SundarbansGym_EventScript_Pup_b, SundarbansGym_EventScript_Pup_c, SundarbansGym_EventScript_Pup_d, SundarbansGym_EventScript_Pup_e
	closemessage
	goto_if_eq VAR_RESULT, 4, SundarbansGym_EventScript_Pup_no
	goto_if_eq VAR_RESULT, MULTI_B_PRESSED, SundarbansGym_EventScript_Pup_no
	goto_if_ne VAR_RESULT, 1, SundarbansGym_EventScript_Pup_wrong
	playse SE_USE_ITEM
	delay 40
	setspeaker NULL
	msgbox SundarbansGym_Text_25, MSGBOX_DEFAULT
	setflag FLAG_CH_PAT1
	playmoncry SPECIES_GROWLITHE, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox SundarbansGym_Text_26, MSGBOX_DEFAULT
	goto SundarbansGym_EventScript_Pup_no
SundarbansGym_EventScript_Pup_wrong::
	playse SE_FAILURE
	setspeaker NULL
	msgbox SundarbansGym_Text_27, MSGBOX_DEFAULT
SundarbansGym_EventScript_Pup_no::
	closemessage
	release
	end
SundarbansGym_EventScript_Pup_well::
	playmoncry SPECIES_GROWLITHE, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox SundarbansGym_Text_28, MSGBOX_DEFAULT
	release
	end
SundarbansGym_EventScript_Pup_ask::
	.string "Which bottle?$"
SundarbansGym_EventScript_Pup_a::
	.string "Seviper$"
SundarbansGym_EventScript_Pup_b::
	.string "Skorupi$"
SundarbansGym_EventScript_Pup_c::
	.string "Beedrill$"
SundarbansGym_EventScript_Pup_d::
	.string "Tentacool$"
SundarbansGym_EventScript_Pup_e::
	.string "Look at the chart$"

SundarbansGym_EventScript_Chop::
	lock
	faceplayer
	goto_if_set FLAG_CH_PAT2, SundarbansGym_EventScript_Chop_well
	playmoncry SPECIES_MACHOP, CRY_MODE_WEAK
	waitmoncry
	setspeaker NULL
	msgbox SundarbansGym_Text_29, MSGBOX_DEFAULT
	message SundarbansGym_EventScript_Chop_ask
	waitmessage
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, SundarbansGym_EventScript_Chop_a, SundarbansGym_EventScript_Chop_b, SundarbansGym_EventScript_Chop_c, SundarbansGym_EventScript_Chop_d, SundarbansGym_EventScript_Chop_e
	closemessage
	goto_if_eq VAR_RESULT, 4, SundarbansGym_EventScript_Chop_no
	goto_if_eq VAR_RESULT, MULTI_B_PRESSED, SundarbansGym_EventScript_Chop_no
	goto_if_ne VAR_RESULT, 2, SundarbansGym_EventScript_Chop_wrong
	playse SE_USE_ITEM
	delay 40
	setspeaker NULL
	msgbox SundarbansGym_Text_30, MSGBOX_DEFAULT
	setflag FLAG_CH_PAT2
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox SundarbansGym_Text_31, MSGBOX_DEFAULT
	goto SundarbansGym_EventScript_Chop_no
SundarbansGym_EventScript_Chop_wrong::
	playse SE_FAILURE
	setspeaker NULL
	msgbox SundarbansGym_Text_32, MSGBOX_DEFAULT
SundarbansGym_EventScript_Chop_no::
	closemessage
	release
	end
SundarbansGym_EventScript_Chop_well::
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox SundarbansGym_Text_33, MSGBOX_DEFAULT
	release
	end
SundarbansGym_EventScript_Chop_ask::
	.string "Which bottle?$"
SundarbansGym_EventScript_Chop_a::
	.string "Seviper$"
SundarbansGym_EventScript_Chop_b::
	.string "Skorupi$"
SundarbansGym_EventScript_Chop_c::
	.string "Beedrill$"
SundarbansGym_EventScript_Chop_d::
	.string "Tentacool$"
SundarbansGym_EventScript_Chop_e::
	.string "Look at the chart$"

SundarbansGym_EventScript_Woop::
	lock
	faceplayer
	goto_if_set FLAG_CH_PAT3, SundarbansGym_EventScript_Woop_well
	playmoncry SPECIES_WOOPER, CRY_MODE_WEAK
	waitmoncry
	setspeaker NULL
	msgbox SundarbansGym_Text_34, MSGBOX_DEFAULT
	message SundarbansGym_EventScript_Woop_ask
	waitmessage
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, SundarbansGym_EventScript_Woop_a, SundarbansGym_EventScript_Woop_b, SundarbansGym_EventScript_Woop_c, SundarbansGym_EventScript_Woop_d, SundarbansGym_EventScript_Woop_e
	closemessage
	goto_if_eq VAR_RESULT, 4, SundarbansGym_EventScript_Woop_no
	goto_if_eq VAR_RESULT, MULTI_B_PRESSED, SundarbansGym_EventScript_Woop_no
	goto_if_ne VAR_RESULT, 3, SundarbansGym_EventScript_Woop_wrong
	playse SE_USE_ITEM
	delay 40
	setspeaker NULL
	msgbox SundarbansGym_Text_35, MSGBOX_DEFAULT
	setflag FLAG_CH_PAT3
	playmoncry SPECIES_WOOPER, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox SundarbansGym_Text_36, MSGBOX_DEFAULT
	goto SundarbansGym_EventScript_Woop_no
SundarbansGym_EventScript_Woop_wrong::
	playse SE_FAILURE
	setspeaker NULL
	msgbox SundarbansGym_Text_37, MSGBOX_DEFAULT
SundarbansGym_EventScript_Woop_no::
	closemessage
	release
	end
SundarbansGym_EventScript_Woop_well::
	playmoncry SPECIES_WOOPER, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox SundarbansGym_Text_38, MSGBOX_DEFAULT
	release
	end
SundarbansGym_EventScript_Woop_ask::
	.string "Which bottle?$"
SundarbansGym_EventScript_Woop_a::
	.string "Seviper$"
SundarbansGym_EventScript_Woop_b::
	.string "Skorupi$"
SundarbansGym_EventScript_Woop_c::
	.string "Beedrill$"
SundarbansGym_EventScript_Woop_d::
	.string "Tentacool$"
SundarbansGym_EventScript_Woop_e::
	.string "Look at the chart$"

SundarbansGym_Text_1:
	.string "All four? With the right one? FIRST\n"
	.string "time?$"

SundarbansGym_Text_2:
	.string "I’m not being funny. I’ve got to be sure.\n"
	.string "She’d have my ears. Come here.$"

SundarbansGym_Text_3:
	.string "You’re sure. I’m sure. We’re all sure.$"

SundarbansGym_Text_4:
	.string "There’s a fifth. It’s not in the book.\n"
	.string "She thinks we don’t know.$"

SundarbansGym_Text_5:
	.string "Over the bridge, and through the mud,\n"
	.string "and up. She goes by herself. I’ll ring\l"
	.string "the two on the gate. They’re only\l"
	.string "frightened, those two. They come here\l"
	.string "for their dinner.$"

SundarbansGym_Text_6:
	.string "Take a torch. And say something, when\n"
	.string "you get near. She doesn’t like to be\l"
	.string "come up on.$"

SundarbansGym_Text_7:
	.string "You’re for the gym? This is the gym. She\n"
	.string "says anybody can knock a thing over.$"

SundarbansGym_Text_8:
	.string "Four in. Something’s bitten every one of\n"
	.string "them, and they can’t say what. The\l"
	.string "chart’s on the wall. The rack’s behind\l"
	.string "me, and there’s only the one chance at\l"
	.string "each… no, there isn’t. That’s what I tell\l"
	.string "the students. They’ll only pull a face.$"

SundarbansGym_Text_9:
	.string "She slept. On THAT bed. Eleven hours. I\n"
	.string "put the card on the end. “Do not wake.”$"

SundarbansGym_Text_10:
	.string "I’m not ill. I come for the bed. I sit\n"
	.string "here on a Tuesday.$"

SundarbansGym_Text_11:
	.string "She’d four, that night. She got as far\n"
	.string "as my boy, and that was the fifth. She\l"
	.string "told me so herself. She said, “I’ve run\l"
	.string "out.” She didn’t say, “There wasn’t\l"
	.string "any.” She said, “I’ve.”$"

SundarbansGym_Text_12:
	.string "So I come and sit here. I don’t say\n"
	.string "anything. I bring her a pumpkin.$"

SundarbansGym_Text_13:
	.string "She came round with her bag. She stood\n"
	.string "on the step. I said, “I KNOW, girl. Come\l"
	.string "in. I’ve known for years. It’s pumpkin.”$"

SundarbansGym_Text_14:
	.string "WHO DID IT?\p"
	.string "SEVIPER: two dots, and it doesn’t hurt.\n"
	.string "THAT’S the bad sign. They only want to\l"
	.string "sleep.\p"
	.string "SKORUPI: one dot. Shaking, and the\n"
	.string "hair’s all on end.\p"
	.string "BEEDRILL: swollen up like a loaf, and\n"
	.string "very cross about it.\p"
	.string "TENTACOOL: red lines, all round, like\n"
	.string "something drawn with a ruler.$"

SundarbansGym_Text_15:
	.string "WHO DID IT?\p"
	.string "SEVIPER: two dots, and it doesn’t hurt.\n"
	.string "THAT’S the bad sign. They only want to\l"
	.string "sleep.\p"
	.string "SKORUPI: one dot. Shaking, and the\n"
	.string "hair’s all on end.\p"
	.string "BEEDRILL: swollen up like a loaf, and\n"
	.string "very cross about it.\p"
	.string "TENTACOOL: red lines, all round, like\n"
	.string "something drawn with a ruler.$"

SundarbansGym_Text_16:
	.string "The rack. Twenty-four little bottles.\n"
	.string "What’s in each of them was milked out of\l"
	.string "the thing that does it.\p"
	.string "There’s a hook on the end, with a fifth\n"
	.string "card on it. The card’s been turned to\l"
	.string "face the wall.$"

SundarbansGym_Text_17:
	.string "The rack. Twenty-four little bottles.\n"
	.string "What’s in each of them was milked out of\l"
	.string "the thing that does it.\p"
	.string "There’s a hook on the end, with a fifth\n"
	.string "card on it. The card’s been turned to\l"
	.string "face the wall.$"

SundarbansGym_Text_18:
	.string "The rack. Twenty-four little bottles.\n"
	.string "What’s in each of them was milked out of\l"
	.string "the thing that does it.\p"
	.string "There’s a hook on the end, with a fifth\n"
	.string "card on it. The card’s been turned to\l"
	.string "face the wall.$"

SundarbansGym_Text_19:
	.string "It’s lying down. It’s quite comfortable.\n"
	.string "It keeps shutting its eyes, and it’s\l"
	.string "smiling. There are two dots on its foot.$"

SundarbansGym_Text_20:
	.string "A very small spoonful.$"

SundarbansGym_Text_21:
	.string "It opens one eye. It opens the other.\n"
	.string "It remembers it’s a goat, and starts on\l"
	.string "the pillow.$"

SundarbansGym_Text_22:
	.string "It pulls a face, and spits it out, very\n"
	.string "politely, into your hand. That wasn’t it.$"

SundarbansGym_Text_23:
	.string "It opens one eye. It opens the other.\n"
	.string "It remembers it’s a goat, and starts on\l"
	.string "the pillow.$"

SundarbansGym_Text_24:
	.string "It’s shaking so hard that the bed’s\n"
	.string "walking. Its tail’s like a bottle brush.\l"
	.string "There’s one dot on its nose. It’s been\l"
	.string "sniffing something it shouldn’t.$"

SundarbansGym_Text_25:
	.string "A very small spoonful.$"

SundarbansGym_Text_26:
	.string "It stops. The bed stops. It looks at its\n"
	.string "own tail till it goes down.$"

SundarbansGym_Text_27:
	.string "It pulls a face, and spits it out, very\n"
	.string "politely, into your hand. That wasn’t it.$"

SundarbansGym_Text_28:
	.string "It stops. The bed stops. It looks at its\n"
	.string "own tail till it goes down.$"

SundarbansGym_Text_29:
	.string "It’s got one arm twice the size of the\n"
	.string "other. It’s furious. It’d like to hit\l"
	.string "something, but it can’t lift it.$"

SundarbansGym_Text_30:
	.string "A very small spoonful.$"

SundarbansGym_Text_31:
	.string "The arm goes down, with a noise like a\n"
	.string "tyre. It checks that the other one\l"
	.string "hasn’t got any smaller.$"

SundarbansGym_Text_32:
	.string "It pulls a face, and spits it out, very\n"
	.string "politely, into your hand. That wasn’t it.$"

SundarbansGym_Text_33:
	.string "The arm goes down, with a noise like a\n"
	.string "tyre. It checks that the other one\l"
	.string "hasn’t got any smaller.$"

SundarbansGym_Text_34:
	.string "It’s got red lines right round it.\n"
	.string "They’re very straight. It looks like a\l"
	.string "present that somebody hasn’t finished\l"
	.string "wrapping.$"

SundarbansGym_Text_35:
	.string "A very small spoonful.$"

SundarbansGym_Text_36:
	.string "The lines go, one after another. It\n"
	.string "looks round for them.$"

SundarbansGym_Text_37:
	.string "It pulls a face, and spits it out, very\n"
	.string "politely, into your hand. That wasn’t it.$"

SundarbansGym_Text_38:
	.string "The lines go, one after another. It\n"
	.string "looks round for them.$"
