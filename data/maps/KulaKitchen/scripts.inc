@ Written by world/build.py. Edit world/, not this file.
KulaKitchen_MapScripts::
	.byte 0

KulaKitchen_EventScript_Simran9::
	lock
	faceplayer
	goto_if_set FLAG_CH_HARPREETGONE, KulaKitchen_EventScript_Simran9_in
	setspeaker Name_Simran9
	msgbox KulaKitchen_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Simran9
	msgbox KulaKitchen_Text_2, MSGBOX_DEFAULT
	goto KulaKitchen_EventScript_Simran9_eat
KulaKitchen_EventScript_Simran9_in::
	setspeaker Name_Simran9
	msgbox KulaKitchen_Text_3, MSGBOX_DEFAULT
KulaKitchen_EventScript_Simran9_eat::
	special HealPlayerParty
	delay 20
	setspeaker NULL
	msgbox KulaKitchen_Text_4, MSGBOX_DEFAULT
	release
	end

KulaKitchen_Text_1:
	.string "I drove the pots down. All forty kilos\n"
	.string "of dal, and a table. She won’t come\l"
	.string "herself. Not till she’s had her phone\l"
	.string "call.$"

KulaKitchen_Text_2:
	.string "Sit, anyway. Somebody’s got to keep it\n"
	.string "warm.$"

KulaKitchen_Text_3:
	.string "She’s never shut it, you know. She got\n"
	.string "off my lorry, and she said, “Who’s\l"
	.string "hungry?” She hadn’t even got her coat\l"
	.string "off.$"

KulaKitchen_Text_4:
	.string "You sit. You eat. So does everybody in\n"
	.string "your bag.$"
