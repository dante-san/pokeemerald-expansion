@ Written by world/build.py. Edit world/, not this file.
KutchHouse_MapScripts::
	.byte 0

KutchHouse_EventScript_Rabia::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL14, KutchHouse_EventScript_Rabia_c0
	setspeaker Name_Rabia
	msgbox KutchHouse_Text_1, MSGBOX_DEFAULT
	release
	end
KutchHouse_EventScript_Rabia_c0::
	setspeaker Name_Rabia
	msgbox KutchHouse_Text_2, MSGBOX_DEFAULT
	release
	end

KutchHouse_EventScript_Sakina::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL14, KutchHouse_EventScript_Sakina_c0
	setspeaker Name_Sakina
	msgbox KutchHouse_Text_3, MSGBOX_DEFAULT
	release
	end
KutchHouse_EventScript_Sakina_c0::
	setspeaker Name_Sakina
	msgbox KutchHouse_Text_4, MSGBOX_DEFAULT
	release
	end

KutchHouse_Text_1:
	.string "Every mirror’s out of somebody’s house.\n"
	.string "I went round with a bucket, that spring.\l"
	.string "There was so much of it. Everybody else\l"
	.string "was picking up bricks.\p"
	.string "You stitch it round and round, so it\n"
	.string "can’t get out. Then whoever comes in,\l"
	.string "they’re in it. See? You’re in it eleven\l"
	.string "times.\p"
	.string "It’s never been a sad one. People come\n"
	.string "in and they do their HAIR.$"

KutchHouse_Text_2:
	.string "It rattled. The whole cloth. Two hundred\n"
	.string "little moons going up and down the wall.\p"
	.string "I didn’t run. I held the end of it, so it\n"
	.string "wouldn’t fall.$"

KutchHouse_Text_3:
	.string "I’m the last one, when we count. If I’m\n"
	.string "not there then it doesn’t work.$"

KutchHouse_Text_4:
	.string "I was forty-two! I was looking at the\n"
	.string "MOON.$"
