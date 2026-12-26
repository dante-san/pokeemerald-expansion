@ Written by world/build.py. Edit world/, not this file.
CuttackTin_MapScripts::
	.byte 0

CuttackTin_EventScript_Kailash::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL8, CuttackTin_EventScript_Kailash_c0
	setspeaker Name_Kailash
	msgbox CuttackTin_Text_1, MSGBOX_DEFAULT
	release
	end
CuttackTin_EventScript_Kailash_c0::
	setspeaker Name_Kailash
	msgbox CuttackTin_Text_2, MSGBOX_DEFAULT
	release
	end

CuttackTin_EventScript_Nalini::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL8, CuttackTin_EventScript_Nalini_c0
	setspeaker Name_Nalini
	msgbox CuttackTin_Text_3, MSGBOX_DEFAULT
	release
	end
CuttackTin_EventScript_Nalini_c0::
	setspeaker Name_Nalini
	msgbox CuttackTin_Text_4, MSGBOX_DEFAULT
	release
	end

CuttackTin_EventScript_Chaitan::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL8, CuttackTin_EventScript_Chaitan_c0
	setspeaker Name_Chaitan
	msgbox CuttackTin_Text_5, MSGBOX_DEFAULT
	release
	end
CuttackTin_EventScript_Chaitan_c0::
	setspeaker Name_Chaitan
	msgbox CuttackTin_Text_6, MSGBOX_DEFAULT
	release
	end

CuttackTin_EventScript_Ipsita::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL8, CuttackTin_EventScript_Ipsita_c0
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL6, CuttackTin_EventScript_Ipsita_c1
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL4, CuttackTin_EventScript_Ipsita_c2
	setspeaker Name_Ipsita
	msgbox CuttackTin_Text_7, MSGBOX_DEFAULT
	release
	end
CuttackTin_EventScript_Ipsita_c0::
	setspeaker Name_Ipsita
	msgbox CuttackTin_Text_8, MSGBOX_DEFAULT
	release
	end
CuttackTin_EventScript_Ipsita_c1::
	setspeaker Name_Ipsita
	msgbox CuttackTin_Text_9, MSGBOX_DEFAULT
	release
	end
CuttackTin_EventScript_Ipsita_c2::
	setspeaker Name_Ipsita
	msgbox CuttackTin_Text_10, MSGBOX_DEFAULT
	release
	end

CuttackTin_EventScript_Look1::
	lockall
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL8, CuttackTin_EventScript_Look1_c0
	setspeaker NULL
	msgbox CuttackTin_Text_11, MSGBOX_DEFAULT
	closemessage
	releaseall
	end
CuttackTin_EventScript_Look1_c0::
	setspeaker NULL
	msgbox CuttackTin_Text_12, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

CuttackTin_Text_1:
	.string "It’s the end of the month, and we’re\n"
	.string "four hundred rupees OVER. Again!\l"
	.string "Nobody leaves this room.$"

CuttackTin_Text_2:
	.string "It’s four thousand over. She sends it.\n"
	.string "She’s put, “Found it in the road.”$"

CuttackTin_Text_3:
	.string "Shh. I’ve been taking in hems, at night.\n"
	.string "Don’t tell him.\p"
	.string "And don’t tell him I know about the taxi.$"

CuttackTin_Text_4:
	.string "He says, don’t look up, you’ll only worry.\n"
	.string "HE’S worn a hole in the roof.$"

CuttackTin_Text_5:
	.string "I’ve sold my watch. What’s it for? If I\n"
	.string "want the time, I ask somebody, and then\l"
	.string "we have a chat.\p"
	.string "Shh!$"

CuttackTin_Text_6:
	.string "She’s bought me a watch, out of her\n"
	.string "first pay. It’s eleven minutes slow. I\l"
	.string "wouldn’t touch it.$"

CuttackTin_Text_7:
	.string "There’s a plane that flies INTO the\n"
	.string "storms, to see which way they’re going.\l"
	.string "I want to be on it. The form’s eight\l"
	.string "thousand rupees.\p"
	.string "They think I don’t know what they’re\n"
	.string "doing.$"

CuttackTin_Text_8:
	.string "I’m on the plane! I sit at the back, with\n"
	.string "the instruments. From outside, it’s all\l"
	.string "teeth. And then you’re in the middle,\l"
	.string "and it’s BLUE.\p"
	.string "I rang home from the runway. They’d all\n"
	.string "three got hold of the one phone.$"

CuttackTin_Text_9:
	.string "I’ve got the eyes for it! They made me\n"
	.string "read the bottom line twice, because I\l"
	.string "was laughing.$"

CuttackTin_Text_10:
	.string "I’ve passed the paper! Now they look at\n"
	.string "my eyes.$"

CuttackTin_Text_11:
	.string "The accounts. It says “Found it in the\n"
	.string "road”, and under that, “Found it in the\l"
	.string "road”, and under that, “Found it in the\l"
	.string "road”. It’s three different people’s\l"
	.string "writing.$"

CuttackTin_Text_12:
	.string "The accounts. “Found it in the road.”\n"
	.string "“Found it in the road.” The last one’s\l"
	.string "got a small drawing of an aeroplane\l"
	.string "next to it.$"
