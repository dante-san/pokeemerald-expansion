@ Written by world/build.py. Edit world/, not this file.
IbGorge_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, IbGorge_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, IbGorge_OnFrame
	.byte 0

IbGorge_OnLoad:
	setobjectsubpriority LOCALID_IB_GORGE_RAFT, MAP_IB_GORGE, 160
	end

IbGorge_OnFrame:
	map_script_2 VAR_TEMP_1, 0, IbGorge_EventScript_Ride
	.2byte 0

IbGorge_EventScript_Herd1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_STANTLER, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox IbGorge_Text_1, MSGBOX_DEFAULT
	waitmoncry
	release
	end

IbGorge_EventScript_Herd2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_STANTLER, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox IbGorge_Text_2, MSGBOX_DEFAULT
	waitmoncry
	release
	end

IbGorge_EventScript_Otter::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BUIZEL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox IbGorge_Text_3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

IbGorge_EventScript_Heron::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CRAMORANT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox IbGorge_Text_4, MSGBOX_DEFAULT
	waitmoncry
	release
	end

IbGorge_EventScript_Duck0::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DUCKLETT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox IbGorge_Text_5, MSGBOX_DEFAULT
	waitmoncry
	release
	end

IbGorge_EventScript_Duck1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DUCKLETT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox IbGorge_Text_6, MSGBOX_DEFAULT
	waitmoncry
	release
	end

IbGorge_EventScript_Duck2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DUCKLETT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox IbGorge_Text_7, MSGBOX_DEFAULT
	waitmoncry
	release
	end

IbGorge_EventScript_Ride::
	lockall
	hidefollower
	setvar VAR_TEMP_1, 1
	setobjectsubpriority LOCALID_IB_GORGE_RAFT, MAP_IB_GORGE, 160
	applymovement LOCALID_PLAYER, IbGorge_Movement_8
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_9
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_10
	waitmovement 0
	delay 30
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_11
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_12
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_13
	applymovement LOCALID_PLAYER, IbGorge_Movement_14
	waitmovement 0
	setspeaker Name_Kanchan
	msgbox IbGorge_Text_15, MSGBOX_DEFAULT
	setspeaker Name_Kanchan
	msgbox IbGorge_Text_16, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_17
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_18
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_19
	applymovement LOCALID_PLAYER, IbGorge_Movement_20
	waitmovement 0
	playse SE_M_WHIRLPOOL
	setspeaker NULL
	msgbox IbGorge_Text_21, MSGBOX_DEFAULT
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_22
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_23
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_24
	applymovement LOCALID_PLAYER, IbGorge_Movement_25
	waitmovement 0
	setspeaker Name_Prasanta
	msgbox IbGorge_Text_26, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox IbGorge_Text_27, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_28
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_29
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_30
	applymovement LOCALID_PLAYER, IbGorge_Movement_31
	waitmovement 0
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_32
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_33
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_34
	applymovement LOCALID_PLAYER, IbGorge_Movement_35
	waitmovement 0
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_36
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_37
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_38
	applymovement LOCALID_PLAYER, IbGorge_Movement_39
	waitmovement 0
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_40
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_41
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_42
	applymovement LOCALID_PLAYER, IbGorge_Movement_43
	waitmovement 0
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_44
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_45
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_46
	applymovement LOCALID_PLAYER, IbGorge_Movement_47
	waitmovement 0
	setspeaker NULL
	msgbox IbGorge_Text_48, MSGBOX_DEFAULT
	setspeaker Name_Kanchan
	msgbox IbGorge_Text_49, MSGBOX_DEFAULT
	setspeaker Name_Kanchan
	msgbox IbGorge_Text_50, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_51
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_52
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_53
	applymovement LOCALID_PLAYER, IbGorge_Movement_54
	waitmovement 0
	playse SE_M_WHIRLPOOL
	setspeaker Name_Kanchan
	msgbox IbGorge_Text_55, MSGBOX_DEFAULT
	random 2
	copyvar VAR_TEMP_B, VAR_RESULT
	setspeaker NULL
	msgbox IbGorge_Text_56, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_57
	waitmovement 0
	playse SE_M_SWAGGER
	call_if_eq VAR_TEMP_B, 0, IbGorge_EventScript_Ride_far
	call_if_eq VAR_TEMP_B, 1, IbGorge_EventScript_Ride_near
	setspeaker NULL
	msgbox IbGorge_Text_58, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_59
	waitmovement 0
	playse SE_M_SWAGGER
	call_if_eq VAR_TEMP_B, 1, IbGorge_EventScript_Ride_far
	call_if_eq VAR_TEMP_B, 0, IbGorge_EventScript_Ride_near
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_60
	waitmovement 0
	setspeaker Name_Kanchan
	msgbox IbGorge_Text_61, MSGBOX_DEFAULT
	message IbGorge_EventScript_Ride_which
	waitmessage
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, IbGorge_EventScript_Ride_left, IbGorge_EventScript_Ride_right
	copyvar VAR_TEMP_C, VAR_RESULT
	closemessage
	goto_if_eq VAR_TEMP_C, 1, IbGorge_EventScript_Ride_r1
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_62
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_63
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_64
	applymovement LOCALID_PLAYER, IbGorge_Movement_65
	waitmovement 0
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_66
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_67
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_68
	applymovement LOCALID_PLAYER, IbGorge_Movement_69
	waitmovement 0
	call IbGorge_EventScript_Ride_hit
	goto_if_eq VAR_TEMP_B, 0, IbGorge_EventScript_Ride_l1ok
	call IbGorge_EventScript_Ride_bump1
IbGorge_EventScript_Ride_l1ok::
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_70
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_71
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_72
	applymovement LOCALID_PLAYER, IbGorge_Movement_73
	waitmovement 0
	goto IbGorge_EventScript_Ride_on1
IbGorge_EventScript_Ride_r1::
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_74
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_75
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_76
	applymovement LOCALID_PLAYER, IbGorge_Movement_77
	waitmovement 0
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_78
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_79
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_80
	applymovement LOCALID_PLAYER, IbGorge_Movement_81
	waitmovement 0
	call IbGorge_EventScript_Ride_hit
	goto_if_eq VAR_TEMP_B, 1, IbGorge_EventScript_Ride_r1ok
	call IbGorge_EventScript_Ride_bump1
IbGorge_EventScript_Ride_r1ok::
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_82
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_83
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_84
	applymovement LOCALID_PLAYER, IbGorge_Movement_85
	waitmovement 0
IbGorge_EventScript_Ride_on1::
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_86
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_87
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_88
	applymovement LOCALID_PLAYER, IbGorge_Movement_89
	waitmovement 0
	setspeaker Name_Prasanta
	msgbox IbGorge_Text_90, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox IbGorge_Text_91, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Prasanta
	msgbox IbGorge_Text_92, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_93
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_94
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_95
	applymovement LOCALID_PLAYER, IbGorge_Movement_96
	waitmovement 0
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_97
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_98
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_99
	applymovement LOCALID_PLAYER, IbGorge_Movement_100
	waitmovement 0
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_101
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_102
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_103
	applymovement LOCALID_PLAYER, IbGorge_Movement_104
	waitmovement 0
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_105
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_106
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_107
	applymovement LOCALID_PLAYER, IbGorge_Movement_108
	waitmovement 0
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_109
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_110
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_111
	applymovement LOCALID_PLAYER, IbGorge_Movement_112
	waitmovement 0
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_113
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_114
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_115
	applymovement LOCALID_PLAYER, IbGorge_Movement_116
	waitmovement 0
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_117
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_118
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_119
	applymovement LOCALID_PLAYER, IbGorge_Movement_120
	waitmovement 0
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_121
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_122
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_123
	applymovement LOCALID_PLAYER, IbGorge_Movement_124
	waitmovement 0
	setspeaker NULL
	msgbox IbGorge_Text_125, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_126
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_127
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_128
	applymovement LOCALID_PLAYER, IbGorge_Movement_129
	waitmovement 0
	setspeaker Name_Kanchan
	msgbox IbGorge_Text_130, MSGBOX_DEFAULT
	random 2
	copyvar VAR_TEMP_B, VAR_RESULT
	setspeaker NULL
	msgbox IbGorge_Text_131, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_132
	waitmovement 0
	playse SE_M_SWAGGER
	call_if_eq VAR_TEMP_B, 0, IbGorge_EventScript_Ride_far
	call_if_eq VAR_TEMP_B, 1, IbGorge_EventScript_Ride_near
	setspeaker NULL
	msgbox IbGorge_Text_133, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_134
	waitmovement 0
	playse SE_M_SWAGGER
	call_if_eq VAR_TEMP_B, 1, IbGorge_EventScript_Ride_far
	call_if_eq VAR_TEMP_B, 0, IbGorge_EventScript_Ride_near
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_135
	waitmovement 0
	setspeaker Name_Kanchan
	msgbox IbGorge_Text_136, MSGBOX_DEFAULT
	message IbGorge_EventScript_Ride_which
	waitmessage
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, IbGorge_EventScript_Ride_left, IbGorge_EventScript_Ride_right
	copyvar VAR_TEMP_C, VAR_RESULT
	closemessage
	goto_if_eq VAR_TEMP_C, 1, IbGorge_EventScript_Ride_r2
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_137
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_138
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_139
	applymovement LOCALID_PLAYER, IbGorge_Movement_140
	waitmovement 0
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_141
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_142
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_143
	applymovement LOCALID_PLAYER, IbGorge_Movement_144
	waitmovement 0
	call IbGorge_EventScript_Ride_hit
	goto_if_eq VAR_TEMP_B, 0, IbGorge_EventScript_Ride_l2ok
	call IbGorge_EventScript_Ride_bump2
IbGorge_EventScript_Ride_l2ok::
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_145
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_146
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_147
	applymovement LOCALID_PLAYER, IbGorge_Movement_148
	waitmovement 0
	goto IbGorge_EventScript_Ride_on2
IbGorge_EventScript_Ride_r2::
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_149
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_150
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_151
	applymovement LOCALID_PLAYER, IbGorge_Movement_152
	waitmovement 0
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_153
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_154
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_155
	applymovement LOCALID_PLAYER, IbGorge_Movement_156
	waitmovement 0
	call IbGorge_EventScript_Ride_hit
	goto_if_eq VAR_TEMP_B, 1, IbGorge_EventScript_Ride_r2ok
	call IbGorge_EventScript_Ride_bump2
IbGorge_EventScript_Ride_r2ok::
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_157
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_158
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_159
	applymovement LOCALID_PLAYER, IbGorge_Movement_160
	waitmovement 0
IbGorge_EventScript_Ride_on2::
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_161
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_162
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_163
	applymovement LOCALID_PLAYER, IbGorge_Movement_164
	waitmovement 0
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_165
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_166
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_167
	applymovement LOCALID_PLAYER, IbGorge_Movement_168
	waitmovement 0
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_169
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_170
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_171
	applymovement LOCALID_PLAYER, IbGorge_Movement_172
	waitmovement 0
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_173
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_174
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_175
	applymovement LOCALID_PLAYER, IbGorge_Movement_176
	waitmovement 0
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_177
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_178
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_179
	applymovement LOCALID_PLAYER, IbGorge_Movement_180
	waitmovement 0
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_181
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_182
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_183
	applymovement LOCALID_PLAYER, IbGorge_Movement_184
	waitmovement 0
	setspeaker Name_Prasanta
	msgbox IbGorge_Text_185, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox IbGorge_Text_186, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_TALKED, IbGorge_EventScript_Ride_cheer
	setspeaker NULL
	msgbox IbGorge_Text_187, MSGBOX_DEFAULT
IbGorge_EventScript_Ride_cheer::
	setspeaker Name_Prasanta
	msgbox IbGorge_Text_188, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_189
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_190
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_191
	applymovement LOCALID_PLAYER, IbGorge_Movement_192
	waitmovement 0
	fadeoutbgm 4
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_193
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_194
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_195
	applymovement LOCALID_PLAYER, IbGorge_Movement_196
	waitmovement 0
	setspeaker Name_Kanchan
	msgbox IbGorge_Text_197, MSGBOX_DEFAULT
	playbgm MUS_MT_PYRE_EXTERIOR, FALSE
	closemessage
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_198
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_199
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_200
	applymovement LOCALID_PLAYER, IbGorge_Movement_201
	waitmovement 0
	delay 30
	setspeaker NULL
	msgbox IbGorge_Text_202, MSGBOX_DEFAULT
	setspeaker Name_Kanchan
	msgbox IbGorge_Text_203, MSGBOX_DEFAULT
	setspeaker Name_Kanchan
	msgbox IbGorge_Text_204, MSGBOX_DEFAULT
	closemessage
	delay 30
	setspeaker Name_Prasanta
	msgbox IbGorge_Text_205, MSGBOX_DEFAULT
	setspeaker Name_Kanchan
	msgbox IbGorge_Text_206, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_207
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_208
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_209
	applymovement LOCALID_PLAYER, IbGorge_Movement_210
	waitmovement 0
	delay 40
	setspeaker Name_Prasanta
	msgbox IbGorge_Text_211, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox IbGorge_Text_212, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox IbGorge_Text_213, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, IbGorge_EventScript_Ride_never
	setflag FLAG_CH_WHEEL_SHUT
	setspeaker Name_Prasanta
	msgbox IbGorge_Text_214, MSGBOX_DEFAULT
	goto IbGorge_EventScript_Ride_both
IbGorge_EventScript_Ride_never::
	setspeaker Name_Prasanta
	msgbox IbGorge_Text_215, MSGBOX_DEFAULT
IbGorge_EventScript_Ride_both::
	closemessage
	delay 60
	setspeaker Name_Prasanta
	msgbox IbGorge_Text_216, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_IB_GORGE_RAFT, IbGorge_Movement_217
	applymovement LOCALID_IB_GORGE_KANCHAN, IbGorge_Movement_218
	applymovement LOCALID_IB_GORGE_PRAS, IbGorge_Movement_219
	applymovement LOCALID_PLAYER, IbGorge_Movement_220
	waitmovement 0
	setspeaker Name_Prasanta
	msgbox IbGorge_Text_221, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox IbGorge_Text_222, MSGBOX_DEFAULT
	closemessage
	delay 40
	fadescreen FADE_TO_BLACK
	setflag FLAG_CH_RAFTED
	setvar VAR_ACT1_STATE, ACT1_SAMBALPUR
	applymovement LOCALID_PLAYER, IbGorge_Movement_223
	waitmovement 0
	warp MAP_SAMBALPUR, 12, 6
	waitstate
	releaseall
	end
IbGorge_EventScript_Ride_hit::
	playse SE_M_WHIRLPOOL
	return
IbGorge_EventScript_Ride_far::
	delay 74
	playse SE_M_DOUBLE_SLAP
	delay 40
	return
IbGorge_EventScript_Ride_near::
	delay 26
	playse SE_M_DOUBLE_SLAP
	delay 40
	return
IbGorge_EventScript_Ride_bump1::
	playse SE_WALL_HIT
	setspeaker NULL
	msgbox IbGorge_Text_224, MSGBOX_DEFAULT
	closemessage
	setwildbattle SPECIES_BASCULIN, 34
	dowildbattle
	setobjectsubpriority LOCALID_IB_GORGE_RAFT, MAP_IB_GORGE, 160
	setspeaker Name_Kanchan
	msgbox IbGorge_Text_225, MSGBOX_DEFAULT
	closemessage
	return
IbGorge_EventScript_Ride_bump2::
	playse SE_WALL_HIT
	setspeaker NULL
	msgbox IbGorge_Text_226, MSGBOX_DEFAULT
	closemessage
	setwildbattle SPECIES_FLOATZEL, 34
	dowildbattle
	setobjectsubpriority LOCALID_IB_GORGE_RAFT, MAP_IB_GORGE, 160
	setspeaker Name_Kanchan
	msgbox IbGorge_Text_227, MSGBOX_DEFAULT
	closemessage
	return
IbGorge_EventScript_Ride_which::
	.string "Which wall answered later?$"
IbGorge_EventScript_Ride_left::
	.string "The left$"
IbGorge_EventScript_Ride_right::
	.string "The right$"

IbGorge_Text_1:
	.string "It watches you all the way round the\n"
	.string "bend.$"

IbGorge_Text_2:
	.string "It watches you all the way round the\n"
	.string "bend.$"

IbGorge_Text_3:
	.string "It’s asleep with one paw in the water.$"

IbGorge_Text_4:
	.string "It’s swallowed something, and it’s\n"
	.string "thinking about it.$"

IbGorge_Text_5:
	.string "It’s come four thousand kilometres to\n"
	.string "sit on somebody’s roof.$"

IbGorge_Text_6:
	.string "It’s come four thousand kilometres to\n"
	.string "sit on somebody’s roof.$"

IbGorge_Text_7:
	.string "It’s come four thousand kilometres to\n"
	.string "sit on somebody’s roof.$"

IbGorge_Movement_8:
	lock_facing_direction
	disable_anim
	step_end

IbGorge_Movement_9:
	lock_facing_direction
	disable_anim
	step_end

IbGorge_Movement_10:
	lock_facing_direction
	disable_anim
	step_end

IbGorge_Movement_11:
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_12:
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_13:
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_14:
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Text_15:
	.string "Sit where the wood’s worn. That’s where\n"
	.string "people sit.$"

IbGorge_Text_16:
	.string "I stopped seeing when I was nine. I\n"
	.string "came down here to tell the river. It\l"
	.string "didn’t stop, or go quiet, or anything. It\l"
	.string "was the only one who didn’t.$"

IbGorge_Movement_17:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

IbGorge_Movement_18:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

IbGorge_Movement_19:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

IbGorge_Movement_20:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

IbGorge_Text_21:
	.string "White water. The logs all move at once,\n"
	.string "like fingers.$"

IbGorge_Movement_22:
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_23:
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_24:
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_25:
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Text_26:
	.string "Sujata would have hated this. She\n"
	.string "couldn’t swim. Fifteen years with a\l"
	.string "fisherman!$"

IbGorge_Text_27:
	.string "I met her on a boat this size. She’d got\n"
	.string "eleven Torchic in a basket. She looked\l"
	.string "at my net, and said there was a hole in\l"
	.string "it. I said there wasn’t. She’d mended it\l"
	.string "before I’d finished telling her why not.$"

IbGorge_Movement_28:
	walk_down
	walk_down
	step_end

IbGorge_Movement_29:
	walk_down
	walk_down
	step_end

IbGorge_Movement_30:
	walk_down
	walk_down
	step_end

IbGorge_Movement_31:
	walk_down
	walk_down
	step_end

IbGorge_Movement_32:
	walk_right
	step_end

IbGorge_Movement_33:
	walk_right
	step_end

IbGorge_Movement_34:
	walk_right
	step_end

IbGorge_Movement_35:
	walk_right
	step_end

IbGorge_Movement_36:
	walk_down
	walk_down
	step_end

IbGorge_Movement_37:
	walk_down
	walk_down
	step_end

IbGorge_Movement_38:
	walk_down
	walk_down
	step_end

IbGorge_Movement_39:
	walk_down
	walk_down
	step_end

IbGorge_Movement_40:
	walk_right
	step_end

IbGorge_Movement_41:
	walk_right
	step_end

IbGorge_Movement_42:
	walk_right
	step_end

IbGorge_Movement_43:
	walk_right
	step_end

IbGorge_Movement_44:
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_45:
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_46:
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_47:
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Text_48:
	.string "On the left, high up, there are boats.\n"
	.string "Somebody’s painted them on the rock.\l"
	.string "They’re all going the same way you are.$"

IbGorge_Text_49:
	.string "You’ve gone quiet. That’s the paintings.\n"
	.string "Everybody goes quiet. They’d be four\l"
	.string "hundred years old. Some ship’s crew\l"
	.string "came up here, in a bad year, and they\l"
	.string "didn’t go home.$"

IbGorge_Text_50:
	.string "The last one’s a whale. My brother put\n"
	.string "my hand on it. We’re two hundred miles\l"
	.string "from the sea.$"

IbGorge_Movement_51:
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_52:
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_53:
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_54:
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Text_55:
	.string "Rock. Now you can help.$"

IbGorge_Text_56:
	.string "She turns her head to the left, and\n"
	.string "claps, once.$"

IbGorge_Movement_57:
	walk_in_place_faster_left
	step_end

IbGorge_Text_58:
	.string "And to the right.$"

IbGorge_Movement_59:
	walk_in_place_faster_right
	step_end

IbGorge_Movement_60:
	walk_in_place_faster_down
	step_end

IbGorge_Text_61:
	.string "Well? Which one was slower coming back?\n"
	.string "That’s the one with the room in it.$"

IbGorge_Movement_62:
	walk_left
	walk_left
	walk_left
	step_end

IbGorge_Movement_63:
	walk_left
	walk_left
	walk_left
	step_end

IbGorge_Movement_64:
	walk_left
	walk_left
	walk_left
	step_end

IbGorge_Movement_65:
	walk_left
	walk_left
	walk_left
	step_end

IbGorge_Movement_66:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_67:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_68:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_69:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_70:
	walk_right
	walk_right
	walk_right
	step_end

IbGorge_Movement_71:
	walk_right
	walk_right
	walk_right
	step_end

IbGorge_Movement_72:
	walk_right
	walk_right
	walk_right
	step_end

IbGorge_Movement_73:
	walk_right
	walk_right
	walk_right
	step_end

IbGorge_Movement_74:
	walk_right
	walk_right
	walk_right
	step_end

IbGorge_Movement_75:
	walk_right
	walk_right
	walk_right
	step_end

IbGorge_Movement_76:
	walk_right
	walk_right
	walk_right
	step_end

IbGorge_Movement_77:
	walk_right
	walk_right
	walk_right
	step_end

IbGorge_Movement_78:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_79:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_80:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_81:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_82:
	walk_left
	walk_left
	walk_left
	step_end

IbGorge_Movement_83:
	walk_left
	walk_left
	walk_left
	step_end

IbGorge_Movement_84:
	walk_left
	walk_left
	walk_left
	step_end

IbGorge_Movement_85:
	walk_left
	walk_left
	walk_left
	step_end

IbGorge_Movement_86:
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_87:
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_88:
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_89:
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Text_90:
	.string "I taught Babuli in water like that.\n"
	.string "Behind the rocks, where it goes flat.\l"
	.string "You hold them under the belly.$"

IbGorge_Text_91:
	.string "You say, I’ve got you, I’ve got you. And\n"
	.string "you let go. And he went on, right across,\l"
	.string "and he was shouting, “Don’t let go,\l"
	.string "Bapa!” And I’d let go a long time ago.$"

IbGorge_Text_92:
	.string "He could swim, {PLAYER}. People don’t\n"
	.string "ask. He could SWIM.$"

IbGorge_Movement_93:
	walk_down
	walk_down
	step_end

IbGorge_Movement_94:
	walk_down
	walk_down
	step_end

IbGorge_Movement_95:
	walk_down
	walk_down
	step_end

IbGorge_Movement_96:
	walk_down
	walk_down
	step_end

IbGorge_Movement_97:
	walk_left
	step_end

IbGorge_Movement_98:
	walk_left
	step_end

IbGorge_Movement_99:
	walk_left
	step_end

IbGorge_Movement_100:
	walk_left
	step_end

IbGorge_Movement_101:
	walk_down
	walk_down
	step_end

IbGorge_Movement_102:
	walk_down
	walk_down
	step_end

IbGorge_Movement_103:
	walk_down
	walk_down
	step_end

IbGorge_Movement_104:
	walk_down
	walk_down
	step_end

IbGorge_Movement_105:
	walk_left
	step_end

IbGorge_Movement_106:
	walk_left
	step_end

IbGorge_Movement_107:
	walk_left
	step_end

IbGorge_Movement_108:
	walk_left
	step_end

IbGorge_Movement_109:
	walk_down
	walk_down
	step_end

IbGorge_Movement_110:
	walk_down
	walk_down
	step_end

IbGorge_Movement_111:
	walk_down
	walk_down
	step_end

IbGorge_Movement_112:
	walk_down
	walk_down
	step_end

IbGorge_Movement_113:
	walk_left
	step_end

IbGorge_Movement_114:
	walk_left
	step_end

IbGorge_Movement_115:
	walk_left
	step_end

IbGorge_Movement_116:
	walk_left
	step_end

IbGorge_Movement_117:
	walk_down
	walk_down
	step_end

IbGorge_Movement_118:
	walk_down
	walk_down
	step_end

IbGorge_Movement_119:
	walk_down
	walk_down
	step_end

IbGorge_Movement_120:
	walk_down
	walk_down
	step_end

IbGorge_Movement_121:
	walk_left
	step_end

IbGorge_Movement_122:
	walk_left
	step_end

IbGorge_Movement_123:
	walk_left
	step_end

IbGorge_Movement_124:
	walk_left
	step_end

IbGorge_Text_125:
	.string "Nobody says anything for a while.\n"
	.string "Kanchan claps, every now and then, very\l"
	.string "softly. As if she doesn’t want to\l"
	.string "interrupt.$"

IbGorge_Movement_126:
	walk_down
	step_end

IbGorge_Movement_127:
	walk_down
	step_end

IbGorge_Movement_128:
	walk_down
	step_end

IbGorge_Movement_129:
	walk_down
	step_end

IbGorge_Text_130:
	.string "Another one. You do it. I’m talking to\n"
	.string "your friend.$"

IbGorge_Text_131:
	.string "She turns her head to the left, and\n"
	.string "claps, once.$"

IbGorge_Movement_132:
	walk_in_place_faster_left
	step_end

IbGorge_Text_133:
	.string "And to the right.$"

IbGorge_Movement_134:
	walk_in_place_faster_right
	step_end

IbGorge_Movement_135:
	walk_in_place_faster_down
	step_end

IbGorge_Text_136:
	.string "Well? Which one was slower coming back?\n"
	.string "That’s the one with the room in it.$"

IbGorge_Movement_137:
	walk_left
	walk_left
	walk_left
	step_end

IbGorge_Movement_138:
	walk_left
	walk_left
	walk_left
	step_end

IbGorge_Movement_139:
	walk_left
	walk_left
	walk_left
	step_end

IbGorge_Movement_140:
	walk_left
	walk_left
	walk_left
	step_end

IbGorge_Movement_141:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_142:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_143:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_144:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_145:
	walk_right
	walk_right
	walk_right
	step_end

IbGorge_Movement_146:
	walk_right
	walk_right
	walk_right
	step_end

IbGorge_Movement_147:
	walk_right
	walk_right
	walk_right
	step_end

IbGorge_Movement_148:
	walk_right
	walk_right
	walk_right
	step_end

IbGorge_Movement_149:
	walk_right
	walk_right
	walk_right
	step_end

IbGorge_Movement_150:
	walk_right
	walk_right
	walk_right
	step_end

IbGorge_Movement_151:
	walk_right
	walk_right
	walk_right
	step_end

IbGorge_Movement_152:
	walk_right
	walk_right
	walk_right
	step_end

IbGorge_Movement_153:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_154:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_155:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_156:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_157:
	walk_left
	walk_left
	walk_left
	step_end

IbGorge_Movement_158:
	walk_left
	walk_left
	walk_left
	step_end

IbGorge_Movement_159:
	walk_left
	walk_left
	walk_left
	step_end

IbGorge_Movement_160:
	walk_left
	walk_left
	walk_left
	step_end

IbGorge_Movement_161:
	walk_down
	walk_down
	step_end

IbGorge_Movement_162:
	walk_down
	walk_down
	step_end

IbGorge_Movement_163:
	walk_down
	walk_down
	step_end

IbGorge_Movement_164:
	walk_down
	walk_down
	step_end

IbGorge_Movement_165:
	walk_right
	step_end

IbGorge_Movement_166:
	walk_right
	step_end

IbGorge_Movement_167:
	walk_right
	step_end

IbGorge_Movement_168:
	walk_right
	step_end

IbGorge_Movement_169:
	walk_down
	walk_down
	step_end

IbGorge_Movement_170:
	walk_down
	walk_down
	step_end

IbGorge_Movement_171:
	walk_down
	walk_down
	step_end

IbGorge_Movement_172:
	walk_down
	walk_down
	step_end

IbGorge_Movement_173:
	walk_right
	step_end

IbGorge_Movement_174:
	walk_right
	step_end

IbGorge_Movement_175:
	walk_right
	step_end

IbGorge_Movement_176:
	walk_right
	step_end

IbGorge_Movement_177:
	walk_down
	walk_down
	step_end

IbGorge_Movement_178:
	walk_down
	walk_down
	step_end

IbGorge_Movement_179:
	walk_down
	walk_down
	step_end

IbGorge_Movement_180:
	walk_down
	walk_down
	step_end

IbGorge_Movement_181:
	walk_right
	step_end

IbGorge_Movement_182:
	walk_right
	step_end

IbGorge_Movement_183:
	walk_right
	step_end

IbGorge_Movement_184:
	walk_right
	step_end

IbGorge_Text_185:
	.string "There are five of them who write every\n"
	.string "week. Not like the others. They’ve all\l"
	.string "lost somebody to the weather, and\l"
	.string "they’re clever, and they’re not tired.\l"
	.string "There’s one in Assam. I look forward to\l"
	.string "his.$"

IbGorge_Text_186:
	.string "They say there’s a way to HOLD one. Not\n"
	.string "hurt it. Hold it, the way you’d hold a\l"
	.string "door.$"

IbGorge_Text_187:
	.string "You think about a red light, in a room\n"
	.string "under a river.$"

IbGorge_Text_188:
	.string "I haven’t asked them how they know. …I\n"
	.string "should ask them how they know,\l"
	.string "shouldn’t I.$"

IbGorge_Movement_189:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_190:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_191:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_192:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

IbGorge_Movement_193:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

IbGorge_Movement_194:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

IbGorge_Movement_195:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

IbGorge_Movement_196:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

IbGorge_Text_197:
	.string "There. Hear that? No. Nor do I. That’s\n"
	.string "how you know. It hasn’t got another\l"
	.string "side any more. That’s the lake.$"

IbGorge_Movement_198:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

IbGorge_Movement_199:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

IbGorge_Movement_200:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

IbGorge_Movement_201:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

IbGorge_Text_202:
	.string "There are street lamps in it. They’re\n"
	.string "standing up to their chins in the water,\l"
	.string "in a row, the way they’d stand along a\l"
	.string "street.$"

IbGorge_Text_203:
	.string "It’s low, this month. What can you see?\n"
	.string "Is there a red roof? That’s the school.$"

IbGorge_Text_204:
	.string "The third lamp’s my gran’s corner. Two\n"
	.string "hundred and eighty-five villages. They\l"
	.string "shut the gate, and it came up a hand’s\l"
	.string "width a day. She said the worst thing\l"
	.string "was how gentle it was.$"

IbGorge_Text_205:
	.string "And somebody asked them? If they\n"
	.string "minded?$"

IbGorge_Text_206:
	.string "Somebody TOLD them. It’s a different\n"
	.string "word.$"

IbGorge_Movement_207:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

IbGorge_Movement_208:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

IbGorge_Movement_209:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

IbGorge_Movement_210:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

IbGorge_Text_211:
	.string "The delta used to go under every year.\n"
	.string "My grandfather’s boat ended up in a\l"
	.string "tree. Then they built this, and it didn’t.\l"
	.string "I never knew what we were standing on.$"

IbGorge_Text_212:
	.string "{PLAYER}. If it was your hand on the\n"
	.string "wheel. And you knew all their names.\l"
	.string "Would you shut it?$"

IbGorge_Text_213:
	.string "Would you shut it?$"

IbGorge_Text_214:
	.string "…So would I. I’d shut it. And then I’d\n"
	.string "have to go to two hundred and\l"
	.string "eighty-five doors.$"

IbGorge_Text_215:
	.string "No. …No. And then in July, somebody on\n"
	.string "the delta doesn’t wake up, and it’s HIS\l"
	.string "door you’ve got to go to. There’s always\l"
	.string "a door.$"

IbGorge_Text_216:
	.string "I used to know what was right. I don’t\n"
	.string "mean I was clever. It was just always\l"
	.string "there, like the oar. You put your hand\l"
	.string "down, and there it was.$"

IbGorge_Movement_217:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

IbGorge_Movement_218:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

IbGorge_Movement_219:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

IbGorge_Movement_220:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

IbGorge_Text_221:
	.string "I’ll get off here, and find them\n"
	.string "somewhere to sleep. Don’t wait for me.\l"
	.string "You’ve got a seal to win.$"

IbGorge_Text_222:
	.string "You’re the only one I’ve got who’d tell\n"
	.string "me no. The rest of them are all so KIND.\l"
	.string "…Go on doing it. Will you? Even if I\l"
	.string "shout.$"

IbGorge_Movement_223:
	restore_anim
	unlock_facing_direction
	step_end

IbGorge_Text_224:
	.string "The raft hits something, and stops, and\n"
	.string "thinks about it. And something gets on.$"

IbGorge_Text_225:
	.string "Did it have teeth? It sounded like\n"
	.string "teeth. Never mind. Listen LONGER, next\l"
	.string "time.$"

IbGorge_Text_226:
	.string "Bump. A wet hand comes up over the end\n"
	.string "log, and then the rest of it does.$"

IbGorge_Text_227:
	.string "That one just wanted a lift.$"
