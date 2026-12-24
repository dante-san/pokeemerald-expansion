KhordhaOffice_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, KhordhaOffice_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, KhordhaOffice_OnFrame
	.byte 0

KhordhaOffice_OnTransition:
	setflag FLAG_HIDE_OFFICE_CROWD
	call_if_eq VAR_ACT1_STATE, ACT1_SEAL, KhordhaOffice_EventScript_SetAnswer
	end

KhordhaOffice_EventScript_SetAnswer::
	clearflag FLAG_HIDE_OFFICE_CROWD
	setobjectxyperm LOCALID_OFFICE_PRASANTA, 6, 5
	setobjectmovementtype LOCALID_OFFICE_PRASANTA, MOVEMENT_TYPE_FACE_UP
	return

KhordhaOffice_OnFrame:
	map_script_2 VAR_ACT1_STATE, ACT1_SEAL, KhordhaOffice_EventScript_Answer
	map_script_2 VAR_ACT1_STATE, ACT1_REFUSED, KhordhaOffice_EventScript_Register
	.2byte 0

@ The League's answer to Prasanta. Nobody here is wrong and nobody here is cruel.
KhordhaOffice_EventScript_Answer::
	lockall
	playbgm MUS_MT_PYRE_EXTERIOR, FALSE
	delay 40
	say Name_Registrar, KhordhaOffice_Text_Answer1
	say Name_Registrar, KhordhaOffice_Text_Answer2
	closemessage
	delay 60
	say Name_Prasanta, KhordhaOffice_Text_Prasanta1
	say Name_Registrar, KhordhaOffice_Text_Answer3
	say Name_Clerk, KhordhaOffice_Text_Clerk1
	say Name_Prasanta, KhordhaOffice_Text_Prasanta2
	closemessage
	delay 30
	say Name_Prasanta, KhordhaOffice_Text_Prasanta3
	closemessage
	delay 60
	applymovement LOCALID_OFFICE_UNCLE, KhordhaOffice_Movement_StandLeft
	waitmovement 0
	say Name_Uncle, KhordhaOffice_Text_Uncle
	closemessage
	applymovement LOCALID_OFFICE_SUMATI, KhordhaOffice_Movement_StandLeft
	waitmovement 0
	say Name_Sumati, KhordhaOffice_Text_Sumati
	closemessage
	applymovement LOCALID_OFFICE_AAI, KhordhaOffice_Movement_StandRight
	waitmovement 0
	say Name_Aai, KhordhaOffice_Text_Aai
	closemessage
	delay 30
	applymovement LOCALID_OFFICE_FARIDA, KhordhaOffice_Movement_StandRight
	applymovement LOCALID_OFFICE_PRASANTA, KhordhaOffice_Movement_LookRound
	waitmovement 0
	setspeaker NULL
	msgbox KhordhaOffice_Text_Farida, MSGBOX_DEFAULT
	say Name_Prasanta, KhordhaOffice_Text_Prasanta4
	closemessage
	applymovement LOCALID_OFFICE_PRASANTA, KhordhaOffice_Movement_ToPlayer
	waitmovement 0
	say Name_Prasanta, KhordhaOffice_Text_Prasanta5
	closemessage
	delay 30
	say Name_Prasanta, KhordhaOffice_Text_Prasanta6
	closemessage
	applymovement LOCALID_OFFICE_PRASANTA, KhordhaOffice_Movement_Leave
	applymovement LOCALID_PLAYER, KhordhaOffice_Movement_Watch
	waitmovement 0
	playse SE_EXIT
	setflag FLAG_HIDE_OFFICE_PRASANTA
	removeobject LOCALID_OFFICE_PRASANTA
	delay 40
	fadescreen FADE_TO_BLACK
	setspeaker NULL
	msgbox KhordhaOffice_Text_Quiet, MSGBOX_DEFAULT
	closemessage
	setvar VAR_ACT1_STATE, ACT1_REFUSED
	warpsilent MAP_KHORDHA_OFFICE, 6, 5
	waitstate
	releaseall
	end

KhordhaOffice_EventScript_Register::
	lockall
	delay 20
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	portrait TRAINER_PIC_CHAKRA_MOHANTY
	say Name_Registrar, KhordhaOffice_Text_Register1
	hideportrait
	closemessage
	playse SE_CLICK
	delay 30
	say Name_Registrar, KhordhaOffice_Text_Register2
	closemessage
	delay 30
	setspeaker NULL
	msgbox KhordhaOffice_Text_End1, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_BADGE
	message KhordhaOffice_Text_End2
	waitfanfare
	waitmessage
	waitbuttonpress
	msgbox KhordhaOffice_Text_End3, MSGBOX_DEFAULT
	closemessage
	setvar VAR_ACT1_STATE, ACT1_REGISTERED
	releaseall
	end

KhordhaOffice_Movement_StandLeft:
	walk_left
	step_end

KhordhaOffice_Movement_StandRight:
	walk_right
	step_end

KhordhaOffice_Movement_LookRound:
	delay_16
	walk_in_place_faster_right
	delay_16
	delay_16
	walk_in_place_faster_left
	delay_16
	delay_16
	walk_in_place_faster_down
	step_end

KhordhaOffice_Movement_ToPlayer:
	walk_down
	walk_down
	step_end

KhordhaOffice_Movement_Leave:
	walk_left
	walk_down
	walk_in_place_faster_right
	step_end

KhordhaOffice_Movement_Watch:
	delay_16
	walk_in_place_faster_left
	step_end

KhordhaOffice_EventScript_Prasanta::
	lock
	faceplayer
	say Name_Prasanta, KhordhaOffice_Text_PrasantaWaits
	release
	end

KhordhaOffice_EventScript_Registrar::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_REGISTERED, KhordhaOffice_EventScript_RegistrarAfter
	say Name_Registrar, KhordhaOffice_Text_RegistrarBefore
	release
	end

KhordhaOffice_EventScript_RegistrarAfter::
	say Name_Registrar, KhordhaOffice_Text_RegistrarAfter
	release
	end

KhordhaOffice_EventScript_Clerk::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_REGISTERED, KhordhaOffice_EventScript_ClerkAfter
	say Name_Clerk, KhordhaOffice_Text_ClerkBefore
	release
	end

KhordhaOffice_EventScript_ClerkAfter::
	say Name_Clerk, KhordhaOffice_Text_ClerkAfter
	release
	end

KhordhaOffice_EventScript_Wall::
	msgbox KhordhaOffice_Text_Wall, MSGBOX_SIGN
	end

KhordhaOffice_Text_PrasantaWaits:
	.string "{PLAYER}. …You’re walking. Good. You’re\n"
	.string "eating? Good.\p"
	.string "I’ve been coming to this bench for a\n"
	.string "week. They’re kind here. They bring me\l"
	.string "tea.\p"
	.string "I’ve asked them for one thing. When\n"
	.string "they answer, I’ll go home.$"

KhordhaOffice_Text_RegistrarBefore:
	.string "Kalpana first, then me. The akhada is at\n"
	.string "the top of the main road.\p"
	.string "…He’s there every morning before I\n"
	.string "open. I wish I had something better to\l"
	.string "do for him than tea.$"

KhordhaOffice_Text_ClerkBefore:
	.string "Please take a number. Oh. It’s you. You\n"
	.string "don’t need a number.$"

KhordhaOffice_Text_Answer1:
	.string "Mr Behera. The answer came this\n"
	.string "morning. I asked them to let me read it\l"
	.string "to you myself.$"

KhordhaOffice_Text_Answer2:
	.string "“Kyogre is a protected Pokémon. It may\n"
	.string "not be captured, held or harmed. By\l"
	.string "anyone. For any reason.”$"

KhordhaOffice_Text_Prasanta1:
	.string "There was a line on the form for the\n"
	.string "reason. One line.\p"
	.string "I wrote three names.$"

KhordhaOffice_Text_Answer3:
	.string "I know. I read them out to the whole\n"
	.string "council.\p"
	.string "They stood up for them. Then they sat\n"
	.string "down, and they said no.$"

KhordhaOffice_Text_Clerk1:
	.string "Sir… it brings the monsoon. Without it\n"
	.string "there’s no paddy. Nobody in this state\l"
	.string "eats.$"

KhordhaOffice_Text_Prasanta2:
	.string "I’m a fisherman. I know what rain is for.$"

KhordhaOffice_Text_Prasanta3:
	.string "I didn’t ask you to hurt it. I asked you\n"
	.string "to hold it. One night a year. Somewhere\l"
	.string "far from houses.$"

KhordhaOffice_Text_Uncle:
	.string "…My brother was off Paradip. The same\n"
	.string "night. I never filled in the form.$"

KhordhaOffice_Text_Sumati:
	.string "My father went back for the Mareep.$"

KhordhaOffice_Text_Aai:
	.string "My girl. It was an older storm than\n"
	.string "yours. She was eleven.$"

KhordhaOffice_Text_Farida:
	.string "Everyone in the room is standing.\n"
	.string "Minakshi has her camera up. Her hands are\l"
	.string "shaking, and she doesn’t stop.$"

KhordhaOffice_Text_Prasanta4:
	.string "Then it isn’t only my house.$"

KhordhaOffice_Text_Prasanta5:
	.string "{PLAYER}. You were there for that. I’m\n"
	.string "sorry.\p"
	.string "What’s that you’re holding? …That’s\n"
	.string "Kalpana’s. That’s a seal.\p"
	.string "The Professor would have shouted loud\n"
	.string "enough to wake the lake.$"

KhordhaOffice_Text_Prasanta6:
	.string "I’m glad. I mean it. Something good\n"
	.string "ought to come out of that night.\p"
	.string "Tell your mother not to keep dinner for\n"
	.string "me.$"

KhordhaOffice_Text_Quiet:
	.string "Nobody takes a number for a while.$"

KhordhaOffice_Text_Register1:
	.string "…Let me see it. The Shield. She doesn’t\n"
	.string "give that one easily.$"

KhordhaOffice_Text_Register2:
	.string "There. One of eight. Your name is still\n"
	.string "in pencil, but it’s darker than it was.$"

KhordhaOffice_Text_End1:
	.string "By evening, four hundred thousand\n"
	.string "people have watched a fisherman write\l"
	.string "three names.$"

KhordhaOffice_Text_End2:
	.string "{PLAYER}’s first seal was entered in the\n"
	.string "League’s book!$"

KhordhaOffice_Text_End3:
	.string "One down. Seven towns to go.\p"
	.string "The road east is mended. It runs\n"
	.string "through the Chandaka forest to\l"
	.string "Bhubaneswar, and the storm warning\l"
	.string "centre.$"

KhordhaOffice_Text_RegistrarAfter:
	.string "The road east is open. Bhubaneswar\n"
	.string "next. Ask for Barsha, under the big\l"
	.string "white dome.\p"
	.string "I keep thinking there was a better way\n"
	.string "to say it. There wasn’t. That’s the\l"
	.string "worst part.$"

KhordhaOffice_Text_ClerkAfter:
	.string "People keep coming in. They don’t want\n"
	.string "anything. They just write a name on a\l"
	.string "form and go.$"

KhordhaOffice_Text_Wall:
	.string "Shelves of ledgers, one for every gym.\n"
	.string "Balugaon’s is thicker than the rest.\l"
	.string "It’s been wet, and dried in the sun.$"
