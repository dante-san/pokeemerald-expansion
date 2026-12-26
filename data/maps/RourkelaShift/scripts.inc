@ Written by world/build.py. Edit world/, not this file.
RourkelaShift_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RourkelaShift_OnTransition
	.byte 0

RourkelaShift_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_MORNING, RourkelaShift_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_DAY, RourkelaShift_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_eq VAR_0x8000, TIME_EVENING, RourkelaShift_EventScript_Show_TEMP_13
	call_if_eq VAR_0x8000, TIME_NIGHT, RourkelaShift_EventScript_Show_TEMP_13
	end

RourkelaShift_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

RourkelaShift_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

RourkelaShift_EventScript_Lipi::
	lock
	faceplayer
	goto_if_set FLAG_CH_OILED, RourkelaShift_EventScript_Lipi_after
	goto_if_set FLAG_CH_OIL, RourkelaShift_EventScript_Lipi_again
	goto_if_set FLAG_CH_MILK, RourkelaShift_EventScript_Lipi_home
	setspeaker Name_Lipi
	msgbox RourkelaShift_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Lipi
	msgbox RourkelaShift_Text_2, MSGBOX_DEFAULT
	release
	end
RourkelaShift_EventScript_Lipi_home::
	setspeaker Name_Lipi
	msgbox RourkelaShift_Text_3, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaShift_Text_4, MSGBOX_DEFAULT
	setspeaker Name_Lipi
	msgbox RourkelaShift_Text_5, MSGBOX_DEFAULT
	setflag FLAG_CH_OIL
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message RourkelaShift_Text_6
	waitfanfare
	waitmessage
	waitbuttonpress
	setspeaker Name_Lipi
	msgbox RourkelaShift_Text_7, MSGBOX_DEFAULT
	release
	end
RourkelaShift_EventScript_Lipi_again::
	setspeaker Name_Lipi
	msgbox RourkelaShift_Text_8, MSGBOX_DEFAULT
	release
	end
RourkelaShift_EventScript_Lipi_after::
	setspeaker Name_Lipi
	msgbox RourkelaShift_Text_9, MSGBOX_DEFAULT
	setspeaker Name_Lipi
	msgbox RourkelaShift_Text_10, MSGBOX_DEFAULT
	release
	end

RourkelaShift_EventScript_Sunanda::
	lock
	faceplayer
	setspeaker Name_Sunanda
	msgbox RourkelaShift_Text_11, MSGBOX_DEFAULT
	release
	end

RourkelaShift_EventScript_Sign1::
	msgbox RourkelaShift_Text_12, MSGBOX_SIGN
	end

RourkelaShift_Text_1:
	.string "Shh, thin walls. I’m on nights, I’m just\n"
	.string "off to bed. …You’ve come up from the\l"
	.string "lake? By the Khordha Road?$"

RourkelaShift_Text_2:
	.string "There’s a milk gate, by the hill. If\n"
	.string "you’re ever going by, listen if it\l"
	.string "squeaks.$"

RourkelaShift_Text_3:
	.string "You’ve been to OURS? The milk gate?\n"
	.string "Does it squeak?$"

RourkelaShift_Text_4:
	.string "You tell her that her father holds it, so\n"
	.string "that it won’t.$"

RourkelaShift_Text_5:
	.string "…He HOLDS it? I used to go out by it at\n"
	.string "four, for the early bus. I thought I was\l"
	.string "being so quiet.$"

RourkelaShift_Text_6:
	.string "You’re given a very small tin of oil.$"

RourkelaShift_Text_7:
	.string "Tell him it’s for the hinge. He’s seventy.\n"
	.string "He ought to be in bed.$"

RourkelaShift_Text_8:
	.string "When I was small he told me the sun gets\n"
	.string "made somewhere, every night. So I’m\l"
	.string "going to have him up here, and show him\l"
	.string "the furnace.$"

RourkelaShift_Text_9:
	.string "He hasn’t USED it? It still squeaks?$"

RourkelaShift_Text_10:
	.string "…Good.$"

RourkelaShift_Text_11:
	.string "It’s my half of the day. I’m on days,\n"
	.string "she’s on nights, and there’s one bed.\l"
	.string "We’ve lived here for two years, and I’ve\l"
	.string "met her for eleven minutes, if you add\l"
	.string "it up.\p"
	.string "She’s my best friend.$"

RourkelaShift_Text_12:
	.string "“The tap’s mended.” “There’s kheer.”\n"
	.string "“The pillow’s wet. Who do I hit?”\l"
	.string "“Nobody. It’s onions.” “In BED?” “…I’ve\l"
	.string "put your side of the blanket out in the\l"
	.string "sun.”$"
