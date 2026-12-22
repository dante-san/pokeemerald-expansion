KhordhaRoad_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, KhordhaRoad_OnTransition
	.byte 0

@ Farida and Sumati are at the League office while the answer is read out.
KhordhaRoad_OnTransition:
	clearflag FLAG_HIDE_ROAD_CROWD
	call_if_eq VAR_ACT1_STATE, ACT1_SEAL, KhordhaRoad_EventScript_CrowdGone
	end

KhordhaRoad_EventScript_CrowdGone::
	setflag FLAG_HIDE_ROAD_CROWD
	return

@ The first battle.
KhordhaRoad_EventScript_MiniTop::
	lockall
	applymovement LOCALID_ROAD_MINI, KhordhaRoad_Movement_MiniTop
	waitmovement 0
	goto KhordhaRoad_EventScript_MiniBattle

KhordhaRoad_EventScript_MiniBottom::
	lockall
	applymovement LOCALID_ROAD_MINI, KhordhaRoad_Movement_MiniBottom
	waitmovement 0
	goto KhordhaRoad_EventScript_MiniBattle

KhordhaRoad_Movement_MiniTop:
	emote_exclamation_mark
	delay_16
	delay_16
	walk_left
	step_end

KhordhaRoad_Movement_MiniBottom:
	emote_exclamation_mark
	delay_16
	delay_16
	walk_down
	walk_left
	step_end

KhordhaRoad_EventScript_Mini::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_BEAT_MINI, KhordhaRoad_EventScript_MiniAfter
KhordhaRoad_EventScript_MiniBattle::
	say Name_Mini, KhordhaRoad_Text_Mini1
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_ROAD_MINI
@ A first battle between friends: losing it heals the party and the story goes on.
	trainerbattle_earlyrival TRAINER_MINI, RIVAL_BATTLE_HEAL_AFTER, KhordhaRoad_Text_MiniLose, KhordhaRoad_Text_MiniWin
	setvar VAR_ACT1_STATE, ACT1_BEAT_MINI
	goto_if_eq VAR_RESULT, TRUE, KhordhaRoad_EventScript_MiniWon
	say Name_Mini, KhordhaRoad_Text_Mini2
	goto KhordhaRoad_EventScript_MiniHeals

KhordhaRoad_EventScript_MiniWon::
	say Name_Mini, KhordhaRoad_Text_MiniWon
KhordhaRoad_EventScript_MiniHeals::
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	say Name_Mini, KhordhaRoad_Text_Mini3
	releaseall
	end

@ Mini stays by the first meadow and patches the party up as often as asked.
KhordhaRoad_EventScript_MiniAfter::
	say Name_Mini, KhordhaRoad_Text_Mini4
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	say Name_Mini, KhordhaRoad_Text_Mini3
	release
	end

KhordhaRoad_EventScript_Raghu::
	trainerbattle_single TRAINER_RAGHU, KhordhaRoad_Text_RaghuIntro, KhordhaRoad_Text_RaghuLose
	say Name_Raghu, KhordhaRoad_Text_RaghuAfter
	release
	end

KhordhaRoad_EventScript_Deepak::
	trainerbattle_single TRAINER_DEEPAK, KhordhaRoad_Text_DeepakIntro, KhordhaRoad_Text_DeepakLose
	say Name_Deepak, KhordhaRoad_Text_DeepakAfter
	release
	end

KhordhaRoad_EventScript_Farida::
	trainerbattle_single TRAINER_FARIDA, KhordhaRoad_Text_FaridaIntro, KhordhaRoad_Text_FaridaLose
	say Name_Farida, KhordhaRoad_Text_FaridaAfter
	release
	end

KhordhaRoad_EventScript_Sumati::
	trainerbattle_single TRAINER_SUMATI, KhordhaRoad_Text_SumatiIntro, KhordhaRoad_Text_SumatiLose
	say Name_Sumati, KhordhaRoad_Text_SumatiAfter
	release
	end

KhordhaRoad_EventScript_Chandan::
	trainerbattle_single TRAINER_CHANDAN, KhordhaRoad_Text_ChandanIntro, KhordhaRoad_Text_ChandanLose
	say Name_Chandan, KhordhaRoad_Text_ChandanAfter
	release
	end

@ Tea under the banyan heals the party.
KhordhaRoad_EventScript_Tea::
	lock
	faceplayer
	say Name_Tea, KhordhaRoad_Text_Tea1
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	say Name_Tea, KhordhaRoad_Text_Tea2
	release
	end

KhordhaRoad_EventScript_Mareep::
	mon SPECIES_MAREEP, KhordhaRoad_Text_Mareep

KhordhaRoad_EventScript_Milestone::
	msgbox KhordhaRoad_Text_Milestone, MSGBOX_SIGN
	end

KhordhaRoad_EventScript_Signpost::
	msgbox KhordhaRoad_Text_Signpost, MSGBOX_SIGN
	end

KhordhaRoad_EventScript_TubeWell::
	msgbox KhordhaRoad_Text_TubeWell, MSGBOX_SIGN
	end

KhordhaRoad_EventScript_FallenSal::
	msgbox KhordhaRoad_Text_FallenSal, MSGBOX_SIGN
	end

KhordhaRoad_EventScript_Banyan::
	msgbox KhordhaRoad_Text_Banyan, MSGBOX_SIGN
	end

KhordhaRoad_Text_Mini1:
	.string "STOP! You’re {PLAYER}! You asked the\n"
	.string "League for the gym! To its FACE!\p"
	.string "I’m Mini. This is Tiger. He rode out the\n"
	.string "storm in my uncle’s auto, and he’s not\l"
	.string "scared of anything. Except brinjal.\p"
	.string "You need practice and I need lunch.\n"
	.string "Quick, before lunch!$"

KhordhaRoad_Text_MiniLose:
	.string "Tiger! That was so good! We lost, but\n"
	.string "that was SO good!$"

KhordhaRoad_Text_MiniWin:
	.string "We won? Tiger, we WON!$"

KhordhaRoad_Text_MiniWon:
	.string "That one doesn’t count. You’ve had a\n"
	.string "Pokémon for an hour. I’ve had Tiger\l"
	.string "since he was a puppy.\p"
	.string "Hold still. Bananas first, then you go\n"
	.string "again.$"

KhordhaRoad_Text_Mini2:
	.string "Hold still. I’ve got two bananas and a\n"
	.string "bandage, and I only need one banana.$"

KhordhaRoad_Text_Mini3:
	.string "The tall grass is full of Pokémon. Tire\n"
	.string "one out, then throw a ball. That’s the\l"
	.string "whole secret!$"

KhordhaRoad_Text_Mini4:
	.string "You’re back! Hold still. I went and got\n"
	.string "more bananas.$"

KhordhaRoad_Text_RaghuIntro:
	.string "{SPEAKER SP_NAME_RAGHU}Shh… The sea’s quiet today. It’s being\n"
	.string "polite. Battle me while it lasts.$"

KhordhaRoad_Text_RaghuLose:
	.string "Ha! Hooked my own sleeve.$"

KhordhaRoad_Text_RaghuAfter:
	.string "I didn’t come down to the water for two\n"
	.string "weeks after. Then my Krabby came and\l"
	.string "fetched me.$"

KhordhaRoad_Text_DeepakIntro:
	.string "{SPEAKER SP_NAME_DEEPAK}Ninety litres, two cans, no brakes!\n"
	.string "You’ve got one minute before the milk\l"
	.string "minds!$"

KhordhaRoad_Text_DeepakLose:
	.string "There goes my minute!$"

KhordhaRoad_Text_DeepakAfter:
	.string "I do Balugaon first now, every morning.\n"
	.string "No charge till the roofs are on. Don’t\l"
	.string "tell my father.$"

KhordhaRoad_Text_FaridaIntro:
	.string "{SPEAKER SP_NAME_FARIDA}Don’t move! There’s a Flamigo behind\n"
	.string "you… Gone. Well, now you owe me a\l"
	.string "battle.$"

KhordhaRoad_Text_FaridaLose:
	.string "I should have filmed that.$"

KhordhaRoad_Text_FaridaAfter:
	.string "The birds came back before the people\n"
	.string "did. I film everything now. Somebody\l"
	.string "should have a record.$"

KhordhaRoad_Text_SumatiIntro:
	.string "{SPEAKER SP_NAME_SUMATI}Mind the saplings! That big sal came\n"
	.string "down, so I’m planting six where it\l"
	.string "stood. Now, battle!$"

KhordhaRoad_Text_SumatiLose:
	.string "Down like a sal!$"

KhordhaRoad_Text_SumatiAfter:
	.string "Cashew on the slope, sal along the road.\n"
	.string "Something for this year, and something\l"
	.string "for the grandchildren.$"

KhordhaRoad_Text_ChandanIntro:
	.string "{SPEAKER SP_NAME_CHANDAN}You’re going to the akhada? Then you\n"
	.string "go through me. It’s not a rule. I just\l"
	.string "like saying it.$"

KhordhaRoad_Text_ChandanLose:
	.string "My feet! She’s going to ask about my\n"
	.string "feet!$"

KhordhaRoad_Text_ChandanAfter:
	.string "Madam Kalpana won’t look at your\n"
	.string "Pokémon first. She’ll look at how you’re\l"
	.string "standing.$"

KhordhaRoad_Text_Tea1:
	.string "Sit, sit! It’s only a shower, and the\n"
	.string "banyan’s the best roof on this road.\p"
	.string "Ginger tea for you, and a biscuit for\n"
	.string "everyone with paws, claws or petals.$"

KhordhaRoad_Text_Tea2:
	.string "There, all well again. Pay me when you’re\n"
	.string "famous. I’ve got a list.$"

KhordhaRoad_Text_Mareep:
	.string "Mareep hums like a transformer. It\n"
	.string "smells of warm milk.$"

KhordhaRoad_Text_Milestone:
	.string "Khordha 34 km. Somebody has washed the\n"
	.string "mud off it.$"

KhordhaRoad_Text_Signpost:
	.string "North: Khordha. South: Balugaon and the\n"
	.string "lake.\p"
	.string "Under it, in chalk: ROAD BLOCKED, GO\n"
	.string "ROUND BY THE GRASS.$"

KhordhaRoad_Text_TubeWell:
	.string "The handle squeaks. The water is worth\n"
	.string "it.$"

KhordhaRoad_Text_FallenSal:
	.string "A great sal tree, across the whole road.\n"
	.string "It stood for a hundred years and lay\l"
	.string "down in one night.\p"
	.string "There’s a path through the grass on\n"
	.string "the east side.$"

KhordhaRoad_Text_Banyan:
	.string "The seat around the banyan is worn\n"
	.string "smooth. Travellers have been waiting\l"
	.string "out the rain here for a very long time.$"
