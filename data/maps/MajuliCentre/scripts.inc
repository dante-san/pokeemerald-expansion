@ Written by world/build.py. Edit world/, not this file.
MajuliCentre_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MajuliCentre_OnTransition
	.byte 0

MajuliCentre_OnTransition:
	setrespawn HEAL_LOCATION_MAJULI
	end

MajuliCentre_EventScript_NurseAnu::
	lock
	faceplayer
	setspeaker Name_NurseAnu
	msgbox MajuliCentre_Text_1, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseAnu
	msgbox MajuliCentre_Text_2, MSGBOX_DEFAULT
	release
	end

MajuliCentre_EventScript_WhiteOut::
	lockall
	setspeaker Name_NurseAnu
	msgbox MajuliCentre_Text_3, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseAnu
	msgbox MajuliCentre_Text_4, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

MajuliCentre_EventScript_Hemo::
	lock
	faceplayer
	setspeaker Name_Hemo
	msgbox MajuliCentre_Text_5, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	pokemart MajuliCentre_EventScript_Hemo_Shelf
	goto MajuliCentre_EventScript_Hemo_Bye
MajuliCentre_EventScript_Hemo_Bye::
	setspeaker Name_Hemo
	msgbox MajuliCentre_Text_6, MSGBOX_DEFAULT
	release
	end
	.align 2
MajuliCentre_EventScript_Hemo_Shelf::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_NET_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_PARALYZE_HEAL
	pokemartlistend

MajuliCentre_Text_1:
	.string "Sit anywhere. That chair was in the last\n"
	.string "Centre, and that one was in the one\l"
	.string "before.$"

MajuliCentre_Text_2:
	.string "Good as new. The BUILDING’s new, as\n"
	.string "well. It’s nearly always new.$"

MajuliCentre_Text_3:
	.string "You were on the bank. It’s all right. We\n"
	.string "heard it go, and we count, straight\l"
	.string "away, everybody counts. You were the\l"
	.string "one over.$"

MajuliCentre_Text_4:
	.string "Good as new. The BUILDING’s new, as\n"
	.string "well. It’s nearly always new.$"

MajuliCentre_Text_5:
	.string "We’re having a moving sale. We’re always\n"
	.string "having a moving sale.$"

MajuliCentre_Text_6:
	.string "If we’re not here, look further back.$"
