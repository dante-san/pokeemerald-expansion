@ Written by world/build.py. Edit world/, not this file.
SimlipalDeep_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SimlipalDeep_OnTransition
	.byte 0

SimlipalDeep_OnTransition:
	call_if_eq VAR_0x8009, 143, SimlipalDeep_EventScript_Clear
	end

SimlipalDeep_EventScript_Clear::
	setvar VAR_0x8009, 0
	return

SimlipalDeep_EventScript_Suicune::
	lockall
	goto_if_set FLAG_UNUSED_0x938, SimlipalDeep_EventScript_Suicune_today
	setspeaker NULL
	msgbox SimlipalDeep_Text_1, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalDeep_Text_2, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalDeep_Text_3, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalDeep_Text_4, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SimlipalDeep_EventScript_Suicune_no
	setspeaker NULL
	msgbox SimlipalDeep_Text_5, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalDeep_Text_6, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SimlipalDeep_EventScript_Suicune_go
	call Common_EventScript_SaveGame
	setspeaker NULL
	msgbox SimlipalDeep_Text_7, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SimlipalDeep_EventScript_Suicune_no
SimlipalDeep_EventScript_Suicune_go::
	closemessage
	delay 40
	setspeaker NULL
	msgbox SimlipalDeep_Text_8, MSGBOX_DEFAULT
	closemessage
	delay 60
	playmoncry SPECIES_SUICUNE, CRY_MODE_ENCOUNTER
	waitmoncry
	delay 30
	setspeaker NULL
	msgbox SimlipalDeep_Text_9, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalDeep_Text_10, MSGBOX_DEFAULT
	closemessage
	delay 40
	setvar VAR_0x8009, 143
	setwildbattle SPECIES_SUICUNE, 34
	callnative ChakraFall_Battle
	waitstate
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, SimlipalDeep_EventScript_Suicune_caught
	goto_if_eq VAR_RESULT, B_OUTCOME_LOST, SimlipalDeep_EventScript_Suicune_lost
	goto_if_eq VAR_RESULT, B_OUTCOME_DREW, SimlipalDeep_EventScript_Suicune_lost
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, SimlipalDeep_EventScript_Suicune_won
	setspeaker NULL
	msgbox SimlipalDeep_Text_11, MSGBOX_DEFAULT
	setflag FLAG_UNUSED_0x938
	releaseall
	end
SimlipalDeep_EventScript_Suicune_won::
	setspeaker NULL
	msgbox SimlipalDeep_Text_12, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalDeep_Text_13, MSGBOX_DEFAULT
	setflag FLAG_UNUSED_0x938
	releaseall
	end
SimlipalDeep_EventScript_Suicune_caught::
	setflag FLAG_CH_SUICUNE
	removeobject LOCALID_SIMLIPAL_DEEP_SUICUNE
	setspeaker NULL
	msgbox SimlipalDeep_Text_14, MSGBOX_DEFAULT
	releaseall
	end
SimlipalDeep_EventScript_Suicune_lost::
	setflag FLAG_UNUSED_0x938
	fadescreen FADE_TO_BLACK
	delay 60
	playbgm MUS_DUMMY, FALSE
	warp MAP_SIMLIPAL_ROAD, 33, 58
	waitstate
	releaseall
	end
SimlipalDeep_EventScript_Suicune_today::
	setspeaker NULL
	msgbox SimlipalDeep_Text_15, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalDeep_Text_16, MSGBOX_DEFAULT
SimlipalDeep_EventScript_Suicune_no::
	releaseall
	end

SimlipalDeep_EventScript_Bed::
	lockall
	setspeaker NULL
	msgbox SimlipalDeep_Text_17, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalDeep_Text_18, MSGBOX_DEFAULT
	releaseall
	end

SimlipalDeep_EventScript_Sign5::
	msgbox SimlipalDeep_Text_19, MSGBOX_SIGN
	end

SimlipalDeep_EventScript_Sign6::
	msgbox SimlipalDeep_Text_20, MSGBOX_SIGN
	end

SimlipalDeep_Text_1:
	.string "Something’s lying on the ice, with its\n"
	.string "paws crossed. Its mane’s moving, as if\l"
	.string "there was a wind. There isn’t any wind.$"

SimlipalDeep_Text_2:
	.string "There’s a mark round each of its feet,\n"
	.string "where the fur’s never grown back. It’s\l"
	.string "as thin as a hair.$"

SimlipalDeep_Text_3:
	.string "It’s so much older, and so much\n"
	.string "stronger, than anything you’ve met on\l"
	.string "the road. It’s asleep. You could just go\l"
	.string "out again, on the sides of your feet.$"

SimlipalDeep_Text_4:
	.string "Wake it?$"

SimlipalDeep_Text_5:
	.string "(It’s at about LEVEL 34. If it’s too\n"
	.string "much for you, you’ll wake up outside, in\l"
	.string "the grass, and your Pokémon will be\l"
	.string "well.)$"

SimlipalDeep_Text_6:
	.string "Save the game first?$"

SimlipalDeep_Text_7:
	.string "Now?$"

SimlipalDeep_Text_8:
	.string "You say hello. It’s only a small sort of\n"
	.string "hello.$"

SimlipalDeep_Text_9:
	.string "It opens its eyes. It looks at you\n"
	.string "first. Then it looks at your hands.$"

SimlipalDeep_Text_10:
	.string "You haven’t got anything in them. You\n"
	.string "show it.$"

SimlipalDeep_Text_11:
	.string "When you look back, it’s lying down\n"
	.string "again. One ear’s still pointing at you.$"

SimlipalDeep_Text_12:
	.string "It isn’t hurt. It’s sat down, that’s all,\n"
	.string "and it’s looking at you as if you’d told\l"
	.string "it something interesting.$"

SimlipalDeep_Text_13:
	.string "Then it puts its head on its paws. It’d\n"
	.string "like to think about it.$"

SimlipalDeep_Text_14:
	.string "The ice where it was lying has started,\n"
	.string "very quietly, to be water.$"

SimlipalDeep_Text_15:
	.string "It’s asleep. It knows you’re here. You\n"
	.string "can tell by the ear.$"

SimlipalDeep_Text_16:
	.string "Tomorrow, perhaps.$"

SimlipalDeep_Text_17:
	.string "There’s a dent in the ice, just the size\n"
	.string "of somebody curled up small. And beside\l"
	.string "it, four hairs of silver, laid out in a\l"
	.string "row.$"

SimlipalDeep_Text_18:
	.string "It brought them with it.$"

SimlipalDeep_Text_19:
	.string "There’s a fern in the ice, uncurling. It’s\n"
	.string "been uncurling for nine hundred years.$"

SimlipalDeep_Text_20:
	.string "Ice, as clear as a window. There’s a leaf\n"
	.string "in it, and on the leaf there’s a Combee,\l"
	.string "very surprised.$"
