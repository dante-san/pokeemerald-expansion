@ Written by world/build.py. Edit world/, not this file.
MunsiyariHouse_MapScripts::
	.byte 0

MunsiyariHouse_EventScript_Kamla::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL13, MunsiyariHouse_EventScript_Kamla_c0
	setspeaker Name_Kamla
	msgbox MunsiyariHouse_Text_1, MSGBOX_DEFAULT
	release
	end
MunsiyariHouse_EventScript_Kamla_c0::
	setspeaker Name_Kamla
	msgbox MunsiyariHouse_Text_2, MSGBOX_DEFAULT
	release
	end

MunsiyariHouse_Text_1:
	.string "Socks. It’s for the night shift. There’s\n"
	.string "twenty-two of them, and they’ve got\l"
	.string "very big feet.\p"
	.string "I take them down on Sundays, and I\n"
	.string "bring the old ones home. They’re never\l"
	.string "dirty. I wash them anyway.\p"
	.string "I know, love. I do know. Pass me the\n"
	.string "blue.$"

MunsiyariHouse_Text_2:
	.string "A boy came up from the new tunnel. He’d\n"
	.string "walked four hours. He said, “Auntie,\l"
	.string "there’s twenty-two of us, and\l"
	.string "somebody’s left us socks.”\p"
	.string "I said, “What size are you?” He said,\n"
	.string "“They FIT.”$"
