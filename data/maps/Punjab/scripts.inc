@ Written by world/build.py. Edit world/, not this file.
Punjab_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Punjab_OnTransition
	.byte 0

Punjab_OnTransition:
	setflag FLAG_CH_SEEN_PUNJAB
	end

Punjab_EventScript_Sign1::
	msgbox Punjab_Text_1, MSGBOX_SIGN
	end

Punjab_EventScript_Sign2::
	msgbox Punjab_Text_2, MSGBOX_SIGN
	end

Punjab_EventScript_Gurnam::
	lock
	faceplayer
	goto_if_unset FLAG_CH_MET_JEET, Punjab_EventScript_Gurnam_no_SonAfter
	goto Punjab_EventScript_SonAfter
Punjab_EventScript_Gurnam_no_SonAfter::
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Punjab_EventScript_Gurnam_c0
	setspeaker Name_Gurnam
	msgbox Punjab_Text_3, MSGBOX_DEFAULT
	release
	end
Punjab_EventScript_Gurnam_c0::
	setspeaker Name_Gurnam
	msgbox Punjab_Text_4, MSGBOX_DEFAULT
	release
	end

Punjab_EventScript_Simran::
	lock
	faceplayer
	goto_if_unset FLAG_CH_MET_JEET, Punjab_EventScript_Simran_no_LorryAfter
	goto Punjab_EventScript_LorryAfter
Punjab_EventScript_Simran_no_LorryAfter::
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Punjab_EventScript_Simran_c0
	setspeaker Name_Simran
	msgbox Punjab_Text_5, MSGBOX_DEFAULT
	release
	end
Punjab_EventScript_Simran_c0::
	setspeaker Name_Simran
	msgbox Punjab_Text_6, MSGBOX_DEFAULT
	release
	end

Punjab_EventScript_Laddi::
	lock
	faceplayer
	setspeaker Name_Laddi
	msgbox Punjab_Text_7, MSGBOX_DEFAULT
	release
	end

Punjab_EventScript_Veeran::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Punjab_EventScript_Veeran_c0
	setspeaker Name_Veeran
	msgbox Punjab_Text_8, MSGBOX_DEFAULT
	release
	end
Punjab_EventScript_Veeran_c0::
	setspeaker Name_Veeran
	msgbox Punjab_Text_9, MSGBOX_DEFAULT
	release
	end

Punjab_EventScript_Stout::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_STOUTLAND, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Punjab_Text_10, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Punjab_EventScript_SonAfter::
	setspeaker Name_Gurnam
	msgbox Punjab_Text_11, MSGBOX_DEFAULT
	release
	end

Punjab_EventScript_LorryAfter::
	setspeaker Name_Simran
	msgbox Punjab_Text_12, MSGBOX_DEFAULT
	setspeaker Name_Simran
	msgbox Punjab_Text_13, MSGBOX_DEFAULT
	release
	end

Punjab_Text_1:
	.string "THE KITCHEN. Forty thousand a day. You\n"
	.string "don’t have to say who you are.\p"
	.string "You don’t have to be hungry, either.\n"
	.string "Some people only come to wash up.$"

Punjab_Text_2:
	.string "GRAND TRUNK ROAD. This way, Lahore.\n"
	.string "That way, Kolkata. It’s all one road. It\l"
	.string "always was.$"

Punjab_Text_3:
	.string "That’s mine, up there. It holds two\n"
	.string "thousand litres. It hasn’t got two in it.\p"
	.string "My son’s in Toronto. They come over at\n"
	.string "night, quite high. I built it so that he’d\l"
	.string "know which roof.\p"
	.string "It’s got the right number of windows.$"

Punjab_Text_4:
	.string "It rained on the plane! It sounded like\n"
	.string "people CLAPPING.\p"
	.string "He rang me. He’d seen it, on the news. He\n"
	.string "said, “Papa, is the plane all right?”$"

Punjab_Text_5:
	.string "Every truck’s got something on the\n"
	.string "back. “HORN PLEASE.” “LOOK, BUT LOOK\l"
	.string "KINDLY.” I do the writing.\p"
	.string "My dad drove this one. I leave his bit\n"
	.string "alone. It’s only a small bit. It says,\l"
	.string "“BACK SOON.”$"

Punjab_Text_6:
	.string "I’ve done a cloud on the back of this\n"
	.string "one. A big fat black one. The driver says\l"
	.string "it’s bad luck. I said, give it a week.$"

Punjab_Text_7:
	.string "I can do it for fifty-one seconds!\n"
	.string "Watch!\l"
	.string "Kabaddikabaddikabaddikabaddikabaddi-\p"
	.string "…He’s gone purple. He’s doing very well.$"

Punjab_Text_8:
	.string "Roti? Here. I’ve done eleven thousand\n"
	.string "and six. I had a rolling pin, and the\l"
	.string "baby. That’s what I came over with, in\l"
	.string "’47.\p"
	.string "Somebody gave me one, on the road. It\n"
	.string "was dark. I never saw his face. I’ve\l"
	.string "been looking for him ever since. So I\l"
	.string "give one to everybody, in case.$"

Punjab_Text_9:
	.string "Roti? …I’ve found him! It was the way he\n"
	.string "HELD it. Two hands, like that. He’s\l"
	.string "eighty-nine! He says that he doesn’t\l"
	.string "remember. He says it was only a roti.$"

Punjab_Text_10:
	.string "It’s lying in the only shade there is.\n"
	.string "It’s under the tractor. It moves over.$"

Punjab_Text_11:
	.string "He’s flown back. He rang me from the\n"
	.string "seat. He said, “Papa, I can see it. It’s\l"
	.string "got the right number of windows.”$"

Punjab_Text_12:
	.string "He’d walked it from the STATION. I\n"
	.string "stopped, and I put the window down, and\l"
	.string "he shook his head. He couldn’t talk. He\l"
	.string "was in the middle of a breath.$"

Punjab_Text_13:
	.string "So I drove behind him, with the lamps on.\n"
	.string "Dad’s lorry. “BACK SOON.” All the way to\l"
	.string "the door.$"
