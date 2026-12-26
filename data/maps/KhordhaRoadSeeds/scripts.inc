@ Written by world/build.py. Edit world/, not this file.
KhordhaRoadSeeds_MapScripts::
	.byte 0

KhordhaRoadSeeds_EventScript_Rashmi::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, KhordhaRoadSeeds_EventScript_Rashmi_c0
	setspeaker Name_Rashmi
	msgbox KhordhaRoadSeeds_Text_1, MSGBOX_DEFAULT
	release
	end
KhordhaRoadSeeds_EventScript_Rashmi_c0::
	setspeaker Name_Rashmi
	msgbox KhordhaRoadSeeds_Text_2, MSGBOX_DEFAULT
	release
	end

KhordhaRoadSeeds_EventScript_Kadambini::
	lock
	faceplayer
	setspeaker Name_Kadambini
	msgbox KhordhaRoadSeeds_Text_3, MSGBOX_DEFAULT
	release
	end

KhordhaRoadSeeds_EventScript_Seedot::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SEEDOT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KhordhaRoadSeeds_Text_4, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KhordhaRoadSeeds_EventScript_Sign1::
	msgbox KhordhaRoadSeeds_Text_5, MSGBOX_SIGN
	end

KhordhaRoadSeeds_Text_1:
	.string "Four hundred and twelve. I walked up\n"
	.string "the road and counted who’d fallen down.\l"
	.string "Now I’m finding a seed for each.\p"
	.string "One each. So nobody gets left out.$"

KhordhaRoadSeeds_Text_2:
	.string "Sumati Didi’s planted nineteen. She lets\n"
	.string "me choose who’s next.\p"
	.string "I said the mahua first. It waited for us,\n"
	.string "so we shouldn’t make it wait.$"

KhordhaRoadSeeds_Text_3:
	.string "We were up in the mahua by the water,\n"
	.string "the two of us, till it got light. It held\l"
	.string "on. I felt it, holding on.\p"
	.string "I lifted her down, and we walked as far\n"
	.string "as the road. And THEN it lay down.$"

KhordhaRoadSeeds_Text_4:
	.string "One of the seeds has got feet. It’s\n"
	.string "hoping nobody will notice.$"

KhordhaRoadSeeds_Text_5:
	.string "A trunk, still wet at one corner. On top\n"
	.string "there’s a child’s drawing: a tree, with\l"
	.string "four arms.$"
