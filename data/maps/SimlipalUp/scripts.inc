@ Written by world/build.py. Edit world/, not this file.
SimlipalUp_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SimlipalUp_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SimlipalUp_OnFrame
	.byte 0

SimlipalUp_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_EVENING, SimlipalUp_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_NIGHT, SimlipalUp_EventScript_Show_TEMP_12
	call_if_unset FLAG_CH_UPTOWN, SimlipalUp_EventScript_New
	end

SimlipalUp_OnFrame:
	map_script_2 VAR_TEMP_7, 1, SimlipalUp_EventScript_First
	.2byte 0

SimlipalUp_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

SimlipalUp_EventScript_First::
	lockall
	setvar VAR_TEMP_7, 0
	setflag FLAG_CH_UPTOWN
	applymovement LOCALID_PLAYER, SimlipalUp_Movement_1
	waitmovement 0
	delay 30
	playse SE_BRIDGE_WALK
	setspeaker NULL
	msgbox SimlipalUp_Text_2, MSGBOX_DEFAULT
	closemessage
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, SimlipalUp_Movement_3
	waitmovement 0
	delay 30
	playmoncry SPECIES_PIKIPEK, CRY_MODE_NORMAL
	applymovement LOCALID_CAMERA, SimlipalUp_Movement_4
	waitmovement 0
	delay 60
	setspeaker NULL
	msgbox SimlipalUp_Text_5, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CAMERA, SimlipalUp_Movement_6
	waitmovement 0
	special RemoveCameraObject
	applymovement LOCALID_SIMLIPAL_UP_KANU, SimlipalUp_Movement_7
	waitmovement 0
	setspeaker Name_Kanu
	msgbox SimlipalUp_Text_8, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_UP_KANU, SimlipalUp_Movement_9
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	setspeaker Name_Kanu
	msgbox SimlipalUp_Text_10, MSGBOX_DEFAULT
	setspeaker Name_Kanu
	msgbox SimlipalUp_Text_11, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalUp_Text_12, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SimlipalUp_EventScript_First_no
	setspeaker Name_Kanu
	msgbox SimlipalUp_Text_13, MSGBOX_DEFAULT
	goto SimlipalUp_EventScript_First_end
SimlipalUp_EventScript_First_no::
	setspeaker Name_Kanu
	msgbox SimlipalUp_Text_14, MSGBOX_DEFAULT
SimlipalUp_EventScript_First_end::
	closemessage
	copyobjectxytoperm LOCALID_SIMLIPAL_UP_KANU
	releaseall
	end

SimlipalUp_EventScript_New::
	setvar VAR_TEMP_7, 1
	return

SimlipalUp_EventScript_Kanu::
	lock
	faceplayer
	goto_if_set FLAG_CH_BAHAUP, SimlipalUp_EventScript_Kanu_c0
	setspeaker Name_Kanu
	msgbox SimlipalUp_Text_15, MSGBOX_DEFAULT
	release
	end
SimlipalUp_EventScript_Kanu_c0::
	setspeaker Name_Kanu
	msgbox SimlipalUp_Text_16, MSGBOX_DEFAULT
	release
	end

SimlipalUp_EventScript_Tikili::
	lock
	faceplayer
	setspeaker Name_Tikili
	msgbox SimlipalUp_Text_17, MSGBOX_DEFAULT
	release
	end

SimlipalUp_EventScript_Sign1::
	msgbox SimlipalUp_Text_18, MSGBOX_SIGN
	end

SimlipalUp_EventScript_Sign2::
	msgbox SimlipalUp_Text_19, MSGBOX_SIGN
	end

SimlipalUp_EventScript_Sign3::
	msgbox SimlipalUp_Text_20, MSGBOX_SIGN
	end

SimlipalUp_EventScript_Sign4::
	msgbox SimlipalUp_Text_21, MSGBOX_SIGN
	end

SimlipalUp_EventScript_Ghasi::
	lock
	faceplayer
	goto_if_set FLAG_CH_GHASI, SimlipalUp_EventScript_Ghasi_c0
	goto_if_set FLAG_CH_GHASILOVE, SimlipalUp_EventScript_Ghasi_c1
	setspeaker Name_Ghasi
	msgbox SimlipalUp_Text_22, MSGBOX_DEFAULT
	release
	end
SimlipalUp_EventScript_Ghasi_c0::
	setspeaker Name_Ghasi
	msgbox SimlipalUp_Text_23, MSGBOX_DEFAULT
	release
	end
SimlipalUp_EventScript_Ghasi_c1::
	setspeaker Name_Ghasi
	msgbox SimlipalUp_Text_24, MSGBOX_DEFAULT
	release
	end

SimlipalUp_EventScript_Sign5::
	msgbox SimlipalUp_Text_25, MSGBOX_SIGN
	end

SimlipalUp_EventScript_Bimba::
	lock
	faceplayer
	goto_if_set FLAG_CH_BAHAUP, SimlipalUp_EventScript_Bimba_c0
	setspeaker Name_Bimba
	msgbox SimlipalUp_Text_26, MSGBOX_DEFAULT
	release
	end
SimlipalUp_EventScript_Bimba_c0::
	setspeaker Name_Bimba
	msgbox SimlipalUp_Text_27, MSGBOX_DEFAULT
	release
	end

SimlipalUp_EventScript_Sign6::
	msgbox SimlipalUp_Text_28, MSGBOX_SIGN
	end

SimlipalUp_EventScript_Nila::
	lock
	faceplayer
	goto_if_set FLAG_CH_COLB, SimlipalUp_EventScript_Nila_had
	goto_if_set FLAG_CH_JCOLOURS, SimlipalUp_EventScript_Nila_want
	setspeaker Name_Nila
	msgbox SimlipalUp_Text_29, MSGBOX_DEFAULT
	setspeaker Name_Nila
	msgbox SimlipalUp_Text_30, MSGBOX_DEFAULT
	setspeaker Name_Nila
	msgbox SimlipalUp_Text_31, MSGBOX_DEFAULT
	release
	end
SimlipalUp_EventScript_Nila_want::
	setspeaker NULL
	msgbox SimlipalUp_Text_32, MSGBOX_YESNO
	setspeaker Name_Nila
	msgbox SimlipalUp_Text_33, MSGBOX_DEFAULT
	setflag FLAG_CH_COLB
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message SimlipalUp_Text_34
	waitfanfare
	waitmessage
	waitbuttonpress
	release
	end
SimlipalUp_EventScript_Nila_had::
	setspeaker Name_Nila
	msgbox SimlipalUp_Text_35, MSGBOX_DEFAULT
	release
	end

SimlipalUp_EventScript_Haldi::
	lock
	faceplayer
	setspeaker Name_Haldi
	msgbox SimlipalUp_Text_36, MSGBOX_DEFAULT
	release
	end

SimlipalUp_EventScript_Ratan::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL6, SimlipalUp_EventScript_Ratan_c0
	setspeaker Name_Ratan
	msgbox SimlipalUp_Text_37, MSGBOX_DEFAULT
	release
	end
SimlipalUp_EventScript_Ratan_c0::
	setspeaker Name_Ratan
	msgbox SimlipalUp_Text_38, MSGBOX_DEFAULT
	release
	end

SimlipalUp_EventScript_Needle::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LEAVANNY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalUp_Text_39, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalUp_EventScript_Jhumpa::
	lock
	faceplayer
	setspeaker Name_Jhumpa
	msgbox SimlipalUp_Text_40, MSGBOX_DEFAULT
	message SimlipalUp_EventScript_Jhumpa_ask
	waitmessage
	dynmultichoice 0, 0, FALSE, 3, 0, DYN_MULTICHOICE_CB_NONE, SimlipalUp_EventScript_Jhumpa_t0, SimlipalUp_EventScript_Jhumpa_t1, SimlipalUp_EventScript_Jhumpa_t2, SimlipalUp_EventScript_Jhumpa_t3
	closemessage
	goto_if_eq VAR_RESULT, 0, SimlipalUp_EventScript_Jhumpa_w0
	goto_if_eq VAR_RESULT, 1, SimlipalUp_EventScript_Jhumpa_w1
	goto_if_eq VAR_RESULT, 2, SimlipalUp_EventScript_Jhumpa_w2
	goto SimlipalUp_EventScript_Jhumpa_no
SimlipalUp_EventScript_Jhumpa_w0::
	checkitem ITEM_BIG_MUSHROOM
	goto_if_eq VAR_RESULT, FALSE, SimlipalUp_EventScript_Jhumpa_none
	checkitemspace ITEM_LEAF_STONE
	goto_if_eq VAR_RESULT, FALSE, SimlipalUp_EventScript_Jhumpa_full
	removeitem ITEM_BIG_MUSHROOM
	setspeaker NULL
	giveitem ITEM_LEAF_STONE
	goto SimlipalUp_EventScript_Jhumpa_done
SimlipalUp_EventScript_Jhumpa_w1::
	checkitem ITEM_PRETTY_FEATHER
	goto_if_eq VAR_RESULT, FALSE, SimlipalUp_EventScript_Jhumpa_none
	checkitemspace ITEM_DUSK_STONE
	goto_if_eq VAR_RESULT, FALSE, SimlipalUp_EventScript_Jhumpa_full
	removeitem ITEM_PRETTY_FEATHER
	setspeaker NULL
	giveitem ITEM_DUSK_STONE
	goto SimlipalUp_EventScript_Jhumpa_done
SimlipalUp_EventScript_Jhumpa_w2::
	checkitem ITEM_HONEY, 3
	goto_if_eq VAR_RESULT, FALSE, SimlipalUp_EventScript_Jhumpa_none
	checkitemspace ITEM_MAX_ETHER
	goto_if_eq VAR_RESULT, FALSE, SimlipalUp_EventScript_Jhumpa_full
	removeitem ITEM_HONEY, 3
	setspeaker NULL
	giveitem ITEM_MAX_ETHER
SimlipalUp_EventScript_Jhumpa_done::
	setspeaker Name_Jhumpa
	msgbox SimlipalUp_Text_41, MSGBOX_DEFAULT
	release
	end
SimlipalUp_EventScript_Jhumpa_none::
	setspeaker Name_Jhumpa
	msgbox SimlipalUp_Text_42, MSGBOX_DEFAULT
	release
	end
SimlipalUp_EventScript_Jhumpa_full::
	setspeaker Name_Jhumpa
	msgbox SimlipalUp_Text_43, MSGBOX_DEFAULT
	release
	end
SimlipalUp_EventScript_Jhumpa_no::
	setspeaker Name_Jhumpa
	msgbox SimlipalUp_Text_44, MSGBOX_DEFAULT
	release
	end
SimlipalUp_EventScript_Jhumpa_ask::
	.string "What have you got too much of?$"
SimlipalUp_EventScript_Jhumpa_t0::
	.string "Big Mushroom for a Leaf Stone$"
SimlipalUp_EventScript_Jhumpa_t1::
	.string "Pretty Feather for a Dusk Stone$"
SimlipalUp_EventScript_Jhumpa_t2::
	.string "Three Honey for a Max Ether$"
SimlipalUp_EventScript_Jhumpa_t3::
	.string "Nothing today$"

SimlipalUp_EventScript_Gurubari::
	lock
	faceplayer
	setspeaker Name_Gurubari
	msgbox SimlipalUp_Text_45, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, SimlipalUp_EventScript_Gurubari_ShopSEAL5
	pokemart SimlipalUp_EventScript_Gurubari_Shelf
	goto SimlipalUp_EventScript_Gurubari_Bye
SimlipalUp_EventScript_Gurubari_ShopSEAL5::
	pokemart SimlipalUp_EventScript_Gurubari_ShelfSEAL5
	goto SimlipalUp_EventScript_Gurubari_Bye
SimlipalUp_EventScript_Gurubari_Bye::
	setspeaker Name_Gurubari
	msgbox SimlipalUp_Text_46, MSGBOX_DEFAULT
	release
	end
	.align 2
SimlipalUp_EventScript_Gurubari_Shelf::
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_NEST_BALL
	.2byte ITEM_DUSK_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_SUPER_REPEL
	.2byte ITEM_HONEY
	pokemartlistend
	.align 2
SimlipalUp_EventScript_Gurubari_ShelfSEAL5::
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_NEST_BALL
	.2byte ITEM_DUSK_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_SUPER_REPEL
	.2byte ITEM_HONEY
	pokemartlistend

SimlipalUp_EventScript_Pano::
	lock
	faceplayer
	setspeaker Name_Pano
	msgbox SimlipalUp_Text_47, MSGBOX_DEFAULT
	release
	end

SimlipalUp_EventScript_Bapu::
	lock
	faceplayer
	goto_if_set FLAG_CH_LIFT, SimlipalUp_EventScript_Bapu_ride
	setflag FLAG_CH_LIFT
	setspeaker Name_Bapu
	msgbox SimlipalUp_Text_48, MSGBOX_DEFAULT
	setspeaker Name_Bapu
	msgbox SimlipalUp_Text_49, MSGBOX_DEFAULT
	setspeaker Name_Bapu
	msgbox SimlipalUp_Text_50, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Bapu
	msgbox SimlipalUp_Text_51, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Bapu
	msgbox SimlipalUp_Text_52, MSGBOX_DEFAULT
SimlipalUp_EventScript_Bapu_ride::
	setspeaker NULL
	msgbox SimlipalUp_Text_53, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SimlipalUp_EventScript_Bapu_go
	setspeaker Name_Bapu
	msgbox SimlipalUp_Text_54, MSGBOX_DEFAULT
	release
	end
SimlipalUp_EventScript_Bapu_go::
	closemessage
	playse SE_M_STRING_SHOT
	fadescreen FADE_TO_BLACK
	delay 60
	warp MAP_SIMLIPAL, 43, 32
	waitstate
	releaseall
	end

SimlipalUp_EventScript_Sign7::
	msgbox SimlipalUp_Text_55, MSGBOX_SIGN
	end

SimlipalUp_EventScript_Dolu::
	lock
	faceplayer
	goto_if_unset FLAG_CH_MET_LAMPS, SimlipalUp_EventScript_Dolu_no_CupAfter
	goto SimlipalUp_EventScript_CupAfter
SimlipalUp_EventScript_Dolu_no_CupAfter::
	setspeaker Name_Dolu
	msgbox SimlipalUp_Text_56, MSGBOX_DEFAULT
	release
	end

SimlipalUp_EventScript_Ape::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MANKEY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalUp_Text_57, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalUp_EventScript_Rukni::
	lock
	faceplayer
	setspeaker Name_Rukni
	msgbox SimlipalUp_Text_58, MSGBOX_DEFAULT
	release
	end

SimlipalUp_EventScript_Sign8::
	msgbox SimlipalUp_Text_59, MSGBOX_SIGN
	end

SimlipalUp_EventScript_Meghu::
	lock
	faceplayer
	setspeaker Name_Meghu
	msgbox SimlipalUp_Text_60, MSGBOX_DEFAULT
	release
	end

SimlipalUp_EventScript_Sign9::
	msgbox SimlipalUp_Text_61, MSGBOX_SIGN
	end

SimlipalUp_EventScript_Dozer::
	lock
	faceplayer
	setspeaker NULL
	msgbox SimlipalUp_Text_62, MSGBOX_DEFAULT
	release
	end

SimlipalUp_EventScript_Post::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_AMBIPOM, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalUp_Text_63, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalUp_EventScript_Cloud::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SWABLU, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalUp_Text_64, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalUp_EventScript_Flap::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ROOKIDEE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalUp_Text_65, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalUp_EventScript_Sign10::
	msgbox SimlipalUp_Text_66, MSGBOX_SIGN
	end

SimlipalUp_EventScript_Sign11::
	msgbox SimlipalUp_Text_67, MSGBOX_SIGN
	end

SimlipalUp_EventScript_Sign12::
	msgbox SimlipalUp_Text_68, MSGBOX_SIGN
	end

SimlipalUp_EventScript_CupAfter::
	setspeaker Name_Dolu
	msgbox SimlipalUp_Text_69, MSGBOX_DEFAULT
	release
	end

SimlipalUp_Movement_1:
	walk_up
	walk_up
	step_end

SimlipalUp_Text_2:
	.string "You’d thought it would be a platform.\n"
	.string "With a rail, perhaps, and a view.$"

SimlipalUp_Movement_3:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

SimlipalUp_Movement_4:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

SimlipalUp_Text_5:
	.string "There’s a street. There’s washing.\n"
	.string "Somebody’s selling onions. Somebody’s\l"
	.string "calling somebody in for their tea, and\l"
	.string "it’s forty metres off the ground.$"

SimlipalUp_Movement_6:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

SimlipalUp_Movement_7:
	walk_in_place_faster_right
	step_end

SimlipalUp_Text_8:
	.string "DECK! New feet on deck! Starboard side,\n"
	.string "two of them!$"

SimlipalUp_Movement_9:
	walk_right
	walk_in_place_faster_right
	step_end

SimlipalUp_Text_10:
	.string "Welcome to DALAGAON. It means the\n"
	.string "village in the branches, and we thought\l"
	.string "about that for a very long time.$"

SimlipalUp_Text_11:
	.string "Port’s that way, starboard’s that way,\n"
	.string "and if somebody shouts “Leaves!” you\l"
	.string "stand still, and it goes past. Did SHE\l"
	.string "say anything? Baha? About us?$"

SimlipalUp_Text_12:
	.string "“Did she ask?”$"

SimlipalUp_Text_13:
	.string "She asked! What did she ask? …The\n"
	.string "market. The MARKET. I’ll tell them she\l"
	.string "asked about the market.$"

SimlipalUp_Text_14:
	.string "No. Well. She wouldn’t.$"

SimlipalUp_Text_15:
	.string "My people came up here off a BOAT. Four\n"
	.string "hundred years ago, that’s what my\l"
	.string "grandmother says. The sea came in after\l"
	.string "them, and they walked till it stopped,\l"
	.string "and then they looked for something\l"
	.string "taller.\p"
	.string "So it’s a deck. It’s not a floor. Don’t\n"
	.string "let anybody tell you it’s a floor.$"

SimlipalUp_Text_16:
	.string "She came past me two steps at a time,\n"
	.string "and she said, “That lamp’s crooked.”\l"
	.string "NINE YEARS! And it IS crooked! I’ve\l"
	.string "been waiting for somebody to say it!$"

SimlipalUp_Text_17:
	.string "Don’t jump! If you jump, it goes all the\n"
	.string "way along, and it comes out in my nani’s\l"
	.string "teacup.\p"
	.string "Watch. …There. Now listen.\p"
	.string "(A long way off, somebody says,\n"
	.string "“TIKILI!”)$"

SimlipalUp_Text_18:
	.string "DALAGAON. Two hundred and twelve\n"
	.string "people, one tree, one goat (retired).\p"
	.string "PLEASE: No fire off the stones. No axes.\n"
	.string "No “I’ll just measure it”.$"

SimlipalUp_Text_19:
	.string "A slice of a bough that came down by\n"
	.string "itself, one still night. There’s a name\l"
	.string "written beside every ring, right out to\l"
	.string "the bark.\p"
	.string "The last ring’s blank. There’s a pencil,\n"
	.string "on a string, hung at the height of a\l"
	.string "small child.$"

SimlipalUp_Text_20:
	.string "A slice of a bough that came down by\n"
	.string "itself, one still night. There’s a name\l"
	.string "written beside every ring, right out to\l"
	.string "the bark.\p"
	.string "The last ring’s blank. There’s a pencil,\n"
	.string "on a string, hung at the height of a\l"
	.string "small child.$"

SimlipalUp_Text_21:
	.string "NORTH: school, nursery, the first house.\n"
	.string "Past that, BUDHAN, and take your shoes\l"
	.string "off.\p"
	.string "WEST: dyers, chimes. EAST: the lift.\n"
	.string "DOWN: only if you have to.$"

SimlipalUp_Text_22:
	.string "You can see one lamp from here, if you\n"
	.string "lie flat. There’s a gap by the hammock.\l"
	.string "It’s Dulari’s. It goes on at seven, every\l"
	.string "night, and it goes off when she’s given\l"
	.string "up.\p"
	.string "I don’t know her. No. I just like to see\n"
	.string "it go on.$"

SimlipalUp_Text_23:
	.string "I only come up to look. She knows what\n"
	.string "time. Look. There. She’s swinging it.$"

SimlipalUp_Text_24:
	.string "She’s DOWN there. And I’m up here, with\n"
	.string "my shoes on. I’ve had my shoes on since\l"
	.string "you came back.$"

SimlipalUp_Text_25:
	.string "There’s a gap between the boards, just\n"
	.string "wide enough for one eye. The wood round\l"
	.string "it’s been worn smooth. By an elbow, you’d\l"
	.string "think.$"

SimlipalUp_Text_26:
	.string "You’re new. You’re… eleven? Twelve?\n"
	.string "Forty-one kilos, and you’re carrying\l"
	.string "something round. I can’t see you. I\l"
	.string "don’t need to.\p"
	.string "There’s a pipe here for every house.\n"
	.string "When somebody goes in at their door,\l"
	.string "the board pulls the string, and it sings.\l"
	.string "So I know everybody’s home. I say\l"
	.string "goodnight to them. They don’t know I do.\p"
	.string "…This one? Leave that one. It’s all\n"
	.string "right. It isn’t rusty. I polish it.$"

SimlipalUp_Text_27:
	.string "(He’s got his hand flat against the\n"
	.string "longest pipe, and he’s laughing without\l"
	.string "any sound at all.)\p"
	.string "There she goes. Hear it? THAT’s her.\n"
	.string "Heavy on the left foot. She’ll have that\l"
	.string "step loose again by Friday.$"

SimlipalUp_Text_28:
	.string "Nineteen bamboo pipes, all different\n"
	.string "lengths. Eighteen of them are humming.\l"
	.string "The one on the end’s as bright as a\l"
	.string "spoon, and it’s quite still.$"

SimlipalUp_Text_29:
	.string "It’s INDIGO. My sister says it’s blue. My\n"
	.string "great-great-grandmother grew it, you\l"
	.string "know. Down on the plain. For a man with a\l"
	.string "horse.$"

SimlipalUp_Text_30:
	.string "She wasn’t allowed to wear it. Not once.\n"
	.string "Not a thread. So she walked up here,\l"
	.string "with the seeds in her hair.$"

SimlipalUp_Text_31:
	.string "That’s why nobody tells anybody what\n"
	.string "colour to have. Not in this village. You\l"
	.string "just say, and we do it.$"

SimlipalUp_Text_32:
	.string "“Jhano sent you? For the wall? Then\n"
	.string "it’s got to be the deep one. The one\l"
	.string "from the bottom. Has she said whose\l"
	.string "wall it is?”$"

SimlipalUp_Text_33:
	.string "She hasn’t said. She never does. Here,\n"
	.string "hold it straight. If it goes on your\l"
	.string "hands, it’s yours for a month.$"

SimlipalUp_Text_34:
	.string "{PLAYER} was given a little jar of the\n"
	.string "deepest indigo.$"

SimlipalUp_Text_35:
	.string "Look at your hands! Ha! You didn’t hold\n"
	.string "it straight.$"

SimlipalUp_Text_36:
	.string "It’s blue. I know it’s indigo. I’ve known\n"
	.string "it’s indigo for thirty-one years. But\l"
	.string "look at her face when I say “blue”.\p"
	.string "Our mother used to do it to her.\n"
	.string "Somebody’s got to.$"

SimlipalUp_Text_37:
	.string "It’s for my son. He’s at the mills, in\n"
	.string "Surat. He writes once a year. He says,\l"
	.string "“I’m very well, Father, everything’s\l"
	.string "very good.” And he sends his\l"
	.string "measurements, for the shirt.\p"
	.string "Two fingers off the chest, since last\n"
	.string "year. Three off the waist.\p"
	.string "You can write what you like in a letter.\n"
	.string "You can’t lie to a tape.$"

SimlipalUp_Text_38:
	.string "Look! Two fingers back, on the chest!\n"
	.string "He’s EATING! Somebody’s feeding him!\l"
	.string "I’ve put a pocket on it, for her, whoever\l"
	.string "she is. She can keep something in it.$"

SimlipalUp_Text_39:
	.string "Leavanny’s sewing a collar. It holds the\n"
	.string "leaf up against you, looks at your\l"
	.string "shoulders, and sighs.$"

SimlipalUp_Text_40:
	.string "No money! I don’t know what to DO with\n"
	.string "money. My husband’s mother paid for him\l"
	.string "with a goat, and that’s the only bill I\l"
	.string "ever understood. You give me something\l"
	.string "you’ve got, and I give you something\l"
	.string "you haven’t.$"

SimlipalUp_Text_41:
	.string "There. Now we’ve each got something,\n"
	.string "and nobody’s got change.$"

SimlipalUp_Text_42:
	.string "You haven’t got one! That’s all right,\n"
	.string "neither have I, that’s why I’m asking.$"

SimlipalUp_Text_43:
	.string "And where would you put it? On your\n"
	.string "HEAD?$"

SimlipalUp_Text_44:
	.string "Come back when you’ve got too much of\n"
	.string "something. Everybody has, sooner or\l"
	.string "later.$"

SimlipalUp_Text_45:
	.string "All the way from the bottom, everything\n"
	.string "here. Every one of these came up on\l"
	.string "somebody’s back. That’s why it’s all\l"
	.string "been wrapped so nicely.$"

SimlipalUp_Text_46:
	.string "Mind how you carry it. You’re the last\n"
	.string "back in a long line.$"

SimlipalUp_Text_47:
	.string "Onions. ONIONS. Do you know what I got\n"
	.string "for my birthday? My own onion.\p"
	.string "You can’t grow them up here. We’ve got\n"
	.string "four hundred kinds of leaf, and my\l"
	.string "father cries when he sees an onion. And\l"
	.string "not for the usual reason.$"

SimlipalUp_Text_48:
	.string "I’m not supposed to work it by myself.\n"
	.string "It’s my dad’s. He’s the strongest man in\l"
	.string "Dalagaon. He’s in there, lying down.$"

SimlipalUp_Text_49:
	.string "The old rope went. Two winters ago.\n"
	.string "There were nine people in the basket,\l"
	.string "and he’d got the end of it in his hands,\l"
	.string "and that was all there was.$"

SimlipalUp_Text_50:
	.string "Eleven minutes. That’s how long it took\n"
	.string "to get somebody underneath. He can’t\l"
	.string "pick up a cup now. I hold it for him.$"

SimlipalUp_Text_51:
	.string "He says it was a good swap. Nine for a\n"
	.string "cup.$"

SimlipalUp_Text_52:
	.string "It’s a new rope. I check it three times.\n"
	.string "I’ve checked it three times today, and\l"
	.string "it’s only you.$"

SimlipalUp_Text_53:
	.string "“It goes down right in the village, by\n"
	.string "Raimat’s hives. Get in?”$"

SimlipalUp_Text_54:
	.string "I’ll check it again, then.$"

SimlipalUp_Text_55:
	.string "A basket on a rope, as big as a\n"
	.string "cupboard. All the way up the post there\l"
	.string "are pencil lines, with names, and\l"
	.string "weights. “RAIMAT, 58.” “RAIMAT, 61.”\l"
	.string "“RAIMAT: IT’S BROKEN.”$"

SimlipalUp_Text_56:
	.string "That’s my boy, on the lift. No, I’m\n"
	.string "comfortable. I’m only listening to the\l"
	.string "pulley.\p"
	.string "…Once. …Twice. …There. Three. He doesn’t\n"
	.string "know I count.$"

SimlipalUp_Text_57:
	.string "Mankey’s holding a cup for somebody, in\n"
	.string "both hands, very steadily. It must’ve\l"
	.string "been taught.$"

SimlipalUp_Text_58:
	.string "I do the ropes. All of them. Every bridge\n"
	.string "you’ve walked on, I’ve had in my lap.\p"
	.string "If you look, there’s one knot in each\n"
	.string "that isn’t anything. It isn’t a reef, it\l"
	.string "isn’t a hitch. It’s how my husband did up\l"
	.string "his shoes. He was a HOPELESS man for a\l"
	.string "knot.\p"
	.string "It doesn’t hold anything. …It doesn’t\n"
	.string "hold the BRIDGE.$"

SimlipalUp_Text_59:
	.string "Baskets of new rope. On the end of\n"
	.string "every coil there’s one small, terrible\l"
	.string "knot.$"

SimlipalUp_Text_60:
	.string "Sixty-one Junes, I’ve measured. Every\n"
	.string "morning, a finger in the jar, and a mark\l"
	.string "on the tree.\p"
	.string "Look at the marks. Don’t look at this\n"
	.string "June, everybody looks at this June,\l"
	.string "that one went over the top. Look at the\l"
	.string "ones before.\p"
	.string "A bit less. A bit less. A bit less. It isn’t\n"
	.string "that the rain’s angry. I think it’s\l"
	.string "TIRED.$"

SimlipalUp_Text_61:
	.string "A row of glass jars, and sixty-one small\n"
	.string "lines cut into the post. They go down\l"
	.string "like a stair. Then there’s one, right at\l"
	.string "the end, higher than your head.$"

SimlipalUp_Text_62:
	.string "I go down for the festival, and I can’t\n"
	.string "sleep. It doesn’t rock. How does\l"
	.string "anybody sleep on something that’s\l"
	.string "just… THERE?$"

SimlipalUp_Text_63:
	.string "It’s the post. It’s got a letter in one\n"
	.string "tail and somebody’s hat in the other. It\l"
	.string "looks at you, checks something, and\l"
	.string "shakes its head. Nothing today.$"

SimlipalUp_Text_64:
	.string "It’s sitting on the rail with its\n"
	.string "feathers up. From behind, it’s a cloud.\l"
	.string "From in front, it’s a cloud with an\l"
	.string "opinion.$"

SimlipalUp_Text_65:
	.string "Every feather’s standing on end. It’s\n"
	.string "guarding a crumb from the entire sky.$"

SimlipalUp_Text_66:
	.string "A door with a curtain of leaves.\n"
	.string "Somebody’s laughing at something, and\l"
	.string "trying not to wake a baby, and it’s the\l"
	.string "baby that’s laughing.$"

SimlipalUp_Text_67:
	.string "“RATAN, TAILOR.” In the window there’s\n"
	.string "a row of shirts. They’re all the same,\l"
	.string "and they’re all a tiny bit smaller than\l"
	.string "the one before.$"

SimlipalUp_Text_68:
	.string "A list on the door. “WHOSE TURN TO CARRY\n"
	.string "DOLU’S WATER”. It’s got forty names on\l"
	.string "it, and Dolu’s has been crossed out in\l"
	.string "somebody else’s writing, seven times.$"

SimlipalUp_Text_69:
	.string "I’ve broken four cups. He’s delighted.\n"
	.string "He keeps bringing me another one.$"
