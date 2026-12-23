@ Written by world/build.py. Edit world/, not this file.
SimlipalCrown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SimlipalCrown_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SimlipalCrown_OnFrame
	.byte 0

SimlipalCrown_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_NIGHT, SimlipalCrown_EventScript_Show_TEMP_12
	setflag FLAG_CH_NOGUEST
	call_if_eq VAR_0x8009, 140, SimlipalCrown_EventScript_Guest
	call_if_set FLAG_CH_BAHAUP, SimlipalCrown_EventScript_Lives
	end

SimlipalCrown_OnFrame:
	map_script_2 VAR_0x8009, 140, SimlipalCrown_EventScript_ComesUp
	.2byte 0

SimlipalCrown_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

SimlipalCrown_EventScript_Guest::
	clearflag FLAG_CH_NOGUEST
	setobjectxyperm LOCALID_SIMLIPAL_CROWN_KANDEI, 27, 53
	setobjectxyperm LOCALID_SIMLIPAL_CROWN_CHAITI, 34, 53
	setobjectxyperm LOCALID_SIMLIPAL_CROWN_FAKIR, 35, 52
	setobjectxyperm LOCALID_SIMLIPAL_CROWN_SURA, 36, 53
	return

SimlipalCrown_EventScript_Lives::
	clearflag FLAG_CH_NOGUEST
	setobjectxyperm LOCALID_SIMLIPAL_CROWN_BAHA2, 22, 44
	return

SimlipalCrown_EventScript_Sign1::
	msgbox SimlipalCrown_Text_1, MSGBOX_SIGN
	end

SimlipalCrown_EventScript_Kandei::
	lock
	faceplayer
	goto_if_set FLAG_CH_BAHAUP, SimlipalCrown_EventScript_Kandei_up
	goto_if_set FLAG_CH_INVITED, SimlipalCrown_EventScript_Kandei_sent
	goto_if_set FLAG_CH_CANS, SimlipalCrown_EventScript_Kandei_tell
	setspeaker Name_Kandei
	msgbox SimlipalCrown_Text_2, MSGBOX_DEFAULT
	setspeaker Name_Kandei
	msgbox SimlipalCrown_Text_3, MSGBOX_DEFAULT
	setspeaker Name_Kandei
	msgbox SimlipalCrown_Text_4, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_SIMLIPAL_CROWN_CHAITI, SimlipalCrown_Movement_5
	applymovement LOCALID_SIMLIPAL_CROWN_FAKIR, SimlipalCrown_Movement_6
	waitmovement 0
	setspeaker NULL
	msgbox SimlipalCrown_Text_7, MSGBOX_DEFAULT
	setspeaker Name_Kandei
	msgbox SimlipalCrown_Text_8, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalCrown_Text_9, MSGBOX_DEFAULT
	setspeaker Name_Kandei
	msgbox SimlipalCrown_Text_10, MSGBOX_DEFAULT
	setspeaker Name_Kandei
	msgbox SimlipalCrown_Text_11, MSGBOX_DEFAULT
	release
	end
SimlipalCrown_EventScript_Kandei_tell::
	setspeaker Name_Kandei
	msgbox SimlipalCrown_Text_12, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalCrown_Text_13, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker NULL
	msgbox SimlipalCrown_Text_14, MSGBOX_DEFAULT
	closemessage
	delay 80
	applymovement LOCALID_SIMLIPAL_CROWN_KANDEI, SimlipalCrown_Movement_15
	waitmovement 0
	delay 60
	setspeaker Name_Kandei
	msgbox SimlipalCrown_Text_16, MSGBOX_DEFAULT
	setspeaker Name_Kandei
	msgbox SimlipalCrown_Text_17, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox SimlipalCrown_Text_18, MSGBOX_DEFAULT
	setspeaker Name_Kandei
	msgbox SimlipalCrown_Text_19, MSGBOX_DEFAULT
	setflag FLAG_CH_INVITED
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message SimlipalCrown_Text_20
	waitfanfare
	waitmessage
	waitbuttonpress
	release
	end
SimlipalCrown_EventScript_Kandei_sent::
	setspeaker Name_Kandei
	msgbox SimlipalCrown_Text_21, MSGBOX_DEFAULT
	release
	end
SimlipalCrown_EventScript_Kandei_up::
	setspeaker Name_Kandei
	msgbox SimlipalCrown_Text_22, MSGBOX_DEFAULT
	release
	end

SimlipalCrown_EventScript_Chaiti::
	lock
	faceplayer
	goto_if_set FLAG_CH_BAHAUP, SimlipalCrown_EventScript_Chaiti_c0
	setspeaker Name_Chaiti
	msgbox SimlipalCrown_Text_23, MSGBOX_DEFAULT
	release
	end
SimlipalCrown_EventScript_Chaiti_c0::
	setspeaker Name_Chaiti
	msgbox SimlipalCrown_Text_24, MSGBOX_DEFAULT
	release
	end

SimlipalCrown_EventScript_Fakir::
	lock
	faceplayer
	goto_if_set FLAG_CH_BAHAUP, SimlipalCrown_EventScript_Fakir_c0
	setspeaker Name_Fakir
	msgbox SimlipalCrown_Text_25, MSGBOX_DEFAULT
	release
	end
SimlipalCrown_EventScript_Fakir_c0::
	setspeaker Name_Fakir
	msgbox SimlipalCrown_Text_26, MSGBOX_DEFAULT
	release
	end

SimlipalCrown_EventScript_Sura::
	lock
	faceplayer
	goto_if_set FLAG_CH_BAHAUP, SimlipalCrown_EventScript_Sura_c0
	setspeaker Name_Sura
	msgbox SimlipalCrown_Text_27, MSGBOX_DEFAULT
	release
	end
SimlipalCrown_EventScript_Sura_c0::
	setspeaker Name_Sura
	msgbox SimlipalCrown_Text_28, MSGBOX_DEFAULT
	release
	end

SimlipalCrown_EventScript_Sign2::
	msgbox SimlipalCrown_Text_29, MSGBOX_SIGN
	end

SimlipalCrown_EventScript_Sign3::
	msgbox SimlipalCrown_Text_30, MSGBOX_SIGN
	end

SimlipalCrown_EventScript_Hole::
	lockall
	goto_if_set FLAG_CH_BAHAUP, SimlipalCrown_EventScript_Hole_new
	setspeaker NULL
	msgbox SimlipalCrown_Text_31, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalCrown_Text_32, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalCrown_Text_33, MSGBOX_DEFAULT
	releaseall
	end
SimlipalCrown_EventScript_Hole_new::
	setspeaker NULL
	msgbox SimlipalCrown_Text_34, MSGBOX_DEFAULT
	releaseall
	end

SimlipalCrown_EventScript_Baha2::
	lock
	faceplayer
	goto_if_unset FLAG_CH_TM_BAHA, SimlipalCrown_EventScript_Baha2_tm
	goto_if_set FLAG_CH_BAHABACK, SimlipalCrown_EventScript_Baha2_said
	setflag FLAG_CH_BAHABACK
	setspeaker Name_Baha
	msgbox SimlipalCrown_Text_35, MSGBOX_DEFAULT
	release
	end
SimlipalCrown_EventScript_Baha2_said::
	setspeaker Name_Baha
	msgbox SimlipalCrown_Text_36, MSGBOX_DEFAULT
	release
	end
SimlipalCrown_EventScript_Baha2_tm::
	setspeaker Name_Baha
	msgbox SimlipalCrown_Text_37, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_EXPERT_BELT
	goto_if_eq VAR_RESULT, FALSE, SimlipalCrown_EventScript_Baha2_full
	setflag FLAG_CH_TM_BAHA
	setspeaker Name_Baha
	msgbox SimlipalCrown_Text_38, MSGBOX_DEFAULT
	release
	end
SimlipalCrown_EventScript_Baha2_full::
	setspeaker Name_Baha
	msgbox SimlipalCrown_Text_39, MSGBOX_DEFAULT
	release
	end

SimlipalCrown_EventScript_ComesUp::
	lockall
	setvar VAR_0x8009, 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 50
	setspeaker NULL
	msgbox SimlipalCrown_Text_40, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_SIMLIPAL_CROWN_BAHA2, SimlipalCrown_Movement_41
	waitmovement 0
	setspeaker Name_Baha
	msgbox SimlipalCrown_Text_42, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_SIMLIPAL_CROWN_KANDEI, SimlipalCrown_Movement_43
	waitmovement 0
	delay 40
	setspeaker Name_Kandei
	msgbox SimlipalCrown_Text_44, MSGBOX_DEFAULT
	closemessage
	delay 30
	setspeaker NULL
	msgbox SimlipalCrown_Text_45, MSGBOX_DEFAULT
	setspeaker Name_Kandei
	msgbox SimlipalCrown_Text_46, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Kandei
	msgbox SimlipalCrown_Text_47, MSGBOX_DEFAULT
	closemessage
	delay 90
	setspeaker NULL
	msgbox SimlipalCrown_Text_48, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Baha
	msgbox SimlipalCrown_Text_49, MSGBOX_DEFAULT
	closemessage
	delay 90
	setspeaker Name_Kandei
	msgbox SimlipalCrown_Text_50, MSGBOX_DEFAULT
	closemessage
	delay 70
	setspeaker Name_Kandei
	msgbox SimlipalCrown_Text_51, MSGBOX_DEFAULT
	closemessage
	delay 110
	setspeaker NULL
	msgbox SimlipalCrown_Text_52, MSGBOX_DEFAULT
	closemessage
	playse SE_DING_DONG
	delay 80
	setspeaker Name_Baha
	msgbox SimlipalCrown_Text_53, MSGBOX_DEFAULT
	closemessage
	delay 60
	playse SE_DING_DONG
	delay 40
	playse SE_DING_DONG
	applymovement LOCALID_SIMLIPAL_CROWN_CHAITI, SimlipalCrown_Movement_54
	applymovement LOCALID_SIMLIPAL_CROWN_FAKIR, SimlipalCrown_Movement_55
	waitmovement 0
	setspeaker NULL
	msgbox SimlipalCrown_Text_56, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 60
	setflag FLAG_CH_BAHAUP
	warp MAP_SIMLIPAL_CROWN, 23, 45
	waitstate
	releaseall
	end

SimlipalCrown_EventScript_Sebati::
	lock
	faceplayer
	setspeaker Name_Sebati
	msgbox SimlipalCrown_Text_57, MSGBOX_DEFAULT
	release
	end

SimlipalCrown_EventScript_Seed::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PETILIL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalCrown_Text_58, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalCrown_EventScript_Seed2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BOUNSWEET, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalCrown_Text_59, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalCrown_EventScript_Sign28::
	msgbox SimlipalCrown_Text_60, MSGBOX_SIGN
	end

SimlipalCrown_EventScript_Gelhi::
	trainerbattle_single TRAINER_CH_GELHI, SimlipalCrown_Text_61, SimlipalCrown_Text_62
	setspeaker Name_Gelhi
	msgbox SimlipalCrown_Text_63, MSGBOX_DEFAULT
	release
	end

SimlipalCrown_EventScript_Sukumari::
	trainerbattle_single TRAINER_CH_SUKUMARI, SimlipalCrown_Text_64, SimlipalCrown_Text_65
	setspeaker Name_Sukumari
	msgbox SimlipalCrown_Text_66, MSGBOX_DEFAULT
	release
	end

SimlipalCrown_EventScript_Look::
	lock
	faceplayer
	goto_if_set FLAG_CH_BIRD, SimlipalCrown_EventScript_Look_c0
	setspeaker NULL
	msgbox SimlipalCrown_Text_67, MSGBOX_DEFAULT
	release
	end
SimlipalCrown_EventScript_Look_c0::
	setspeaker NULL
	msgbox SimlipalCrown_Text_68, MSGBOX_DEFAULT
	release
	end

SimlipalCrown_EventScript_Watcher::
	lock
	waitse
	playmoncry SPECIES_NATU, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox SimlipalCrown_Text_69, MSGBOX_DEFAULT
	waitmoncry
	setspeaker NULL
	msgbox SimlipalCrown_Text_70, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker NULL
	msgbox SimlipalCrown_Text_71, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_BIRD, SimlipalCrown_EventScript_Watcher_end
	setflag FLAG_CH_BIRD
SimlipalCrown_EventScript_Watcher_end::
	release
	end

SimlipalCrown_EventScript_Bhima::
	lock
	faceplayer
	setspeaker Name_Bhima
	msgbox SimlipalCrown_Text_72, MSGBOX_DEFAULT
	release
	end

SimlipalCrown_EventScript_Wash::
	lock
	faceplayer
	setspeaker NULL
	msgbox SimlipalCrown_Text_73, MSGBOX_DEFAULT
	release
	end

SimlipalCrown_EventScript_Hover::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_HAWLUCHA, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalCrown_Text_74, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalCrown_EventScript_Glim::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_VOLBEAT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalCrown_Text_75, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalCrown_EventScript_Glim2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ILLUMISE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalCrown_Text_76, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalCrown_EventScript_Sign29::
	msgbox SimlipalCrown_Text_77, MSGBOX_SIGN
	end

SimlipalCrown_EventScript_Sign30::
	msgbox SimlipalCrown_Text_78, MSGBOX_SIGN
	end

SimlipalCrown_EventScript_Sign31::
	msgbox SimlipalCrown_Text_79, MSGBOX_SIGN
	end

SimlipalCrown_EventScript_Sign32::
	msgbox SimlipalCrown_Text_80, MSGBOX_SIGN
	end

SimlipalCrown_EventScript_Sign33::
	msgbox SimlipalCrown_Text_81, MSGBOX_SIGN
	end

SimlipalCrown_EventScript_Sign34::
	msgbox SimlipalCrown_Text_82, MSGBOX_SIGN
	end

SimlipalCrown_EventScript_Sign35::
	msgbox SimlipalCrown_Text_83, MSGBOX_SIGN
	end

SimlipalCrown_Text_1:
	.string "THE GAP. Children under seven: hold a\n"
	.string "hand. Everybody else: hold a hand.$"

SimlipalCrown_Text_2:
	.string "Good morning. We’re doing the register.\n"
	.string "Sit at the back, you’re only a bit too\l"
	.string "big.$"

SimlipalCrown_Text_3:
	.string "Chaiti? “Present.” Fakir? “Present.”\n"
	.string "Sura? “Present, Miss, but I’ve got a\l"
	.string "leaf in my ear.”$"

SimlipalCrown_Text_4:
	.string "Kusum?$"

SimlipalCrown_Movement_5:
	walk_in_place_faster_right
	step_end

SimlipalCrown_Movement_6:
	walk_in_place_faster_right
	step_end

SimlipalCrown_Text_7:
	.string "Nobody says anything. All the children\n"
	.string "have looked at the same place, which is\l"
	.string "the hole in the middle of the floor.$"

SimlipalCrown_Text_8:
	.string "“Absent.” …Thank you. That’ll do.$"

SimlipalCrown_Text_9:
	.string "You ask who Kusum is.$"

SimlipalCrown_Text_10:
	.string "The school. We used to have it IN her.\n"
	.string "There was a desk in every fork, and if\l"
	.string "you got a sum wrong, she dropped\l"
	.string "something on you.$"

SimlipalCrown_Text_11:
	.string "She’s down as absent. You don’t take a\n"
	.string "child’s name off just because they’ve\l"
	.string "not come in.$"

SimlipalCrown_Text_12:
	.string "Kusum? “Abs…”$"

SimlipalCrown_Text_13:
	.string "You put up your hand.$"

SimlipalCrown_Text_14:
	.string "You tell her about two watering cans,\n"
	.string "behind the roots of the stair tree,\l"
	.string "still wet. And about a path that’s only\l"
	.string "wide enough for one person.$"

SimlipalCrown_Movement_15:
	walk_in_place_faster_right
	step_end

SimlipalCrown_Text_16:
	.string "We thought it was the forest. We\n"
	.string "thought, well, there. That’s kind of it.\l"
	.string "Nine years, coming up out of the dark\l"
	.string "like that, and never once a dry leaf.$"

SimlipalCrown_Text_17:
	.string "A sapling doesn’t come up through all\n"
	.string "that shade by itself. I TEACH that. It’s\l"
	.string "on page forty.$"

SimlipalCrown_Text_18:
	.string "She opens the register. She writes\n"
	.string "something, in green. Then she tears out\l"
	.string "the page, very slowly, along a ruler.$"

SimlipalCrown_Text_19:
	.string "Every morning, I read out her name, too.\n"
	.string "Under my breath. It’s the last one.\l"
	.string "Would you take this down to her? She’s\l"
	.string "got to say it herself, or it doesn’t\l"
	.string "count.$"

SimlipalCrown_Text_20:
	.string "{PLAYER} was given a page out of the\n"
	.string "register!$"

SimlipalCrown_Text_21:
	.string "I’ve cleaned the board. I’ve cleaned it\n"
	.string "twice. I don’t know why I’ve cleaned the\l"
	.string "board.$"

SimlipalCrown_Text_22:
	.string "She’s got them all hanging upside down\n"
	.string "off the rail, by their knees. It’s on the\l"
	.string "timetable. I’ve written “GEOGRAPHY”.$"

SimlipalCrown_Text_23:
	.string "I sat in the third fork. On the left. I\n"
	.string "was only little. There was a hole in the\l"
	.string "bark, just the size of my rubber.\p"
	.string "My rubber was still in it.$"

SimlipalCrown_Text_24:
	.string "Miss Baha says there’s only two rules.\n"
	.string "One’s HOLD ON. The other one’s also HOLD\l"
	.string "ON.$"

SimlipalCrown_Text_25:
	.string "I wasn’t born. When it fell. I was born\n"
	.string "that night. Ma says it was the bang.\p"
	.string "So I don’t have a birthday party. Miss\n"
	.string "does me a cake on the Tuesday.$"

SimlipalCrown_Text_26:
	.string "I can do a bowline with my FEET. She\n"
	.string "said, “When will you ever need that?”\l"
	.string "and then she said, “Show me again.”$"

SimlipalCrown_Text_27:
	.string "They carried me up. In the lift, with\n"
	.string "nine people holding the chair, and eight\l"
	.string "of them were giving directions.\p"
	.string "I like it here. When everything moves a\n"
	.string "bit, nobody notices if you do.$"

SimlipalCrown_Text_28:
	.string "She’s building a RAMP. All the way up.\n"
	.string "She says two hundred and six steps is\l"
	.string "just a ramp nobody’s finished.$"

SimlipalCrown_Text_29:
	.string "THE BOARD. “TODAY: 1. The sun comes up\n"
	.string "in the EAST. 2. So does the tax man. 3.\l"
	.string "How high is a kusum tree when nobody’s\l"
	.string "looking?”$"

SimlipalCrown_Text_30:
	.string "The register’s open on the desk. The\n"
	.string "same name, on every page: “KUSUM:\l"
	.string "Absent.” It’s been written three\l"
	.string "hundred times, and it’s never been\l"
	.string "scribbled.$"

SimlipalCrown_Text_31:
	.string "There’s a hole in the town, as wide as a\n"
	.string "house. You can see all the way down. A\l"
	.string "long way below, there’s a stump you\l"
	.string "could dance on.$"

SimlipalCrown_Text_32:
	.string "And there’s a young tree, standing in\n"
	.string "the middle of the stump, that’s come up\l"
	.string "and up through the dark till its top\l"
	.string "leaves are level with your shoes.$"

SimlipalCrown_Text_33:
	.string "They’re wet. It hasn’t rained.$"

SimlipalCrown_Text_34:
	.string "Somebody’s hung a small card on the top\n"
	.string "twig. “KUSUM. PRESENT.”$"

SimlipalCrown_Text_35:
	.string "He’s coming for his dinner. Budhan. Here.\n"
	.string "He’s never had to talk through a whole\l"
	.string "DINNER. I’ve made four courses.$"

SimlipalCrown_Text_36:
	.string "Who’s on the stair? Nobody! Vigoroth’s\n"
	.string "on the stair! Nobody asks nicely twice,\l"
	.string "to a Vigoroth.$"

SimlipalCrown_Text_37:
	.string "Here. I’ve been carrying it about on my\n"
	.string "belt for nine years, and I thought,\l"
	.string "what’s it FOR?$"

SimlipalCrown_Text_38:
	.string "It’s got his tape measure in the back of\n"
	.string "it. Don’t take it out. It’s holding the\l"
	.string "buckle on.$"

SimlipalCrown_Text_39:
	.string "You’ve no ROOM? What’ve you got in\n"
	.string "there, a goat?$"

SimlipalCrown_Text_40:
	.string "It’s very quiet. It’s the kind of quiet\n"
	.string "that’s got about two hundred people in\l"
	.string "it.$"

SimlipalCrown_Movement_41:
	walk_in_place_faster_left
	delay_16
	delay_16
	delay_16
	walk_in_place_faster_right
	delay_16
	delay_16
	delay_16
	walk_in_place_faster_up
	step_end

SimlipalCrown_Text_42:
	.string "You’ve painted the rail.$"

SimlipalCrown_Movement_43:
	walk_in_place_faster_right
	step_end

SimlipalCrown_Text_44:
	.string "Good morning, class.$"

SimlipalCrown_Text_45:
	.string "“GOOD MOR-NING, MISS KAN-DEI.”$"

SimlipalCrown_Text_46:
	.string "Chaiti? “Present.” Fakir? “Present.”\n"
	.string "Sura? “Present, Miss.”$"

SimlipalCrown_Text_47:
	.string "Kusum?$"

SimlipalCrown_Text_48:
	.string "Baha gets down on her knees, at the\n"
	.string "edge. She puts out one hand. She can\l"
	.string "just reach the top leaf. She turns it\l"
	.string "over, and she wipes it with her thumb.$"

SimlipalCrown_Text_49:
	.string "…She’s here, Miss.$"

SimlipalCrown_Text_50:
	.string "“Present.” Thank you.$"

SimlipalCrown_Text_51:
	.string "Baha Hembram?$"

SimlipalCrown_Text_52:
	.string "A long way off, down on the market deck,\n"
	.string "somebody has started to hum. One pipe.\l"
	.string "Then another. All the doors in Dalagaon\l"
	.string "are opening.$"

SimlipalCrown_Text_53:
	.string "Present.$"

SimlipalCrown_Movement_54:
	jump_down
	step_end

SimlipalCrown_Movement_55:
	jump_down
	step_end

SimlipalCrown_Text_56:
	.string "And there’s one more, on the end. It’s a\n"
	.string "bit higher than the rest. It hasn’t been\l"
	.string "used for nine years, and it’s as bright\l"
	.string "as a spoon.$"

SimlipalCrown_Text_57:
	.string "These are the crowns. They’re only a\n"
	.string "hand high. You graft them on, up here,\l"
	.string "where the light is, and in two hundred\l"
	.string "years, somebody hangs a hammock.\p"
	.string "I’m sixty-eight. People say, “But you’ll\n"
	.string "never SEE it, Sebati.” I say, “No. That’s\l"
	.string "how you know it’s a present.”$"

SimlipalCrown_Text_58:
	.string "Petilil’s standing in a pot, in a row of\n"
	.string "pots, being extremely good.$"

SimlipalCrown_Text_59:
	.string "It smells of pudding. Two children are\n"
	.string "carrying it to somewhere safe from the\l"
	.string "other children.$"

SimlipalCrown_Text_60:
	.string "A nest, with a card. “NOT ABANDONED.\n"
	.string "She’s at work.”$"

SimlipalCrown_Text_61:
	.string "{SPEAKER SP_NAME_GELHI}First thing we teach them up here isn’t\n"
	.string "climbing. It’s FALLING. Come on, I’ll\l"
	.string "show you. I’ll fall first.$"

SimlipalCrown_Text_62:
	.string "See? Lovely. Didn’t spill a drop.$"

SimlipalCrown_Text_63:
	.string "I fell off the north bridge when I was\n"
	.string "nine. Budhan was underneath. He wasn’t\l"
	.string "doing anything, he was just standing\l"
	.string "there, being Budhan.\p"
	.string "He said, “Oof.” It’s still the longest\n"
	.string "talk we’ve had.$"

SimlipalCrown_Text_64:
	.string "{SPEAKER SP_NAME_SUKUMARI}I’ve got two dinners on, and a basket to\n"
	.string "lower at seven. So you’ve got till six\l"
	.string "fifty. Go!$"

SimlipalCrown_Text_65:
	.string "Six forty-one! There. That’s nine\n"
	.string "minutes to grate a coconut.$"

SimlipalCrown_Text_66:
	.string "It’s for Baha. Every night. I put in the\n"
	.string "good rice, and she sends back the plate.\l"
	.string "I’ve never once found a note.\p"
	.string "But she always leaves one bite. That’s\n"
	.string "what you do, isn’t it, when you’re a\l"
	.string "guest. When you’re home, you clean the\l"
	.string "plate.$"

SimlipalCrown_Text_67:
	.string "Quiet, isn’t it. That’s from the bench.\n"
	.string "All the rest of it’s from the children.$"

SimlipalCrown_Text_68:
	.string "A birdwatcher came up here. She just\n"
	.string "sat down on the floor, and she said\l"
	.string "“Oh,” and the bird said it back.$"

SimlipalCrown_Text_69:
	.string "It’s a small green bird, and it doesn’t\n"
	.string "turn round. It’s looking down through\l"
	.string "the leaves, at one place on the road.$"

SimlipalCrown_Text_70:
	.string "You get down and look along its beak. A\n"
	.string "long way below, there’s a bush, with a\l"
	.string "hat on.$"

SimlipalCrown_Text_71:
	.string "Scratched in the rail, there’s a row of\n"
	.string "little marks, in fives. There’s a mark for\l"
	.string "every day. It must go back to about\l"
	.string "1988.$"

SimlipalCrown_Text_72:
	.string "Mahua jam on a leaf! You eat the jam,\n"
	.string "and then you eat the plate!\p"
	.string "There was a man who used to come up for\n"
	.string "it. He drew the little ones a bird on\l"
	.string "every leaf. We LIKED him. That’s the bit\l"
	.string "nobody says.\p"
	.string "Here. Extra jam.$"

SimlipalCrown_Text_73:
	.string "My grandmother says her grandmother\n"
	.string "said there was a WHALE. Up here! On a\l"
	.string "tree! I said, “How would it get up?” She\l"
	.string "said, “How did WE?”\p"
	.string "Go and ask at the first house. It’s got\n"
	.string "a wheel on the wall, and nobody knows\l"
	.string "what it steers.$"

SimlipalCrown_Text_74:
	.string "It’s doing its stretches. Left wing.\n"
	.string "Right wing. It sees you watching, and\l"
	.string "does the difficult one.$"

SimlipalCrown_Text_75:
	.string "It lands on the rail, puts itself out,\n"
	.string "and thinks. Then it comes on again.$"

SimlipalCrown_Text_76:
	.string "It lands on the rail, puts itself out,\n"
	.string "and thinks. Then it comes on again.$"

SimlipalCrown_Text_77:
	.string "Seed packets, hung on a string across\n"
	.string "the door. Every one’s got a name on, and\l"
	.string "it isn’t the plant’s.$"

SimlipalCrown_Text_78:
	.string "“If it’s about the goat, I’m OUT.”$"

SimlipalCrown_Text_79:
	.string "A window full of paper birds. One’s got a\n"
	.string "bus ticket for a tail.$"

SimlipalCrown_Text_80:
	.string "Three generations of slippers. The\n"
	.string "smallest pair’s on the wrong feet, even\l"
	.string "with nobody in them.$"

SimlipalCrown_Text_81:
	.string "It smells of chalk and wet socks. “MISS\n"
	.string "KANDEI. If I’m not here, I’m there.”$"

SimlipalCrown_Text_82:
	.string "Somebody’s singing the times tables, to\n"
	.string "the tune of something that used to be\l"
	.string "sad.$"

SimlipalCrown_Text_83:
	.string "“BHIMA’S JAM.” And under that: “Yes, I\n"
	.string "KNOW it’s dripping on you. That’s\l"
	.string "advertising.”$"
