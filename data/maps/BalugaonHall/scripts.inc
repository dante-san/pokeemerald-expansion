@ Five duties of the shelter, five young Pokémon. Species: include/constants/chakra.h
BalugaonHall_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BalugaonHall_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BalugaonHall_OnFrame
	.byte 0

BalugaonHall_OnTransition:
	call_if_ge VAR_ACT1_STATE, ACT1_CHOSEN, BalugaonHall_EventScript_GuestsGone
	end

BalugaonHall_EventScript_GuestsGone::
	setflag FLAG_HIDE_HALL_GUESTS
	return

BalugaonHall_OnFrame:
	map_script_2 VAR_ACT1_STATE, ACT1_HALL, BalugaonHall_EventScript_Five
	.2byte 0

BalugaonHall_EventScript_Five::
	lockall
	applymovement LOCALID_PLAYER, BalugaonHall_Movement_WalkIn
	waitmovement 0
	say Name_Aja, BalugaonHall_Text_Aja1
	say Name_Aja, BalugaonHall_Text_Aja2
	say Name_Registrar, BalugaonHall_Text_Registrar1
	say Name_Aja, BalugaonHall_Text_Aja3
	closemessage
	applymovement LOCALID_HALL_AJA, BalugaonHall_Movement_AjaAside
	applymovement LOCALID_HALL_REGISTRAR, BalugaonHall_Movement_RegistrarAside
	waitmovement 0
	copyobjectxytoperm LOCALID_HALL_AJA
	copyobjectxytoperm LOCALID_HALL_REGISTRAR
	setvar VAR_ACT1_STATE, ACT1_CHOOSE
	releaseall
	end

BalugaonHall_Movement_WalkIn:
	walk_up
	walk_up
	step_end

BalugaonHall_Movement_AjaAside:
	walk_left
	walk_in_place_faster_right
	step_end

BalugaonHall_Movement_RegistrarAside:
	walk_right
	walk_in_place_faster_left
	step_end

BalugaonHall_EventScript_DontGo::
	lockall
	say Name_Aja, BalugaonHall_Text_DontGo
	closemessage
	applymovement LOCALID_PLAYER, BalugaonHall_Movement_Up
	waitmovement 0
	releaseall
	end

BalugaonHall_Movement_Up:
	walk_up
	step_end

BalugaonHall_EventScript_Lamp::
	setvar VAR_0x8009, STARTER_LAMP
	setvar VAR_0x800A, LOCALID_HALL_LAMP
	lock
	faceplayer
	waitse
	playmoncry STARTER_LAMP, CRY_MODE_NORMAL
	bufferspeciesname STR_VAR_1, STARTER_LAMP
	goto_if_ne VAR_ACT1_STATE, ACT1_CHOOSE, BalugaonHall_EventScript_LampOnDuty
	showmonpic STARTER_LAMP, 10, 3
	msgbox BalugaonHall_Text_Lamp, MSGBOX_DEFAULT
	msgbox BalugaonHall_Text_Take, MSGBOX_YESNO
	hidemonpic
	goto_if_eq VAR_RESULT, NO, BalugaonHall_EventScript_Release
	setflag FLAG_HALL_TOOK_LAMP
	goto BalugaonHall_EventScript_Chosen

BalugaonHall_EventScript_LampOnDuty::
	msgbox BalugaonHall_Text_LampOnDuty, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonHall_EventScript_Water::
	setvar VAR_0x8009, STARTER_WATER
	setvar VAR_0x800A, LOCALID_HALL_WATER
	lock
	faceplayer
	waitse
	playmoncry STARTER_WATER, CRY_MODE_NORMAL
	bufferspeciesname STR_VAR_1, STARTER_WATER
	goto_if_ne VAR_ACT1_STATE, ACT1_CHOOSE, BalugaonHall_EventScript_WaterOnDuty
	showmonpic STARTER_WATER, 10, 3
	msgbox BalugaonHall_Text_Water, MSGBOX_DEFAULT
	msgbox BalugaonHall_Text_Take, MSGBOX_YESNO
	hidemonpic
	goto_if_eq VAR_RESULT, NO, BalugaonHall_EventScript_Release
	setflag FLAG_HALL_TOOK_WATER
	goto BalugaonHall_EventScript_Chosen

BalugaonHall_EventScript_WaterOnDuty::
	msgbox BalugaonHall_Text_WaterOnDuty, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonHall_EventScript_Bank::
	setvar VAR_0x8009, STARTER_BANK
	setvar VAR_0x800A, LOCALID_HALL_BANK
	lock
	faceplayer
	waitse
	playmoncry STARTER_BANK, CRY_MODE_NORMAL
	bufferspeciesname STR_VAR_1, STARTER_BANK
	goto_if_ne VAR_ACT1_STATE, ACT1_CHOOSE, BalugaonHall_EventScript_BankOnDuty
	showmonpic STARTER_BANK, 10, 3
	msgbox BalugaonHall_Text_Bank, MSGBOX_DEFAULT
	msgbox BalugaonHall_Text_Take, MSGBOX_YESNO
	hidemonpic
	goto_if_eq VAR_RESULT, NO, BalugaonHall_EventScript_Release
	setflag FLAG_HALL_TOOK_BANK
	goto BalugaonHall_EventScript_Chosen

BalugaonHall_EventScript_BankOnDuty::
	msgbox BalugaonHall_Text_BankOnDuty, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonHall_EventScript_Siren::
	setvar VAR_0x8009, STARTER_SIREN
	setvar VAR_0x800A, LOCALID_HALL_SIREN
	lock
	faceplayer
	waitse
	playmoncry STARTER_SIREN, CRY_MODE_NORMAL
	bufferspeciesname STR_VAR_1, STARTER_SIREN
	goto_if_ne VAR_ACT1_STATE, ACT1_CHOOSE, BalugaonHall_EventScript_SirenOnDuty
	showmonpic STARTER_SIREN, 10, 3
	msgbox BalugaonHall_Text_Siren, MSGBOX_DEFAULT
	msgbox BalugaonHall_Text_Take, MSGBOX_YESNO
	hidemonpic
	goto_if_eq VAR_RESULT, NO, BalugaonHall_EventScript_Release
	setflag FLAG_HALL_TOOK_SIREN
	goto BalugaonHall_EventScript_Chosen

BalugaonHall_EventScript_SirenOnDuty::
	msgbox BalugaonHall_Text_SirenOnDuty, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonHall_EventScript_Door::
	setvar VAR_0x8009, STARTER_DOOR
	setvar VAR_0x800A, LOCALID_HALL_DOOR
	lock
	faceplayer
	waitse
	playmoncry STARTER_DOOR, CRY_MODE_NORMAL
	bufferspeciesname STR_VAR_1, STARTER_DOOR
	goto_if_ne VAR_ACT1_STATE, ACT1_CHOOSE, BalugaonHall_EventScript_DoorOnDuty
	showmonpic STARTER_DOOR, 10, 3
	msgbox BalugaonHall_Text_Door, MSGBOX_DEFAULT
	msgbox BalugaonHall_Text_Take, MSGBOX_YESNO
	hidemonpic
	goto_if_eq VAR_RESULT, NO, BalugaonHall_EventScript_Release
	setflag FLAG_HALL_TOOK_DOOR
	goto BalugaonHall_EventScript_Chosen

BalugaonHall_EventScript_DoorOnDuty::
	msgbox BalugaonHall_Text_DoorOnDuty, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonHall_EventScript_Release::
	release
	end

BalugaonHall_EventScript_Chosen::
	copyvar VAR_CHAKRA_STARTER, VAR_0x8009
	removeobject VAR_0x800A
	setflag FLAG_SYS_POKEMON_GET
	givemon VAR_CHAKRA_STARTER, STARTER_LEVEL
	playfanfare MUS_OBTAIN_ITEM
	message BalugaonHall_Text_Got
	waitfanfare
	waitmessage
	waitbuttonpress
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BalugaonHall_EventScript_After
	setvar VAR_0x8004, 0
	call Common_EventScript_NameReceivedPartyMon
BalugaonHall_EventScript_After::
	say Name_Aja, BalugaonHall_Text_After1
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message BalugaonHall_Text_GotPokedex
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_SYS_POKEDEX_GET
	special SetUnlockedPokedexFlags
	say Name_Aja, BalugaonHall_Text_After2
	say Name_Registrar, BalugaonHall_Text_After3
	closemessage
	setvar VAR_ACT1_STATE, ACT1_CHOSEN
	release
	end

BalugaonHall_EventScript_Aja::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_CHOSEN, BalugaonHall_EventScript_AjaAfter
	say Name_Aja, BalugaonHall_Text_Aja3
	release
	end

BalugaonHall_EventScript_AjaAfter::
	say Name_Aja, BalugaonHall_Text_After2
	release
	end

BalugaonHall_EventScript_Registrar::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_CHOSEN, BalugaonHall_EventScript_RegistrarAfter
	say Name_Registrar, BalugaonHall_Text_Registrar2
	release
	end

BalugaonHall_EventScript_RegistrarAfter::
	say Name_Registrar, BalugaonHall_Text_After3
	release
	end

BalugaonHall_EventScript_InnerDoor::
	msgbox BalugaonHall_Text_InnerDoor, MSGBOX_SIGN
	end

BalugaonHall_Text_Aja1:
	.string "The Professor used to say a shelter is\n"
	.string "five jobs.\p"
	.string "Light the lamp, so people can find you.\n"
	.string "Keep the water, so they can drink. Hold\l"
	.string "the bank, so the ground stays.\p"
	.string "Sound the siren, so nobody sleeps\n"
	.string "through it. And stand at the door.$"

BalugaonHall_Text_Aja2:
	.string "She was raising one young Pokémon for\n"
	.string "each. That’s why there are five.\p"
	.string "They were up in the loft that night.\n"
	.string "Hers, every one.$"

BalugaonHall_Text_Registrar1:
	.string "And they’ve stayed at their posts? For\n"
	.string "three weeks?$"

BalugaonHall_Text_Aja3:
	.string "Four can keep the hall. One can walk\n"
	.string "with you.\p"
	.string "Go and say hello to them. All five. Then\n"
	.string "choose, and don’t rush it.$"

BalugaonHall_Text_Registrar2:
	.string "I’ve filled in two hundred of these\n"
	.string "forms. I’ve never seen a hall like this\l"
	.string "one.$"

BalugaonHall_Text_DontGo:
	.string "Out already? There are five of them\n"
	.string "looking at your back.$"

BalugaonHall_Text_Lamp:
	.string "{STR_VAR_1} has the lamp. It lights the\n"
	.string "wick each evening, before anyone asks.\p"
	.string "It is the warm one. It’s braver than it’s\n"
	.string "careful.$"

BalugaonHall_Text_Water:
	.string "{STR_VAR_1} has the water. It sits by\n"
	.string "the drums, and knows by the smell which\l"
	.string "one is sweet.\p"
	.string "It is the steady one. Not much moves it.$"

BalugaonHall_Text_Bank:
	.string "{STR_VAR_1} has the bank. It leans on\n"
	.string "the sandbags all day, as if the river\l"
	.string "might try again.\p"
	.string "It is the patient one. It’s slow, and\n"
	.string "it’s there.$"

BalugaonHall_Text_Siren:
	.string "{STR_VAR_1} has the siren. When the\n"
	.string "power went, it held the wire itself, and\l"
	.string "the siren kept going.\p"
	.string "It is the quick one. It hears trouble\n"
	.string "first.$"

BalugaonHall_Text_Door:
	.string "{STR_VAR_1} has the door. The Professor\n"
	.string "stood it beside her and taught it to\l"
	.string "plant its feet.\p"
	.string "It is the stubborn one. It won’t step\n"
	.string "back first.$"

BalugaonHall_Text_Take:
	.string "Ask {STR_VAR_1} to walk with you?$"

BalugaonHall_Text_LampOnDuty:
	.string "{STR_VAR_1} is trimming the wick with\n"
	.string "great care.$"

BalugaonHall_Text_WaterOnDuty:
	.string "{STR_VAR_1} has counted the water\n"
	.string "drums. It would like you to count them\l"
	.string "too.$"

BalugaonHall_Text_BankOnDuty:
	.string "{STR_VAR_1} is leaning on the sandbags.\n"
	.string "The sandbags are winning.$"

BalugaonHall_Text_SirenOnDuty:
	.string "{STR_VAR_1} has one ear on the siren\n"
	.string "and one on you.$"

BalugaonHall_Text_DoorOnDuty:
	.string "{STR_VAR_1} is standing at the door. It\n"
	.string "moves over a little, so you can stand\l"
	.string "there too.$"

BalugaonHall_Text_Got:
	.string "{STR_VAR_1} left its post and came to\n"
	.string "stand beside {PLAYER}!$"

BalugaonHall_Text_After1:
	.string "Good. Good. She’d have grumbled for a\n"
	.string "week and been pleased for a year.\p"
	.string "Now this. It was hers. Thirty-one years\n"
	.string "of research. The first page is Phanpy,\l"
	.string "and the drawing is terrible.$"

BalugaonHall_Text_GotPokedex:
	.string "{PLAYER} received Professor Ketaki’s\n"
	.string "Pokédex!$"

BalugaonHall_Text_After2:
	.string "The other four will keep the hall. I’ll\n"
	.string "tell them where you’ve got to. They like\l"
	.string "the news.$"

BalugaonHall_Text_After3:
	.string "Khordha is thirty-four kilometres up\n"
	.string "the road. Kalpana Paikaray teaches at\l"
	.string "the akhada there.\p"
	.string "She’s never been easy on anyone, so\n"
	.string "begin with her. When you have her seal,\l"
	.string "bring it to my office.$"

BalugaonHall_Text_InnerDoor:
	.string "The great door. The new bar is sal wood,\n"
	.string "as thick as your arm.\p"
	.string "There are two worn places on the floor,\n"
	.string "where someone stood.$"
