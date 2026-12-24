@ Written by world/build.py. Edit world/, not this file.
MunsiyariCentre_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MunsiyariCentre_OnTransition
	.byte 0

MunsiyariCentre_OnTransition:
	setrespawn HEAL_LOCATION_MUNSIYARI
	end

MunsiyariCentre_EventScript_NurseHema::
	lock
	faceplayer
	setspeaker Name_NurseHema
	msgbox MunsiyariCentre_Text_1, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseHema
	msgbox MunsiyariCentre_Text_2, MSGBOX_DEFAULT
	release
	end

MunsiyariCentre_EventScript_WhiteOut::
	lockall
	setspeaker Name_NurseHema
	msgbox MunsiyariCentre_Text_3, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseHema
	msgbox MunsiyariCentre_Text_4, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

MunsiyariCentre_EventScript_Nandu::
	lock
	faceplayer
	setspeaker Name_Nandu
	msgbox MunsiyariCentre_Text_5, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	pokemart MunsiyariCentre_EventScript_Nandu_Shelf
	goto MunsiyariCentre_EventScript_Nandu_Bye
MunsiyariCentre_EventScript_Nandu_Bye::
	setspeaker Name_Nandu
	msgbox MunsiyariCentre_Text_6, MSGBOX_DEFAULT
	release
	end
	.align 2
MunsiyariCentre_EventScript_Nandu_Shelf::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_NET_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_MAX_REPEL
	pokemartlistend

MunsiyariCentre_Text_1:
	.string "Come IN, come in, shut the, that’s it.\n"
	.string "Stand there. You’re dripping. That’s\l"
	.string "allowed.$"

MunsiyariCentre_Text_2:
	.string "Good as new. I’ve had them on the stove.\n"
	.string "Beside it. BESIDE it.$"

MunsiyariCentre_Text_3:
	.string "They found you in the drift by the lane.\n"
	.string "You’d got a Wooloo on you. It wouldn’t\l"
	.string "get off. It’s in the kitchen.$"

MunsiyariCentre_Text_4:
	.string "Good as new. I’ve had them on the stove.\n"
	.string "Beside it. BESIDE it.$"

MunsiyariCentre_Text_5:
	.string "We’ve plenty of everything. Nobody’s\n"
	.string "been up to buy it.$"

MunsiyariCentre_Text_6:
	.string "Shut the door! …Sorry. It’s a habit.$"
