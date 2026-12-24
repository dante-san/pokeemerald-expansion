@ Written by world/build.py. Edit world/, not this file.
DhanushkodiHouse_MapScripts::
	.byte 0

DhanushkodiHouse_EventScript_Pandian::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL21, DhanushkodiHouse_EventScript_Pandian_c0
	setspeaker Name_Pandian
	msgbox DhanushkodiHouse_Text_1, MSGBOX_DEFAULT
	release
	end
DhanushkodiHouse_EventScript_Pandian_c0::
	setspeaker Name_Pandian
	msgbox DhanushkodiHouse_Text_2, MSGBOX_DEFAULT
	release
	end

DhanushkodiHouse_EventScript_Cap::
	lockall
	setspeaker NULL
	msgbox DhanushkodiHouse_Text_3, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

DhanushkodiHouse_Text_1:
	.string "I was a fireman on that line. Shovelling.\n"
	.string "Twenty-two years old. I’d a cousin\l"
	.string "getting married, on the twenty-second.\l"
	.string "So I swapped.\p"
	.string "Murugan did my turn. He’d never been to\n"
	.string "a wedding that was any good, he said.\p"
	.string "I sent his mother my wages. Then I sent\n"
	.string "his sister my pension. I still get up at\l"
	.string "five to twelve. I don’t do anything. I\l"
	.string "get up.$"

DhanushkodiHouse_Text_2:
	.string "I heard them whistling. I got up. I’d got\n"
	.string "my cap on, before I knew.\p"
	.string "It’s green, is it? …Well. He’ll be in, then.$"

DhanushkodiHouse_Text_3:
	.string "Two railway caps, on two hooks. One of\n"
	.string "them’s been worn to bits. The other\l"
	.string "one’s only been brushed.$"
