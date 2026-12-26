@ Written by world/build.py. Edit world/, not this file.
ChandiBells_MapScripts::
	.byte 0

ChandiBells_EventScript_Gokula::
	lock
	faceplayer
	goto_if_set FLAG_CH_BELLNO, ChandiBells_EventScript_Gokula_after
	setspeaker Name_Gokula
	msgbox ChandiBells_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Gokula
	msgbox ChandiBells_Text_2, MSGBOX_DEFAULT
	setspeaker Name_Gokula
	msgbox ChandiBells_Text_3, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_SOOTHE_BELL
	goto_if_eq VAR_RESULT, FALSE, ChandiBells_EventScript_Gokula_bagfull
	setflag FLAG_CH_BELLNO
	release
	end
ChandiBells_EventScript_Gokula_bagfull::
	setspeaker Name_Gokula
	msgbox ChandiBells_Text_4, MSGBOX_DEFAULT
	release
	end
ChandiBells_EventScript_Gokula_after::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL12, ChandiBells_EventScript_Gokula_later
	setspeaker Name_Gokula
	msgbox ChandiBells_Text_5, MSGBOX_DEFAULT
	release
	end
ChandiBells_EventScript_Gokula_later::
	setspeaker Name_Gokula
	msgbox ChandiBells_Text_6, MSGBOX_DEFAULT
	setspeaker Name_Gokula
	msgbox ChandiBells_Text_7, MSGBOX_DEFAULT
	release
	end

ChandiBells_EventScript_Extra::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CHINGLING, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox ChandiBells_Text_8, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ChandiBells_EventScript_Sign1::
	msgbox ChandiBells_Text_9, MSGBOX_SIGN
	end

ChandiBells_Text_1:
	.string "The wind took four hundred bicycles, all\n"
	.string "up this coast. They rust. But a bell’s\l"
	.string "brass. I walk along behind the tide, and\l"
	.string "pick them up.$"

ChandiBells_Text_2:
	.string "People come in to hire a bike. And they\n"
	.string "ring one, just for fun, and they go\l"
	.string "quiet. They say, “That’s my dad’s.” So I\l"
	.string "take it down off the nail.$"

ChandiBells_Text_3:
	.string "Three hundred and sixty to go. This one,\n"
	.string "I’ve rung it for everybody. It isn’t\l"
	.string "anyone’s. You have it.$"

ChandiBells_Text_4:
	.string "Your bag’s full. It’ll be on the nail.$"

ChandiBells_Text_5:
	.string "I don’t tell them what I think. I just\n"
	.string "say, “Try another one.” And I go and put\l"
	.string "the tea on.$"

ChandiBells_Text_6:
	.string "A girl came from Balugaon. She rang two\n"
	.string "hundred and eleven. She never got\l"
	.string "cross. Then she got to that one by the\l"
	.string "window.$"

ChandiBells_Text_7:
	.string "She’s left me the nail. She said, “You’ll\n"
	.string "want that for the next one.”$"

ChandiBells_Text_8:
	.string "He counts them every night. There’s\n"
	.string "always one too many. Chingling thinks\l"
	.string "this is the best game there is.$"

ChandiBells_Text_9:
	.string "Bicycle bells, on nails, in rows. Under\n"
	.string "some of the nails there’s no bell, only a\l"
	.string "name, and a tick.$"
