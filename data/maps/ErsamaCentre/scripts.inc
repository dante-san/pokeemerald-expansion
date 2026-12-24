@ Written by world/build.py. Edit world/, not this file.
ErsamaCentre_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ErsamaCentre_OnTransition
	.byte 0

ErsamaCentre_OnTransition:
	setrespawn HEAL_LOCATION_ERSAMA
	end

ErsamaCentre_EventScript_NurseSnehalata::
	lock
	faceplayer
	setspeaker Name_NurseSnehalata
	msgbox ErsamaCentre_Text_1, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseSnehalata
	msgbox ErsamaCentre_Text_2, MSGBOX_DEFAULT
	release
	end

ErsamaCentre_EventScript_WhiteOut::
	lockall
	setspeaker Name_NurseSnehalata
	msgbox ErsamaCentre_Text_3, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseSnehalata
	msgbox ErsamaCentre_Text_4, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

ErsamaCentre_EventScript_Khirod::
	lock
	faceplayer
	setspeaker Name_Khirod
	msgbox ErsamaCentre_Text_5, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	pokemart ErsamaCentre_EventScript_Khirod_Shelf
	goto ErsamaCentre_EventScript_Khirod_Bye
ErsamaCentre_EventScript_Khirod_Bye::
	setspeaker Name_Khirod
	msgbox ErsamaCentre_Text_6, MSGBOX_DEFAULT
	release
	end
	.align 2
ErsamaCentre_EventScript_Khirod_Shelf::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_QUICK_BALL
	.2byte ITEM_TIMER_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_REVIVE
	.2byte ITEM_MAX_REPEL
	pokemartlistend

ErsamaCentre_Text_1:
	.string "Come in, come in. It isn’t locked. It\n"
	.string "hasn’t got a lock.$"

ErsamaCentre_Text_2:
	.string "There! All of them. I’ve counted twice. I\n"
	.string "always count twice.$"

ErsamaCentre_Text_3:
	.string "You’re all right. You’re in Ersama. Say it\n"
	.string "back to me? …Good. That’s all that\l"
	.string "Sudarshan ever asks anybody.$"

ErsamaCentre_Text_4:
	.string "There! All of them. I’ve counted twice. I\n"
	.string "always count twice.$"

ErsamaCentre_Text_5:
	.string "I keep three weeks of everything out\n"
	.string "the back. Rice, candles, matches. I’ve\l"
	.string "never needed it. That’s the idea.$"

ErsamaCentre_Text_6:
	.string "Take a candle!$"
