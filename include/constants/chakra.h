#ifndef GUARD_CONSTANTS_CHAKRA_H
#define GUARD_CONSTANTS_CHAKRA_H

// Kuni Apa was raising one young Pokémon for each duty of the shelter. The player takes one.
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
// [/chakra states]

#endif // GUARD_CONSTANTS_CHAKRA_H
