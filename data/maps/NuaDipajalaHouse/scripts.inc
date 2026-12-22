@ Written by world/build.py. Edit world/, not this file.
NuaDipajalaHouse_MapScripts::
	.byte 0

NuaDipajalaHouse_EventScript_Sulochana::
	lock
	faceplayer
	setspeaker Name_Sulochana
	msgbox NuaDipajalaHouse_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Sulochana
	msgbox NuaDipajalaHouse_Text_2, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_Sulochana
	msgbox NuaDipajalaHouse_Text_3, MSGBOX_DEFAULT
	release
	end

NuaDipajalaHouse_EventScript_Sit::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LITWICK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajalaHouse_Text_4, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajalaHouse_EventScript_Sign1::
	msgbox NuaDipajalaHouse_Text_5, MSGBOX_SIGN
	end

NuaDipajalaHouse_Text_1:
	.string "There you are! Sit. Not there, that’s\n"
	.string "Litwick’s. It’s never sat on a chair\l"
	.string "before. It’s sitting on ALL of them.$"

NuaDipajalaHouse_Text_2:
	.string "Give me your Pokémon. Look at the state\n"
	.string "of them, they’ve been up all night,\l"
	.string "carrying me home my own lamps.$"

NuaDipajalaHouse_Text_3:
	.string "There. I keep two in the window now.\n"
	.string "One’s so they know which house is\l"
	.string "theirs. The other one’s for anybody\l"
	.string "else who’s out there. You never know.\l"
	.string "You really, really never know.$"

NuaDipajalaHouse_Text_4:
	.string "Litwick’s got a cushion, a saucer and a\n"
	.string "name on a card. It keeps looking at the\l"
	.string "card.$"

NuaDipajalaHouse_Text_5:
	.string "Five extra bowls, washed and stacked.\n"
	.string "They’re very old. They came in the first\l"
	.string "boat. Somebody packed them, and then\l"
	.string "thought somebody else would remember\l"
	.string "why.$"
