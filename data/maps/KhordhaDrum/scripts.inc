@ Written by world/build.py. Edit world/, not this file.
KhordhaDrum_MapScripts::
	.byte 0

KhordhaDrum_EventScript_Paltu::
	lock
	playse SE_M_BELLY_DRUM
	delay 24
	playse SE_M_BELLY_DRUM
	delay 72
	playse SE_M_BELLY_DRUM
	delay 24
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, KhordhaDrum_EventScript_Paltu_later
	setspeaker Name_Paltu
	msgbox KhordhaDrum_Text_1, MSGBOX_DEFAULT
	release
	end
KhordhaDrum_EventScript_Paltu_later::
	setspeaker Name_Paltu
	msgbox KhordhaDrum_Text_2, MSGBOX_DEFAULT
	setspeaker Name_Paltu
	msgbox KhordhaDrum_Text_3, MSGBOX_DEFAULT
	release
	end

KhordhaDrum_EventScript_Bilasini::
	lock
	faceplayer
	setspeaker Name_Bilasini
	msgbox KhordhaDrum_Text_4, MSGBOX_DEFAULT
	release
	end

KhordhaDrum_EventScript_Sign1::
	msgbox KhordhaDrum_Text_5, MSGBOX_SIGN
	end

KhordhaDrum_Text_1:
	.string "Did you hear the gap? That’s not a\n"
	.string "mistake. That bit’s Aja’s.$"

KhordhaDrum_Text_2:
	.string "Dhruba Sir let me do the morning one! On\n"
	.string "the BIG drum!$"

KhordhaDrum_Text_3:
	.string "I left the gap in. The whole yard waited\n"
	.string "for it.$"

KhordhaDrum_Text_4:
	.string "All night he beat it, the night of the\n"
	.string "wind. So that people would know, in the\l"
	.string "dark, which way the town was.\p"
	.string "Round about four, everybody was in. And\n"
	.string "he said he’d just sit down for a minute.$"

KhordhaDrum_Text_5:
	.string "A low stool, beside the boy’s. It’s been\n"
	.string "dusted this morning. There are two\l"
	.string "drumsticks on it, worn thin in the\l"
	.string "middle.$"
