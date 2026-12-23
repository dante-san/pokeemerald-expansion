@ Written by world/build.py. Edit world/, not this file.
DipajalaParlour_MapScripts::
	.byte 0

DipajalaParlour_EventScript_Lady::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_FRILLISH, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaParlour_Text_1, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaParlour_EventScript_Sign1::
	msgbox DipajalaParlour_Text_2, MSGBOX_SIGN
	end

DipajalaParlour_EventScript_Sign2::
	msgbox DipajalaParlour_Text_3, MSGBOX_SIGN
	end

DipajalaParlour_EventScript_Sign3::
	msgbox DipajalaParlour_Text_4, MSGBOX_SIGN
	end

DipajalaParlour_EventScript_Bells::
	lockall
	goto_if_set FLAG_CH_LOW_BELLS, DipajalaParlour_EventScript_Bells_done
	setspeaker NULL
	msgbox DipajalaParlour_Text_5, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DipajalaParlour_Text_6, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DipajalaParlour_Text_7, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, DipajalaParlour_EventScript_Bells_no
	setflag FLAG_CH_LOW_BELLS
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message DipajalaParlour_Text_8
	waitfanfare
	waitmessage
	waitbuttonpress
	setspeaker NULL
	msgbox DipajalaParlour_Text_9, MSGBOX_DEFAULT
DipajalaParlour_EventScript_Bells_no::
	releaseall
	end
DipajalaParlour_EventScript_Bells_done::
	setspeaker NULL
	msgbox DipajalaParlour_Text_10, MSGBOX_DEFAULT
	releaseall
	end

DipajalaParlour_Text_1:
	.string "Frillish has gone all round the room,\n"
	.string "touching things and putting them back.\l"
	.string "It’s doing the dusting. It’s doing it in\l"
	.string "the right order, too, top shelf first.$"

DipajalaParlour_Text_2:
	.string "Twelve cups on hooks, and two hooks\n"
	.string "with nothing on them. They took two.$"

DipajalaParlour_Text_3:
	.string "A sewing machine, or a lamp stand, or a\n"
	.string "hat stand. The sea’s had a long time to\l"
	.string "think about what it wants it to be.$"

DipajalaParlour_Text_4:
	.string "Two plates, laid for lunch. Somebody’s\n"
	.string "eaten the rice, one grain at a time, and\l"
	.string "left the plates very clean.$"

DipajalaParlour_Text_5:
	.string "A big carved bed, quite dry. There’s a\n"
	.string "box under it, tied with blue wool.$"

DipajalaParlour_Text_6:
	.string "Ankle bells. A hundred to a foot, sewn\n"
	.string "on red cloth, and every one of them’s\l"
	.string "been polished. On the lid: KUMUDINI.$"

DipajalaParlour_Text_7:
	.string "Take them to her?$"

DipajalaParlour_Text_8:
	.string "{PLAYER} took Kumudini’s ankle bells.$"

DipajalaParlour_Text_9:
	.string "They don’t make a sound. They must want\n"
	.string "feet in them.$"

DipajalaParlour_Text_10:
	.string "The bed’s still made. There’s a dent in\n"
	.string "the pillow, on one side, that’s about the\l"
	.string "size of a Frillish.$"
