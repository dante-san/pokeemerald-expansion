@ Written by world/build.py. Edit world/, not this file.
SimlipalSong_MapScripts::
	.byte 0

SimlipalSong_EventScript_Birsing::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, SimlipalSong_EventScript_Birsing_c0
	setspeaker Name_Birsing
	msgbox SimlipalSong_Text_1, MSGBOX_DEFAULT
	release
	end
SimlipalSong_EventScript_Birsing_c0::
	setspeaker Name_Birsing
	msgbox SimlipalSong_Text_2, MSGBOX_DEFAULT
	release
	end

SimlipalSong_EventScript_Maino::
	lock
	faceplayer
	setspeaker Name_Maino
	msgbox SimlipalSong_Text_3, MSGBOX_DEFAULT
	release
	end

SimlipalSong_EventScript_Sign1::
	msgbox SimlipalSong_Text_4, MSGBOX_SIGN
	end

SimlipalSong_Text_1:
	.string "LOUDER, or she can’t hear us! …My wife.\n"
	.string "She’s up the watchtower, looking for\l"
	.string "smoke. All night.\p"
	.string "If we sing it loud enough, she does the\n"
	.string "end bit with the torch.$"

SimlipalSong_Text_2:
	.string "There was smoke, on Tuesday, and she\n"
	.string "was the one who saw it. She rang the\l"
	.string "bell with one hand.\p"
	.string "With the other one she was still doing\n"
	.string "us the end bit.$"

SimlipalSong_Text_3:
	.string "I used to sing it to HIM. No. I’ll tell\n"
	.string "you. His father sang it. I was up that\l"
	.string "tower.\p"
	.string "He’s never asked me how I know the end\n"
	.string "bit.$"

SimlipalSong_Text_4:
	.string "The baby’s got all of the tune and none\n"
	.string "of the words. It stops, and it looks at\l"
	.string "the window. Far away, over the trees,\l"
	.string "something goes on, and off, and on.$"
