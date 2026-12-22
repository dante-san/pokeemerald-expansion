KhordhaCentre_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, KhordhaCentre_OnTransition
	.byte 0

KhordhaCentre_OnTransition:
	setrespawn HEAL_LOCATION_KHORDHA
	clearflag FLAG_HIDE_ROAD_CROWD
	call_if_eq VAR_ACT1_STATE, ACT1_SEAL, KhordhaRoad_EventScript_CrowdGone
	end

KhordhaCentre_EventScript_Nurse::
	lock
	faceplayer
	say Name_Nurse, KhordhaCentre_Text_Nurse
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	say Name_Nurse, KhordhaCentre_Text_Healed
	release
	end

KhordhaCentre_EventScript_WhiteOut::
	lockall
	say Name_Nurse, KhordhaCentre_Text_WhiteOut
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	say Name_Nurse, KhordhaCentre_Text_Healed
	closemessage
	fadedefaultbgm
	releaseall
	end

KhordhaCentre_EventScript_Uncle::
	talk Name_Uncle, KhordhaCentre_Text_Uncle

KhordhaCentre_Text_Nurse:
	.string "Namaskar! Tired paws, tired feet? Give\n"
	.string "them here, both of you.$"

KhordhaCentre_Text_Healed:
	.string "All rested. Drink some water yourself,\n"
	.string "please. Nobody ever does.$"

KhordhaCentre_Text_WhiteOut:
	.string "Easy. You made it to the door, that’s\n"
	.string "the main thing. Let me see them.$"

KhordhaCentre_Text_Uncle:
	.string "My brother’s boat was out at Paradip\n"
	.string "that night.\p"
	.string "I come here because it’s cool, and\n"
	.string "because somebody always asks how I am.$"
