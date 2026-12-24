@ [chakra life] written by world/build.py
BalugaonMend_EventScript_Tukuna::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, BalugaonMend_EventScript_Tukuna_c0
	setspeaker Name_Tukuna
	msgbox BalugaonMend_Text_1, MSGBOX_DEFAULT
	release
	end
BalugaonMend_EventScript_Tukuna_c0::
	setspeaker Name_Tukuna
	msgbox BalugaonMend_Text_2, MSGBOX_DEFAULT
	release
	end

BalugaonMend_EventScript_Timburr::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TIMBURR, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BalugaonMend_Text_3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonMend_EventScript_Runu::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, BalugaonMend_EventScript_Runu_c0
	setspeaker Name_Runu
	msgbox BalugaonMend_Text_4, MSGBOX_DEFAULT
	release
	end
BalugaonMend_EventScript_Runu_c0::
	setspeaker Name_Runu
	msgbox BalugaonMend_Text_5, MSGBOX_DEFAULT
	release
	end

BalugaonMend_EventScript_Wooper::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WOOPER, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BalugaonMend_Text_6, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonMend_EventScript_Boatman::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, BalugaonMend_EventScript_Boatman_c0
	setspeaker Name_Boatman
	msgbox BalugaonMend_Text_7, MSGBOX_DEFAULT
	release
	end
BalugaonMend_EventScript_Boatman_c0::
	setspeaker Name_Boatman
	msgbox BalugaonMend_Text_8, MSGBOX_DEFAULT
	release
	end

BalugaonMend_EventScript_Natha::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, BalugaonMend_EventScript_Natha_c0
	setspeaker Name_Natha
	msgbox BalugaonMend_Text_9, MSGBOX_DEFAULT
	release
	end
BalugaonMend_EventScript_Natha_c0::
	setspeaker Name_Natha
	msgbox BalugaonMend_Text_10, MSGBOX_DEFAULT
	release
	end

BalugaonMend_EventScript_Gull::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BalugaonMend_Text_11, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonMend_EventScript_OurSign11::
	msgbox BalugaonMend_Text_12, MSGBOX_SIGN
	end

BalugaonMend_EventScript_Whale::
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_NIGHT, BalugaonMend_EventScript_Whale_day
	closemessage
	delay 60
	waitse
	playmoncry SPECIES_WAILORD, CRY_MODE_FAINT
	waitmoncry
	playse SE_M_WHIRLPOOL
	setvar VAR_0x8004, SPECIES_WAILORD
	setvar VAR_0x8005, 182
	setvar VAR_0x8006, 66
	callnative ChakraGreat_Rise
	waitstate
	delay 40
	goto_if_set FLAG_CH_WHALE, BalugaonMend_EventScript_Whale_more
	setflag FLAG_CH_WHALE
	setspeaker NULL
	msgbox BalugaonMend_Text_13, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonMend_Text_14, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonMend_Text_15, MSGBOX_DEFAULT
	goto BalugaonMend_EventScript_Whale_down
BalugaonMend_EventScript_Whale_more::
	goto_if_unset FLAG_CH_SONG_KHORDHA, BalugaonMend_EventScript_Whale_few
	goto_if_unset FLAG_CH_SONG_BBSR, BalugaonMend_EventScript_Whale_few
	goto_if_unset FLAG_CH_SONG_CUTTACK, BalugaonMend_EventScript_Whale_few
	goto_if_unset FLAG_CH_SONG_PARADIP, BalugaonMend_EventScript_Whale_few
	goto_if_unset FLAG_CH_SONG_SIMLIPAL, BalugaonMend_EventScript_Whale_few
	goto_if_unset FLAG_CH_SONG_ROURKELA, BalugaonMend_EventScript_Whale_few
	goto_if_set FLAG_CH_SONG_SIX, BalugaonMend_EventScript_Whale_few
	setflag FLAG_CH_SONG_SIX
	setspeaker NULL
	msgbox BalugaonMend_Text_16, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonMend_Text_17, MSGBOX_DEFAULT
	closemessage
	delay 60
	playmoncry SPECIES_WAILORD, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox BalugaonMend_Text_18, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonMend_Text_19, MSGBOX_DEFAULT
	goto BalugaonMend_EventScript_Whale_down
BalugaonMend_EventScript_Whale_few::
	setspeaker NULL
	msgbox BalugaonMend_Text_20, MSGBOX_DEFAULT
BalugaonMend_EventScript_Whale_down::
	closemessage
	delay 40
	playse SE_M_SURF
	callnative ChakraGreat_Sink
	waitstate
	return
BalugaonMend_EventScript_Whale_day::
	setspeaker NULL
	msgbox BalugaonMend_Text_21, MSGBOX_DEFAULT
	return

BalugaonMend_Text_1:
	.string "The whole roof’s a morning’s work, if\n"
	.string "somebody had a ladder. We HAD a ladder.\l"
	.string "My uncle lent it to a man called Jagu.\p"
	.string "So Timburr throws, and your father\n"
	.string "catches. We’ve only lost four tiles.$"

BalugaonMend_Text_2:
	.string "Two seals, and I still haven’t got a\n"
	.string "ladder. I know which one I’m more\l"
	.string "surprised about.$"

BalugaonMend_Text_3:
	.string "Timburr carried that beam up from the\n"
	.string "beach by itself. It wants you to look at\l"
	.string "the beam. Look at the beam.$"

BalugaonMend_Text_4:
	.string "Wooper found my slate! It was right\n"
	.string "down in the mud. It still says seven\l"
	.string "eights on it, and it’s still wrong.$"

BalugaonMend_Text_5:
	.string "The school’s got half a roof! We all sit\n"
	.string "under the half. When it rains, we all like\l"
	.string "each other much more.$"

BalugaonMend_Text_6:
	.string "Wooper digs, and finds things, and gives\n"
	.string "them back. There’s a whole row of them\l"
	.string "on the wall: a cup, one bell, eleven left\l"
	.string "shoes.$"

BalugaonMend_Text_7:
	.string "She turned over twice and came home on\n"
	.string "her own. You don’t scrap a boat like\l"
	.string "that. You say thank you, and you get\l"
	.string "the tar.\p"
	.string "She won’t lie quiet off the end of that\n"
	.string "pier at night, though. She says\l"
	.string "something comes up to look at her.$"

BalugaonMend_Text_8:
	.string "She’s been out as far as the first\n"
	.string "marker. She pulls a bit to the left. So\l"
	.string "do I, these days.$"

BalugaonMend_Text_9:
	.string "Still here, the pair of us. Neither of us\n"
	.string "did anything clever. We just didn’t let\l"
	.string "go.\p"
	.string "Kunti’s lost the board. She says that\n"
	.string "means she won.$"

BalugaonMend_Text_10:
	.string "It’s put out a new leaf. There, up by the\n"
	.string "break. I’ve told everybody.\p"
	.string "Kunti’s told everybody that I’ve told\n"
	.string "everybody.$"

BalugaonMend_Text_11:
	.string "Wingull sat out the whole storm on the\n"
	.string "shelter roof, shouting. People say it\l"
	.string "helped.$"

BalugaonMend_Text_12:
	.string "ROAD WASHED OUT.\p"
	.string "Under it, in crayon: “but only a bit”.$"

BalugaonMend_Text_13:
	.string "Something turns over in the lake, the\n"
	.string "way you turn over in bed. All along the\l"
	.string "shore, the boats knock together.$"

BalugaonMend_Text_14:
	.string "It’s white with age. It’s got one eye\n"
	.string "out of the water, and you’re in it.$"

BalugaonMend_Text_15:
	.string "It sings a line. Then it stops, for as\n"
	.string "long as another line would take.$"

BalugaonMend_Text_16:
	.string "It came. It sings its line, and leaves\n"
	.string "the gap.$"

BalugaonMend_Text_17:
	.string "You put the drum to the water, and give\n"
	.string "it what you’ve got. A street of\l"
	.string "pinwheels. A wall. An anchor. A tree, a\l"
	.string "hooter, a hill.$"

BalugaonMend_Text_18:
	.string "It holds completely still. Nobody’s ever\n"
	.string "sung it that before.$"

BalugaonMend_Text_19:
	.string "It isn’t all of it. You both know it isn’t.\n"
	.string "But when it goes down it goes slowly,\l"
	.string "and it looks back.$"

BalugaonMend_Text_20:
	.string "It came. It sings its line, and leaves\n"
	.string "the gap, and waits.$"

BalugaonMend_Text_21:
	.string "The note goes out along the top of the\n"
	.string "water, a long way. A Wingull looks round.\l"
	.string "Nothing else does. Not in this light.$"
@ [/chakra life]
BalugaonMend_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BalugaonMend_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BalugaonMend_OnFrame
	.byte 0

BalugaonMend_OnTransition:
	call_if_ge VAR_ACT1_STATE, ACT1_HALL, BalugaonMend_EventScript_LeagueGone
	call_if_eq VAR_ACT1_STATE, ACT1_CHOSEN, BalugaonMend_EventScript_MaWaits
	end

BalugaonMend_EventScript_LeagueGone::
	setflag FLAG_HIDE_MEND_LEAGUE
	return

BalugaonMend_EventScript_MaWaits::
	clearflag FLAG_HIDE_MEND_MA
	return

BalugaonMend_OnFrame:
	map_script_2 VAR_ACT1_STATE, ACT1_CHOSEN, BalugaonMend_EventScript_Goodbye
	.2byte 0

@ The League has come to close the gym for good. The player asks for the chance to earn it.
BalugaonMend_EventScript_Clerk::
	lock
	faceplayer
	say Name_Clerk, BalugaonMend_Text_Clerk
	release
	end

BalugaonMend_EventScript_Registrar::
	lockall
	applymovement LOCALID_MEND_REGISTRAR, Common_Movement_FacePlayer
	waitmovement 0
	goto_if_set FLAG_CH_MEND_HEARD_REGISTRAR, BalugaonMend_EventScript_BackAgain
	portrait TRAINER_PIC_CHAKRA_MOHANTY
	say Name_Registrar, BalugaonMend_Text_Registrar1
	hideportrait
	say Name_Clerk, BalugaonMend_Text_Clerk1
	closemessage
	applymovement LOCALID_MEND_AJA, BalugaonMend_Movement_Shout
	waitmovement 0
	say Name_Aja, BalugaonMend_Text_Aja1
	say Name_Registrar, BalugaonMend_Text_Registrar2
	closemessage
	delay 30
	setspeaker NULL
	msgbox BalugaonMend_Text_OpenBook, MSGBOX_DEFAULT
	portrait TRAINER_PIC_CHAKRA_MOHANTY
	say Name_Registrar, BalugaonMend_Text_Registrar3
	hideportrait
	setflag FLAG_CH_MEND_HEARD_REGISTRAR @ a no brings the player straight back to the question, not to the start
BalugaonMend_EventScript_Offer::
	setspeaker NULL
	msgbox BalugaonMend_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BalugaonMend_EventScript_NotAsked
	msgbox BalugaonMend_Text_LetMeEarnIt, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MEND_CLERK, Common_Movement_WalkInPlaceFasterLeft
	delay 40
	say Name_Registrar, BalugaonMend_Text_Registrar4
	say Name_Registrar, BalugaonMend_Text_Registrar5
	closemessage
	playse SE_CLICK
	delay 40
	setspeaker NULL
	msgbox BalugaonMend_Text_Pencil, MSGBOX_DEFAULT
	say Name_Registrar, BalugaonMend_Text_Registrar7
	say Name_Aja, BalugaonMend_Text_Aja3
	closemessage
	setvar VAR_ACT1_STATE, ACT1_HALL
	playse SE_DOOR
	warp MAP_BALUGAON_HALL, 9, 12
	waitstate
	releaseall
	end

BalugaonMend_EventScript_BackAgain::
	portrait TRAINER_PIC_CHAKRA_MOHANTY
	say Name_Registrar, BalugaonMend_Text_BackAgain
	hideportrait
	goto BalugaonMend_EventScript_Offer

BalugaonMend_EventScript_NotAsked::
	say Name_Registrar, BalugaonMend_Text_TakeYourTime
	releaseall
	end

BalugaonMend_Movement_Shout:
	emote_exclamation_mark
	delay_16
	walk_in_place_faster_right
	walk_in_place_faster_right
	step_end

@ Ma says goodbye outside the hall.
BalugaonMend_EventScript_Goodbye::
	lockall
	applymovement LOCALID_PLAYER, BalugaonMend_Movement_DownSteps
	waitmovement 0
	say Name_Ma, BalugaonMend_Text_Ma1
	say Name_Ma, BalugaonMend_Text_Ma2
	setspeaker NULL
	giveitem ITEM_POKE_BALL, 5
	giveitem ITEM_POTION, 3
	say Name_Ma, BalugaonMend_Text_Ma3
	closemessage
	setflag FLAG_SYS_B_DASH
	playfanfare MUS_OBTAIN_ITEM
	setspeaker NULL
	message BalugaonMend_Text_Shoes
	waitfanfare
	waitmessage
	waitbuttonpress
	bufferpartymonnick STR_VAR_1, 0
	say Name_Ma, BalugaonMend_Text_Ma4
	closemessage
	setvar VAR_ACT1_STATE, ACT1_ROAD
	applymovement LOCALID_MEND_MA, BalugaonMend_Movement_MaLeaves
	waitmovement 0
	setflag FLAG_HIDE_MEND_MA
	removeobject LOCALID_MEND_MA
	delay 20
	setobjectxyperm LOCALID_MEND_BAPA, 23, 16
	addobject LOCALID_MEND_BAPA
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	applymovement LOCALID_MEND_BAPA, BalugaonMend_Movement_BapaComes
	waitmovement 0
	say Name_Bapa, BalugaonMend_Text_BapaGift1
	setspeaker NULL
	giveitem ITEM_EXP_SHARE
	setflag FLAG_CH_EXP_SHARE
	setflag FLAG_CH_EXP_ON
	say Name_Bapa, BalugaonMend_Text_BapaGift2
	closemessage
	applymovement LOCALID_MEND_BAPA, BalugaonMend_Movement_MaLeaves
	waitmovement 0
	setobjectxyperm LOCALID_MEND_BAPA, 12, 15
	removeobject LOCALID_MEND_BAPA
	releaseall
	end

BalugaonMend_EventScript_Ma::
	bufferpartymonnick STR_VAR_1, 0
	talk Name_Ma, BalugaonMend_Text_Ma4

BalugaonMend_Movement_DownSteps:
	walk_down
	walk_down
	step_end

@ Bapa said no, so he can't come out with her. He waits till she's gone.
BalugaonMend_Movement_BapaComes:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

BalugaonMend_Movement_MaLeaves:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

@ Bikash keeps the player off the Khordha road until there is a Pokémon to go with.
BalugaonMend_EventScript_NotYet::
	lockall
	applymovement LOCALID_MEND_DRIVER, Common_Movement_FacePlayer
	waitmovement 0
	say Name_Driver, BalugaonMend_Text_NotYet
	closemessage
	applymovement LOCALID_PLAYER, BalugaonMend_Movement_StepBack
	waitmovement 0
	releaseall
	end

BalugaonMend_Movement_StepBack:
	walk_left
	step_end

BalugaonMend_EventScript_Driver::
	lock
	faceplayer
	goto_if_lt VAR_ACT1_STATE, ACT1_ROAD, BalugaonMend_EventScript_DriverEarly
	say Name_Driver, BalugaonMend_Text_Driver
	release
	end

BalugaonMend_EventScript_DriverEarly::
	say Name_Driver, BalugaonMend_Text_NotYet
	release
	end

BalugaonMend_EventScript_Aja::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_REGISTERED, BalugaonMend_EventScript_AjaSeal
	goto_if_ge VAR_ACT1_STATE, ACT1_CHOOSE, BalugaonMend_EventScript_AjaRoad
	say Name_Aja, BalugaonMend_Text_AjaBefore
	release
	end

BalugaonMend_EventScript_AjaRoad::
	say Name_Aja, BalugaonMend_Text_AjaRoad
	release
	end

BalugaonMend_EventScript_AjaSeal::
	say Name_Aja, BalugaonMend_Text_AjaSeal
	release
	end

BalugaonMend_EventScript_Bapa::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_ROAD, BalugaonMend_EventScript_BapaRoad
	say Name_Bapa, BalugaonMend_Text_Bapa
	release
	end

BalugaonMend_EventScript_BapaRoad::
	say Name_Bapa, BalugaonMend_Text_BapaRoad
	release
	end

BalugaonMend_EventScript_Mausi::
	talk Name_Mausi, BalugaonMend_Text_Mausi

BalugaonMend_EventScript_Weaver::
	talk Name_Weaver, BalugaonMend_Text_Weaver

BalugaonMend_EventScript_Farmer::
	talk Name_Farmer, BalugaonMend_Text_Farmer

BalugaonMend_EventScript_Fisher::
	talk Name_Fisher, BalugaonMend_Text_Fisher

BalugaonMend_EventScript_Bride::
	talk Name_Bride, BalugaonMend_Text_Bride

BalugaonMend_EventScript_Phanpy::
	mon SPECIES_PHANPY, BalugaonMend_Text_Phanpy

BalugaonMend_EventScript_Miltank::
	mon SPECIES_MILTANK, BalugaonMend_Text_Miltank

BalugaonMend_EventScript_Notice::
	lockall
	goto_if_ge VAR_ACT1_STATE, ACT1_HALL, BalugaonMend_EventScript_NoticeNew
	msgbox BalugaonMend_Text_Notice, MSGBOX_DEFAULT
	releaseall
	end

BalugaonMend_EventScript_NoticeNew::
	msgbox BalugaonMend_Text_NoticeNew, MSGBOX_DEFAULT
	releaseall
	end

BalugaonMend_EventScript_Plinth::
	msgbox BalugaonMend_Text_Plinth, MSGBOX_SIGN
	end

BalugaonMend_EventScript_TubeWell::
	msgbox BalugaonMend_Text_TubeWell, MSGBOX_SIGN
	end

BalugaonMend_Text_Clerk:
	.string "It’s only a form. One box says LEADER.\n"
	.string "If the box is empty, there’s another\l"
	.string "form.$"

BalugaonMend_Text_Registrar1:
	.string "Ananya Mohanty, from the League. I’m\n"
	.string "sorry. I’m here to close this gym. For\l"
	.string "good.$"

BalugaonMend_Text_Clerk1:
	.string "Leader, deceased. Successor, none. It’s\n"
	.string "only the form, sir.$"

BalugaonMend_Text_Aja1:
	.string "Only the form! Two hundred and ten of\n"
	.string "us were inside your form!$"

BalugaonMend_Text_Registrar2:
	.string "I know what this building did. I’ve read\n"
	.string "every page. Twice.\p"
	.string "But no leader, no money. That’s the rule.\n"
	.string "I can’t bend it.$"

BalugaonMend_Text_OpenBook:
	.string "Professor Ketaki’s book is in your bag.\n"
	.string "It is always in your bag.\p"
	.string "You hold it out, open at the first page.$"

BalugaonMend_Text_Registrar3:
	.string "She crossed out her own name. …And she\n"
	.string "left a space.\p"
	.string "What is it you’re asking me?$"

BalugaonMend_Text_Ask:
	.string "Ask for the chance to earn it?$"

BalugaonMend_Text_LetMeEarnIt:
	.string "“Don’t give it to me.”\p"
	.string "“Let me earn it.”$"

BalugaonMend_Text_TakeYourTime:
	.string "It’s all right. I’ve got tea to finish,\n"
	.string "and my driver’s asleep. Take your time.$"

BalugaonMend_Text_Registrar4:
	.string "…Ranjan. Put the pen down.$"

BalugaonMend_Text_Registrar5:
	.string "Eight seals, then, from eight leaders.\n"
	.string "Then the League tests you here, at this\l"
	.string "door.\p"
	.string "Do that, and I burn this form myself.$"

BalugaonMend_Text_Pencil:
	.string "She writes your name in the space. She\n"
	.string "writes it in pencil.$"

BalugaonMend_Text_Registrar7:
	.string "That’s all I can do, {PLAYER}. You ink it.$"

BalugaonMend_Text_Aja3:
	.string "You’ll want a Pokémon beside you. Come\n"
	.string "inside. The Professor had five.$"

BalugaonMend_Text_Ma1:
	.string "Eight towns.$"

BalugaonMend_Text_Ma2:
	.string "Bapa said no. Then he went and mended\n"
	.string "the strap on your bag. So.\p"
	.string "Here. It’s packed.$"

BalugaonMend_Text_Ma3:
	.string "And take those sandals off. These have\n"
	.string "proper soles.$"

BalugaonMend_Text_Shoes:
	.string "{PLAYER} put on the new shoes.\p"
	.string "Hold down the B Button to run!$"

BalugaonMend_Text_Ma4:
	.string "You come home between towns. Not after\n"
	.string "all of them. Between.\p"
	.string "You and {STR_VAR_1}. Go, before I say no\n"
	.string "too.$"

BalugaonMend_Text_NotYet:
	.string "Whoa, whoa! You don’t walk to Khordha\n"
	.string "without a Pokémon beside you. Not while\l"
	.string "I’m standing here.$"

BalugaonMend_Text_Driver:
	.string "I’d drive you, but there’s still salt in\n"
	.string "the engine.\p"
	.string "My niece Mini is just up the road. She\n"
	.string "battles everyone. Everyone. You’ve\l"
	.string "been warned!$"

BalugaonMend_Text_AjaBefore:
	.string "They’ve been standing there an hour.\n"
	.string "She keeps reading the marigolds.$"

BalugaonMend_Text_AjaRoad:
	.string "Start with Kalpana at the Khordha\n"
	.string "akhada. She’ll shout. That’s how you\l"
	.string "know she likes you.$"

BalugaonMend_Text_AjaSeal:
	.string "One! I read it to the hall. All four of\n"
	.string "them listened. Phanpy pretended not to.$"

BalugaonMend_Text_Bapa:
	.string "Thirty more tiles and it’s a house\n"
	.string "again. Your mother’s promised a feast.\p"
	.string "Careful of the wet lime.$"

BalugaonMend_Text_BapaGift1:
	.string "The strap was loose. I only fixed the\n"
	.string "strap.\p"
	.string "…And this goes in the side pocket.$"

BalugaonMend_Text_BapaGift2:
	.string "When one of yours learns something, the\n"
	.string "rest learn a little too. Nobody gets\l"
	.string "left behind.\p"
	.string "…Keep your feet dry.$"

BalugaonMend_Text_BapaRoad:
	.string "I told your mother you’d be gone by now.\p"
	.string "…Your feet are dry. Good.$"

BalugaonMend_Text_Mausi:
	.string "First chhena poda since the storm! The\n"
	.string "oven’s crooked, so it’s burnt on one\l"
	.string "side.\p"
	.string "Everyone wants the burnt side.$"

BalugaonMend_Text_Weaver:
	.string "Three saris on the line. Last week it\n"
	.string "was one.\p"
	.string "I’ve put a thin red border on all of\n"
	.string "them. For the night. You’d have to know\l"
	.string "to see it.$"

BalugaonMend_Text_Farmer:
	.string "It’s still white. That’s salt. You could\n"
	.string "put it on your dinner.\p"
	.string "We’ve opened the channel, and we’re\n"
	.string "washing it out, plot by plot. The pond\l"
	.string "does the work. I just shout at it.$"

BalugaonMend_Text_Fisher:
	.string "Mangroves. They’re small now, but water\n"
	.string "gets tired walking through mangroves.\p"
	.string "In ten years this shore will have a wall\n"
	.string "that grows.$"

BalugaonMend_Text_Bride:
	.string "I planted that one crooked. Gopal says\n"
	.string "leave it, crooked ones hold best.\p"
	.string "We’re having the wedding here.\n"
	.string "Everyone’s invited. I counted.$"

BalugaonMend_Text_Phanpy:
	.string "The Professor’s Phanpy won’t leave the\n"
	.string "shelter door. Somebody’s put a blanket\l"
	.string "on her.\p"
	.string "Somebody else has put another blanket\n"
	.string "on top of the first one.$"

BalugaonMend_Text_Miltank:
	.string "Miltank is eating somebody’s bunting.$"

BalugaonMend_Text_Notice:
	.string "LEAGUE NOTICE. This gym has no leader.\n"
	.string "It will be struck off the list today.\p"
	.string "Somebody has hung marigolds over it.$"

BalugaonMend_Text_NoticeNew:
	.string "LEAGUE NOTICE. Balugaon gym: open to\n"
	.string "one challenger.\p"
	.string "Below it, in pencil: {PLAYER}.$"

BalugaonMend_Text_Plinth:
	.string "The floor of Prasanta’s house, swept\n"
	.string "clean. There are fresh marigolds on the\l"
	.string "step.\p"
	.string "He left for Khordha on foot, nine days\n"
	.string "ago. Gyarados went by the canal, beside\l"
	.string "him.$"

BalugaonMend_Text_TubeWell:
	.string "The new tube well stands on a high\n"
	.string "step. The water’s cold, and it’s sweet.$"

BalugaonMend_Text_BackAgain:
	.string "The tea’s finished, and the driver’s\n"
	.string "still asleep. So. What is it you’re asking\l"
	.string "me?$"
