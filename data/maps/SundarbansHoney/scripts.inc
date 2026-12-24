@ Written by world/build.py. Edit world/, not this file.
SundarbansHoney_MapScripts::
	.byte 0

SundarbansHoney_EventScript_Bapi::
	trainerbattle_single TRAINER_CH_BAPI2, SundarbansHoney_Text_1, SundarbansHoney_Text_2
	setspeaker Name_Bapi
	msgbox SundarbansHoney_Text_3, MSGBOX_DEFAULT
	release
	end

SundarbansHoney_Text_1:
	.string "{SPEAKER SP_NAME_BAPI}You can have the honey if you can get\n"
	.string "past the bees. That’s how I got it.$"

SundarbansHoney_Text_2:
	.string "They like you! That’s two stings.\n"
	.string "THREE’S if they don’t.$"

SundarbansHoney_Text_3:
	.string "Eighty feet up, that was. There’s no\n"
	.string "net. There’s a man at the bottom, with a\l"
	.string "cushion.\p"
	.string "You leave a third. You always leave a\n"
	.string "third. My father took it all, one year. We\l"
	.string "don’t talk about that year. The bees do.$"
