#ifndef GUARD_CONSTANTS_CHAKRA_H
#define GUARD_CONSTANTS_CHAKRA_H

// Professor Ketaki was raising one young Pokémon for each duty of the shelter. The player takes one.
// Change a starter here: the sprite in the hall, the picture, the cry and the gift all follow.
#define STARTER_LAMP  SPECIES_CHARMANDER // Fire
#define STARTER_WATER SPECIES_MUDKIP     // Water
#define STARTER_BANK  SPECIES_TURTWIG    // Grass
#define STARTER_SIREN SPECIES_SHINX      // Electric
#define STARTER_DOOR  SPECIES_RIOLU      // Fighting
#define STARTER_LEVEL 5

// VAR_ACT1_STATE
#define ACT1_HOME        0  // Three weeks later, waking up at home
#define ACT1_VILLAGE     1  // The League is at the gym door
#define ACT1_HALL        2  // Walking into the hall
#define ACT1_CHOOSE      3  // Choosing a partner
#define ACT1_CHOSEN      4  // Partner chosen, still to say goodbye
#define ACT1_ROAD        5  // Free to leave for Khordha
#define ACT1_BEAT_MINI   6  // First battle won
#define ACT1_SEAL        7  // Shield Seal won, not yet registered
#define ACT1_REFUSED     8  // The League has refused Prasanta
#define ACT1_REGISTERED  9  // First of eight in the League's book
// [chakra states] written by world/build.py
#define CHAKRA_MAP_ART 0xB215      // changes whenever a map is drawn again

#define ACT1_BBSR         10
#define ACT1_SEAL2        11
#define ACT1_MINI2        12
#define ACT1_CUTTACK      13
#define ACT1_SEAL3        14
#define ACT1_PARADIP      15
#define ACT1_SEAL4        16
#define ACT1_SPOKE        17
#define ACT1_CALLED       18
#define ACT1_VISITED      19
#define ACT1_MINI4        20
#define ACT1_SIMLIPAL     21
#define ACT1_SEAL5        22
#define ACT1_ROURKELA     23
#define ACT1_SEAL6        24
#define ACT1_MINI6        25
#define ACT1_FAMILIES     26
#define ACT1_SAMBALPUR    27
#define ACT1_SEAL7        28
#define ACT1_KORAPUT      29
#define ACT1_SEAL8        30
#define ACT1_MINI8        31
#define ACT1_RETURNED     32
#define ACT1_TEST1        33
#define ACT1_TEST2        34
#define ACT1_TEST3        35
#define ACT1_TEST4        36
#define ACT1_TEST5        37
#define ACT1_PASSED       38
#define ACT1_INKED        39
#define ACT1_TYPED        40
#define ACT1_LAMPS        41
#define ACT1_DONE         42

// Flags the base game leaves unused
#define FLAG_CH_EXP_SHARE                        0x032
#define FLAG_CH_EXP_ON                           0x033
#define FLAG_CH_ITEM_CHANDAKA_ROAD_1             0x034
#define FLAG_CH_ITEM_CHANDAKA_ROAD_2             0x035
#define FLAG_CH_ITEM_CHANDAKA_ROAD_3             0x036
#define FLAG_CH_ITEM_CHANDAKA_ROAD_4             0x037
#define FLAG_CH_ITEM_CHANDAKA_ROAD_5             0x038
#define FLAG_CH_SEEN_BHUBANESWAR                 0x039
#define FLAG_CH_BULLETIN                         0x03A
#define FLAG_CH_PAGE                             0x03B
#define FLAG_CH_ONAIR                            0x03C
#define FLAG_CH_ITEM_BHUBANESWAR_1               0x03D
#define FLAG_CH_ITEM_BHUBANESWAR_2               0x03E
#define FLAG_CH_SIRENS                           0x03F
#define FLAG_CH_TM_BARSHA                        0x040
#define FLAG_CH_SEEN_KHORDHA                     0x041
#define FLAG_CH_FINAL                            0x042
#define FLAG_CH_BALL_ASK                         0x043
#define FLAG_CH_BALL                             0x044
#define FLAG_CH_FED                              0x045
#define FLAG_CH_ITEM_NEEM_SAHI_1                 0x046
#define FLAG_CH_ITEM_NEEM_SAHI_2                 0x047
#define FLAG_CH_BALL_K                           0x048
#define FLAG_CH_BALL_S                           0x049
#define FLAG_CH_DRUM                             0x04A
#define FLAG_CH_ITEM_KATHAJODI_ROAD_1            0x04B
#define FLAG_CH_ITEM_KATHAJODI_ROAD_2            0x04C
#define FLAG_CH_ITEM_KATHAJODI_ROAD_3            0x04D
#define FLAG_CH_ITEM_KATHAJODI_ROAD_4            0x04E
#define FLAG_CH_ITEM_KATHAJODI_ROAD_5            0x04F
#define FLAG_CH_ITEM_KATHAJODI_ROAD_6            0x054
#define FLAG_CH_SEEN_CUTTACK                     0x055
#define FLAG_CH_AMBIKA                           0x068
#define FLAG_CH_BELLS                            0x0E9
#define FLAG_CH_ROPE                             0x1AA
#define FLAG_CH_NATA                             0x1AB
#define FLAG_CH_ITEM_CUTTACK_1                   0x1DA
#define FLAG_CH_ITEM_CUTTACK_2                   0x1DE
#define FLAG_CH_KITES                            0x1DF
#define FLAG_CH_ITEM_CUTTACK_ROOFS_1             0x1E0
#define FLAG_CH_ITEM_CUTTACK_ROOFS_2             0x1E1
#define FLAG_CH_ITEM_CUTTACK_ROOFS_3             0x1E2
#define FLAG_CH_CHARM_A                          0x1E3
#define FLAG_CH_CHARM_B                          0x264
#define FLAG_CH_CHARM_C                          0x265
#define FLAG_CH_LUNCH                            0x266
#define FLAG_CH_TOLD                             0x267
#define FLAG_CH_BANK17                           0x268
#define FLAG_CH_BANK11                           0x269
#define FLAG_CH_BANK6                            0x26A
#define FLAG_CH_TM_DIBAKAR                       0x26B
#define FLAG_CH_OLD_ROD                          0x26C
#define FLAG_CH_FLOAT                            0x26D
#define FLAG_CH_ITEM_DELTA_ROAD_1                0x26E
#define FLAG_CH_ITEM_DELTA_ROAD_2                0x26F
#define FLAG_CH_ITEM_DELTA_ROAD_3                0x270
#define FLAG_CH_ITEM_DELTA_ROAD_4                0x271
#define FLAG_CH_ITEM_DELTA_ROAD_5                0x272
#define FLAG_CH_ITEM_DELTA_ROAD_6                0x273
#define FLAG_CH_SEEN_PARADIP                     0x274
#define FLAG_CH_SHARED                           0x275
#define FLAG_CH_SHARE                            0x276
#define FLAG_CH_SHARE_A                          0x277
#define FLAG_CH_SHARE_B                          0x278
#define FLAG_CH_SHARE_C                          0x279
#define FLAG_CH_LIGHT                            0x27A
#define FLAG_CH_SEEN_BALUGAON                    0x27B
#define FLAG_CH_MA_OUT                           0x27C
#define FLAG_CH_ITEM_PARADIP_1                   0x27D
#define FLAG_CH_ITEM_PARADIP_2                   0x27E
#define FLAG_CH_ITEM_PARADIP_3                   0x27F
#define FLAG_CH_ITEM_PARADIP_4                   0x280
#define FLAG_CH_BAND                             0x281
#define FLAG_CH_LAMP0                            0x282
#define FLAG_CH_LAMP1                            0x283
#define FLAG_CH_LAMP2                            0x284
#define FLAG_CH_LAMP3                            0x285
#define FLAG_CH_FOUND                            0x286
#define FLAG_CH_TM_DIPTI                         0x287
#define FLAG_CH_V_HOME                           0x288
#define FLAG_CH_V_SEEN                           0x289
#define FLAG_CH_SAGARIKA_TOLD                    0x28A
#define FLAG_CH_SAGARIKA                         0x28B
#define FLAG_CH_V_BELL                           0x28C
#define FLAG_CH_V_RUNG                           0x28D
#define FLAG_CH_ITEM_DIPAJALA_1                  0x28E
#define FLAG_CH_ITEM_DIPAJALA_2                  0x28F
#define FLAG_CH_ITEM_DIPAJALA_3                  0x290
#define FLAG_CH_ITEM_DIPAJALA_4                  0x291
#define FLAG_CH_ITEM_DIPAJALA_5                  0x292
#define FLAG_CH_V_SHID                           0x293
#define FLAG_CH_V_PHID                           0x294
#define FLAG_CH_V_LAMP                           0x295
#define FLAG_CH_V_STEPS                          0x296
#define FLAG_CH_V_WAVE                           0x297
#define FLAG_CH_V_COUNT                          0x298
#define FLAG_CH_V_YARD                           0x299
#define FLAG_CH_V_NIL                            0x29A
#define FLAG_CH_V_TOLD                           0x29B
#define FLAG_CH_V_TIDE1                          0x29C
#define FLAG_CH_V_TIDE2                          0x29D
#define FLAG_CH_V_TIDE3                          0x29E
#define FLAG_CH_V_TIDE4                          0x29F
#define FLAG_CH_ITEM_DIPAJALA_SCHOOL_1           0x2A0
#define FLAG_CH_V_B4                             0x2A1
#define FLAG_CH_V_B0                             0x2A2
#define FLAG_CH_V_B3                             0x2A3
#define FLAG_CH_V_B1                             0x2A4
#define FLAG_CH_V_B2                             0x2A5
#define FLAG_CH_V_GONE                           0x2A6
#define FLAG_CH_V_ROAD                           0x2A7
#define FLAG_CH_V_TEN                            0x2A8
#define FLAG_CH_ITEM_NUA_DIPAJALA_1              0x2A9
#define FLAG_CH_ITEM_NUA_DIPAJALA_2              0x2AA
#define FLAG_CH_ITEM_NUA_DIPAJALA_3              0x2AB
#define FLAG_CH_ITEM_NUA_DIPAJALA_4              0x2AC
#define FLAG_CH_V_SCENE                          0x2AD
#define FLAG_CH_MEND_HEARD_REGISTRAR             0x2AE
#define FLAG_CH_CREEK                            0x2AF
#define FLAG_CH_HONEY5                           0x2B0
#define FLAG_CH_ITEM_SIMLIPAL_ROAD_1             0x2B1
#define FLAG_CH_ITEM_SIMLIPAL_ROAD_2             0x2B2
#define FLAG_CH_ITEM_SIMLIPAL_ROAD_3             0x2B3
#define FLAG_CH_ITEM_SIMLIPAL_ROAD_4             0x2B4
#define FLAG_CH_ITEM_SIMLIPAL_ROAD_5             0x2B5
#define FLAG_CH_ITEM_SIMLIPAL_ROAD_6             0x2B6
#define FLAG_CH_ITEM_SIMLIPAL_ROAD_7             0x2B7
#define FLAG_CH_NOLAMP                           0x2B8
#define FLAG_CH_SEEN_SIMLIPAL                    0x2B9
#define FLAG_CH_MAHUA                            0x2BA
#define FLAG_CH_PICKING                          0x2BB
#define FLAG_CH_PILE0                            0x2D9
#define FLAG_CH_PILE1                            0x468
#define FLAG_CH_PILE2                            0x470
#define FLAG_CH_PILE3                            0x472
#define FLAG_CH_PILE4                            0x479
#define FLAG_CH_PILE5                            0x493
#define FLAG_CH_PILE6                            0x494
#define FLAG_CH_PILE7                            0x495
#define FLAG_CH_PILE8                            0x496
#define FLAG_CH_PILE9                            0x497
#define FLAG_CH_ITEM_SIMLIPAL_1                  0x498
#define FLAG_CH_ITEM_SIMLIPAL_2                  0x499
#define FLAG_CH_ITEM_SIMLIPAL_3                  0x49A
#define FLAG_CH_ITEM_SIMLIPAL_4                  0x49B
#define FLAG_CH_COT                              0x49C
#define FLAG_CH_KUNI                             0x49D
#define FLAG_CH_NOKUNI                           0x49E
#define FLAG_CH_NOBODY                           0x49F
#define FLAG_CH_SLEPT0                           0x4A0
#define FLAG_CH_SLEPT1                           0x4A1
#define FLAG_CH_SLEPT2                           0x4A2
#define FLAG_CH_SLEPT3                           0x4A3
#define FLAG_CH_SLEPT4                           0x4A4
#define FLAG_CH_SLEPT5                           0x4A5
#define FLAG_CH_SLEPT6                           0x4A6
#define FLAG_CH_ALLSEVEN                         0x4A7
#define FLAG_CH_ITEM_SIMLIPAL_CLEARING_1         0x4A8
#define FLAG_CH_NOLAMPS                          0x4A9
#define FLAG_CH_TM_BUDHAN                        0x4AA
#define FLAG_CH_COUNTED                          0x4AB
#define FLAG_CH_WOKE                             0x4AC
#define FLAG_CH_LANDED                           0x4AD
#define FLAG_CH_CROSSED                          0x4AE
#define FLAG_CH_NOTRAIN                          0x4AF
#define FLAG_CH_ITEM_ROURKELA_ROAD_1             0x4B0
#define FLAG_CH_ITEM_ROURKELA_ROAD_2             0x4B1
#define FLAG_CH_ITEM_ROURKELA_ROAD_3             0x4B2
#define FLAG_CH_ITEM_ROURKELA_ROAD_4             0x4B3
#define FLAG_CH_ITEM_ROURKELA_ROAD_5             0x4B4
#define FLAG_CH_ITEM_ROURKELA_ROAD_6             0x4B5
#define FLAG_CH_ITEM_ROURKELA_ROAD_7             0x4B6
#define FLAG_CH_SEEN_ROURKELA                    0x4B7
#define FLAG_CH_NOEATERS                         0x4B8
#define FLAG_CH_LUNCHBELL                        0x4B9
#define FLAG_CH_STARS                            0x4BA
#define FLAG_CH_L_HOSTEL                         0x4BB
#define FLAG_CH_STARRY                           0x4BC
#define FLAG_CH_ITEM_ROURKELA_1                  0x4BD
#define FLAG_CH_ITEM_ROURKELA_2                  0x4BE
#define FLAG_CH_L_TURF                           0x4BF
#define FLAG_CH_L_RAIL                           0x4C0
#define FLAG_CH_L_WORKS                          0x4C1
#define FLAG_CH_NOSTARS                          0x4C2
#define FLAG_CH_RODE                             0x4C3
#define FLAG_CH_MET                              0x4C4
#define FLAG_CH_SIGNS                            0x4C5
#define FLAG_CH_LINE1                            0x4C6
#define FLAG_CH_PAIR1                            0x4C7
#define FLAG_CH_LINE2                            0x4C8
#define FLAG_CH_PAIR2                            0x4C9
#define FLAG_CH_LINE3                            0x4CA
#define FLAG_CH_NOROJA                           0x4CB
#define FLAG_CH_TM_SALOME                        0x4CC
#define FLAG_CH_TALKED                           0x4CD
#define FLAG_CH_NOTEAM                           0x4CE
#define FLAG_CH_FOREMAN                          0x4CF
#define FLAG_CH_NOPLANT                          0x4D0
#define FLAG_CH_KEPT                             0x4D1
#define FLAG_CH_DHWANI                           0x4D2
#define FLAG_CH_CRY_A                            0x4D3
#define FLAG_CH_CRY_B                            0x4D4
#define FLAG_CH_CRY_C                            0x4D5
#define FLAG_CH_CRY_ALL                          0x4D6
#define FLAG_CH_ITEM_KHORDHA_CAVE_1              0x4D7
#define FLAG_CH_ITEM_KHORDHA_CAVE_2              0x4D8
#define FLAG_CH_ITEM_KHORDHA_CAVE_3              0x4D9
#define FLAG_CH_NO_CATCH                         0x4DA
#define FLAG_CH_BURST                            0x4DB
#define FLAG_CH_HILL_WATER                       0x4DC
#define FLAG_CH_WAITS                            0x4DD
#define FLAG_CH_AWARE0                           0x4DE
#define FLAG_CH_AWARE1                           0x4DF
#define FLAG_CH_AWARE2                           0x4E0
#define FLAG_CH_AWARE3                           0x4E1
#define FLAG_CH_AWARE_GIFT                       0x4E2
#define FLAG_CH_WHALE                            0x4E3
// [/chakra states]

#endif // GUARD_CONSTANTS_CHAKRA_H
