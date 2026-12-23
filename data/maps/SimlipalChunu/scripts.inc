@ Written by world/build.py. Edit world/, not this file.
SimlipalChunu_MapScripts::
	.byte 0

SimlipalChunu_EventScript_Sonamuni::
	lock
	faceplayer
	goto_if_set FLAG_CH_KUNI, SimlipalChunu_EventScript_Sonamuni_c0
	setspeaker Name_Sonamuni
	msgbox SimlipalChunu_Text_1, MSGBOX_DEFAULT
	release
	end
SimlipalChunu_EventScript_Sonamuni_c0::
	setspeaker Name_Sonamuni
	msgbox SimlipalChunu_Text_2, MSGBOX_DEFAULT
	release
	end

SimlipalChunu_EventScript_Sign1::
	msgbox SimlipalChunu_Text_3, MSGBOX_SIGN
	end

SimlipalChunu_EventScript_Sign2::
	msgbox SimlipalChunu_Text_4, MSGBOX_SIGN
	end

SimlipalChunu_Text_1:
	.string "That corner’s Kuni’s. The bed was\n"
	.string "Chunu’s, and now that’s Kuni’s too. I’ve\l"
	.string "got a son who sleeps on straw, and a\l"
	.string "Deerling who sleeps on a mattress.\p"
	.string "He knows it’s today. He’s been\n"
	.string "explaining to me all morning why it isn’t.$"

SimlipalChunu_Text_2:
	.string "He came back by himself, and he washed\n"
	.string "the bowl, and he didn’t put it away. He\l"
	.string "said, “In case.” So it’s there. In case.$"

SimlipalChunu_Text_3:
	.string "Straw, and a bowl with “KUNI” on it. The\n"
	.string "letters have been painted by somebody\l"
	.string "who was in a hurry to have it finished.$"

SimlipalChunu_Text_4:
	.string "A geography book with one corner eaten.\n"
	.string "It was the corner with the sea in it.$"
