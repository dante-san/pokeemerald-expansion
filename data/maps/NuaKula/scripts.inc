@ Written by world/build.py. Edit world/, not this file.
NuaKula_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, NuaKula_OnTransition
	.byte 0

NuaKula_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_SAFE, NuaKula_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_set FLAG_CH_HARPREETGONE, NuaKula_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call NuaKula_EventScript_Show_TEMP_14
	setflag FLAG_CH_SEEN_NUA_KULA
	end

NuaKula_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

NuaKula_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

NuaKula_EventScript_Show_TEMP_14::
	goto_if_eq VAR_0x8000, TIME_NIGHT, NuaKula_EventScript_Show_TEMP_140
	goto NuaKula_EventScript_Show_TEMP_14No
NuaKula_EventScript_Show_TEMP_140:
	goto_if_unset FLAG_CH_ROUND, NuaKula_EventScript_Show_TEMP_14No
	clearflag FLAG_TEMP_14
NuaKula_EventScript_Show_TEMP_14No:
	return

NuaKula_EventScript_Sign1::
	msgbox NuaKula_Text_1, MSGBOX_SIGN
	end

NuaKula_EventScript_Sign2::
	msgbox NuaKula_Text_2, MSGBOX_SIGN
	end

NuaKula_EventScript_Seewait::
	lockall
	setspeaker NULL
	msgbox NuaKula_Text_3, MSGBOX_DEFAULT
	releaseall
	end

NuaKula_EventScript_Seevan::
	lockall
	setspeaker NULL
	msgbox NuaKula_Text_4, MSGBOX_DEFAULT
	releaseall
	end

NuaKula_EventScript_Tank::
	lockall
	goto_if_set FLAG_CH_WELL, NuaKula_EventScript_Tank_b
	setspeaker NULL
	msgbox NuaKula_Text_5, MSGBOX_DEFAULT
	releaseall
	end
NuaKula_EventScript_Tank_b::
	setspeaker NULL
	msgbox NuaKula_Text_6, MSGBOX_DEFAULT
	releaseall
	end

NuaKula_EventScript_Table::
	lockall
	setspeaker NULL
	msgbox NuaKula_Text_7, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaKula_Text_8, MSGBOX_DEFAULT
	releaseall
	end

NuaKula_EventScript_Spring::
	lockall
	setspeaker NULL
	msgbox NuaKula_Text_9, MSGBOX_DEFAULT
	releaseall
	end

NuaKula_EventScript_Arm::
	lockall
	setspeaker NULL
	msgbox NuaKula_Text_10, MSGBOX_DEFAULT
	releaseall
	end

NuaKula_EventScript_Moomal9::
	lock
	faceplayer
	goto_if_set FLAG_CH_WELL, NuaKula_EventScript_Moomal9_after
	goto_if_set FLAG_CH_SEAL17, NuaKula_EventScript_Moomal9_known
	setspeaker Name_Moomal
	msgbox NuaKula_Text_11, MSGBOX_DEFAULT
NuaKula_EventScript_Moomal9_known::
	setspeaker Name_Moomal
	msgbox NuaKula_Text_12, MSGBOX_DEFAULT
	setspeaker Name_Moomal
	msgbox NuaKula_Text_13, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_NUA_KULA_MOOMAL9
	trainerbattle_no_intro TRAINER_CH_MOOMAL9, NuaKula_Text_14
	delay 30
	setspeaker NULL
	msgbox NuaKula_Text_15, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Moomal
	msgbox NuaKula_Text_16, MSGBOX_DEFAULT
	delay 50
	setspeaker Name_Moomal
	msgbox NuaKula_Text_17, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	playfanfare MUS_OBTAIN_BADGE
	message NuaKula_Text_18
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_CH_WELL
	setflag FLAG_CH_SEAL17
NuaKula_EventScript_Moomal9_tm::
	goto_if_set FLAG_CH_TM_MOOMAL, NuaKula_EventScript_Moomal9_said
	setspeaker NULL
	giveitem ITEM_TM_RAIN_DANCE
	goto_if_eq VAR_RESULT, FALSE, NuaKula_EventScript_Moomal9_said
	setflag FLAG_CH_TM_MOOMAL
NuaKula_EventScript_Moomal9_said::
	closemessage
	release
	end
NuaKula_EventScript_Moomal9_after::
	goto_if_unset FLAG_CH_TM_MOOMAL, NuaKula_EventScript_Moomal9_tm
	setspeaker Name_Moomal
	msgbox NuaKula_Text_19, MSGBOX_DEFAULT
	setspeaker Name_Moomal
	msgbox NuaKula_Text_20, MSGBOX_DEFAULT
	release
	end

NuaKula_EventScript_Harpreet9::
	lock
	faceplayer
	goto_if_set FLAG_CH_PLOUGH, NuaKula_EventScript_Harpreet9_after
	goto_if_set FLAG_CH_SEAL18, NuaKula_EventScript_Harpreet9_known
	setspeaker Name_Harpreet
	msgbox NuaKula_Text_21, MSGBOX_DEFAULT
NuaKula_EventScript_Harpreet9_known::
	setspeaker Name_Harpreet
	msgbox NuaKula_Text_22, MSGBOX_DEFAULT
	special HealPlayerParty
	delay 20
	setspeaker NULL
	msgbox NuaKula_Text_23, MSGBOX_DEFAULT
	setspeaker Name_Harpreet
	msgbox NuaKula_Text_24, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_NUA_KULA_HARPREET9
	trainerbattle_no_intro TRAINER_CH_HARPREET9, NuaKula_Text_25
	delay 30
	setspeaker Name_Harpreet
	msgbox NuaKula_Text_26, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaKula_Text_27, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Harpreet
	msgbox NuaKula_Text_28, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	playfanfare MUS_OBTAIN_BADGE
	message NuaKula_Text_29
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_CH_PLOUGH
	setflag FLAG_CH_SEAL18
NuaKula_EventScript_Harpreet9_tm::
	goto_if_set FLAG_CH_TM_HARPREET, NuaKula_EventScript_Harpreet9_said
	setspeaker NULL
	giveitem ITEM_TM_BULK_UP
	goto_if_eq VAR_RESULT, FALSE, NuaKula_EventScript_Harpreet9_said
	setflag FLAG_CH_TM_HARPREET
NuaKula_EventScript_Harpreet9_said::
	closemessage
	release
	end
NuaKula_EventScript_Harpreet9_after::
	goto_if_unset FLAG_CH_TM_HARPREET, NuaKula_EventScript_Harpreet9_tm
	setspeaker Name_Harpreet
	msgbox NuaKula_Text_30, MSGBOX_DEFAULT
	special HealPlayerParty
	delay 20
	setspeaker NULL
	msgbox NuaKula_Text_31, MSGBOX_DEFAULT
	release
	end

NuaKula_EventScript_Jeet9::
	lock
	faceplayer
	setspeaker Name_Jeet9
	msgbox NuaKula_Text_32, MSGBOX_DEFAULT
	release
	end

NuaKula_EventScript_Selvi9::
	lock
	faceplayer
	goto_if_set FLAG_CH_FEATHER, NuaKula_EventScript_Selvi9_after
	goto_if_set FLAG_CH_SEAL21, NuaKula_EventScript_Selvi9_known
	setspeaker Name_Selvi
	msgbox NuaKula_Text_33, MSGBOX_DEFAULT
NuaKula_EventScript_Selvi9_known::
	setspeaker Name_Selvi
	msgbox NuaKula_Text_34, MSGBOX_DEFAULT
	setspeaker Name_Selvi
	msgbox NuaKula_Text_35, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_NUA_KULA_SELVI9
	trainerbattle_no_intro TRAINER_CH_SELVI9, NuaKula_Text_36
	delay 30
	setspeaker Name_Selvi
	msgbox NuaKula_Text_37, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaKula_Text_38, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Selvi
	msgbox NuaKula_Text_39, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	playfanfare MUS_OBTAIN_BADGE
	message NuaKula_Text_40
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_CH_FEATHER
	setflag FLAG_CH_SEAL21
NuaKula_EventScript_Selvi9_tm::
	goto_if_set FLAG_CH_TM_SELVI, NuaKula_EventScript_Selvi9_said
	setspeaker NULL
	giveitem ITEM_TM_STEEL_WING
	goto_if_eq VAR_RESULT, FALSE, NuaKula_EventScript_Selvi9_said
	setflag FLAG_CH_TM_SELVI
NuaKula_EventScript_Selvi9_said::
	closemessage
	release
	end
NuaKula_EventScript_Selvi9_after::
	goto_if_unset FLAG_CH_TM_SELVI, NuaKula_EventScript_Selvi9_tm
	goto_if_set FLAG_CH_ROUND, NuaKula_EventScript_Selvi9_round
	setspeaker Name_Selvi
	msgbox NuaKula_Text_41, MSGBOX_DEFAULT
	setspeaker Name_Selvi
	msgbox NuaKula_Text_42, MSGBOX_DEFAULT
	release
	end
NuaKula_EventScript_Selvi9_round::
	setspeaker Name_Selvi
	msgbox NuaKula_Text_43, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Selvi
	msgbox NuaKula_Text_44, MSGBOX_DEFAULT
	release
	end

NuaKula_EventScript_Joseph9::
	lock
	faceplayer
	goto_if_set FLAG_CH_EMBER, NuaKula_EventScript_Joseph9_after
	goto_if_set FLAG_CH_SEAL22, NuaKula_EventScript_Joseph9_known
	setspeaker Name_Joseph9
	msgbox NuaKula_Text_45, MSGBOX_DEFAULT
NuaKula_EventScript_Joseph9_known::
	setspeaker NULL
	msgbox NuaKula_Text_46, MSGBOX_DEFAULT
	setspeaker Name_Joseph9
	msgbox NuaKula_Text_47, MSGBOX_DEFAULT
	setspeaker Name_Joseph9
	msgbox NuaKula_Text_48, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_NUA_KULA_JOSEPH9
	trainerbattle_no_intro TRAINER_CH_JOSEPH9, NuaKula_Text_49
	delay 30
	setspeaker Name_Joseph9
	msgbox NuaKula_Text_50, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaKula_Text_51, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Joseph9
	msgbox NuaKula_Text_52, MSGBOX_DEFAULT
	delay 50
	setspeaker Name_Joseph9
	msgbox NuaKula_Text_53, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Joseph9
	msgbox NuaKula_Text_54, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	playfanfare MUS_OBTAIN_BADGE
	message NuaKula_Text_55
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_CH_EMBER
	setflag FLAG_CH_SEAL22
NuaKula_EventScript_Joseph9_tm::
	goto_if_set FLAG_CH_TM_JOSEPH, NuaKula_EventScript_Joseph9_said
	setspeaker NULL
	giveitem ITEM_TM_FLAMETHROWER
	goto_if_eq VAR_RESULT, FALSE, NuaKula_EventScript_Joseph9_said
	setflag FLAG_CH_TM_JOSEPH
NuaKula_EventScript_Joseph9_said::
	closemessage
	release
	end
NuaKula_EventScript_Joseph9_after::
	goto_if_unset FLAG_CH_TM_JOSEPH, NuaKula_EventScript_Joseph9_tm
	setspeaker Name_Joseph9
	msgbox NuaKula_Text_56, MSGBOX_DEFAULT
	delay 20
	setspeaker NULL
	msgbox NuaKula_Text_57, MSGBOX_DEFAULT
	release
	end

NuaKula_EventScript_Ananya9::
	lock
	faceplayer
	goto_if_set FLAG_CH_TIN, NuaKula_EventScript_Ananya9_after
	goto_if_unset FLAG_CH_WELL, NuaKula_EventScript_Ananya9_some
	goto_if_unset FLAG_CH_PLOUGH, NuaKula_EventScript_Ananya9_some
	goto_if_unset FLAG_CH_FEATHER, NuaKula_EventScript_Ananya9_some
	goto_if_unset FLAG_CH_EMBER, NuaKula_EventScript_Ananya9_some
	setspeaker Name_Ananya9
	msgbox NuaKula_Text_58, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Ananya9
	msgbox NuaKula_Text_59, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Ananya9
	msgbox NuaKula_Text_60, MSGBOX_DEFAULT
	delay 50
	setspeaker Name_Ananya9
	msgbox NuaKula_Text_61, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker NULL
	msgbox NuaKula_Text_62, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Ananya9
	msgbox NuaKula_Text_63, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_RARE_CANDY, 5
	goto_if_eq VAR_RESULT, FALSE, NuaKula_EventScript_Ananya9_full
	setflag FLAG_CH_TIN
	setspeaker Name_Ananya9
	msgbox NuaKula_Text_64, MSGBOX_DEFAULT
	release
	end
NuaKula_EventScript_Ananya9_full::
	setspeaker Name_Ananya9
	msgbox NuaKula_Text_65, MSGBOX_DEFAULT
	release
	end
NuaKula_EventScript_Ananya9_some::
	goto_if_set FLAG_CH_KULATOLD, NuaKula_EventScript_Ananya9_again
	setflag FLAG_CH_KULATOLD
	setspeaker Name_Ananya9
	msgbox NuaKula_Text_66, MSGBOX_DEFAULT
	setspeaker Name_Ananya9
	msgbox NuaKula_Text_67, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Ananya9
	msgbox NuaKula_Text_68, MSGBOX_DEFAULT
	release
	end
NuaKula_EventScript_Ananya9_again::
	setspeaker Name_Ananya9
	msgbox NuaKula_Text_69, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_HARPREETGONE, NuaKula_EventScript_Ananya9_here
	setspeaker Name_Ananya9
	msgbox NuaKula_Text_70, MSGBOX_DEFAULT
	release
	end
NuaKula_EventScript_Ananya9_here::
	setspeaker Name_Ananya9
	msgbox NuaKula_Text_71, MSGBOX_DEFAULT
	release
	end
NuaKula_EventScript_Ananya9_after::
	setspeaker Name_Ananya9
	msgbox NuaKula_Text_72, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Ananya9
	msgbox NuaKula_Text_73, MSGBOX_DEFAULT
	release
	end

NuaKula_EventScript_Alaka::
	lock
	faceplayer
	setspeaker Name_Alaka
	msgbox NuaKula_Text_74, MSGBOX_DEFAULT
	release
	end

NuaKula_EventScript_Sukadev::
	lock
	faceplayer
	setspeaker Name_Sukadev
	msgbox NuaKula_Text_75, MSGBOX_DEFAULT
	release
	end

NuaKula_EventScript_Pranati::
	lock
	faceplayer
	setspeaker Name_Pranati
	msgbox NuaKula_Text_76, MSGBOX_DEFAULT
	release
	end

NuaKula_EventScript_Jogesh::
	lock
	faceplayer
	setspeaker Name_Jogesh
	msgbox NuaKula_Text_77, MSGBOX_DEFAULT
	release
	end

NuaKula_EventScript_Haramani::
	lock
	faceplayer
	setspeaker Name_Haramani
	msgbox NuaKula_Text_78, MSGBOX_DEFAULT
	release
	end

NuaKula_EventScript_Golak::
	lock
	faceplayer
	setspeaker Name_Golak
	msgbox NuaKula_Text_79, MSGBOX_DEFAULT
	release
	end

NuaKula_EventScript_Cat::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MEOWTH, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaKula_Text_80, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaKula_EventScript_NineOneFour::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SWELLOW, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaKula_Text_81, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaKula_EventScript_Rebati9::
	lock
	faceplayer
	setspeaker Name_Rebati9
	msgbox NuaKula_Text_82, MSGBOX_DEFAULT
	delay 40
	setspeaker NULL
	msgbox NuaKula_Text_83, MSGBOX_DEFAULT
	setspeaker Name_Rebati9
	msgbox NuaKula_Text_84, MSGBOX_DEFAULT
	release
	end

NuaKula_EventScript_Lambodar9::
	lock
	faceplayer
	setspeaker NULL
	msgbox NuaKula_Text_85, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, NuaKula_EventScript_Lambodar9_no
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_M_WATERFALL
	delay 50
	warp MAP_BALUGAON_WHOLE, 23, 30
	waitstate
	release
	end
NuaKula_EventScript_Lambodar9_no::
	setspeaker Name_Lambodar9
	msgbox NuaKula_Text_86, MSGBOX_DEFAULT
	release
	end

NuaKula_Text_1:
	.string "NUA KULA. Somebody’s painted the\n"
	.string "letters very well, and somebody’s added\l"
	.string "a list.\p"
	.string "“MOOMAL. PRANATI. ALAKA. HARPREET\n"
	.string "(WHEN SHE’S HAD HER PHONE CALL). A.M.\l"
	.string "SUKADEV. JOGESH + CAT. HARAMANI, GOLAK.\l"
	.string "AGNIMITRA. SELVI.” There’s a lot of\l"
	.string "board left.$"

NuaKula_Text_2:
	.string "NEW LAND. The lake put it here. It might\n"
	.string "want it back.\p"
	.string "“That’s all right. We’ve moved before.”$"

NuaKula_Text_3:
	.string "Doors. GOP. HUMA. PALUR. They’re leaning\n"
	.string "on a rail, waiting to be asked.$"

NuaKula_Text_4:
	.string "It says OFFICIAL on the side.\n"
	.string "Somebody’s been writing on the dust.\l"
	.string "“ALSO DOORS.”$"

NuaKula_Text_5:
	.string "Seven steps, all the way round. It’s a\n"
	.string "third full. It’s had one good week.$"

NuaKula_Text_6:
	.string "Seven steps, all the way round. It’s up\n"
	.string "to the fourth one. Somebody’s put a cup\l"
	.string "out, on the top.$"

NuaKula_Text_7:
	.string "One table. There’s a join in it for every\n"
	.string "time that somebody else sat down.$"

NuaKula_Text_8:
	.string "One of the plates is clean. It’s the\n"
	.string "right way up.$"

NuaKula_Text_9:
	.string "It’s as warm as tea. It goes “blup.”$"

NuaKula_Text_10:
	.string "It’s down, and it’s green. You can see it\n"
	.string "from the lake.$"

NuaKula_Text_11:
	.string "You’re the one off the wireless. I’m\n"
	.string "Moomal. I kept a gym, at the bottom of a\l"
	.string "well, and the League came and took it\l"
	.string "off the list. It was dry, they said.$"

NuaKula_Text_12:
	.string "Do you know what they’d done with the\n"
	.string "rain, here? They’d let it go PAST. So I’ve\l"
	.string "dug them seven steps. It’s a start.$"

NuaKula_Text_13:
	.string "I said that I’d find you. I just put a\n"
	.string "cup out, and waited.$"

NuaKula_Text_14:
	.string "You didn’t spill any. You never do.$"

NuaKula_Text_15:
	.string "She’s got a little brass ring in her\n"
	.string "hand. It’s thin, and it’s very bright.\l"
	.string "It’s been held every day.$"

NuaKula_Text_16:
	.string "It’s the rim. Off the small cup.$"

NuaKula_Text_17:
	.string "It’s been filled every morning for\n"
	.string "nineteen years. I thought, it could\l"
	.string "have a morning off.$"

NuaKula_Text_18:
	.string "{PLAYER} received the Well Seal from\n"
	.string "Moomal!$"

NuaKula_Text_19:
	.string "I’ve brought a bit of her tree. It’s in a\n"
	.string "pot, in the house. It wanted to see a\l"
	.string "lake.$"

NuaKula_Text_20:
	.string "Golak can do four strokes. He sinks on\n"
	.string "the fifth. I’m THERE, on the fifth.$"

NuaKula_Text_21:
	.string "Harpreet. I cook.$"

NuaKula_Text_22:
	.string "Have you eaten? No. Plate. SIT.$"

NuaKula_Text_23:
	.string "You’ve eaten. So has everybody in your\n"
	.string "bag.$"

NuaKula_Text_24:
	.string "NOW you can fight me.$"

NuaKula_Text_25:
	.string "And back over the line. With your mouth\n"
	.string "full!$"

NuaKula_Text_26:
	.string "I said I’d make you one. Here. It’s off\n"
	.string "my spoon.$"

NuaKula_Text_27:
	.string "It’s a round piece of wood, as black as a\n"
	.string "kettle, and as smooth as a stone out of\l"
	.string "a river.$"

NuaKula_Text_28:
	.string "I’ve had to cut the end off it. He\n"
	.string "couldn’t reach the pot. He’s got short\l"
	.string "arms. I’d forgotten that. I’d forgotten\l"
	.string "his ARMS.$"

NuaKula_Text_29:
	.string "{PLAYER} received the Plough Seal from\n"
	.string "Harpreet!$"

NuaKula_Text_30:
	.string "Sit. There’s always one that’s clean.$"

NuaKula_Text_31:
	.string "You sit. You eat. So does everybody in\n"
	.string "your bag.$"

NuaKula_Text_32:
	.string "I walked here. She said, “There’s a BUS.”\n"
	.string "I like getting to places.\p"
	.string "There was a man on the beach with a\n"
	.string "boat. He said, “Do you want to go\l"
	.string "across?” I said, “No. Thank you very\l"
	.string "much. No.”$"

NuaKula_Text_33:
	.string "Oh! Hello! Mind the edge. I’m Selvi. I\n"
	.string "used to have a station with no trains in\l"
	.string "it.$"

NuaKula_Text_34:
	.string "A real one! With RAILS! They go\n"
	.string "somewhere, at both ends! I only came to\l"
	.string "do somebody a green, and I’ve been here\l"
	.string "for a month.$"

NuaKula_Text_35:
	.string "Go on, then. While it’s quiet. There’s\n"
	.string "nothing due till ten past two.$"

NuaKula_Text_36:
	.string "You can go. You can come back, too.$"

NuaKula_Text_37:
	.string "They unscrewed your seal. So I’ve\n"
	.string "unscrewed something else.$"

NuaKula_Text_38:
	.string "It’s the brass knob, off a lever. There\n"
	.string "are four people’s thumbs worn into it.$"

NuaKula_Text_39:
	.string "It’s up. It’s going to stay up. So nobody\n"
	.string "needs to hold on to it any more.$"

NuaKula_Text_40:
	.string "{PLAYER} received the Feather Seal from\n"
	.string "Selvi!$"

NuaKula_Text_41:
	.string "There’s one goes by at ten past two. It\n"
	.string "never stops. I give it the green, and I\l"
	.string "wave.$"

NuaKula_Text_42:
	.string "There’s a lady at Palash Halt who knows\n"
	.string "all about it. Sabitri. You should ask her.$"

NuaKula_Text_43:
	.string "She stops, now! Rebati. She said, “If I\n"
	.string "had a green, it wouldn’t be anybody’s\l"
	.string "fault.” So I gave her one.$"

NuaKula_Text_44:
	.string "She got DOWN. On Tuesday. She had a cup\n"
	.string "of tea, on that bench. She didn’t know\l"
	.string "what to do with her hands.$"

NuaKula_Text_45:
	.string "You’ll be the one who went DOWN there.\n"
	.string "I’m Agnimitra. I lived on a volcano. It’s\l"
	.string "a long story, and she interrupts.$"

NuaKula_Text_46:
	.string "He’s lying on his front, with his ear on\n"
	.string "the ground.$"

NuaKula_Text_47:
	.string "Shh. …“Blup.” That’s her. That’s her,\n"
	.string "clearing her throat. It’s the same\l"
	.string "water, all the way under.$"

NuaKula_Text_48:
	.string "She doesn’t want me fussing, now that\n"
	.string "she’s sat down. So I came round to this\l"
	.string "end. Come on. Up you get, me.$"

NuaKula_Text_49:
	.string "Ha! She felt that. She FELT that.$"

NuaKula_Text_50:
	.string "And I’ve got something of yours. It\n"
	.string "came up on Tuesday. “Blup.” It had a\l"
	.string "sock with it.$"

NuaKula_Text_51:
	.string "It’s still warm.$"

NuaKula_Text_52:
	.string "I told you. She gives everything back.$"

NuaKula_Text_53:
	.string "There was a plank, as well. It’s got two\n"
	.string "letters on. It’s off my boat.$"

NuaKula_Text_54:
	.string "I’d only just painted it.$"

NuaKula_Text_55:
	.string "{PLAYER} received the Ember Seal from\n"
	.string "Agnimitra!$"

NuaKula_Text_56:
	.string "The plank’s over my door. I bang my head\n"
	.string "on it. Every single morning.$"

NuaKula_Text_57:
	.string "He looks extremely happy about it.$"

NuaKula_Text_58:
	.string "You’ve got all of them. May I…? Four of\n"
	.string "these aren’t on any form. I’ve looked.$"

NuaKula_Text_59:
	.string "I shut thirty-one doors, and I put a bit\n"
	.string "of chalk on each of them. Then I came to\l"
	.string "Balugaon. I stood on your step, and I’d\l"
	.string "got it in my hand.$"

NuaKula_Text_60:
	.string "You’d have been the thirty-second.$"

NuaKula_Text_61:
	.string "And you said no. Ever so politely.$"

NuaKula_Text_62:
	.string "She looks along the lane. Every single\n"
	.string "one of them’s open.$"

NuaKula_Text_63:
	.string "I’ve been meaning to say thank you.$"

NuaKula_Text_64:
	.string "It’s sweets. It’s from all of us. Don’t\n"
	.string "eat them on the bus.$"

NuaKula_Text_65:
	.string "Oh, you’ve no room. I’ll keep the tin. I\n"
	.string "shan’t have ANY.$"

NuaKula_Text_66:
	.string "Mind the paint! Isn’t it silly? The lake\n"
	.string "went down, and there it was. It isn’t on\l"
	.string "any map. I ought to know, I’ve got the\l"
	.string "maps.$"

NuaKula_Text_67:
	.string "There was a house wanting a door, and\n"
	.string "I’d got thirty-one. So then there was\l"
	.string "another house.$"

NuaKula_Text_68:
	.string "There’s four people here who owe you\n"
	.string "something. It wasn’t their fault. It was\l"
	.string "a form. I’m afraid that it was MY form.$"

NuaKula_Text_69:
	.string "Moomal’s by the tank, and Selvi’s up on\n"
	.string "the platform. Agnimitra’s lying on the\l"
	.string "ground, by the spring. You don’t need to\l"
	.string "call anybody. He’s quite all right.$"

NuaKula_Text_70:
	.string "Harpreet hasn’t come yet. She’s still in\n"
	.string "the Punjab. She’s waiting for the phone\l"
	.string "to ring.$"

NuaKula_Text_71:
	.string "And you’ll have smelt Harpreet’s.$"

NuaKula_Text_72:
	.string "This one’s mine. I’ve had offers. Tuku\n"
	.string "says that he can do me a lovely blue.$"

NuaKula_Text_73:
	.string "I think I’ll leave it as it is, for a bit.$"

NuaKula_Text_74:
	.string "That one’s mine. It’s off our gym, at Aul.\n"
	.string "We had it twenty-six years, him and me.\p"
	.string "The water was at the step, and he said,\n"
	.string "“I’ll just lock up.”\p"
	.string "…So the key’s still in it. They’re very\n"
	.string "kind. They keep on offering to oil it.$"

NuaKula_Text_75:
	.string "I did all the signs. Every gym from here\n"
	.string "to Balasore. I did CHANDBALI, four foot\l"
	.string "high, gold leaf. And then she rang, and I\l"
	.string "had to go and take it down. Six screws.\p"
	.string "It was my hands, after that. They will\n"
	.string "not keep still.\p"
	.string "I’ve done everybody’s name, here. They\n"
	.string "like the wobble. They say it looks like\l"
	.string "water.$"

NuaKula_Text_76:
	.string "It’s got a LETTER BOX. Have you seen?\n"
	.string "Go on, have a go. Clack!\p"
	.string "Forty-four years, we went where the\n"
	.string "work was. Bricks, mostly. You sleep by\l"
	.string "the kiln, and then it’s June, and you’ve\l"
	.string "moved.\p"
	.string "I’ve sent off for a seed catalogue. I\n"
	.string "don’t want any seeds.$"

NuaKula_Text_77:
	.string "I’m not a cat person. I asked for a DOOR.\n"
	.string "I came down in the morning, and she’d\l"
	.string "come with it.\p"
	.string "She sits on my chest at four o’clock. On\n"
	.string "the dot. I used to be wide awake at\l"
	.string "four, every night. Just me and the\l"
	.string "ceiling.\p"
	.string "I’m still wide awake at four. …It’s only\n"
	.string "that there’s two of us.$"

NuaKula_Text_78:
	.string "It’s split, right down the middle. They\n"
	.string "said, we’ll fill it. I said, you leave it be.\p"
	.string "He’s only been with me since the storm.\n"
	.string "He doesn’t sleep. I look through, and he\l"
	.string "shuts his eyes, quick. And then HE looks\l"
	.string "through, and I shut mine.$"

NuaKula_Text_79:
	.string "I can do FOUR! Four strokes! Do you\n"
	.string "want to see me do five?\p"
	.string "…She pretends she’s asleep. Haramani.\n"
	.string "She goes like THIS. Nobody snores like\l"
	.string "that.\p"
	.string "I don’t mind. I like it when she looks.$"

NuaKula_Text_80:
	.string "It looks at you. It looks at Jogesh. It\n"
	.string "has never seen this man before in its\l"
	.string "life.$"

NuaKula_Text_81:
	.string "She’s got a ring on. 914. She weighs the\n"
	.string "same as a letter. She’s on the edge of\l"
	.string "the platform, looking up the line like\l"
	.string "everybody else.$"

NuaKula_Text_82:
	.string "I’m only stopping for a minute.$"

NuaKula_Text_83:
	.string "She’s got a cup of tea. She’s been\n"
	.string "holding it for some time. It’s got two\l"
	.string "spoons of ginger in it.$"

NuaKula_Text_84:
	.string "…It’s nice. Isn’t it? It doesn’t go past.$"

NuaKula_Text_85:
	.string "Back to Balugaon? I’ve only just got\n"
	.string "the seat dry. Hop in?$"

NuaKula_Text_86:
	.string "It’ll be there tomorrow. …I should think.$"
