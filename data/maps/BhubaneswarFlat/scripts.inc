@ Written by world/build.py. Edit world/, not this file.
BhubaneswarFlat_MapScripts::
	.byte 0

BhubaneswarFlat_EventScript_Mother::
	lock
	faceplayer
	setspeaker NULL
	msgbox BhubaneswarFlat_Text_1, MSGBOX_DEFAULT
	release
	end

BhubaneswarFlat_EventScript_Father::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, BhubaneswarFlat_EventScript_Father_c0
	setspeaker NULL
	msgbox BhubaneswarFlat_Text_2, MSGBOX_DEFAULT
	release
	end
BhubaneswarFlat_EventScript_Father_c0::
	setspeaker NULL
	msgbox BhubaneswarFlat_Text_3, MSGBOX_DEFAULT
	release
	end

BhubaneswarFlat_Text_1:
	.string "Fourth floor, no garden, and he’s grown\n"
	.string "forty-one chillies on that balcony. I’ve\l"
	.string "counted. He gives them away.$"

BhubaneswarFlat_Text_2:
	.string "When the siren goes, we take the stairs\n"
	.string "down, not up. Everyone in the block.\l"
	.string "Grandmother goes first, then she\l"
	.string "counts the rest of us.\p"
	.string "It takes six minutes. We’ve practised.$"

BhubaneswarFlat_Text_3:
	.string "She rang the right siren first, eh? You\n"
	.string "did, I mean. We heard it from here. My\l"
	.string "hands knew what to do before I did.$"
