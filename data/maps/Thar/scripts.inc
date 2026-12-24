@ Written by world/build.py. Edit world/, not this file.
Thar_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Thar_OnTransition
	.byte 0

Thar_OnTransition:
	setflag FLAG_CH_SEEN_THAR
	end

Thar_EventScript_Sign1::
	msgbox Thar_Text_1, MSGBOX_SIGN
	end

Thar_EventScript_Sign2::
	msgbox Thar_Text_2, MSGBOX_SIGN
	end

Thar_EventScript_Kesar::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Thar_EventScript_Kesar_c0
	setspeaker Name_Kesar
	msgbox Thar_Text_3, MSGBOX_DEFAULT
	release
	end
Thar_EventScript_Kesar_c0::
	setspeaker Name_Kesar
	msgbox Thar_Text_4, MSGBOX_DEFAULT
	release
	end

Thar_EventScript_Ghewar::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Thar_EventScript_Ghewar_c0
	setspeaker Name_Ghewar
	msgbox Thar_Text_5, MSGBOX_DEFAULT
	release
	end
Thar_EventScript_Ghewar_c0::
	setspeaker Name_Ghewar
	msgbox Thar_Text_6, MSGBOX_DEFAULT
	release
	end

Thar_EventScript_Lachhi::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Thar_EventScript_Lachhi_c0
	setspeaker Name_Lachhi
	msgbox Thar_Text_7, MSGBOX_DEFAULT
	release
	end
Thar_EventScript_Lachhi_c0::
	setspeaker Name_Lachhi
	msgbox Thar_Text_8, MSGBOX_DEFAULT
	release
	end

Thar_EventScript_Meher::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Thar_EventScript_Meher_c0
	setspeaker Name_Meher
	msgbox Thar_Text_9, MSGBOX_DEFAULT
	release
	end
Thar_EventScript_Meher_c0::
	setspeaker Name_Meher
	msgbox Thar_Text_10, MSGBOX_DEFAULT
	release
	end

Thar_EventScript_Bhanwar::
	trainerbattle_single TRAINER_CH_BHANWAR3, Thar_Text_11, Thar_Text_12
	setspeaker Name_Bhanwar
	msgbox Thar_Text_13, MSGBOX_DEFAULT
	release
	end

Thar_EventScript_Numel::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_NUMEL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Thar_Text_14, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Thar_EventScript_Nilim::
	trainerbattle_single TRAINER_CH_NILIM3, Thar_Text_15, Thar_Text_16
	setspeaker Name_Nilim
	msgbox Thar_Text_17, MSGBOX_DEFAULT
	release
	end

Thar_Text_1:
	.string "THE WELL. Seven floors. It was dug by\n"
	.string "one woman, who’d been told there wasn’t\l"
	.string "any.\p"
	.string "WATER: SIX TILL SEVEN. ONE POT.$"

Thar_Text_2:
	.string "POKéMON CENTRE. We use sand for most\n"
	.string "of it. You’d be surprised.$"

Thar_Text_3:
	.string "I’m seven. I’ve never seen it. My brother\n"
	.string "has. He’s eleven, so he goes on and on.\p"
	.string "Is it true that it’s LOUD?$"

Thar_Text_4:
	.string "I heard it on the roof, and I got under\n"
	.string "the bed! Then I came OUT! It’s not even\l"
	.string "hard! It’s only WET!\p"
	.string "Nobody SAID it had a smell.$"

Thar_Text_5:
	.string "I make puppets. This one’s my wife. I did\n"
	.string "her nose three times, before she’d let\l"
	.string "me stop.\p"
	.string "“He’s got it wrong again,” she says.\n"
	.string "Hear that? That’s her. I do her voice.\p"
	.string "She hasn’t been able to do it herself,\n"
	.string "since the winter.$"

Thar_Text_6:
	.string "She’s got a new line. She says, “Didn’t I\n"
	.string "TELL you to bring the washing in?”\p"
	.string "She’s been saving that one up.$"

Thar_Text_7:
	.string "Two on the head, one on the hip. Four\n"
	.string "kilometres. I’ve worked it out. I’ve\l"
	.string "carried a lake.\p"
	.string "I don’t mind it. It’s the only time that\n"
	.string "anybody lets me finish a thought.$"

Thar_Text_8:
	.string "Both pots are full. I’m sitting here\n"
	.string "LOOKING at them. I’m allowed.$"

Thar_Text_9:
	.string "I gave the band back. The purple one. I\n"
	.string "looked at a map for the place that’s the\l"
	.string "furthest from any sea, and I came here.\p"
	.string "It’s the same thing. It’s the same\n"
	.string "thing, with its other face on. I lie\l"
	.string "there, and I listen, and there’s nothing.\l"
	.string "It’s SO loud.$"

Thar_Text_10:
	.string "I’m going home. I looked it up. It’s nine\n"
	.string "hundred and ten kilometres. I’m going to\l"
	.string "walk the last one.$"

Thar_Text_11:
	.string "{SPEAKER SP_NAME_BHANWAR}He goes to the old well, every morning,\n"
	.string "by himself. It’s been dry for nine years.\l"
	.string "He stands there, and he waits his turn.\l"
	.string "And then he comes home. You try telling\l"
	.string "a Numel.$"

Thar_Text_12:
	.string "He isn’t even LOOKING.$"

Thar_Text_13:
	.string "I went with him, once. I thought, I’ll see\n"
	.string "what he sees. And do you know, there\l"
	.string "was a queue. Four of them. All old. All\l"
	.string "standing in a line, ever so polite.$"

Thar_Text_14:
	.string "It’s got bells round its knees. It looks\n"
	.string "over your shoulder, at something about\l"
	.string "nine years off.$"

Thar_Text_15:
	.string "{SPEAKER SP_NAME_NILIM}I’ve brought some RIVER! It’s in a bath,\n"
	.string "on the back of that lorry. Don’t tell it\l"
	.string "where it is. Shall we, while they’re\l"
	.string "getting it down?$"

Thar_Text_16:
	.string "That’s only a window. I’ve still got the\n"
	.string "door.$"

Thar_Text_17:
	.string "It had my house four times, that river.\n"
	.string "And I’ve carried it right across India in\l"
	.string "a bath, because somebody was thirsty.\p"
	.string "You’d laugh, wouldn’t you? I did. I had\n"
	.string "to stop the lorry.$"
