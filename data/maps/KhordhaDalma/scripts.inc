@ Written by world/build.py. Edit world/, not this file.
KhordhaDalma_MapScripts::
	.byte 0

KhordhaDalma_EventScript_Sarojini::
	lock
	faceplayer
	setspeaker Name_Sarojini
	msgbox KhordhaDalma_Text_1, MSGBOX_DEFAULT
	applymovement LOCALID_KHORDHA_DALMA_KHUSI, KhordhaDalma_Movement_2
	waitmovement 0
	setspeaker Name_Khusi
	msgbox KhordhaDalma_Text_3, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker NULL
	setspeaker NULL
	msgbox KhordhaDalma_Text_4, MSGBOX_DEFAULT
	release
	end

KhordhaDalma_EventScript_Khusi::
	lock
	faceplayer
	setspeaker Name_Khusi
	msgbox KhordhaDalma_Text_5, MSGBOX_DEFAULT
	release
	end

KhordhaDalma_EventScript_Sign1::
	msgbox KhordhaDalma_Text_6, MSGBOX_SIGN
	end

KhordhaDalma_Text_1:
	.string "Sit, sit! You’ve got a road on you. Is it\n"
	.string "all right? Be honest. I can’t smell it,\l"
	.string "you see. Not since the school kitchen.$"

KhordhaDalma_Movement_2:
	jump_in_place_down
	jump_in_place_down
	step_end

KhordhaDalma_Text_3:
	.string "It’s PERFECT, Aai.$"

KhordhaDalma_Text_4:
	.string "It needs salt. You have three bowls.$"

KhordhaDalma_Text_5:
	.string "I’m the taster. When it wants salt I say\n"
	.string "it’s perfect, and then I put the salt in\l"
	.string "while she looks out of the window.\p"
	.string "She looks out of the window for EXACTLY\n"
	.string "as long as it takes.$"

KhordhaDalma_Text_6:
	.string "Behind the jars there’s a sheet of\n"
	.string "drawing paper, folded small, with smoke\l"
	.string "at the edges. Sixty-one thumbprints, in\l"
	.string "poster paint. “ALL OF US”.$"
