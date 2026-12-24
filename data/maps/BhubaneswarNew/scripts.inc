@ Written by world/build.py. Edit world/, not this file.
BhubaneswarNew_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BhubaneswarNew_OnTransition
	.byte 0

BhubaneswarNew_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL2, BhubaneswarNew_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_eq VAR_0x8000, TIME_EVENING, BhubaneswarNew_EventScript_Show_TEMP_13
	call_if_eq VAR_0x8000, TIME_NIGHT, BhubaneswarNew_EventScript_Show_TEMP_13
	end

BhubaneswarNew_EventScript_Show_TEMP_12::
	goto_if_ge VAR_ACT1_STATE, ACT1_MINI2, BhubaneswarNew_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
	return

BhubaneswarNew_EventScript_Show_TEMP_12No::
	return

BhubaneswarNew_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

BhubaneswarNew_EventScript_Dhruba2::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_MINI2, BhubaneswarNew_EventScript_Dhruba2_open
	setspeaker NULL
	msgbox BhubaneswarNew_Text_1, MSGBOX_DEFAULT
	release
	end
BhubaneswarNew_EventScript_Dhruba2_open::
	setspeaker NULL
	msgbox BhubaneswarNew_Text_2, MSGBOX_DEFAULT
	release
	end

BhubaneswarNew_EventScript_Mist::
	lockall
	applymovement LOCALID_BHUBANESWAR_NEW_DHRUBA2, BhubaneswarNew_Movement_3
	waitmovement 0
	setspeaker NULL
	msgbox BhubaneswarNew_Text_4, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, BhubaneswarNew_Movement_5
	waitmovement 0
	releaseall
	end

BhubaneswarNew_EventScript_Mini::
	lockall
	applymovement LOCALID_BHUBANESWAR_NEW_MINI, BhubaneswarNew_Movement_6
	waitmovement 0
	setspeaker Name_Mini
	msgbox BhubaneswarNew_Text_7, MSGBOX_DEFAULT
	setspeaker Name_Mini
	msgbox BhubaneswarNew_Text_8, MSGBOX_DEFAULT
	setspeaker Name_Mini
	msgbox BhubaneswarNew_Text_9, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_BHUBANESWAR_NEW_MINI
	trainerbattle_no_intro TRAINER_CH_MINI2, BhubaneswarNew_Text_10
	setspeaker Name_Mini
	msgbox BhubaneswarNew_Text_11, MSGBOX_DEFAULT
	setspeaker Name_Mini
	msgbox BhubaneswarNew_Text_12, MSGBOX_DEFAULT
	closemessage
	setvar VAR_ACT1_STATE, ACT1_MINI2
	setspeaker Name_Mini
	msgbox BhubaneswarNew_Text_13, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BHUBANESWAR_NEW_MINI, BhubaneswarNew_Movement_14
	delay 48
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_BHUBANESWAR_NEW_MINI
	fadescreenswapbuffers FADE_FROM_BLACK
	releaseall
	end

BhubaneswarNew_EventScript_Sourav::
	trainerbattle_single TRAINER_CH_SOURAV, BhubaneswarNew_Text_15, BhubaneswarNew_Text_16
	setspeaker Name_Sourav
	msgbox BhubaneswarNew_Text_17, MSGBOX_DEFAULT
	release
	end

BhubaneswarNew_EventScript_Ayush::
	trainerbattle_single TRAINER_CH_AYUSH, BhubaneswarNew_Text_18, BhubaneswarNew_Text_19
	setspeaker Name_Ayush
	msgbox BhubaneswarNew_Text_20, MSGBOX_DEFAULT
	release
	end

BhubaneswarNew_EventScript_Ipsita::
	trainerbattle_single TRAINER_CH_IPSITA, BhubaneswarNew_Text_21, BhubaneswarNew_Text_22
	setspeaker Name_Ipsita
	msgbox BhubaneswarNew_Text_23, MSGBOX_DEFAULT
	release
	end

BhubaneswarNew_EventScript_Babru::
	lock
	faceplayer
	setspeaker Name_Babru
	msgbox BhubaneswarNew_Text_24, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BhubaneswarNew_Text_25, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BhubaneswarNew_EventScript_Babru_no
	setspeaker Name_Babru
	msgbox BhubaneswarNew_Text_26, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_M_CHARGE
	warp MAP_BHUBANESWAR, 35, 21
	waitstate
	release
	end
BhubaneswarNew_EventScript_Babru_no::
	setspeaker Name_Babru
	msgbox BhubaneswarNew_Text_27, MSGBOX_DEFAULT
	release
	end

BhubaneswarNew_EventScript_Marta::
	lock
	faceplayer
	setspeaker Name_Marta
	msgbox BhubaneswarNew_Text_28, MSGBOX_DEFAULT
	release
	end

BhubaneswarNew_EventScript_Tukuna::
	lock
	faceplayer
	setspeaker Name_Tukuna
	msgbox BhubaneswarNew_Text_29, MSGBOX_DEFAULT
	release
	end

BhubaneswarNew_EventScript_Shoe::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DUCKLETT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BhubaneswarNew_Text_30, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BhubaneswarNew_EventScript_Green::
	lock
	faceplayer
	setspeaker NULL
	msgbox BhubaneswarNew_Text_31, MSGBOX_DEFAULT
	release
	end

BhubaneswarNew_EventScript_Lift::
	lock
	faceplayer
	setspeaker NULL
	msgbox BhubaneswarNew_Text_32, MSGBOX_DEFAULT
	release
	end

BhubaneswarNew_EventScript_Vend::
	lock
	faceplayer
	setspeaker NULL
	msgbox BhubaneswarNew_Text_33, MSGBOX_DEFAULT
	release
	end

BhubaneswarNew_EventScript_Clerk2::
	lock
	faceplayer
	setspeaker NULL
	msgbox BhubaneswarNew_Text_34, MSGBOX_DEFAULT
	release
	end

BhubaneswarNew_EventScript_Runner::
	lock
	faceplayer
	setspeaker NULL
	msgbox BhubaneswarNew_Text_35, MSGBOX_DEFAULT
	release
	end

BhubaneswarNew_EventScript_Aunt2::
	lock
	faceplayer
	setspeaker NULL
	msgbox BhubaneswarNew_Text_36, MSGBOX_DEFAULT
	release
	end

BhubaneswarNew_EventScript_Volt::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MAGNEMITE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BhubaneswarNew_Text_37, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BhubaneswarNew_EventScript_Cast::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CASTFORM, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BhubaneswarNew_Text_38, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BhubaneswarNew_EventScript_Paddle::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LOTAD, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BhubaneswarNew_Text_39, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BhubaneswarNew_EventScript_Sign1::
	msgbox BhubaneswarNew_Text_40, MSGBOX_SIGN
	end

BhubaneswarNew_EventScript_Sign2::
	msgbox BhubaneswarNew_Text_41, MSGBOX_SIGN
	end

BhubaneswarNew_EventScript_Sign3::
	msgbox BhubaneswarNew_Text_42, MSGBOX_SIGN
	end

BhubaneswarNew_EventScript_Sign4::
	msgbox BhubaneswarNew_Text_43, MSGBOX_SIGN
	end

BhubaneswarNew_EventScript_Sign5::
	msgbox BhubaneswarNew_Text_44, MSGBOX_SIGN
	end

BhubaneswarNew_EventScript_Sign6::
	msgbox BhubaneswarNew_Text_45, MSGBOX_SIGN
	end

BhubaneswarNew_EventScript_Sign7::
	msgbox BhubaneswarNew_Text_46, MSGBOX_SIGN
	end

BhubaneswarNew_EventScript_Sign8::
	msgbox BhubaneswarNew_Text_47, MSGBOX_SIGN
	end

BhubaneswarNew_EventScript_Sign9::
	msgbox BhubaneswarNew_Text_48, MSGBOX_SIGN
	end

BhubaneswarNew_EventScript_Sign10::
	msgbox BhubaneswarNew_Text_49, MSGBOX_SIGN
	end

BhubaneswarNew_EventScript_Sign11::
	msgbox BhubaneswarNew_Text_50, MSGBOX_SIGN
	end

BhubaneswarNew_EventScript_Sign12::
	msgbox BhubaneswarNew_Text_51, MSGBOX_SIGN
	end

BhubaneswarNew_EventScript_Sign13::
	msgbox BhubaneswarNew_Text_52, MSGBOX_SIGN
	end

BhubaneswarNew_EventScript_Sign14::
	msgbox BhubaneswarNew_Text_53, MSGBOX_SIGN
	end

BhubaneswarNew_EventScript_Sign15::
	msgbox BhubaneswarNew_Text_54, MSGBOX_SIGN
	end

BhubaneswarNew_EventScript_Sign16::
	msgbox BhubaneswarNew_Text_55, MSGBOX_SIGN
	end

BhubaneswarNew_EventScript_Sign17::
	msgbox BhubaneswarNew_Text_56, MSGBOX_SIGN
	end

BhubaneswarNew_EventScript_Phula::
	lock
	faceplayer
	goto_if_unset FLAG_CH_MET_NEWS, BhubaneswarNew_EventScript_Phula_no_NewsAfter
	goto BhubaneswarNew_EventScript_NewsAfter
BhubaneswarNew_EventScript_Phula_no_NewsAfter::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL2, BhubaneswarNew_EventScript_Phula_no_News
	goto_if_unset FLAG_CH_BULLETIN, BhubaneswarNew_EventScript_Phula_no_News
	goto_if_unset FLAG_CH_LAMP, BhubaneswarNew_EventScript_Phula_no_News
	goto_if_set FLAG_CH_MET_NEWS, BhubaneswarNew_EventScript_Phula_no_News
	goto BhubaneswarNew_EventScript_News
BhubaneswarNew_EventScript_Phula_no_News::
	goto_if_set FLAG_CH_LAMP, BhubaneswarNew_EventScript_Phula_after
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, BhubaneswarNew_EventScript_Phula_lamp
	goto_if_eq VAR_0x8000, TIME_EVENING, BhubaneswarNew_EventScript_Phula_lamp
	setspeaker Name_Phula
	msgbox BhubaneswarNew_Text_57, MSGBOX_DEFAULT
	release
	end
BhubaneswarNew_EventScript_Phula_lamp::
	setspeaker Name_Phula
	msgbox BhubaneswarNew_Text_58, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BhubaneswarNew_Text_59, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BhubaneswarNew_EventScript_Phula_no
	setspeaker NULL
	msgbox BhubaneswarNew_Text_60, MSGBOX_DEFAULT
	playse SE_M_MORNING_SUN
	waitse
	setspeaker NULL
	msgbox BhubaneswarNew_Text_61, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BhubaneswarNew_Text_62, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BhubaneswarNew_Text_63, MSGBOX_DEFAULT
	setspeaker Name_Phula
	msgbox BhubaneswarNew_Text_64, MSGBOX_DEFAULT
	setspeaker Name_Phula
	msgbox BhubaneswarNew_Text_65, MSGBOX_DEFAULT
	setflag FLAG_CH_LAMP
	setspeaker NULL
	giveitem ITEM_SOOTHE_BELL
	setspeaker Name_Phula
	msgbox BhubaneswarNew_Text_66, MSGBOX_DEFAULT
	release
	end
BhubaneswarNew_EventScript_Phula_after::
	setspeaker Name_Phula
	msgbox BhubaneswarNew_Text_67, MSGBOX_DEFAULT
	release
	end
BhubaneswarNew_EventScript_Phula_no::
	setspeaker Name_Phula
	msgbox BhubaneswarNew_Text_68, MSGBOX_DEFAULT
	release
	end

BhubaneswarNew_EventScript_News::
	setspeaker Name_Phula
	msgbox BhubaneswarNew_Text_69, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BhubaneswarNew_Text_70, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BhubaneswarNew_EventScript_Phula_no_News
	closemessage
	fadescreen FADE_TO_BLACK
	delay 40
	hidefollower
	warp MAP_BHUBANESWAR_NEWS, 66, 38
	waitstate
	release
	end

BhubaneswarNew_EventScript_NewsAfter::
	setspeaker Name_Phula
	msgbox BhubaneswarNew_Text_71, MSGBOX_DEFAULT
	release
	end

BhubaneswarNew_Text_1:
	.string "River mist. You can’t see your own shoes\n"
	.string "on the Kathajodi road.\p"
	.string "Barsha’s centre will say when. They’re\n"
	.string "very good at saying when.$"

BhubaneswarNew_Text_2:
	.string "The mist only comes in the mornings now.\n"
	.string "Off you go. Keep the river on your right.$"

BhubaneswarNew_Movement_3:
	walk_in_place_faster_down
	step_end

BhubaneswarNew_Text_4:
	.string "Sorry! Nobody goes on till the mist\n"
	.string "lifts. The warning centre says when, and\l"
	.string "they haven’t said.\p"
	.string "If you’ve come for Barsha, she’s up the\n"
	.string "avenue. The big white dome. You can’t\l"
	.string "miss it.$"

BhubaneswarNew_Movement_5:
	walk_left
	step_end

BhubaneswarNew_Movement_6:
	emote_exclamation_mark
	step_end

BhubaneswarNew_Text_7:
	.string "{PLAYER}! You got here first. You always\n"
	.string "get here first.$"

BhubaneswarNew_Text_8:
	.string "I took the bus. Bikash let me sound the\n"
	.string "horn. Look, look at Tiger! He’s twice the\l"
	.string "size. He sleeps on my feet and I can’t\l"
	.string "feel them any more.\p"
	.string "And I’ve got two more. I didn’t catch\n"
	.string "them, really. They just kept walking\l"
	.string "behind me.$"

BhubaneswarNew_Text_9:
	.string "You’ve got a new seal. Show me! …No,\n"
	.string "don’t show me. Battle me.$"

BhubaneswarNew_Text_10:
	.string "Oh! We nearly had you!$"

BhubaneswarNew_Text_11:
	.string "Nearly. That was NEARLY. Did you see\n"
	.string "him? He didn’t look back at me once.$"

BhubaneswarNew_Text_12:
	.string "My mother says I can go as far as I like\n"
	.string "if I phone every night. She cried a bit.\l"
	.string "Then she packed eleven rotis.\p"
	.string "I don’t want to be a leader, I think. I\n"
	.string "just want to see how far it goes.$"

BhubaneswarNew_Text_13:
	.string "The mist’s gone, look. Go on. I’m going to\n"
	.string "eat the rotis.$"

BhubaneswarNew_Movement_14:
	walk_up
	walk_left
	walk_left
	walk_up
	walk_up
	step_end

BhubaneswarNew_Text_15:
	.string "{SPEAKER SP_NAME_SOURAV}Hands off the tram, please! It’s not\n"
	.string "that it’s dangerous. It’s ticklish.$"

BhubaneswarNew_Text_16:
	.string "You’ve just beaten the man who parks\n"
	.string "it. Be proud.$"

BhubaneswarNew_Text_17:
	.string "There’s a magnet in the floor and a\n"
	.string "magnet in the street, and they can’t\l"
	.string "stand each other. That’s it. That’s the\l"
	.string "whole tram.$"

BhubaneswarNew_Text_18:
	.string "{SPEAKER SP_NAME_AYUSH}I’ve got eleven minutes before class.\n"
	.string "That’s nine for you, and two for the\l"
	.string "stairs.$"

BhubaneswarNew_Text_19:
	.string "Six minutes. SIX. I can have a tea.$"

BhubaneswarNew_Text_20:
	.string "Forty floors, and the lift only stops at\n"
	.string "the odd ones. I live on twenty. I’ve got\l"
	.string "very good at twenty-one.$"

BhubaneswarNew_Text_21:
	.string "{SPEAKER SP_NAME_IPSITA}I’m asking everyone the same thing.\n"
	.string "What’s the view like from down here? You\l"
	.string "can answer with a Pokémon.$"

BhubaneswarNew_Text_22:
	.string "That’s the best answer I’ve had all\n"
	.string "week.$"

BhubaneswarNew_Text_23:
	.string "A lady on the thirty-first floor told me\n"
	.string "she misses hearing the vegetable man.\l"
	.string "So he’s got a drone now. He sings\l"
	.string "through it.$"

BhubaneswarNew_Text_24:
	.string "Ticket! …I’m joking. There aren’t any. My\n"
	.string "cousin Bikash would never speak to me\l"
	.string "again.$"

BhubaneswarNew_Text_25:
	.string "Babru: Up the avenue to the dome?$"

BhubaneswarNew_Text_26:
	.string "Hold on to something. Not the pole, the\n"
	.string "pole’s only painted.$"

BhubaneswarNew_Text_27:
	.string "Walk, then. It’s the same city. It just\n"
	.string "comes at you slower.$"

BhubaneswarNew_Text_28:
	.string "I’m from Lisbon. I came for three days\n"
	.string "to draw one tower. That was in August.\p"
	.string "Look at it at dusk. The windows aren’t\n"
	.string "advertising. Somebody’s WEAVING.$"

BhubaneswarNew_Text_29:
	.string "I dropped my shoe in. It’s fine. A\n"
	.string "Ducklett’s wearing it.$"

BhubaneswarNew_Text_30:
	.string "Ducklett has found a very good hat.$"

BhubaneswarNew_Text_31:
	.string "Seven floors of beans. I farm sideways\n"
	.string "in the village, and I farm upwards here.\p"
	.string "The top floor gets the sun first. We’ve\n"
	.string "had words about it.$"

BhubaneswarNew_Text_32:
	.string "Forty years I sold peanuts on this\n"
	.string "corner. It was a cashew grove. Then a\l"
	.string "hole. Then that.\p"
	.string "They asked me to cut the ribbon. I sold\n"
	.string "them the peanuts.$"

BhubaneswarNew_Text_33:
	.string "Dahibara, aloo dum! …The drone says I’ve\n"
	.string "got four stars. I’d like to meet the one\l"
	.string "who took the fifth.$"

BhubaneswarNew_Text_34:
	.string "I’ve got a job on the thirtieth floor\n"
	.string "telling a machine what a mango is.\p"
	.string "It’s been two months. It still thinks\n"
	.string "it’s a kind of Pokémon.$"

BhubaneswarNew_Text_35:
	.string "I race the tram! It doesn’t know!$"

BhubaneswarNew_Text_36:
	.string "Sit, sit. There’s room for three on this\n"
	.string "bench, and I’ve only brought enough\l"
	.string "gossip for one.$"

BhubaneswarNew_Text_37:
	.string "Magnemite is keeping exactly one hand’s\n"
	.string "width off the ground, like the tram. It\l"
	.string "thinks they’re related.$"

BhubaneswarNew_Text_38:
	.string "Castform looks up at the tower, all the\n"
	.string "way up, and changes its mind about the\l"
	.string "weather.$"

BhubaneswarNew_Text_39:
	.string "Lotad has a lamp on its leaf. It’s taking\n"
	.string "it somewhere, very carefully.$"

BhubaneswarNew_Text_40:
	.string "KALINGA TOWER\p"
	.string "Forty floors. The windows are a loom.\n"
	.string "Tonight’s cloth is on the door.$"

BhubaneswarNew_Text_41:
	.string "BINDU LAKE\p"
	.string "No swimming, no fishing, no shouting at\n"
	.string "the lamps to hurry up.$"

BhubaneswarNew_Text_42:
	.string "A card in the glass: “TONIGHT: PASAPALI,\n"
	.string "FOR SOMEBODY’S FIRST SALARY.”$"

BhubaneswarNew_Text_43:
	.string "Fourteen bells. Thirteen have names.\n"
	.string "One says “PRESS IF LONELY”.$"

BhubaneswarNew_Text_44:
	.string "The roof’s a boat’s sail. When there’s\n"
	.string "wind, the whole lobby creaks, and\l"
	.string "everybody inside goes quiet and looks\l"
	.string "pleased.$"

BhubaneswarNew_Text_45:
	.string "A mat, forty pairs of shoes, and one\n"
	.string "very small pair of flippers.$"

BhubaneswarNew_Text_46:
	.string "Somebody’s let a bucket down on a rope\n"
	.string "from the sixth floor. In it, a note:\l"
	.string "“Curry leaves, please. Take a guava.”$"

BhubaneswarNew_Text_47:
	.string "The windows go gold, then teal, then\n"
	.string "gold. It’s spelling something. It’s very\l"
	.string "slow.$"

BhubaneswarNew_Text_48:
	.string "“LIFT RESTING. IT HAS HAD A DAY.”$"

BhubaneswarNew_Text_49:
	.string "You can hear a film song, a pressure\n"
	.string "cooker, and an argument about a film\l"
	.string "song.$"

BhubaneswarNew_Text_50:
	.string "“BEWARE OF GRANDMOTHER.”$"

BhubaneswarNew_Text_51:
	.string "Nobody’s in. The lights are on a timer,\n"
	.string "so the plants don’t feel left.$"

BhubaneswarNew_Text_52:
	.string "Through the glass, a man in a tie is\n"
	.string "asleep on a sack of rice.$"

BhubaneswarNew_Text_53:
	.string "Two scooters, one helmet, and a drawing\n"
	.string "of a second helmet.$"

BhubaneswarNew_Text_54:
	.string "Beans on the first floor, gourds on the\n"
	.string "second. By the fifth it’s mostly bees.$"

BhubaneswarNew_Text_55:
	.string "A list of the week’s cooks. Every\n"
	.string "Thursday says “ORDER IN, IT’S BABUL.”$"

BhubaneswarNew_Text_56:
	.string "Someone upstairs is learning the flute.\n"
	.string "Someone downstairs is learning\l"
	.string "patience.$"

BhubaneswarNew_Text_57:
	.string "Paper, bamboo, a stub of candle. They\n"
	.string "won’t fly by day. They do, but nobody\l"
	.string "believes it.\p"
	.string "Come back when the sun’s gone.$"

BhubaneswarNew_Text_58:
	.string "There’s one left with nobody’s name on\n"
	.string "it. You tell it something, and you let it\l"
	.string "go. That’s all. It isn’t a wish. It’s more\l"
	.string "like a phone call.$"

BhubaneswarNew_Text_59:
	.string "Tell it something?$"

BhubaneswarNew_Text_60:
	.string "You tell it. It doesn’t take long. The\n"
	.string "paper gets warm in your hands, and then\l"
	.string "it isn’t in your hands.$"

BhubaneswarNew_Text_61:
	.string "They all go the same way, over the\n"
	.string "towers, out to the Bay. You watch yours\l"
	.string "till it’s the same size as the others.$"

BhubaneswarNew_Text_62:
	.string "One’s coming BACK. Low, against the\n"
	.string "wind, all by itself. It’s old. The paper’s\l"
	.string "gone soft with salt.$"

BhubaneswarNew_Text_63:
	.string "There’s a name on it, and a date in June.\n"
	.string "“SUJATA.” Under it, in pencil, very small:\l"
	.string "“Tell her the net’s mended.”$"

BhubaneswarNew_Text_64:
	.string "…He wanted it to go to the sea, that\n"
	.string "man. He stood here half the night. I\l"
	.string "told him, it’s gone, brother. It’s gone.$"

BhubaneswarNew_Text_65:
	.string "Give it here. I’ll put in a new candle.\n"
	.string "We’ll send it again.$"

BhubaneswarNew_Text_66:
	.string "It was tied on underneath. It isn’t his.\n"
	.string "It’s got weed on it. I think somebody\l"
	.string "out there sent it back with something.$"

BhubaneswarNew_Text_67:
	.string "I sent his up again. It went straight\n"
	.string "out, that time.$"

BhubaneswarNew_Text_68:
	.string "That’s all right. Some nights you’ve only\n"
	.string "got “hello”. That’s plenty, too.$"

BhubaneswarNew_Text_69:
	.string "Udayanath Babu’s coming down at dusk,\n"
	.string "to read out the news. Nobody asked him.\l"
	.string "He’s ironed a shirt.$"

BhubaneswarNew_Text_70:
	.string "Stay and listen?$"

BhubaneswarNew_Text_71:
	.string "He’s here every evening, now. Last night\n"
	.string "it was mostly about a goat.$"
