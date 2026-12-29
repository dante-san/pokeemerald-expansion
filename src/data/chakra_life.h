// Written by world/build.py. Edit world/, not this file.
#include "constants/map_event_ids.h"
#include "constants/map_groups.h"

static const u8 sSteps_Balugaon_Aipom[] = {15, 21, 10, 10, 18, 21, 2, 2, 13, 21, 8, 8, 22, 0, 21, 10, 10, 0};
static const u8 sSteps_Balugaon_Lillipup[] = {8, 8, 21, 1, 1, 7, 7, 7, 7, 21, 2, 2, 17, 22, 0, 21, 6, 6, 8, 8, 21, 8, 8, 0};
static const u8 sSteps_Balugaon_Phanpy[] = {13, 21, 14, 14, 15, 21, 4, 4, 13, 21, 14, 14, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_BalugaonMend_Tukuna[] = {15, 21, 8, 8, 22, 5, 21, 8, 8, 14, 21, 10, 10, 15, 21, 6, 6, 0};
static const u8 sSteps_BalugaonMend_Timburr[] = {15, 21, 8, 12, 18, 21, 1, 1, 18, 21, 4, 4, 22, 0, 21, 10, 10, 14, 21, 8, 8, 0};
static const u8 sSteps_BalugaonMend_Wooper[] = {21, 4, 4, 12, 21, 3, 3, 9, 21, 4, 4, 17, 21, 2, 2, 22, 0, 21, 6, 6, 10, 11, 21, 8, 12, 0};
static const u8 sSteps_BalugaonMend_Boatman[] = {16, 21, 10, 10, 22, 0, 21, 12, 12, 13, 21, 6, 6, 0};
static const u8 sSteps_BalugaonMend_Gull[] = {31, 23, 29, 27, 27, 27, 27, 27, 27, 27, 27, 26, 26, 26, 26, 26, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 25, 25, 25, 25, 25, 27, 27, 27, 27, 27, 27, 30, 21, 4, 9, 0};
static const u8 sSteps_BalugaonGrown_Tukuna2[] = {15, 21, 10, 10, 22, 5, 21, 8, 8, 14, 21, 8, 8, 0};
static const u8 sSteps_BalugaonGrown_Timburr2[] = {14, 21, 14, 14, 18, 21, 2, 2, 22, 0, 21, 10, 10, 0};
static const u8 sSteps_BalugaonGrown_Mausi[] = {16, 21, 10, 10, 22, 9, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_BalugaonGrown_Crab[] = {21, 8, 8, 11, 11, 11, 21, 6, 6, 22, 0, 21, 10, 10, 12, 12, 12, 0};
static const u8 sSteps_BalugaonGrown_Fisher[] = {16, 21, 12, 12, 22, 0, 21, 10, 10, 13, 21, 8, 8, 0};
static const u8 sSteps_BalugaonGrown_Boatman[] = {15, 21, 10, 10, 19, 21, 3, 3, 19, 21, 12, 12, 0};
static const u8 sSteps_BalugaonGrown_Wooper[] = {21, 4, 4, 12, 21, 3, 3, 9, 21, 4, 4, 17, 21, 2, 2, 22, 0, 21, 6, 6, 10, 11, 21, 8, 12, 0};
static const u8 sSteps_BalugaonGrown_Kuku[] = {13, 21, 10, 10, 17, 21, 3, 3, 16, 21, 8, 8, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_BalugaonGrown_Phanpy[] = {15, 21, 20, 20, 22, 1, 21, 20, 20, 0};
static const u8 sSteps_BalugaonGrown_Miltank[] = {15, 21, 10, 10, 13, 21, 2, 2, 15, 21, 2, 2, 22, 9, 21, 12, 12, 0};
static const u8 sSteps_BalugaonGrown_Gull[] = {31, 23, 29, 27, 27, 27, 27, 27, 27, 27, 27, 26, 26, 26, 26, 26, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 25, 25, 25, 25, 25, 27, 27, 27, 27, 27, 27, 30, 21, 4, 9, 0};
static const u8 sSteps_BalugaonGrown_Sahoo[] = {16, 21, 8, 8, 22, 0, 21, 8, 8, 14, 21, 10, 10, 0};
static const u8 sSteps_BalugaonGrown_Rower[] = {15, 21, 12, 12, 16, 21, 10, 10, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_BalugaonGrown_Sailmaker[] = {15, 21, 12, 12, 22, 1, 21, 8, 8, 14, 21, 6, 6, 0};
static const u8 sSteps_Khordha_Phanpy[] = {21, 10, 16, 22, 0, 15, 21, 6, 6, 23, 21, 8, 8, 13, 0};
static const u8 sSteps_Khordha_Ducklett[] = {21, 10, 16, 15, 21, 8, 8, 22, 0, 21, 8, 8, 16, 21, 10, 10, 23, 21, 6, 6, 13, 0};
static const u8 sSteps_Khordha_Dhruba[] = {13, 21, 12, 18, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_Khordha_Kuntala[] = {14, 21, 8, 8, 18, 21, 2, 2, 18, 21, 10, 10, 15, 21, 4, 4, 16, 21, 4, 4, 14, 21, 8, 8, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_Khordha_Tikan[] = {14, 21, 8, 8, 18, 21, 2, 2, 18, 21, 10, 10, 15, 21, 4, 4, 16, 21, 4, 4, 14, 21, 8, 8, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_Khordha_Machop[] = {14, 21, 8, 8, 18, 21, 2, 2, 18, 21, 10, 10, 15, 21, 4, 4, 16, 21, 4, 4, 14, 21, 8, 8, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_Khordha_Radish[] = {14, 21, 8, 8, 18, 21, 2, 2, 18, 21, 10, 10, 15, 21, 4, 4, 16, 21, 4, 4, 14, 21, 8, 8, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_Khordha_Machoke[] = {15, 21, 16, 24, 22, 1, 21, 12, 12, 13, 21, 8, 8, 15, 0};
static const u8 sSteps_Khordha_Eve3[] = {14, 21, 8, 8, 18, 21, 2, 2, 18, 21, 10, 10, 15, 21, 4, 4, 16, 21, 4, 4, 14, 21, 8, 8, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_Khordha_Eve4[] = {14, 21, 8, 8, 18, 21, 2, 2, 18, 21, 10, 10, 15, 21, 4, 4, 16, 21, 4, 4, 14, 21, 8, 8, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_Khordha_Wife[] = {14, 21, 10, 16, 22, 5, 21, 8, 8, 13, 21, 6, 6, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_Khordha_Tiffin[] = {21, 14, 20, 23, 29, 26, 26, 26, 26, 26, 27, 21, 4, 4, 22, 0, 21, 10, 10, 28, 25, 25, 25, 25, 25, 30, 15, 21, 8, 8, 0};
static const u8 sSteps_Khordha_Sandal[] = {21, 2, 2, 7, 7, 7, 7, 6, 8, 8, 8, 8, 8, 8, 8, 8, 5, 7, 7, 7, 7, 17, 21, 2, 2, 22, 0, 21, 8, 12, 0};
static const u8 sSteps_Khordha_Milk[] = {14, 21, 10, 10, 22, 9, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_Khordha_Smith[] = {16, 21, 4, 4, 20, 21, 2, 2, 20, 21, 2, 2, 20, 21, 8, 8, 22, 5, 21, 6, 6, 0};
static const u8 sSteps_Khordha_Forge[] = {15, 21, 10, 14, 23, 21, 6, 6, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_Khordha_Loom[] = {14, 21, 12, 18, 22, 1, 21, 8, 8, 15, 21, 8, 8, 0};
static const u8 sSteps_Khordha_Thread[] = {14, 21, 14, 14, 22, 5, 21, 10, 10, 16, 21, 6, 6, 0};
static const u8 sSteps_Khordha_Puff[] = {13, 21, 8, 12, 17, 21, 6, 6, 22, 0, 21, 10, 10, 0};
static const u8 sSteps_Khordha_Reader[] = {13, 21, 16, 24, 22, 5, 21, 12, 12, 0};
static const u8 sSteps_Khordha_Ghugni[] = {13, 21, 10, 10, 22, 9, 21, 10, 10, 16, 21, 6, 6, 0};
static const u8 sSteps_Khordha_Glow[] = {21, 6, 6, 22, 0, 21, 10, 10, 16, 21, 8, 8, 14, 21, 6, 6, 0};
static const u8 sSteps_Khordha_Shieldgirl[] = {15, 21, 10, 10, 22, 0, 21, 6, 6, 19, 21, 8, 8, 0};
static const u8 sSteps_Khordha_Hugh[] = {13, 21, 14, 14, 22, 5, 21, 8, 8, 15, 21, 6, 6, 0};
static const u8 sSteps_Khordha_Dasa[] = {15, 21, 14, 20, 22, 5, 21, 10, 10, 13, 21, 8, 8, 0};
static const u8 sSteps_KhordhaRoad_Natabar[] = {14, 21, 10, 16, 22, 1, 21, 8, 8, 16, 21, 8, 8, 14, 21, 6, 6, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_KhordhaRoad_Gouri[] = {14, 21, 12, 12, 15, 21, 6, 6, 22, 5, 21, 8, 8, 14, 21, 10, 10, 0};
static const u8 sSteps_KhordhaRoad_Plough[] = {15, 21, 10, 14, 19, 21, 4, 4, 22, 0, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_KhordhaRoad_Pinch[] = {21, 2, 2, 8, 8, 8, 21, 2, 2, 22, 0, 7, 7, 7, 21, 1, 1, 20, 21, 6, 9, 0};
static const u8 sSteps_KhordhaRoad_Mast[] = {31, 23, 29, 26, 26, 26, 26, 28, 28, 28, 28, 28, 28, 28, 28, 28, 25, 25, 27, 27, 27, 27, 27, 27, 27, 27, 27, 25, 25, 30, 21, 5, 9, 0};
static const u8 sSteps_KhordhaRoad_Daya[] = {16, 21, 12, 18, 22, 9, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_KhordhaRoad_Moti[] = {16, 21, 14, 20, 22, 1, 21, 8, 8, 13, 21, 10, 10, 23, 21, 6, 6, 0};
static const u8 sSteps_KhordhaRoad_Jhunu[] = {16, 21, 8, 8, 22, 9, 21, 10, 10, 14, 21, 6, 6, 0};
static const u8 sSteps_KhordhaRoad_Babula[] = {13, 21, 10, 10, 22, 5, 21, 10, 10, 15, 21, 6, 6, 13, 21, 8, 8, 0};
static const u8 sSteps_KhordhaRoad_Lift[] = {13, 21, 6, 6, 17, 21, 2, 2, 17, 21, 4, 4, 22, 4, 21, 10, 14, 0};
static const u8 sSteps_KhordhaRoad_Sadhu[] = {15, 21, 12, 12, 22, 5, 21, 8, 8, 13, 21, 10, 10, 15, 21, 6, 6, 0};
static const u8 sSteps_KhordhaRoad_Kanak[] = {15, 21, 14, 14, 22, 1, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_KhordhaRoad_Drink[] = {15, 21, 10, 16, 22, 1, 21, 6, 6, 14, 21, 4, 4, 0};
static const u8 sSteps_KhordhaRoad_Seed[] = {21, 3, 3, 7, 7, 18, 21, 2, 2, 8, 8, 13, 21, 4, 4, 22, 0, 21, 5, 5, 0};
static const u8 sSteps_KhordhaRoad_Bee[] = {21, 2, 2, 4, 21, 3, 3, 22, 9, 3, 21, 4, 4, 1, 21, 2, 2, 2, 21, 5, 5, 0};
static const u8 sSteps_KhordhaRoad_Drip[] = {16, 21, 12, 18, 22, 0, 21, 10, 10, 13, 21, 8, 8, 0};
static const u8 sSteps_KhordhaRoad_Lokanath[] = {15, 21, 16, 16, 22, 1, 21, 10, 10, 14, 21, 6, 6, 0};
static const u8 sSteps_KhordhaRoad_Dulu[] = {14, 21, 6, 6, 18, 21, 3, 3, 22, 0, 21, 8, 8, 16, 21, 5, 5, 0};
static const u8 sSteps_KhordhaRoad_Skate[] = {15, 21, 10, 10, 22, 0, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_KhordhaRoad_Pads[] = {13, 21, 14, 14, 22, 8, 21, 8, 8, 16, 21, 8, 8, 0};
static const u8 sSteps_ChandakaRoad_Mother[] = {21, 6, 10, 10, 10, 10, 10, 10, 10, 10, 21, 8, 8, 22, 1, 21, 10, 10, 16, 21, 6, 6, 9, 9, 9, 9, 9, 9, 9, 13, 21, 8, 8, 0};
static const u8 sSteps_ChandakaRoad_Bee1[] = {21, 2, 2, 4, 4, 21, 3, 3, 20, 21, 2, 2, 1, 21, 3, 3, 22, 0, 3, 3, 2, 21, 3, 3, 0};
static const u8 sSteps_ChandakaRoad_Bee2[] = {21, 4, 4, 3, 21, 2, 2, 2, 19, 21, 4, 4, 4, 1, 21, 5, 5, 0};
static const u8 sSteps_ChandakaRoad_Cloud[] = {21, 5, 9, 3, 3, 19, 21, 3, 3, 3, 21, 6, 6, 22, 9, 21, 4, 4, 4, 4, 4, 0};
static const u8 sSteps_ChandakaRoad_Lily[] = {21, 12, 20, 22, 1, 21, 8, 8, 15, 21, 8, 8, 16, 0};
static const u8 sSteps_ChandakaRoad_Nut[] = {21, 3, 3, 8, 8, 13, 21, 4, 4, 22, 5, 5, 5, 15, 19, 21, 3, 3, 6, 6, 7, 7, 14, 21, 5, 5, 0};
static const u8 sSteps_ChandakaRoad_Sudhir[] = {14, 21, 4, 4, 13, 21, 3, 3, 22, 3, 21, 6, 6, 16, 21, 8, 8, 0};
static const u8 sSteps_Bhubaneswar_Flock2[] = {31, 23, 29, 28, 28, 28, 28, 28, 25, 25, 25, 25, 27, 27, 27, 27, 27, 27, 27, 27, 27, 26, 26, 26, 26, 26, 26, 26, 28, 28, 28, 28, 25, 25, 25, 30, 21, 4, 9, 0};
static const u8 sSteps_Bhubaneswar_Flock3[] = {31, 23, 29, 28, 28, 28, 28, 25, 25, 25, 25, 25, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 26, 26, 26, 26, 26, 26, 26, 26, 28, 28, 28, 28, 28, 28, 25, 25, 25, 30, 21, 4, 9, 0};
static const u8 sSteps_Bhubaneswar_Flock4[] = {31, 23, 29, 28, 28, 28, 28, 28, 25, 25, 25, 27, 27, 27, 27, 27, 27, 27, 27, 27, 26, 26, 26, 26, 26, 26, 26, 28, 28, 28, 28, 25, 25, 25, 25, 30, 21, 4, 9, 0};
static const u8 sSteps_Bhubaneswar_Flock5[] = {31, 23, 29, 28, 28, 28, 28, 28, 28, 25, 25, 27, 27, 27, 27, 27, 27, 27, 27, 27, 26, 26, 26, 26, 26, 26, 26, 26, 28, 28, 28, 25, 25, 25, 25, 25, 25, 30, 21, 4, 9, 0};
static const u8 sSteps_Bhubaneswar_Walker[] = {21, 4, 4, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 21, 6, 10, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 0};
static const u8 sSteps_Bhubaneswar_Bapun[] = {4, 4, 4, 4, 4, 14, 21, 3, 3, 22, 5, 21, 4, 4, 3, 3, 3, 3, 3, 13, 21, 3, 3, 22, 8, 21, 6, 6, 0};
static const u8 sSteps_Bhubaneswar_Pidove[] = {31, 23, 29, 28, 28, 28, 28, 28, 28, 25, 25, 25, 27, 27, 27, 27, 27, 27, 27, 27, 26, 26, 26, 26, 26, 26, 26, 28, 28, 28, 28, 25, 25, 25, 25, 27, 27, 30, 21, 4, 9, 0};
static const u8 sSteps_Bhubaneswar_Miltank[] = {21, 20, 40, 22, 1, 21, 20, 20, 0};
static const u8 sSteps_Bhubaneswar_Chakradhar[] = {13, 21, 8, 8, 15, 21, 4, 4, 22, 5, 21, 8, 8, 16, 21, 6, 6, 17, 21, 3, 3, 0};
static const u8 sSteps_Bhubaneswar_Conductor[] = {21, 10, 20, 13, 21, 6, 6, 20, 21, 10, 18, 22, 0, 14, 21, 8, 8, 0};
static const u8 sSteps_Bhubaneswar_Kunal[] = {16, 20, 21, 3, 3, 21, 6, 9, 1, 4, 3, 2, 16, 21, 4, 4, 0};
static const u8 sSteps_Bhubaneswar_Machop[] = {15, 21, 5, 9, 19, 21, 4, 4, 22, 0, 21, 6, 6, 23, 21, 12, 12, 0};
static const u8 sSteps_Bhubaneswar_Pupil[] = {14, 21, 10, 18, 22, 5, 21, 10, 10, 17, 21, 8, 8, 0};
static const u8 sSteps_Bhubaneswar_Duck1[] = {21, 8, 8, 9, 9, 9, 21, 6, 12, 22, 8, 21, 6, 6, 10, 10, 10, 21, 8, 8, 0};
static const u8 sSteps_Bhubaneswar_Duck2[] = {21, 6, 6, 12, 12, 12, 21, 8, 8, 22, 0, 21, 6, 12, 11, 11, 11, 20, 21, 8, 8, 0};
static const u8 sSteps_Bhubaneswar_Neel[] = {14, 21, 16, 16, 22, 5, 21, 10, 10, 15, 21, 6, 6, 0};
static const u8 sSteps_Bhubaneswar_Guddu[] = {13, 21, 10, 10, 14, 21, 6, 6, 13, 21, 8, 8, 22, 8, 21, 12, 12, 0};
static const u8 sSteps_Bhubaneswar_Lina[] = {15, 21, 12, 18, 22, 5, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_BhubaneswarNew_Shoe[] = {21, 6, 6, 22, 0, 21, 6, 6, 15, 21, 4, 4, 16, 21, 6, 6, 0};
static const u8 sSteps_BhubaneswarNew_Clerk2[] = {21, 6, 6, 3, 3, 3, 3, 21, 8, 8, 4, 4, 4, 4, 0};
static const u8 sSteps_BhubaneswarNew_Runner[] = {8, 8, 8, 8, 8, 8, 8, 8, 21, 3, 3, 22, 0, 7, 7, 7, 7, 7, 7, 7, 7, 21, 4, 4, 0};
static const u8 sSteps_BhubaneswarNew_Volt[] = {21, 4, 4, 4, 4, 4, 4, 4, 4, 21, 6, 6, 3, 3, 3, 3, 3, 3, 0};
static const u8 sSteps_BhubaneswarNew_Cast[] = {21, 8, 8, 22, 5, 21, 10, 10, 0};
static const u8 sSteps_NeemSahi_Natabar[] = {21, 6, 6, 12, 12, 12, 12, 12, 12, 14, 21, 6, 10, 11, 11, 11, 11, 11, 11, 13, 21, 4, 4, 0};
static const u8 sSteps_NeemSahi_Gopi[] = {21, 4, 4, 4, 4, 4, 4, 14, 21, 8, 8, 22, 9, 21, 4, 4, 3, 3, 3, 3, 13, 21, 8, 8, 0};
static const u8 sSteps_NeemSahi_Kite[] = {14, 21, 8, 12, 22, 2, 21, 4, 4, 18, 21, 3, 3, 18, 21, 8, 8, 16, 21, 4, 4, 0};
static const u8 sSteps_NeemSahi_Babu[] = {16, 21, 5, 5, 20, 21, 2, 2, 20, 21, 2, 2, 20, 21, 6, 6, 22, 5, 21, 8, 12, 0};
static const u8 sSteps_NeemSahi_Spark[] = {21, 14, 20, 22, 5, 21, 8, 8, 20, 21, 6, 6, 14, 0};
static const u8 sSteps_NeemSahi_Jejema[] = {13, 21, 12, 18, 16, 21, 8, 8, 22, 1, 15, 21, 8, 8, 0};
static const u8 sSteps_NeemSahi_Moti[] = {21, 20, 30, 22, 1, 21, 16, 16, 15, 21, 12, 12, 13, 0};
static const u8 sSteps_NeemSahi_Laxmi[] = {21, 4, 4, 4, 4, 4, 4, 4, 13, 21, 8, 8, 22, 9, 21, 6, 6, 3, 3, 3, 3, 3, 13, 21, 10, 10, 0};
static const u8 sSteps_NeemSahi_Peas[] = {24, LOCALID_NEEM_SAHI_BEANS, 21, 8, 14, 22, 7, 21, 6, 6, 13, 21, 6, 6, 0};
static const u8 sSteps_NeemSahi_Beans[] = {24, LOCALID_NEEM_SAHI_PEAS, 21, 6, 10, 22, 0, 21, 8, 8, 13, 21, 5, 5, 0};
static const u8 sSteps_NeemSahi_Kettle[] = {14, 21, 14, 22, 23, 18, 21, 1, 1, 18, 21, 1, 1, 22, 7, 21, 8, 8, 0};
static const u8 sSteps_NeemSahi_Boss[] = {16, 21, 6, 9, 22, 4, 21, 5, 5, 20, 21, 4, 4, 14, 21, 6, 6, 0};
static const u8 sSteps_NeemSahi_Boss2[] = {15, 21, 5, 9, 22, 5, 21, 6, 6, 22, 4, 21, 4, 4, 19, 21, 5, 5, 0};
static const u8 sSteps_NeemSahi_Chiku[] = {13, 21, 6, 10, 17, 21, 4, 4, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_NeemSahi_Minati[] = {13, 21, 9, 14, 17, 21, 8, 8, 0};
static const u8 sSteps_NeemSahi_Umpire[] = {15, 21, 10, 16, 22, 1, 21, 9, 9, 0};
static const u8 sSteps_NeemSahi_Extra[] = {21, 6, 10, 6, 6, 7, 19, 21, 1, 1, 23, 8, 5, 5, 15, 21, 8, 8, 0};
static const u8 sSteps_NeemSahi_Gungun[] = {14, 21, 6, 10, 2, 21, 2, 2, 1, 14, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_NeemSahi_Clip[] = {19, 21, 2, 2, 8, 8, 8, 8, 8, 8, 8, 8, 8, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 17, 21, 1, 1, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 22, 0, 21, 1, 1, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 8, 8, 8, 8, 8, 8, 21, 1, 1, 19, 21, 1, 1, 22, 6, 21, 8, 12, 0};
static const u8 sSteps_NeemSahi_Tula[] = {15, 21, 24, 40, 22, 1, 21, 16, 16, 0};
static const u8 sSteps_NeemSahi_Om[] = {16, 21, 16, 24, 14, 21, 10, 10, 22, 1, 21, 12, 12, 15, 0};
static const u8 sSteps_NeemSahi_Jagu[] = {16, 21, 14, 20, 22, 5, 21, 10, 10, 13, 21, 8, 8, 22, 2, 0};
static const u8 sSteps_NeemSahi_Istri[] = {15, 21, 8, 12, 19, 21, 4, 4, 22, 0, 21, 10, 10, 13, 21, 8, 8, 0};
static const u8 sSteps_NeemSahi_Iron[] = {16, 21, 8, 8, 13, 21, 10, 14, 22, 9, 21, 9, 9, 0};
static const u8 sSteps_NeemSahi_Sargam[] = {21, 6, 6, 12, 12, 12, 12, 12, 12, 14, 21, 8, 14, 11, 11, 11, 11, 11, 11, 13, 21, 8, 8, 0};
static const u8 sSteps_NeemSahi_Skitty[] = {15, 21, 10, 14, 22, 6, 21, 8, 8, 16, 21, 10, 14, 22, 6, 21, 8, 8, 13, 21, 6, 6, 0};
static const u8 sSteps_NeemSahi_Stray[] = {21, 10, 16, 16, 21, 8, 8, 22, 2, 21, 8, 8, 13, 0};
static const u8 sSteps_NeemSahi_Owl[] = {21, 20, 20, 22, 5, 21, 20, 20, 16, 21, 8, 8, 13, 0};
static const u8 sSteps_NeemSahi_Bird1[] = {31, 23, 29, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 26, 26, 26, 26, 26, 26, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 25, 25, 25, 28, 28, 28, 28, 25, 25, 25, 30, 21, 4, 9, 0};
static const u8 sSteps_NeemSahi_Bird2[] = {31, 23, 29, 27, 27, 27, 27, 27, 27, 27, 27, 25, 25, 25, 25, 25, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 26, 26, 26, 26, 26, 26, 26, 26, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 25, 25, 25, 30, 21, 4, 9, 0};
static const u8 sSteps_NeemSahiKitchen_Mixer[] = {21, 8, 14, 17, 21, 2, 2, 22, 9, 21, 10, 10, 0};
static const u8 sSteps_NeemSahiMusic_Chatot[] = {15, 21, 8, 12, 22, 9, 21, 4, 4, 19, 21, 8, 8, 22, 9, 21, 6, 6, 0};
static const u8 sSteps_BhubaneswarGym_Usher[] = {13, 21, 10, 10, 17, 21, 4, 4, 15, 21, 6, 6, 0};
static const u8 sSteps_KathajodiRoad_Counter[] = {15, 21, 12, 18, 22, 0, 21, 8, 8, 14, 21, 10, 10, 0};
static const u8 sSteps_KathajodiRoad_Garden[] = {15, 21, 8, 8, 19, 21, 6, 6, 13, 21, 10, 10, 22, 9, 21, 6, 6, 0};
static const u8 sSteps_KathajodiRoad_Mother[] = {21, 10, 16, 13, 21, 6, 6, 23, 16, 0};
static const u8 sSteps_KathajodiRoad_Chick[] = {21, 8, 12, 15, 21, 10, 10, 22, 7, 16, 0};
static const u8 sSteps_KathajodiRoad_Duck[] = {21, 10, 16, 22, 5, 21, 10, 10, 11, 11, 21, 8, 8, 22, 5, 21, 6, 6, 12, 12, 0};
static const u8 sSteps_KathajodiRoad_Dig[] = {21, 4, 4, 20, 21, 3, 3, 20, 21, 8, 8, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_KathajodiRoad_Gull1[] = {31, 23, 29, 26, 26, 26, 26, 26, 26, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 25, 25, 25, 25, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 25, 25, 30, 21, 4, 9, 0};
static const u8 sSteps_KathajodiRoad_Gull2[] = {31, 23, 29, 26, 26, 26, 26, 26, 26, 26, 27, 27, 27, 27, 27, 27, 27, 27, 25, 25, 25, 28, 28, 28, 28, 28, 28, 28, 28, 25, 25, 25, 25, 30, 21, 4, 9, 0};
static const u8 sSteps_KathajodiRoad_Cook[] = {14, 21, 10, 10, 19, 21, 3, 3, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_KathajodiRoad_Shouter[] = {14, 21, 8, 8, 18, 21, 3, 3, 22, 9, 21, 6, 6, 15, 21, 4, 4, 0};
static const u8 sSteps_KathajodiRoad_Sarathi[] = {15, 21, 10, 10, 22, 5, 21, 8, 8, 13, 21, 6, 6, 0};
static const u8 sSteps_KathajodiRoad_Dig2[] = {16, 21, 16, 16, 22, 4, 21, 4, 4, 15, 21, 10, 10, 0};
static const u8 sSteps_Cuttack_Guide[] = {14, 21, 14, 20, 22, 0, 21, 8, 8, 15, 21, 8, 8, 0};
static const u8 sSteps_Cuttack_Makru[] = {15, 21, 8, 8, 13, 21, 10, 10, 22, 9, 21, 8, 8, 0};
static const u8 sSteps_Cuttack_Eater[] = {16, 21, 8, 8, 22, 0, 21, 10, 10, 13, 21, 8, 8, 0};
static const u8 sSteps_Cuttack_Crow[] = {31, 23, 29, 26, 26, 26, 26, 26, 26, 26, 28, 28, 28, 28, 28, 25, 25, 25, 25, 25, 27, 27, 27, 27, 27, 25, 25, 30, 21, 5, 9, 0};
static const u8 sSteps_Cuttack_Tuni[] = {16, 21, 10, 14, 18, 21, 4, 4, 22, 5, 21, 10, 10, 0};
static const u8 sSteps_Cuttack_Jewel[] = {16, 21, 8, 8, 22, 6, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_Cuttack_JewelMa[] = {15, 21, 10, 10, 22, 4, 21, 6, 6, 15, 21, 8, 8, 0};
static const u8 sSteps_Cuttack_Sable[] = {14, 21, 20, 30, 22, 6, 21, 14, 14, 17, 21, 4, 4, 14, 0};
static const u8 sSteps_Cuttack_Marble1[] = {16, 21, 8, 8, 22, 5, 21, 10, 10, 20, 21, 6, 6, 0};
static const u8 sSteps_Cuttack_Marble2[] = {15, 21, 10, 10, 22, 0, 21, 8, 8, 19, 21, 8, 8, 0};
static const u8 sSteps_Cuttack_Roll[] = {21, 6, 6, 17, 21, 2, 2, 17, 21, 10, 10, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_Cuttack_Mamuni[] = {14, 21, 14, 20, 22, 0, 21, 8, 8, 18, 21, 10, 10, 0};
static const u8 sSteps_Cuttack_Ferry[] = {21, 10, 10, 16, 21, 10, 10, 22, 8, 15, 0};
static const u8 sSteps_Cuttack_Walker[] = {21, 4, 4, 12, 12, 12, 12, 12, 12, 12, 12, 12, 12, 12, 12, 21, 8, 12, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 0};
static const u8 sSteps_Cuttack_Knot[] = {16, 21, 8, 8, 22, 5, 21, 14, 14, 20, 21, 2, 2, 22, 7, 21, 10, 10, 0};
static const u8 sSteps_Cuttack_Crew[] = {16, 21, 8, 8, 20, 21, 6, 6, 22, 5, 21, 10, 10, 0};
static const u8 sSteps_Cuttack_Choke[] = {15, 21, 12, 12, 23, 21, 12, 12, 0};
static const u8 sSteps_Cuttack_Bun[] = {20, 21, 3, 3, 8, 8, 8, 8, 21, 1, 1, 7, 8, 20, 21, 4, 4, 22, 0, 21, 2, 2, 7, 7, 7, 7, 21, 6, 6, 0};
static const u8 sSteps_Cuttack_Drum[] = {21, 8, 12, 22, 9, 21, 3, 3, 17, 21, 2, 2, 17, 21, 8, 8, 23, 21, 10, 10, 0};
static const u8 sSteps_Cuttack_Fife[] = {21, 6, 6, 22, 9, 21, 4, 4, 17, 21, 8, 8, 22, 9, 21, 6, 6, 0};
static const u8 sSteps_Cuttack_Bandmaster[] = {16, 21, 6, 6, 22, 9, 21, 8, 8, 15, 21, 6, 6, 22, 4, 21, 4, 4, 13, 21, 8, 8, 0};
static const u8 sSteps_Cuttack_Ladder[] = {15, 21, 12, 12, 22, 5, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_Cuttack_Aunt[] = {14, 21, 10, 10, 15, 21, 8, 8, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_Cuttack_Cart[] = {21, 8, 8, 12, 12, 12, 21, 12, 18, 22, 1, 21, 8, 8, 11, 11, 11, 21, 8, 8, 0};
static const u8 sSteps_Cuttack_Wiresmith[] = {15, 21, 14, 14, 22, 1, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_Cuttack_Bubu[] = {15, 21, 12, 12, 22, 5, 21, 10, 10, 14, 21, 8, 8, 0};
static const u8 sSteps_Cuttack_Madhia[] = {13, 21, 14, 20, 22, 5, 21, 8, 8, 16, 21, 8, 8, 0};
static const u8 sSteps_CuttackRoofs_Rafiq[] = {15, 21, 10, 10, 22, 5, 21, 12, 12, 13, 21, 8, 8, 0};
static const u8 sSteps_CuttackRoofs_Kid1[] = {14, 21, 10, 10, 18, 21, 3, 3, 18, 21, 8, 8, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_CuttackRoofs_Kid2[] = {14, 21, 12, 12, 22, 7, 21, 8, 8, 19, 21, 6, 6, 0};
static const u8 sSteps_CuttackRoofs_Thief[] = {15, 21, 8, 8, 3, 21, 4, 4, 22, 7, 4, 21, 8, 8, 15, 0};
static const u8 sSteps_CuttackRoofs_Pickle[] = {14, 21, 10, 14, 16, 21, 4, 4, 22, 4, 21, 6, 6, 13, 21, 8, 8, 0};
static const u8 sSteps_CuttackRoofs_Bud[] = {21, 14, 14, 22, 0, 21, 10, 10, 17, 21, 12, 12, 0};
static const u8 sSteps_CuttackRoofs_Dia[] = {15, 21, 14, 14, 22, 1, 21, 10, 10, 13, 21, 10, 10, 0};
static const u8 sSteps_CuttackRoofs_Flit[] = {21, 4, 4, 29, 26, 26, 26, 28, 28, 28, 25, 25, 25, 25, 27, 27, 27, 26, 30, 21, 8, 12, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_CuttackRoofs_Pig[] = {21, 8, 8, 22, 0, 21, 10, 10, 13, 21, 8, 8, 15, 0};
static const u8 sSteps_CuttackRoofs_Fan[] = {21, 4, 4, 29, 26, 26, 28, 28, 21, 4, 4, 27, 27, 25, 25, 30, 21, 6, 10, 0};
static const u8 sSteps_CuttackSilver_Forge[] = {16, 21, 14, 14, 22, 5, 21, 10, 10, 20, 21, 10, 10, 0};
static const u8 sSteps_CuttackHouse_Keys[] = {21, 8, 8, 19, 21, 4, 4, 22, 9, 21, 10, 10, 13, 21, 8, 8, 0};
static const u8 sSteps_DeltaRoad_Tiki[] = {13, 21, 10, 10, 17, 21, 3, 3, 22, 0, 21, 8, 8, 16, 21, 6, 6, 0};
static const u8 sSteps_DeltaRoad_Blue[] = {14, 21, 12, 12, 10, 21, 8, 8, 22, 0, 9, 21, 10, 10, 0};
static const u8 sSteps_DeltaRoad_Bansi[] = {14, 21, 14, 14, 22, 1, 21, 12, 12, 0};
static const u8 sSteps_DeltaRoad_Slow[] = {16, 21, 24, 40, 22, 5, 21, 20, 20, 0};
static const u8 sSteps_DeltaRoad_Pinch[] = {21, 6, 6, 12, 12, 21, 4, 4, 22, 4, 21, 8, 8, 11, 11, 0};
static const u8 sSteps_DeltaRoad_Pinch2[] = {21, 8, 8, 20, 21, 6, 6, 12, 21, 8, 8, 11, 0};
static const u8 sSteps_DeltaRoad_Pinch3[] = {21, 10, 10, 12, 12, 21, 6, 6, 23, 11, 11, 0};
static const u8 sSteps_DeltaRoad_Hop[] = {19, 20, 21, 3, 3, 19, 20, 22, 0, 21, 10, 10, 0};
static const u8 sSteps_DeltaRoad_Tern[] = {31, 23, 29, 26, 26, 26, 26, 27, 27, 27, 27, 27, 27, 27, 27, 27, 25, 25, 25, 25, 28, 28, 28, 28, 28, 28, 28, 28, 28, 30, 21, 5, 9, 0};
static const u8 sSteps_DeltaRoad_Tern2[] = {31, 23, 29, 26, 26, 26, 26, 26, 26, 28, 28, 28, 28, 28, 28, 28, 28, 25, 25, 25, 25, 25, 25, 27, 27, 27, 27, 27, 27, 27, 27, 30, 21, 5, 9, 0};
static const u8 sSteps_Paradip_Mohan[] = {14, 21, 14, 14, 22, 0, 21, 8, 8, 14, 21, 10, 10, 16, 21, 4, 4, 0};
static const u8 sSteps_Paradip_Lift[] = {4, 4, 4, 4, 4, 4, 21, 5, 5, 22, 4, 21, 6, 6, 3, 3, 3, 3, 3, 3, 21, 8, 8, 0};
static const u8 sSteps_Paradip_Tally[] = {14, 21, 10, 10, 22, 5, 21, 8, 8, 16, 21, 8, 8, 14, 21, 6, 6, 0};
static const u8 sSteps_Paradip_Post[] = {31, 23, 29, 26, 26, 26, 26, 26, 26, 26, 26, 26, 27, 27, 27, 27, 27, 27, 25, 25, 25, 25, 25, 25, 25, 25, 25, 28, 28, 28, 28, 28, 28, 30, 21, 6, 10, 0};
static const u8 sSteps_Paradip_Bidder[] = {16, 21, 5, 5, 22, 4, 21, 8, 8, 14, 21, 6, 6, 16, 21, 6, 6, 0};
static const u8 sSteps_Paradip_Bidder2[] = {15, 21, 9, 9, 22, 1, 21, 8, 8, 15, 21, 4, 4, 0};
static const u8 sSteps_Paradip_Cool[] = {15, 21, 16, 24, 22, 5, 21, 10, 10, 0};
static const u8 sSteps_Paradip_Paw[] = {15, 21, 10, 10, 16, 21, 2, 2, 22, 6, 21, 4, 4, 15, 21, 8, 8, 0};
static const u8 sSteps_Paradip_Netman2[] = {14, 21, 14, 14, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_Paradip_Snip[] = {14, 21, 5, 5, 19, 21, 4, 4, 22, 0, 21, 8, 8, 15, 21, 4, 4, 0};
static const u8 sSteps_Paradip_Pinki[] = {21, 6, 6, 19, 22, 0, 21, 10, 10, 13, 21, 6, 6, 0};
static const u8 sSteps_Paradip_Chintu[] = {5, 5, 5, 5, 5, 5, 5, 21, 2, 2, 6, 6, 6, 6, 6, 6, 6, 21, 3, 3, 0};
static const u8 sSteps_Paradip_Beam[] = {15, 21, 10, 10, 22, 0, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_Paradip_Light[] = {13, 21, 4, 4, 15, 21, 4, 4, 14, 21, 4, 4, 16, 21, 4, 4, 0};
static const u8 sSteps_Paradip_Ship1[] = {21, 6, 6, 16, 21, 10, 10, 17, 21, 2, 2, 16, 21, 12, 12, 0};
static const u8 sSteps_Paradip_Ship2[] = {15, 21, 8, 8, 19, 20, 21, 10, 10, 22, 7, 21, 8, 8, 0};
static const u8 sSteps_Paradip_Glow[] = {21, 5, 5, 17, 21, 2, 2, 22, 0, 21, 8, 8, 15, 21, 4, 4, 16, 21, 4, 4, 13, 0};
static const u8 sSteps_Paradip_Guard[] = {21, 20, 30, 22, 1, 21, 20, 20, 17, 21, 3, 3, 22, 6, 21, 6, 6, 0};
static const u8 sSteps_Paradip_Aunty[] = {13, 21, 14, 14, 15, 21, 4, 4, 22, 4, 21, 6, 6, 13, 21, 8, 8, 0};
static const u8 sSteps_Paradip_Sailor[] = {13, 21, 16, 16, 22, 1, 21, 12, 12, 15, 21, 8, 8, 0};
static const u8 sSteps_Paradip_Brush[] = {14, 21, 8, 8, 18, 21, 4, 4, 22, 9, 21, 10, 10, 15, 21, 6, 6, 0};
static const u8 sSteps_Paradip_Painter[] = {16, 21, 12, 12, 14, 21, 10, 10, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_Paradip_CrowdA[] = {13, 21, 16, 16, 22, 1, 21, 12, 12, 0};
static const u8 sSteps_Paradip_CrowdB[] = {13, 21, 14, 14, 16, 21, 10, 10, 0};
static const u8 sSteps_Paradip_Juhi2[] = {15, 21, 10, 10, 22, 5, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_Paradip_Biswa[] = {13, 21, 14, 14, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_Paradip_Postman[] = {13, 21, 6, 6, 18, 21, 3, 3, 22, 9, 21, 10, 10, 15, 21, 6, 6, 0};
static const u8 sSteps_Paradip_Gopi[] = {13, 21, 10, 10, 16, 21, 8, 8, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_Paradip_Kulfi[] = {15, 21, 6, 6, 16, 21, 4, 4, 22, 0, 21, 8, 8, 13, 21, 5, 5, 0};
static const u8 sSteps_Paradip_Jema[] = {15, 21, 10, 10, 22, 0, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_Paradip_Gull[] = {31, 23, 29, 26, 26, 26, 27, 27, 27, 27, 27, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 27, 27, 27, 27, 27, 27, 25, 25, 25, 30, 21, 4, 8, 0};
static const u8 sSteps_Paradip_Rukmini[] = {13, 21, 14, 14, 16, 21, 12, 12, 22, 5, 21, 10, 10, 0};
static const u8 sSteps_Paradip_Captain[] = {16, 21, 10, 10, 13, 21, 8, 8, 22, 4, 21, 5, 5, 0};
static const u8 sSteps_Paradip_Crier[] = {16, 21, 14, 14, 22, 9, 21, 8, 8, 16, 21, 12, 12, 0};
static const u8 sSteps_Paradip_Raghab[] = {13, 21, 20, 20, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_Paradip_Saroj[] = {15, 21, 16, 16, 22, 1, 21, 10, 10, 13, 21, 8, 8, 0};
static const u8 sSteps_ParadipHouse_Jhuna[] = {13, 21, 16, 16, 16, 21, 8, 8, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_ParadipHouse_Wick[] = {14, 21, 14, 14, 22, 0, 21, 10, 10, 13, 21, 14, 14, 0};
static const u8 sSteps_ParadipLoft_Sandhya[] = {13, 21, 10, 10, 22, 0, 21, 6, 6, 16, 21, 5, 5, 13, 21, 8, 8, 0};
static const u8 sSteps_ParadipLoft_Radha2[] = {15, 21, 8, 8, 22, 7, 21, 6, 6, 13, 21, 10, 10, 0};
static const u8 sSteps_ParadipLoft_Mili[] = {14, 21, 10, 10, 18, 21, 3, 3, 22, 9, 21, 8, 8, 0};
static const u8 sSteps_ParadipLoft_Thread[] = {21, 6, 6, 20, 21, 1, 1, 16, 21, 6, 6, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_Dipajala_Shirt0[] = {16, 21, 4, 4, 20, 19, 21, 4, 4, 16, 21, 6, 6, 0};
static const u8 sSteps_Dipajala_Keeper[] = {13, 21, 12, 12, 22, 0, 21, 10, 10, 15, 21, 6, 6, 16, 21, 6, 6, 0};
static const u8 sSteps_Dipajala_Keeper2[] = {13, 21, 10, 10, 3, 3, 3, 21, 6, 6, 4, 4, 4, 21, 8, 8, 22, 1, 21, 6, 6, 0};
static const u8 sSteps_NuaDipajala_Float[] = {16, 21, 8, 8, 22, 6, 21, 8, 8, 18, 21, 6, 6, 0};
static const u8 sSteps_NuaDipajala_Haladhar[] = {15, 21, 12, 12, 22, 0, 21, 10, 10, 0};
static const u8 sSteps_NuaDipajala_Rasmi[] = {13, 21, 8, 8, 16, 21, 4, 4, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_NuaDipajala_Ten[] = {14, 21, 14, 14, 22, 0, 17, 21, 3, 3, 15, 21, 3, 3, 16, 21, 3, 3, 13, 21, 3, 3, 0};
static const u8 sSteps_NuaDipajala_Gugu[] = {15, 21, 8, 8, 13, 21, 3, 3, 22, 7, 21, 8, 8, 0};
static const u8 sSteps_NuaDipajala_Dhruba[] = {15, 21, 16, 16, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_NuaDipajala_Shirt2[] = {13, 21, 4, 4, 17, 18, 21, 6, 6, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_NuaDipajala_Bell[] = {14, 21, 12, 12, 16, 21, 6, 6, 22, 9, 21, 8, 8, 0};
static const u8 sSteps_NuaDipajala_Bhabani[] = {15, 21, 12, 12, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_NuaDipajala_Nilima[] = {13, 21, 14, 14, 22, 5, 21, 8, 8, 13, 21, 10, 10, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_NuaDipajala_Reader[] = {16, 21, 10, 10, 22, 9, 21, 8, 8, 16, 21, 6, 6, 19, 20, 0};
static const u8 sSteps_NuaDipajala_Netman[] = {14, 21, 16, 16, 22, 2, 21, 8, 8, 14, 21, 8, 8, 0};
static const u8 sSteps_NuaDipajala_Mala[] = {14, 21, 12, 12, 15, 21, 4, 4, 22, 6, 21, 8, 8, 0};
static const u8 sSteps_NuaDipajala_Bloom[] = {14, 21, 16, 16, 22, 0, 21, 12, 12, 0};
static const u8 sSteps_NuaDipajala_Bidyadhar[] = {14, 21, 20, 20, 22, 1, 21, 12, 12, 0};
static const u8 sSteps_NuaDipajala_Kumudini[] = {14, 21, 20, 20, 16, 21, 6, 6, 22, 2, 21, 8, 8, 0};
static const u8 sSteps_NuaDipajala_Debu[] = {13, 21, 12, 12, 15, 21, 6, 6, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_NuaDipajala_Lean[] = {16, 21, 16, 16, 22, 6, 21, 10, 10, 0};
static const u8 sSteps_NuaDipajala_Punam[] = {16, 21, 12, 12, 13, 21, 8, 8, 0};
static const u8 sSteps_NuaDipajala_Wing[] = {16, 21, 14, 14, 22, 9, 21, 10, 10, 16, 21, 8, 8, 0};
static const u8 sSteps_NuaDipajala_Wheelman[] = {15, 21, 16, 16, 22, 1, 21, 10, 10, 13, 21, 6, 6, 0};
static const u8 sSteps_NuaDipajalaHouse_Sit[] = {13, 21, 10, 10, 22, 6, 21, 8, 8, 13, 21, 12, 12, 0};
static const u8 sSteps_SimlipalRoad_Haladhar[] = {16, 21, 20, 20, 22, 1, 21, 16, 16, 13, 21, 6, 6, 0};
static const u8 sSteps_SimlipalRoad_Splash[] = {16, 21, 10, 10, 20, 19, 21, 6, 6, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_SimlipalRoad_Fern[] = {21, 30, 50, 15, 21, 2, 2, 13, 0};
static const u8 sSteps_SimlipalRoad_Doe[] = {16, 21, 14, 14, 4, 4, 21, 10, 10, 13, 21, 8, 8, 3, 3, 21, 12, 12, 0};
static const u8 sSteps_SimlipalRoad_Drum[] = {31, 23, 29, 26, 26, 26, 27, 27, 27, 27, 27, 21, 3, 3, 28, 28, 28, 28, 28, 25, 25, 25, 30, 21, 10, 10, 0};
static const u8 sSteps_SimlipalRoad_Cap[] = {21, 14, 24, 17, 21, 3, 3, 22, 4, 21, 10, 10, 0};
static const u8 sSteps_SimlipalRoad_Nut[] = {14, 21, 12, 12, 22, 6, 21, 8, 8, 15, 21, 6, 6, 14, 21, 10, 10, 0};
static const u8 sSteps_SimlipalRoad_Berry[] = {13, 21, 12, 12, 22, 0, 21, 8, 8, 16, 21, 8, 8, 0};
static const u8 sSteps_SimlipalRoad_Vigo[] = {13, 21, 4, 4, 17, 15, 21, 2, 2, 16, 21, 2, 2, 17, 22, 0, 21, 3, 3, 0};
static const u8 sSteps_Simlipal_Phulo[] = {15, 21, 10, 10, 22, 4, 21, 8, 8, 13, 21, 10, 10, 0};
static const u8 sSteps_Simlipal_Taster[] = {14, 21, 10, 10, 18, 21, 3, 3, 22, 6, 21, 8, 8, 15, 21, 4, 4, 16, 21, 4, 4, 0};
static const u8 sSteps_Simlipal_Rupi[] = {14, 21, 10, 16, 13, 21, 6, 6, 22, 7, 21, 4, 4, 0};
static const u8 sSteps_Simlipal_Turi[] = {21, 9, 9, 18, 21, 16, 16, 15, 21, 1, 1, 14, 21, 8, 8, 0};
static const u8 sSteps_Simlipal_Munni[] = {14, 21, 16, 16, 16, 21, 3, 3, 14, 21, 10, 10, 22, 0, 21, 4, 4, 0};
static const u8 sSteps_Simlipal_Judge[] = {13, 21, 14, 14, 23, 15, 21, 4, 4, 16, 21, 4, 4, 0};
static const u8 sSteps_Simlipal_Phulmani2[] = {13, 21, 12, 12, 22, 1, 21, 8, 8, 15, 21, 8, 8, 0};
static const u8 sSteps_Simlipal_Mangal[] = {13, 21, 6, 6, 22, 9, 21, 10, 10, 13, 21, 8, 8, 22, 9, 21, 6, 6, 0};
static const u8 sSteps_Simlipal_Kricke[] = {15, 21, 10, 10, 22, 9, 21, 8, 8, 13, 21, 6, 6, 0};
static const u8 sSteps_Simlipal_Mangal2[] = {16, 21, 14, 14, 15, 21, 6, 6, 22, 9, 21, 8, 8, 0};
static const u8 sSteps_Simlipal_Jhano[] = {14, 21, 10, 10, 22, 5, 21, 6, 6, 14, 21, 8, 8, 16, 21, 4, 4, 22, 4, 21, 4, 4, 0};
static const u8 sSteps_Simlipal_Sonali[] = {14, 21, 8, 8, 15, 21, 8, 8, 22, 5, 21, 6, 6, 0};
static const u8 sSteps_Simlipal_Sukul[] = {14, 21, 12, 12, 22, 5, 21, 8, 8, 16, 21, 8, 8, 0};
static const u8 sSteps_Simlipal_Milker[] = {15, 21, 16, 16, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_Simlipal_Milk[] = {16, 21, 12, 12, 22, 1, 21, 12, 12, 13, 21, 4, 4, 0};
static const u8 sSteps_Simlipal_Porter[] = {1, 1, 1, 21, 8, 8, 22, 0, 21, 6, 6, 2, 2, 2, 21, 10, 10, 0};
static const u8 sSteps_Simlipal_Chunu[] = {13, 21, 14, 14, 4, 4, 4, 14, 21, 10, 10, 3, 3, 3, 13, 21, 12, 12, 0};
static const u8 sSteps_Simlipal_Chunu2[] = {14, 21, 14, 14, 22, 1, 21, 8, 8, 15, 21, 6, 6, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_Simlipal_Etwa[] = {9, 9, 9, 9, 9, 9, 9, 13, 21, 4, 4, 22, 5, 21, 6, 6, 10, 10, 10, 10, 10, 10, 10, 21, 5, 5, 0};
static const u8 sSteps_Simlipal_Bee1[] = {14, 21, 6, 6, 29, 28, 28, 25, 25, 25, 25, 21, 3, 3, 27, 27, 27, 21, 4, 4, 26, 26, 26, 26, 28, 30, 21, 8, 8, 0};
static const u8 sSteps_Simlipal_Bee2[] = {15, 21, 8, 8, 29, 25, 25, 25, 25, 25, 27, 21, 4, 4, 28, 28, 26, 26, 26, 26, 26, 27, 30, 21, 8, 8, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_Simlipal_Post[] = {21, 20, 40, 22, 1, 21, 20, 20, 15, 21, 3, 3, 13, 0};
static const u8 sSteps_Simlipal_Notice3[] = {14, 21, 12, 12, 16, 21, 8, 8, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_Simlipal_Notice2[] = {14, 21, 12, 12, 13, 21, 10, 10, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_Simlipal_Snap[] = {31, 23, 29, 26, 26, 26, 26, 26, 26, 28, 28, 28, 28, 28, 21, 2, 2, 27, 27, 27, 27, 27, 25, 25, 25, 25, 25, 25, 30, 21, 8, 8, 0};
static const u8 sSteps_Simlipal_Fly1[] = {29, 28, 28, 25, 25, 21, 2, 2, 27, 27, 21, 3, 3, 26, 26, 30, 21, 3, 3, 0};
static const u8 sSteps_Simlipal_Fly2[] = {29, 26, 26, 26, 27, 27, 21, 3, 3, 25, 25, 25, 21, 2, 2, 28, 28, 30, 21, 3, 3, 0};
static const u8 sSteps_Simlipal_Fly3[] = {29, 26, 26, 28, 28, 21, 3, 3, 25, 25, 27, 27, 30, 21, 4, 4, 0};
static const u8 sSteps_Simlipal_Turi2[] = {13, 21, 8, 8, 18, 21, 2, 2, 14, 21, 8, 8, 17, 22, 6, 21, 6, 6, 0};
static const u8 sSteps_Simlipal_Bear[] = {15, 21, 10, 10, 22, 6, 21, 8, 8, 13, 21, 6, 6, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_Simlipal_Picker2[] = {16, 21, 12, 12, 13, 21, 8, 8, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_Simlipal_Leafman[] = {15, 21, 14, 14, 22, 9, 21, 10, 10, 13, 21, 6, 6, 0};
static const u8 sSteps_Simlipal_Jema[] = {15, 21, 14, 14, 22, 1, 21, 10, 10, 14, 21, 8, 8, 0};
static const u8 sSteps_SimlipalCentre_Walker[] = {15, 21, 14, 14, 22, 1, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_SimlipalSal_Raimat[] = {16, 21, 12, 12, 22, 0, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_SimlipalSal_Knot[] = {13, 21, 14, 14, 22, 0, 21, 10, 10, 15, 21, 6, 6, 16, 21, 6, 6, 0};
static const u8 sSteps_SimlipalPaint_Tail[] = {15, 21, 12, 12, 13, 21, 6, 6, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_SimlipalChunu_Sonamuni[] = {13, 21, 12, 12, 16, 21, 6, 6, 22, 5, 21, 8, 8, 13, 21, 6, 6, 0};
static const u8 sSteps_SimlipalBudhan_Root[] = {13, 21, 16, 16, 15, 21, 4, 4, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_SimlipalBudhan_Sweep[] = {13, 21, 14, 14, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_SimlipalClearing_Kuni2[] = {16, 21, 10, 10, 4, 4, 21, 8, 8, 22, 0, 21, 6, 6, 17, 21, 2, 2, 3, 3, 21, 10, 10, 0};
static const u8 sSteps_SimlipalClearing_Stag2[] = {16, 21, 16, 24, 13, 21, 12, 12, 0};
static const u8 sSteps_SimlipalTower_Nirmal2[] = {15, 21, 16, 16, 14, 21, 10, 10, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_SimlipalTower_Doubt[] = {15, 21, 12, 12, 14, 21, 14, 14, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_SimlipalGym_Guide[] = {15, 21, 14, 14, 22, 1, 21, 8, 8, 14, 21, 8, 8, 0};
static const u8 sSteps_SimlipalGym_Owl1[] = {21, 9, 13, 32, 21, 5, 5, 33, 21, 3, 3, 0};
static const u8 sSteps_SimlipalGym_Owl2[] = {21, 11, 15, 32, 21, 6, 6, 33, 0};
static const u8 sSteps_SimlipalGym_Owl3[] = {21, 10, 14, 32, 21, 6, 6, 33, 21, 2, 2, 0};
static const u8 sSteps_SimlipalGym_Learner[] = {15, 21, 14, 14, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_SimlipalGym_Knee[] = {16, 21, 12, 12, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_SimlipalUp_Kanu[] = {16, 21, 12, 12, 13, 21, 8, 8, 22, 0, 21, 6, 6, 15, 21, 6, 6, 0};
static const u8 sSteps_SimlipalUp_Tikili[] = {15, 21, 8, 8, 18, 21, 20, 20, 22, 0, 21, 4, 4, 0};
static const u8 sSteps_SimlipalUp_Ghasi[] = {13, 21, 30, 30, 22, 5, 21, 12, 12, 13, 21, 20, 20, 0};
static const u8 sSteps_SimlipalUp_Bimba[] = {14, 21, 20, 20, 22, 9, 21, 10, 10, 14, 21, 14, 14, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_SimlipalUp_Nila[] = {16, 21, 12, 12, 22, 4, 21, 4, 4, 14, 21, 8, 8, 16, 21, 6, 6, 0};
static const u8 sSteps_SimlipalUp_Haldi[] = {15, 21, 14, 14, 22, 0, 21, 6, 6, 14, 21, 8, 8, 0};
static const u8 sSteps_SimlipalUp_Ratan[] = {15, 21, 16, 16, 22, 5, 21, 10, 10, 0};
static const u8 sSteps_SimlipalUp_Needle[] = {14, 21, 12, 12, 15, 21, 6, 6, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_SimlipalUp_Jhumpa[] = {13, 21, 16, 16, 22, 0, 21, 6, 6, 15, 21, 6, 6, 0};
static const u8 sSteps_SimlipalUp_Pano[] = {13, 21, 14, 14, 22, 6, 21, 6, 6, 16, 21, 6, 6, 0};
static const u8 sSteps_SimlipalUp_Bapu[] = {16, 21, 12, 12, 22, 5, 21, 6, 6, 13, 21, 6, 6, 0};
static const u8 sSteps_SimlipalUp_Ape[] = {16, 21, 20, 20, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_SimlipalUp_Rukni[] = {16, 21, 16, 16, 13, 21, 10, 10, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_SimlipalUp_Meghu[] = {15, 21, 16, 16, 14, 21, 10, 10, 22, 5, 21, 10, 10, 0};
static const u8 sSteps_SimlipalUp_Dozer[] = {14, 21, 20, 20, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_SimlipalUp_Post[] = {1, 1, 1, 1, 21, 6, 6, 15, 21, 4, 4, 16, 21, 4, 4, 2, 2, 2, 2, 21, 10, 10, 0};
static const u8 sSteps_SimlipalUp_Cloud[] = {31, 23, 29, 26, 26, 26, 26, 26, 27, 27, 27, 27, 27, 27, 21, 2, 2, 28, 28, 28, 28, 28, 28, 25, 25, 25, 25, 25, 30, 21, 12, 12, 0};
static const u8 sSteps_SimlipalUp_Flap[] = {31, 29, 26, 26, 26, 28, 28, 28, 28, 28, 21, 1, 1, 27, 27, 27, 27, 27, 25, 25, 25, 30, 22, 4, 21, 10, 10, 0};
static const u8 sSteps_SimlipalTea_Purnima[] = {13, 21, 12, 12, 14, 21, 10, 10, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_SimlipalTea_Regular[] = {14, 21, 20, 20, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_SimlipalNani_Titli[] = {13, 21, 16, 16, 22, 1, 21, 12, 12, 16, 21, 6, 6, 0};
static const u8 sSteps_SimlipalCrown_Kandei[] = {13, 21, 16, 16, 22, 5, 21, 6, 6, 16, 21, 8, 8, 13, 21, 10, 10, 0};
static const u8 sSteps_SimlipalCrown_Chaiti[] = {14, 21, 18, 18, 16, 21, 4, 4, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_SimlipalCrown_Fakir[] = {14, 21, 14, 14, 15, 21, 4, 4, 22, 7, 21, 5, 5, 0};
static const u8 sSteps_SimlipalCrown_Sura[] = {15, 21, 16, 16, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_SimlipalCrown_Sebati[] = {16, 21, 14, 14, 14, 21, 8, 8, 22, 6, 21, 6, 6, 0};
static const u8 sSteps_SimlipalCrown_Seed[] = {21, 20, 20, 22, 0, 21, 10, 10, 0};
static const u8 sSteps_SimlipalCrown_Seed2[] = {17, 21, 8, 8, 4, 4, 21, 6, 6, 3, 3, 21, 10, 10, 0};
static const u8 sSteps_SimlipalCrown_Look[] = {14, 21, 30, 30, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_SimlipalCrown_Watcher[] = {13, 21, 60, 60, 0};
static const u8 sSteps_SimlipalCrown_Bhima[] = {13, 21, 14, 14, 22, 0, 21, 6, 6, 15, 21, 8, 8, 0};
static const u8 sSteps_SimlipalCrown_Wash[] = {14, 21, 14, 14, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_SimlipalCrown_Hover[] = {13, 21, 8, 8, 17, 15, 21, 4, 4, 17, 16, 21, 4, 4, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_SimlipalCrown_Glim[] = {29, 28, 28, 28, 25, 21, 2, 2, 27, 27, 27, 26, 30, 21, 3, 3, 0};
static const u8 sSteps_SimlipalCrown_Glim2[] = {29, 27, 27, 27, 26, 26, 21, 3, 3, 28, 28, 28, 25, 25, 30, 21, 3, 3, 0};
static const u8 sSteps_SimlipalBoat_Lochan[] = {13, 21, 16, 16, 22, 5, 21, 8, 8, 15, 21, 6, 6, 0};
static const u8 sSteps_SimlipalHigh_Guide[] = {15, 21, 14, 14, 22, 1, 21, 8, 8, 14, 21, 8, 8, 0};
static const u8 sSteps_SimlipalHigh_Owl1[] = {21, 10, 14, 32, 21, 5, 5, 33, 21, 3, 3, 0};
static const u8 sSteps_SimlipalHigh_Owl2[] = {21, 9, 13, 32, 21, 5, 5, 33, 21, 3, 3, 0};
static const u8 sSteps_SimlipalHigh_Owl3[] = {21, 11, 15, 32, 21, 6, 6, 33, 0};
static const u8 sSteps_SimlipalHigh_Owl4[] = {21, 10, 14, 32, 21, 6, 6, 33, 21, 2, 2, 0};
static const u8 sSteps_SimlipalHigh_Budhan[] = {13, 21, 30, 50, 22, 1, 21, 30, 30, 0};
static const u8 sSteps_SimlipalHigh_Knee[] = {16, 21, 12, 12, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_SimlipalHigh_Root[] = {15, 21, 30, 30, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_SimlipalCave_Bisu[] = {13, 21, 14, 14, 22, 5, 21, 8, 8, 16, 21, 8, 8, 0};
static const u8 sSteps_SimlipalCave_Subarna[] = {13, 21, 12, 12, 22, 0, 21, 8, 8, 15, 21, 6, 6, 22, 9, 21, 6, 6, 0};
static const u8 sSteps_SimlipalCave_Kuber[] = {13, 21, 16, 16, 22, 1, 21, 10, 10, 15, 21, 6, 6, 0};
static const u8 sSteps_SimlipalCave_Gem[] = {13, 21, 20, 20, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_SimlipalCave_Drop[] = {21, 20, 20, 22, 0, 21, 6, 6, 17, 21, 10, 10, 0};
static const u8 sSteps_SimlipalGrove_Lull[] = {21, 20, 20, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_SimlipalGrove_Bark[] = {21, 20, 20, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_RourkelaRoad_Matri[] = {13, 21, 16, 16, 22, 1, 21, 10, 10, 15, 21, 6, 6, 13, 21, 12, 12, 0};
static const u8 sSteps_RourkelaRoad_Bath[] = {16, 21, 10, 10, 23, 22, 0, 21, 12, 12, 13, 21, 6, 6, 0};
static const u8 sSteps_RourkelaRoad_Calf1[] = {8, 8, 5, 21, 2, 2, 7, 7, 6, 21, 6, 12, 22, 0, 21, 4, 4, 0};
static const u8 sSteps_RourkelaRoad_Calf2[] = {6, 8, 21, 3, 3, 7, 5, 21, 8, 14, 18, 21, 3, 3, 0};
static const u8 sSteps_RourkelaRoad_Budhua[] = {16, 21, 16, 16, 14, 21, 8, 8, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_RourkelaRoad_Tail1[] = {13, 21, 10, 16, 18, 21, 3, 3, 15, 21, 5, 5, 18, 21, 3, 3, 16, 21, 6, 6, 0};
static const u8 sSteps_RourkelaRoad_Tail2[] = {14, 21, 6, 6, 18, 21, 3, 3, 14, 21, 8, 8, 3, 21, 6, 6, 22, 0, 21, 4, 4, 4, 0};
static const u8 sSteps_RourkelaRoad_Digger[] = {15, 21, 4, 4, 19, 20, 21, 4, 4, 22, 0, 21, 6, 6, 13, 21, 4, 4, 0};
static const u8 sSteps_RourkelaRoad_Pitambar[] = {16, 21, 14, 14, 22, 6, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_RourkelaRoad_Wheel[] = {21, 30, 50, 22, 1, 21, 20, 20, 0};
static const u8 sSteps_RourkelaRoad_Angler[] = {14, 21, 20, 20, 22, 5, 21, 8, 8, 14, 21, 12, 12, 0};
static const u8 sSteps_RourkelaRoad_Rinku[] = {15, 21, 10, 10, 22, 5, 21, 6, 6, 14, 21, 8, 8, 18, 21, 3, 3, 0};
static const u8 sSteps_RourkelaRoad_Babli[] = {14, 21, 8, 8, 22, 4, 21, 5, 5, 15, 21, 8, 8, 0};
static const u8 sSteps_RourkelaRoad_Gate[] = {16, 21, 14, 14, 15, 21, 10, 10, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_RourkelaRoad_Sabitri[] = {15, 21, 14, 14, 13, 21, 10, 10, 22, 1, 21, 6, 6, 0};
static const u8 sSteps_RourkelaRoad_Bench[] = {16, 21, 12, 12, 18, 21, 3, 3, 15, 21, 8, 8, 0};
static const u8 sSteps_Rourkela_Kuntala[] = {13, 21, 10, 14, 22, 6, 21, 6, 6, 0};
static const u8 sSteps_Rourkela_Shampa[] = {13, 21, 8, 8, 15, 21, 4, 4, 22, 4, 21, 4, 4, 13, 21, 6, 6, 0};
static const u8 sSteps_Rourkela_Munna[] = {13, 21, 10, 10, 22, 0, 21, 5, 5, 16, 21, 4, 4, 0};
static const u8 sSteps_Rourkela_Selvi[] = {13, 21, 14, 14, 22, 1, 21, 8, 8, 15, 21, 4, 4, 0};
static const u8 sSteps_Rourkela_Manjula[] = {13, 21, 9, 12, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_Rourkela_Jignesh[] = {13, 21, 12, 12, 15, 21, 5, 5, 22, 5, 21, 5, 5, 0};
static const u8 sSteps_Rourkela_Agnes[] = {15, 21, 14, 14, 22, 5, 21, 8, 8, 13, 21, 6, 6, 15, 21, 8, 8, 0};
static const u8 sSteps_Rourkela_Taster[] = {15, 21, 12, 12, 22, 6, 21, 8, 8, 18, 21, 4, 4, 0};
static const u8 sSteps_Rourkela_Ghana[] = {13, 21, 14, 14, 22, 0, 21, 8, 8, 16, 21, 8, 8, 0};
static const u8 sSteps_Rourkela_Manoj[] = {14, 21, 14, 14, 22, 5, 21, 8, 8, 13, 21, 6, 6, 0};
static const u8 sSteps_Rourkela_Learner[] = {14, 21, 16, 16, 22, 5, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_Rourkela_Pihu[] = {16, 21, 10, 10, 4, 21, 4, 4, 3, 21, 8, 8, 22, 0, 21, 4, 4, 0};
static const u8 sSteps_Rourkela_Gatekeep[] = {13, 21, 12, 12, 3, 21, 4, 4, 22, 0, 21, 6, 6, 4, 21, 10, 10, 0};
static const u8 sSteps_Rourkela_ShiftA[] = {10, 10, 10, 21, 4, 4, 9, 9, 9, 21, 6, 6, 0};
static const u8 sSteps_Rourkela_ShiftB[] = {10, 10, 10, 21, 5, 5, 22, 0, 21, 4, 4, 9, 9, 9, 21, 6, 6, 0};
static const u8 sSteps_Rourkela_ShiftC[] = {10, 10, 10, 10, 21, 5, 5, 22, 1, 21, 6, 6, 9, 9, 9, 9, 21, 6, 6, 0};
static const u8 sSteps_Rourkela_Carrier[] = {4, 4, 4, 4, 4, 4, 21, 6, 6, 22, 0, 21, 4, 4, 3, 3, 3, 3, 3, 3, 21, 8, 8, 0};
static const u8 sSteps_Rourkela_Cyclist[] = {14, 21, 14, 14, 22, 5, 21, 6, 6, 16, 21, 8, 8, 0};
static const u8 sSteps_Rourkela_Fixer[] = {13, 21, 12, 12, 18, 21, 4, 4, 22, 6, 21, 10, 10, 0};
static const u8 sSteps_Rourkela_Doze[] = {13, 21, 30, 50, 22, 1, 21, 12, 12, 0};
static const u8 sSteps_Rourkela_NightTea[] = {16, 21, 12, 12, 22, 1, 21, 10, 10, 13, 21, 6, 6, 0};
static const u8 sSteps_Rourkela_NightKid[] = {7, 7, 21, 2, 2, 8, 8, 21, 3, 3, 22, 0, 21, 4, 4, 0};
static const u8 sSteps_Rourkela_Tara[] = {14, 21, 20, 30, 22, 8, 21, 8, 8, 14, 21, 10, 10, 0};
static const u8 sSteps_Rourkela_Master[] = {13, 21, 20, 20, 15, 21, 8, 8, 22, 1, 21, 6, 6, 16, 21, 8, 8, 0};
static const u8 sSteps_Rourkela_Birsa[] = {14, 21, 14, 14, 22, 5, 21, 10, 10, 13, 21, 8, 8, 0};
static const u8 sSteps_RourkelaTurf_Xavier[] = {16, 21, 12, 12, 22, 1, 21, 8, 8, 13, 21, 6, 6, 16, 21, 10, 10, 0};
static const u8 sSteps_RourkelaTurf_Guddi[] = {3, 21, 2, 2, 4, 21, 3, 3, 18, 21, 2, 2, 22, 0, 21, 4, 4, 0};
static const u8 sSteps_RourkelaTurf_Montu[] = {7, 7, 21, 2, 2, 8, 8, 21, 5, 5, 22, 4, 21, 3, 3, 0};
static const u8 sSteps_RourkelaTurf_Ball[] = {15, 21, 14, 14, 22, 0, 21, 5, 5, 17, 18, 21, 10, 10, 0};
static const u8 sSteps_RourkelaTurf_Paddle[] = {16, 21, 14, 14, 22, 1, 21, 8, 8, 13, 21, 6, 6, 0};
static const u8 sSteps_RourkelaTurf_Nani[] = {14, 21, 12, 12, 22, 0, 21, 6, 6, 16, 21, 8, 8, 0};
static const u8 sSteps_RourkelaTurf_Peanut[] = {13, 21, 9, 9, 22, 9, 21, 5, 5, 15, 21, 6, 6, 0};
static const u8 sSteps_RourkelaTurf_Closed[] = {15, 21, 16, 16, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_RourkelaGym_Asrita[] = {16, 21, 14, 14, 22, 1, 21, 8, 8, 13, 21, 6, 6, 0};
static const u8 sSteps_RourkelaGym_Rojalin[] = {13, 21, 10, 10, 17, 21, 4, 4, 22, 0, 21, 6, 6, 15, 21, 5, 5, 0};
static const u8 sSteps_RourkelaGym_Rojalin2[] = {13, 21, 8, 8, 18, 21, 5, 5, 22, 0, 21, 5, 5, 16, 21, 6, 6, 13, 21, 8, 8, 0};
static const u8 sSteps_RourkelaGym_Salome[] = {13, 21, 20, 20, 22, 1, 21, 8, 8, 13, 21, 10, 10, 0};
static const u8 sSteps_RourkelaCentre_Awake[] = {15, 21, 20, 20, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_RourkelaMess_Kuntala2[] = {14, 21, 12, 12, 16, 21, 6, 6, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_RourkelaMess_Selvi2[] = {14, 21, 10, 10, 15, 21, 6, 6, 22, 6, 21, 6, 6, 0};
static const u8 sSteps_RourkelaMess_Porter[] = {15, 21, 14, 14, 22, 5, 21, 6, 6, 13, 21, 6, 6, 0};
static const u8 sSteps_RourkelaMess_Under[] = {16, 21, 12, 12, 22, 6, 21, 6, 6, 0};
static const u8 sSteps_RourkelaMess_Bunk[] = {16, 21, 12, 12, 22, 5, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_RourkelaDay_Pillow[] = {16, 21, 30, 30, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_RourkelaGirl_Sushila[] = {15, 21, 14, 14, 22, 1, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_RourkelaGirl_Lamp[] = {16, 21, 12, 12, 22, 2, 21, 5, 5, 16, 21, 8, 8, 0};
static const u8 sSteps_RourkelaHall_Master2[] = {13, 21, 14, 14, 22, 1, 21, 8, 8, 15, 21, 6, 6, 0};
static const u8 sSteps_RourkelaHall_Wait[] = {16, 21, 18, 18, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_RourkelaHall_Case[] = {15, 21, 10, 10, 22, 8, 21, 6, 6, 0};
static const u8 sSteps_RourkelaWorks_Subrat[] = {14, 21, 16, 16, 22, 1, 21, 8, 8, 16, 21, 8, 8, 0};
static const u8 sSteps_RourkelaWorks_Kerketta[] = {16, 21, 14, 14, 22, 5, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_RourkelaWorks_Film1[] = {13, 21, 20, 20, 22, 2, 21, 8, 8, 0};
static const u8 sSteps_RourkelaWorks_Film2[] = {13, 21, 22, 22, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_RourkelaWorks_Tea[] = {13, 21, 12, 12, 15, 21, 6, 6, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_RourkelaWorks_Warm[] = {14, 21, 18, 18, 22, 6, 21, 8, 8, 0};
static const u8 sSteps_RourkelaWorks_Lift[] = {15, 21, 8, 8, 18, 21, 3, 3, 22, 0, 21, 5, 5, 0};
static const u8 sSteps_RourkelaWorks_Ladler[] = {15, 21, 12, 12, 22, 0, 21, 5, 5, 13, 21, 8, 8, 0};
static const u8 sSteps_RourkelaCar_S1[] = {21, 12, 20, 22, 1, 21, 8, 8, 18, 21, 10, 10, 0};
static const u8 sSteps_RourkelaCar_S2[] = {21, 12, 20, 22, 1, 21, 8, 8, 18, 21, 10, 10, 0};
static const u8 sSteps_RourkelaCar_S3[] = {21, 12, 20, 22, 1, 21, 8, 8, 18, 21, 10, 10, 0};
static const u8 sSteps_RourkelaCar_S4[] = {21, 12, 20, 22, 1, 21, 8, 8, 18, 21, 10, 10, 0};
static const u8 sSteps_RourkelaCar_S5[] = {21, 12, 20, 22, 1, 21, 8, 8, 18, 21, 10, 10, 0};
static const u8 sSteps_RourkelaCar_S6[] = {21, 12, 20, 22, 1, 21, 8, 8, 18, 21, 10, 10, 0};
static const u8 sSteps_MineHead_Sukanti[] = {14, 21, 20, 20, 22, 1, 21, 8, 8, 13, 21, 10, 10, 0};
static const u8 sSteps_MineHead_Naba[] = {15, 21, 18, 18, 22, 5, 21, 8, 8, 13, 21, 12, 12, 0};
static const u8 sSteps_MineHead_Etwari[] = {13, 21, 12, 12, 4, 4, 13, 21, 12, 12, 3, 3, 22, 0, 21, 4, 4, 0};
static const u8 sSteps_MineHead_Conveyor[] = {14, 21, 16, 16, 15, 21, 6, 6, 14, 21, 10, 10, 0};
static const u8 sSteps_MineHead_Belt[] = {15, 21, 2, 2, 14, 21, 2, 2, 16, 21, 2, 2, 15, 21, 2, 2, 22, 8, 21, 3, 3, 0};
static const u8 sSteps_MineHead_Hound[] = {21, 30, 30, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_MineHead_Pup1[] = {7, 7, 21, 4, 4, 22, 0, 21, 4, 4, 8, 8, 21, 6, 6, 0};
static const u8 sSteps_MineHead_Mansid[] = {15, 21, 14, 14, 13, 21, 8, 8, 22, 0, 21, 5, 5, 0};
static const u8 sSteps_MineHead_Left[] = {13, 21, 8, 8, 22, 0, 21, 5, 5, 15, 21, 6, 6, 16, 21, 6, 6, 0};
static const u8 sSteps_MineOne_Wick[] = {13, 21, 10, 10, 15, 21, 6, 6, 13, 21, 8, 8, 0};
static const u8 sSteps_MineOne_Nanku[] = {15, 21, 10, 10, 22, 5, 21, 8, 8, 13, 21, 5, 5, 0};
static const u8 sSteps_MineOne_Dog1[] = {15, 21, 8, 8, 22, 0, 21, 5, 5, 16, 21, 3, 3, 15, 21, 6, 6, 0};
static const u8 sSteps_MineOne_Calf[] = {13, 21, 10, 10, 22, 2, 21, 6, 6, 15, 21, 6, 6, 16, 21, 6, 6, 0};
static const u8 sSteps_MineTwo_Karma[] = {15, 21, 12, 12, 14, 21, 10, 10, 22, 5, 21, 6, 6, 0};
static const u8 sSteps_LastHalt_Tin[] = {15, 21, 16, 16, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_LastHalt_Old[] = {13, 21, 14, 14, 22, 0, 21, 6, 6, 15, 21, 8, 8, 0};
static const u8 sSteps_LastHalt_Owl[] = {16, 21, 12, 12, 15, 21, 12, 12, 22, 1, 21, 6, 6, 0};
static const u8 sSteps_LastHalt_Moth[] = {4, 4, 21, 6, 6, 3, 3, 21, 6, 6, 22, 9, 21, 4, 4, 0};
static const u8 sSteps_LastHalt_Prasanta[] = {16, 21, 16, 16, 14, 21, 8, 8, 0};
static const u8 sSteps_RourkelaRoof_Boiler[] = {16, 21, 16, 16, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_RourkelaRoof_Newly[] = {14, 21, 20, 20, 22, 6, 21, 6, 6, 14, 21, 12, 12, 0};
static const u8 sSteps_RourkelaRoof_Dilu[] = {14, 21, 8, 8, 18, 21, 3, 3, 13, 21, 8, 8, 22, 5, 21, 5, 5, 0};
static const u8 sSteps_RourkelaRoof_Pot[] = {13, 21, 10, 10, 4, 4, 13, 21, 8, 8, 3, 3, 22, 0, 21, 4, 4, 0};
static const u8 sSteps_RourkelaRoof_Purr[] = {21, 24, 24, 22, 1, 21, 12, 12, 0};
static const u8 sSteps_RourkelaRoof_Fuse[] = {14, 21, 16, 16, 22, 1, 21, 6, 6, 0};
static const u8 sSteps_RourkelaRoof_Dry[] = {13, 21, 10, 10, 3, 3, 14, 21, 8, 8, 4, 4, 22, 9, 21, 4, 4, 0};
static const u8 sSteps_RourkelaRoof_Bina[] = {14, 21, 18, 18, 22, 1, 21, 8, 8, 16, 21, 8, 8, 0};
static const u8 sSteps_ChandiShore_Ghanu[] = {15, 21, 12, 12, 16, 21, 6, 6, 22, 5, 21, 6, 6, 0};
static const u8 sSteps_ChandiShore_Das[] = {13, 21, 20, 20, 22, 1, 21, 8, 8, 16, 21, 6, 6, 0};
static const u8 sSteps_ChandiShore_Tia[] = {13, 21, 6, 6, 18, 21, 3, 3, 15, 21, 4, 4, 22, 0, 21, 4, 4, 16, 21, 6, 6, 0};
static const u8 sSteps_ChandiShore_Slow[] = {13, 21, 24, 24, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_ChandiShore_Slow2[] = {13, 21, 24, 24, 22, 6, 21, 10, 10, 0};
static const u8 sSteps_ChandiShore_Gull[] = {4, 4, 21, 4, 4, 3, 3, 21, 6, 6, 22, 8, 21, 4, 4, 0};
static const u8 sSteps_ChandiShore_Psy[] = {13, 21, 14, 14, 22, 8, 21, 6, 6, 15, 21, 4, 4, 16, 21, 4, 4, 0};
static const u8 sSteps_ChandiShore_Saji[] = {13, 21, 18, 18, 22, 1, 21, 8, 8, 15, 21, 8, 8, 0};
static const u8 sSteps_ChandiFlat_Sudam[] = {15, 21, 16, 16, 13, 21, 12, 12, 22, 5, 21, 6, 6, 0};
static const u8 sSteps_ChandiFlat_Kanha[] = {16, 21, 8, 8, 15, 21, 6, 6, 18, 21, 3, 3, 22, 9, 21, 4, 4, 0};
static const u8 sSteps_ChandiFlat_Firoz[] = {16, 21, 10, 10, 22, 5, 21, 5, 5, 16, 21, 6, 6, 0};
static const u8 sSteps_ChandiFlat_Swati[] = {15, 21, 16, 16, 22, 6, 21, 6, 6, 0};
static const u8 sSteps_ChandiFlat_Arun[] = {15, 21, 14, 14, 22, 9, 21, 6, 6, 0};
static const u8 sSteps_ChandiFlat_Mithi[] = {15, 21, 12, 12, 22, 0, 21, 6, 6, 13, 21, 5, 5, 0};
static const u8 sSteps_ChandiFlat_Bat[] = {13, 21, 8, 8, 18, 21, 3, 3, 13, 21, 6, 6, 0};
static const u8 sSteps_ChandiFlat_Bowl[] = {14, 21, 10, 10, 6, 6, 21, 2, 2, 5, 5, 14, 21, 12, 12, 0};
static const u8 sSteps_ChandiFlat_Happy[] = {15, 21, 14, 14, 22, 9, 21, 6, 6, 0};
static const u8 sSteps_ChandiFlat_Turner[] = {3, 3, 3, 13, 21, 12, 12, 4, 4, 4, 13, 21, 10, 10, 22, 1, 21, 6, 6, 0};
static const u8 sSteps_ChandiFlat_Kab1[] = {14, 21, 2, 2, 15, 21, 2, 2, 13, 21, 2, 2, 16, 21, 2, 2, 0};
static const u8 sSteps_ChandiFlat_Kab2[] = {14, 21, 2, 2, 15, 21, 2, 2, 13, 21, 2, 2, 16, 21, 2, 2, 0};
static const u8 sSteps_ChandiFlat_Kab3[] = {14, 21, 2, 2, 15, 21, 2, 2, 13, 21, 2, 2, 16, 21, 2, 2, 0};
static const u8 sSteps_ChandiFlat_Ride1[] = {8, 8, 8, 8, 8, 8, 8, 8, 8, 21, 1, 1, 8, 8, 8, 8, 8, 8, 8, 8, 8, 21, 2, 2, 7, 7, 7, 7, 7, 7, 7, 7, 7, 21, 1, 1, 7, 7, 7, 7, 7, 7, 7, 7, 7, 21, 3, 3, 0};
static const u8 sSteps_ChandiFlat_Ride2[] = {7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 21, 2, 2, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 21, 4, 4, 0};
static const u8 sSteps_ChandiFlat_Ride3[] = {4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 21, 4, 4, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 21, 6, 6, 0};
static const u8 sSteps_ChandiFlat_Ride4[] = {5, 5, 5, 5, 5, 5, 5, 5, 21, 2, 2, 6, 6, 6, 6, 6, 6, 6, 6, 21, 3, 3, 0};
static const u8 sSteps_ChandiFlat_Ride5[] = {8, 8, 8, 8, 8, 8, 8, 8, 8, 21, 3, 3, 7, 7, 7, 7, 7, 7, 7, 7, 7, 21, 5, 5, 0};
static const u8 sSteps_ChandiFlat_Mum[] = {15, 21, 10, 10, 22, 0, 21, 5, 5, 13, 21, 6, 6, 14, 21, 6, 6, 0};
static const u8 sSteps_ChandiFlat_Sandy[] = {21, 24, 24, 3, 21, 20, 20, 4, 0};
static const u8 sSteps_ChandiFlat_Counter[] = {13, 21, 6, 6, 15, 21, 4, 4, 16, 21, 4, 4, 0};
static const u8 sSteps_ChandiLodge_Lodger[] = {13, 21, 12, 12, 4, 13, 21, 8, 8, 3, 22, 0, 21, 5, 5, 0};
static const u8 sSteps_ChandiLodge_MrsDas[] = {14, 21, 16, 16, 22, 1, 21, 6, 6, 0};
static const u8 sSteps_BirdIsle_Rower[] = {15, 21, 14, 14, 14, 21, 10, 10, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_BirdIsle_Long[] = {13, 21, 20, 20, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_BirdIsle_Small[] = {15, 21, 6, 6, 19, 21, 4, 4, 22, 8, 21, 6, 6, 13, 21, 6, 6, 0};
static const u8 sSteps_BirdIsle_Gulp[] = {16, 21, 10, 10, 15, 21, 6, 6, 0};
static const u8 sSteps_BirdIsle_F1[] = {15, 21, 30, 30, 22, 1, 21, 20, 20, 0};
static const u8 sSteps_BirdIsle_F2[] = {16, 21, 14, 14, 20, 21, 4, 4, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_BirdIsle_F3[] = {13, 21, 16, 16, 9, 21, 6, 6, 10, 21, 6, 6, 0};
static const u8 sSteps_BirdIsle_Cloud[] = {16, 21, 8, 8, 18, 21, 3, 3, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_BirdIsle_Fly1[] = {31, 23, 29, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 26, 26, 26, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 25, 25, 25, 27, 27, 27, 27, 30, 21, 5, 5, 0};
static const u8 sSteps_BirdIsle_Fly2[] = {31, 23, 29, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 26, 26, 26, 26, 26, 26, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 25, 25, 25, 25, 25, 25, 28, 28, 28, 28, 28, 28, 28, 28, 30, 21, 5, 5, 0};
static const u8 sSteps_BirdIsle_Ringer[] = {15, 21, 14, 14, 22, 1, 21, 8, 8, 16, 21, 12, 12, 0};
static const u8 sSteps_BirdIsle_Marit[] = {15, 21, 10, 10, 22, 8, 21, 8, 8, 14, 21, 8, 8, 0};
static const u8 sSteps_GlassWalk_Ila[] = {13, 21, 12, 12, 22, 0, 21, 6, 6, 15, 21, 8, 8, 22, 9, 21, 6, 6, 0};
static const u8 sSteps_GlassWalk_Shy[] = {13, 21, 20, 20, 22, 8, 21, 10, 10, 0};
static const u8 sSteps_GlassWalk_Fluff[] = {16, 21, 6, 6, 20, 21, 3, 3, 22, 0, 21, 8, 8, 15, 21, 6, 6, 0};
static const u8 sSteps_GlassWalk_Couple[] = {13, 21, 16, 16, 22, 6, 21, 8, 8, 0};
static const u8 sSteps_GlassWalk_Couple2[] = {13, 21, 12, 12, 15, 21, 5, 5, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_SunkBridge_Lamp0[] = {15, 21, 10, 10, 19, 21, 6, 6, 22, 8, 21, 8, 8, 0};
static const u8 sSteps_SunkBridge_Lamp1[] = {16, 21, 30, 30, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_SunkBridge_Lamp2[] = {16, 21, 6, 6, 22, 5, 21, 6, 6, 20, 21, 4, 4, 0};
static const u8 sSteps_SunkBridge_Lamp3[] = {15, 21, 24, 24, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_NeemHollow_Wick[] = {15, 21, 16, 16, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_DomeRoom_Anadi[] = {15, 21, 14, 14, 22, 1, 21, 8, 8, 14, 21, 10, 10, 0};
static const u8 sSteps_DomeRoom_Row1[] = {14, 21, 16, 16, 22, 7, 21, 6, 6, 0};
static const u8 sSteps_DomeRoom_Row2[] = {14, 21, 20, 20, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_DomeRoom_Bulb[] = {14, 21, 10, 10, 22, 8, 21, 6, 6, 20, 21, 4, 4, 14, 21, 10, 10, 0};
static const u8 sSteps_DeltaRoots_Peli[] = {31, 29, 27, 27, 27, 27, 26, 26, 26, 28, 28, 28, 28, 28, 28, 28, 28, 25, 25, 25, 27, 27, 27, 27, 30, 21, 5, 9, 0};
static const u8 sSteps_DeltaRoots_Peli2[] = {31, 29, 26, 26, 28, 28, 28, 28, 28, 28, 25, 25, 27, 27, 27, 27, 27, 27, 30, 21, 5, 9, 0};
static const u8 sSteps_DeltaRoots_Peli3[] = {31, 29, 27, 27, 27, 27, 27, 27, 25, 25, 25, 28, 28, 28, 28, 28, 28, 26, 26, 26, 30, 21, 5, 9, 0};
static const u8 sSteps_DeltaRoots_Bask[] = {13, 21, 20, 20, 22, 1, 21, 16, 16, 15, 21, 12, 12, 0};
static const u8 sSteps_DeltaRoots_Bask2[] = {13, 21, 30, 40, 22, 5, 21, 20, 20, 0};
static const u8 sSteps_DeltaRoots_Bask3[] = {13, 21, 18, 18, 15, 21, 8, 8, 22, 0, 21, 10, 10, 0};
static const u8 sSteps_DeltaRoots_Croak[] = {16, 21, 8, 8, 22, 9, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_DeltaRoots_Whis[] = {14, 21, 20, 20, 13, 21, 12, 12, 22, 5, 21, 12, 12, 0};
static const u8 sSteps_DeltaRoots_Chandu[] = {16, 21, 12, 12, 22, 5, 21, 8, 8, 13, 21, 8, 8, 16, 21, 12, 12, 0};
static const u8 sSteps_DeltaRoots_Hatch[] = {16, 21, 6, 6, 20, 19, 21, 4, 4, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_DeltaRoots_Sitting[] = {13, 21, 16, 16, 22, 5, 21, 10, 10, 0};
static const u8 sSteps_DeltaRoots_Lux[] = {11, 21, 8, 8, 13, 21, 10, 10, 12, 21, 12, 12, 22, 4, 21, 6, 6, 0};
static const u8 sSteps_DeltaRoots_Lie[] = {15, 21, 14, 14, 10, 21, 6, 6, 9, 21, 10, 10, 22, 8, 21, 6, 6, 0};
static const u8 sSteps_DeltaRoots_Shi[] = {14, 21, 6, 6, 20, 21, 6, 6, 19, 21, 10, 10, 0};
static const u8 sSteps_DeltaHut_Anwesha[] = {14, 21, 14, 14, 22, 5, 21, 10, 10, 15, 21, 10, 10, 14, 21, 10, 10, 0};
static const u8 sSteps_ParadipSands_Hadu[] = {13, 21, 14, 14, 3, 13, 21, 8, 8, 22, 5, 21, 8, 8, 4, 16, 21, 12, 12, 0};
static const u8 sSteps_ParadipSands_Digger[] = {16, 21, 6, 6, 3, 21, 4, 4, 22, 0, 21, 8, 8, 4, 21, 10, 10, 0};
static const u8 sSteps_ParadipSands_Baby1[] = {9, 21, 6, 6, 15, 21, 4, 4, 13, 21, 8, 8, 22, 7, 21, 6, 6, 10, 21, 10, 10, 0};
static const u8 sSteps_ParadipSands_Baby2[] = {9, 9, 21, 8, 8, 22, 0, 21, 4, 4, 10, 10, 21, 10, 10, 0};
static const u8 sSteps_CuttackRupa_Kanhei[] = {34, 0};
static const u8 sSteps_CuttackRupa_Rupali[] = {16, 21, 14, 14, 13, 21, 6, 6, 22, 9, 21, 6, 6, 0};
static const u8 sSteps_CuttackRupa_Ear[] = {36, 0};
static const u8 sSteps_CuttackRupa_Bhagi[] = {34, 0};
static const u8 sSteps_CuttackRupa_Suresh[] = {34, 0};
static const u8 sSteps_CuttackRupa_Filings[] = {16, 21, 10, 10, 22, 5, 21, 8, 8, 13, 21, 8, 8, 17, 21, 6, 6, 0};
static const u8 sSteps_CuttackRupa_Pramoda[] = {13, 21, 14, 14, 22, 0, 21, 8, 8, 15, 21, 8, 8, 0};
static const u8 sSteps_CuttackRupa_Faruk[] = {13, 21, 16, 16, 22, 1, 21, 10, 10, 16, 21, 6, 6, 0};
static const u8 sSteps_CuttackRupa_Madhab[] = {15, 21, 12, 12, 16, 21, 10, 10, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_CuttackRupa_Fatik[] = {13, 21, 10, 10, 17, 21, 4, 4, 22, 0, 21, 8, 8, 15, 21, 8, 8, 0};
static const u8 sSteps_CuttackRupa_Coin[] = {15, 21, 10, 10, 22, 0, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_CuttackRupa_Moth[] = {31, 23, 29, 26, 26, 26, 28, 28, 28, 28, 28, 28, 25, 25, 27, 27, 27, 27, 27, 27, 25, 30, 21, 5, 9, 0};
static const u8 sSteps_CuttackRupa_Annada[] = {13, 21, 6, 6, 4, 4, 13, 21, 6, 6, 3, 3, 13, 21, 6, 6, 3, 3, 13, 21, 6, 6, 4, 4, 21, 6, 6, 0};
static const u8 sSteps_CuttackRupa_Sweep[] = {4, 21, 4, 4, 22, 0, 21, 6, 6, 3, 21, 8, 8, 0};
static const u8 sSteps_CuttackRupa_Tutul[] = {15, 21, 8, 8, 7, 7, 7, 7, 7, 7, 15, 21, 4, 4, 22, 0, 21, 6, 6, 8, 8, 8, 8, 8, 8, 15, 21, 6, 6, 0};
static const u8 sSteps_CuttackRupa_Watch[] = {16, 21, 16, 16, 13, 21, 10, 10, 22, 5, 21, 6, 6, 0};
static const u8 sSteps_CuttackRupa_Jhili[] = {16, 21, 6, 6, 20, 21, 2, 2, 16, 21, 8, 8, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_CuttackRupa_Batsman[] = {15, 21, 6, 6, 19, 21, 2, 2, 15, 21, 8, 8, 22, 7, 21, 6, 6, 0};
static const u8 sSteps_CuttackRupa_Fielder[] = {14, 21, 4, 4, 7, 7, 7, 21, 2, 2, 22, 0, 8, 8, 8, 14, 21, 8, 8, 23, 21, 6, 6, 0};
static const u8 sSteps_CuttackRupa_Papa[] = {15, 21, 16, 16, 13, 21, 12, 12, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_CuttackRupa_Moat[] = {14, 21, 12, 12, 10, 21, 8, 8, 22, 0, 21, 4, 4, 9, 21, 10, 10, 0};
static const u8 sSteps_CuttackRupa_Tink[] = {13, 21, 12, 12, 22, 5, 21, 8, 8, 17, 21, 6, 6, 15, 21, 8, 8, 0};
static const u8 sSteps_CuttackRupa_Tink2[] = {35, 0};
static const u8 sSteps_CuttackRupa_SaratO[] = {34, 0};
static const u8 sSteps_CuttackRupa_Prasanta[] = {14, 21, 20, 20, 15, 21, 10, 10, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_RupaSmithy_Kanhei[] = {15, 21, 12, 12, 22, 5, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_RupaSmithy_Rupali[] = {14, 21, 14, 14, 22, 9, 21, 8, 8, 16, 21, 6, 6, 0};
static const u8 sSteps_RupaListener_Sumitra[] = {16, 21, 14, 14, 14, 21, 8, 8, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_CuttackWall_Tink[] = {14, 21, 10, 10, 17, 21, 4, 4, 22, 9, 21, 8, 8, 0};
static const u8 sSteps_DipajalaLow_Post0[] = {13, 21, 14, 14, 15, 21, 10, 10, 0};
static const u8 sSteps_DipajalaLow_Post1[] = {16, 21, 12, 12, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_DipajalaLow_Post2[] = {13, 21, 10, 10, 22, 0, 21, 8, 8, 13, 21, 12, 12, 0};
static const u8 sSteps_DipajalaLow_Post3[] = {13, 21, 14, 14, 15, 21, 10, 10, 0};
static const u8 sSteps_DipajalaLow_Post4[] = {16, 21, 12, 12, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_DipajalaLow_Post5[] = {13, 21, 10, 10, 22, 0, 21, 8, 8, 13, 21, 12, 12, 0};
static const u8 sSteps_DipajalaLow_Post6[] = {13, 21, 14, 14, 15, 21, 10, 10, 0};
static const u8 sSteps_DipajalaLow_Post7[] = {16, 21, 12, 12, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_DipajalaLow_Coral0[] = {13, 21, 16, 16, 22, 0, 21, 12, 12, 0};
static const u8 sSteps_DipajalaLow_Coral1[] = {13, 21, 16, 16, 22, 0, 21, 12, 12, 0};
static const u8 sSteps_DipajalaLow_Coral2[] = {13, 21, 16, 16, 22, 0, 21, 12, 12, 0};
static const u8 sSteps_DipajalaLow_Coral3[] = {13, 21, 16, 16, 22, 0, 21, 12, 12, 0};
static const u8 sSteps_DipajalaLow_Coral4[] = {13, 21, 16, 16, 22, 0, 21, 12, 12, 0};
static const u8 sSteps_DipajalaLow_Guest[] = {15, 21, 6, 6, 11, 21, 8, 8, 14, 21, 8, 8, 22, 9, 21, 6, 6, 12, 13, 21, 10, 10, 0};
static const u8 sSteps_DipajalaLow_Heron1[] = {15, 21, 16, 16, 13, 21, 10, 10, 15, 21, 12, 12, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_DipajalaLow_Heron2[] = {15, 21, 20, 20, 14, 21, 8, 8, 0};
static const u8 sSteps_DipajalaLow_Wings[] = {13, 21, 10, 10, 22, 0, 21, 8, 8, 15, 21, 6, 6, 0};
static const u8 sSteps_DipajalaLow_Nau[] = {13, 21, 14, 14, 15, 21, 10, 10, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_DipajalaLow_Phuli[] = {14, 21, 14, 14, 13, 21, 6, 6, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_DipajalaLow_Gadadhar[] = {15, 21, 20, 20, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_DipajalaClass_Goldie[] = {15, 21, 10, 10, 22, 6, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_DipajalaClass_Goldie2[] = {16, 21, 8, 8, 12, 21, 6, 6, 11, 21, 8, 8, 0};
static const u8 sSteps_DipajalaClass_Sir[] = {13, 21, 6, 6, 11, 11, 11, 13, 21, 8, 8, 12, 12, 12, 13, 21, 6, 6, 22, 5, 21, 4, 4, 0};
static const u8 sSteps_DipajalaClass_Fry1[] = {14, 21, 12, 12, 15, 21, 3, 3, 14, 21, 10, 10, 22, 0, 21, 4, 4, 0};
static const u8 sSteps_DipajalaClass_Fry2[] = {14, 21, 12, 12, 15, 21, 3, 3, 14, 21, 10, 10, 22, 0, 21, 4, 4, 0};
static const u8 sSteps_DipajalaClass_Fry3[] = {14, 21, 12, 12, 15, 21, 3, 3, 14, 21, 10, 10, 22, 0, 21, 4, 4, 0};
static const u8 sSteps_DipajalaClass_Milo[] = {15, 21, 14, 14, 22, 1, 21, 10, 10, 14, 21, 8, 8, 0};
static const u8 sSteps_DipajalaClass_Feeb2[] = {14, 21, 10, 10, 22, 0, 21, 10, 10, 17, 21, 8, 8, 0};
static const u8 sSteps_DipajalaInfants_Rem1[] = {16, 21, 8, 8, 22, 4, 21, 6, 6, 16, 21, 10, 10, 0};
static const u8 sSteps_DipajalaInfants_Luv1[] = {13, 21, 4, 4, 11, 22, 6, 21, 6, 6, 12, 21, 8, 8, 0};
static const u8 sSteps_DipajalaInfants_Luv2[] = {13, 21, 4, 4, 12, 22, 6, 21, 6, 6, 11, 21, 8, 8, 0};
static const u8 sSteps_DipajalaParlour_Lady[] = {13, 21, 8, 8, 11, 11, 14, 21, 8, 8, 12, 12, 16, 21, 8, 8, 22, 9, 21, 6, 6, 0};
static const u8 sSteps_DipajalaThen_Narana[] = {13, 21, 12, 12, 22, 0, 21, 8, 8, 16, 21, 6, 6, 0};
static const u8 sSteps_DipajalaThen_HaladharT[] = {14, 21, 10, 10, 22, 5, 21, 6, 6, 14, 21, 8, 8, 0};
static const u8 sSteps_DipajalaThen_SulochanaT[] = {14, 21, 8, 8, 3, 14, 21, 8, 8, 4, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_DipajalaThen_BhabaniT[] = {13, 21, 14, 14, 15, 21, 6, 6, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_DipajalaThen_RasmiT[] = {15, 21, 10, 10, 14, 21, 6, 6, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_DipajalaThen_CountT[] = {13, 21, 20, 20, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_DipajalaThen_KumudiniT[] = {16, 21, 4, 4, 20, 19, 16, 21, 4, 4, 22, 9, 16, 21, 8, 8, 0};
static const u8 sSteps_DipajalaThen_Dancer[] = {15, 21, 6, 6, 19, 20, 15, 21, 8, 8, 0};
static const u8 sSteps_DipajalaThen_Peep[] = {14, 21, 8, 8, 18, 21, 8, 8, 14, 21, 12, 12, 0};
static const u8 sSteps_DipajalaThen_BidyadharT[] = {16, 21, 12, 12, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_DipajalaThen_Ladder[] = {15, 21, 12, 12, 22, 2, 21, 6, 6, 15, 21, 10, 10, 0};
static const u8 sSteps_DipajalaThen_Sanatan[] = {14, 21, 10, 10, 15, 21, 8, 8, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_DipajalaThen_StarT[] = {14, 21, 20, 20, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_DipajalaThen_Small[] = {13, 21, 20, 20, 22, 1, 21, 12, 12, 0};
static const u8 sSteps_NuaDipajalaWater_Binodini[] = {13, 21, 10, 10, 15, 21, 8, 8, 22, 5, 21, 6, 6, 16, 21, 8, 8, 0};
static const u8 sSteps_NuaDipajalaWater_Karp0[] = {14, 21, 3, 3, 18, 21, 6, 6, 0};
static const u8 sSteps_NuaDipajalaWater_Karp1[] = {14, 21, 4, 4, 18, 21, 6, 6, 0};
static const u8 sSteps_NuaDipajalaWater_Karp2[] = {14, 21, 5, 5, 18, 21, 6, 6, 0};
static const u8 sSteps_NuaDipajalaWater_Karp3[] = {14, 21, 3, 3, 18, 21, 6, 6, 0};
static const u8 sSteps_NuaDipajalaWater_Karp4[] = {13, 21, 4, 4, 17, 21, 6, 6, 0};
static const u8 sSteps_NuaDipajalaWater_Karp5[] = {13, 21, 5, 5, 17, 21, 6, 6, 0};
static const u8 sSteps_NuaDipajalaWater_Karp6[] = {13, 21, 3, 3, 17, 21, 6, 6, 0};
static const u8 sSteps_NuaDipajalaWater_Karp7[] = {13, 21, 4, 4, 17, 21, 6, 6, 0};
static const u8 sSteps_NuaDipajalaWater_Small[] = {14, 21, 3, 3, 13, 21, 6, 6, 14, 21, 3, 3, 0};
static const u8 sSteps_NuaDipajalaWater_Gyar[] = {16, 21, 20, 20, 22, 1, 21, 12, 12, 0};
static const u8 sSteps_NuaDipajalaWater_Dra0[] = {13, 21, 20, 20, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_NuaDipajalaWater_Dra1[] = {13, 21, 20, 20, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_NuaDipajalaWater_Dra2[] = {13, 21, 20, 20, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_NuaDipajalaWater_Dra3[] = {13, 21, 20, 20, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_NuaDipajalaWater_Stuck[] = {14, 21, 4, 4, 15, 21, 2, 2, 16, 21, 2, 2, 22, 2, 21, 8, 8, 0};
static const u8 sSteps_NuaDipajalaWater_Drag[] = {14, 21, 14, 14, 22, 9, 21, 10, 10, 0};
static const u8 sSteps_NuaDipajalaWater_Rio0[] = {16, 21, 10, 10, 20, 19, 21, 8, 8, 0};
static const u8 sSteps_NuaDipajalaWater_Rio1[] = {16, 21, 10, 10, 20, 19, 21, 8, 8, 0};
static const u8 sSteps_NuaDipajalaWater_Rio2[] = {16, 21, 10, 10, 20, 19, 21, 8, 8, 0};
static const u8 sSteps_NuaDipajalaWater_Blind[] = {16, 21, 14, 14, 22, 5, 21, 6, 6, 0};
static const u8 sSteps_NuaDipajalaWater_Luca[] = {15, 21, 20, 20, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_NuaDipajalaWood_Bulb0[] = {14, 21, 12, 12, 22, 0, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_NuaDipajalaWood_Bulb1[] = {14, 21, 12, 12, 22, 0, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_NuaDipajalaWood_Bulb2[] = {14, 21, 12, 12, 22, 0, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_NuaDipajalaWood_Bulb3[] = {14, 21, 12, 12, 22, 0, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_NuaDipajalaWood_Bulb4[] = {14, 21, 12, 12, 22, 0, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_NuaDipajalaWood_Grey[] = {16, 21, 16, 16, 22, 2, 21, 8, 8, 15, 21, 4, 4, 0};
static const u8 sSteps_NuaDipajalaWood_Ivy[] = {15, 21, 14, 14, 22, 0, 21, 10, 10, 0};
static const u8 sSteps_NuaDipajalaWood_Vaporeon[] = {16, 21, 20, 20, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_NuaDipajalaWood_Jolteon[] = {15, 21, 20, 20, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_NuaDipajalaWood_Flareon[] = {13, 21, 20, 20, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_NuaDipajalaWood_Umbreon[] = {14, 21, 20, 20, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_NuaDipajalaWood_Espeon[] = {13, 21, 20, 20, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_NuaDipajalaWood_Leafeon[] = {13, 21, 20, 20, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_NuaDipajalaWood_Glaceon[] = {14, 21, 20, 20, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_NuaDipajalaWood_Sylveon[] = {14, 21, 20, 20, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_NuaDipajalaWood_Vee[] = {13, 21, 8, 8, 15, 21, 6, 6, 14, 21, 8, 8, 16, 21, 6, 6, 22, 5, 21, 6, 6, 0};
static const u8 sSteps_NuaDipajalaWood_Kir0[] = {15, 21, 2, 2, 16, 21, 2, 2, 19, 20, 13, 21, 2, 2, 18, 17, 21, 3, 3, 14, 21, 10, 10, 0};
static const u8 sSteps_NuaDipajalaWood_Kir1[] = {15, 21, 2, 2, 16, 21, 2, 2, 19, 20, 13, 21, 2, 2, 18, 17, 21, 3, 3, 14, 21, 10, 10, 0};
static const u8 sSteps_NuaDipajalaWood_Kir2[] = {15, 21, 2, 2, 16, 21, 2, 2, 19, 20, 13, 21, 2, 2, 18, 17, 21, 3, 3, 14, 21, 10, 10, 0};
static const u8 sSteps_NuaDipajalaWood_Kir3[] = {15, 21, 2, 2, 16, 21, 2, 2, 19, 20, 13, 21, 2, 2, 18, 17, 21, 3, 3, 14, 21, 10, 10, 0};
static const u8 sSteps_NuaDipajalaWood_Kir4[] = {15, 21, 2, 2, 16, 21, 2, 2, 19, 20, 13, 21, 2, 2, 18, 17, 21, 3, 3, 14, 21, 10, 10, 0};
static const u8 sSteps_NuaDipajalaWood_Last[] = {15, 21, 2, 2, 16, 21, 2, 2, 13, 21, 2, 2, 14, 21, 16, 16, 0};
static const u8 sSteps_NuaDipajalaWood_Gard[] = {13, 21, 10, 10, 19, 20, 22, 9, 21, 10, 10, 0};
static const u8 sSteps_NuaDipajalaWood_Last2[] = {16, 21, 4, 4, 18, 17, 21, 8, 8, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_NuaDipajalaWood_X3[] = {17, 21, 6, 6, 13, 21, 10, 10, 17, 21, 12, 12, 0};
static const u8 sSteps_IbValley_Basumati[] = {14, 21, 16, 20, 16, 21, 6, 6, 14, 21, 14, 14, 0};
static const u8 sSteps_IbValley_Tukulu[] = {15, 21, 10, 10, 13, 21, 6, 6, 16, 21, 8, 8, 13, 21, 4, 4, 0};
static const u8 sSteps_Sambalpur_Achyut[] = {15, 21, 20, 20, 22, 5, 21, 8, 8, 14, 21, 10, 10, 0};
static const u8 sSteps_Sambalpur_Suhasini[] = {14, 21, 24, 24, 22, 5, 21, 8, 8, 14, 21, 12, 12, 0};
static const u8 sSteps_Sambalpur_Banamali[] = {13, 21, 16, 16, 15, 21, 6, 6, 22, 5, 21, 8, 8, 13, 21, 10, 10, 0};
static const u8 sSteps_Sambalpur_Ghanashyam[] = {14, 21, 30, 30, 15, 21, 10, 10, 14, 21, 20, 20, 16, 21, 10, 10, 0};
static const u8 sSteps_Sambalpur_Chhabi[] = {4, 3, 16, 21, 8, 8, 4, 4, 3, 3, 13, 21, 6, 6, 0};
static const u8 sSteps_KoraputRoad_Dhanurjay[] = {16, 21, 14, 14, 22, 5, 21, 8, 8, 13, 21, 12, 12, 0};
static const u8 sSteps_Koraput_Hemant[] = {15, 21, 20, 20, 22, 1, 21, 10, 10, 13, 21, 10, 10, 0};
static const u8 sSteps_Koraput_Lachhma[] = {16, 21, 10, 10, 20, 21, 3, 3, 16, 21, 12, 12, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_Koraput_Budra[] = {13, 21, 20, 20, 22, 5, 21, 6, 6, 14, 21, 10, 10, 0};
static const u8 sSteps_Koraput_Fly1[] = {31, 29, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 27, 25, 25, 25, 25, 25, 25, 25, 25, 25, 25, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 26, 26, 26, 26, 26, 26, 26, 26, 26, 26, 30, 21, 4, 9, 0};
static const u8 sSteps_CoastRoad_Dolagobinda[] = {13, 21, 10, 10, 22, 5, 21, 6, 6, 3, 3, 21, 6, 6, 13, 21, 8, 8, 4, 4, 0};
static const u8 sSteps_CoastRoad_Garga[] = {13, 21, 20, 20, 22, 1, 21, 20, 20, 0};
static const u8 sSteps_CoastRoad_Bulia[] = {16, 21, 10, 10, 20, 21, 2, 2, 16, 21, 12, 12, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_CoastRoad_Tiki[] = {15, 21, 8, 8, 18, 21, 2, 2, 15, 21, 14, 14, 0};
static const u8 sSteps_CoastRoad_Keeper[] = {16, 21, 8, 8, 20, 21, 1, 1, 16, 21, 10, 10, 0};
static const u8 sSteps_CoastRoad_Gull[] = {31, 23, 29, 26, 26, 26, 27, 27, 27, 27, 27, 27, 25, 25, 25, 25, 28, 28, 28, 28, 28, 28, 28, 28, 28, 26, 27, 27, 27, 30, 21, 4, 9, 0};
static const u8 sSteps_CoastRoad_Sebati[] = {15, 21, 16, 16, 22, 1, 21, 10, 10, 13, 21, 8, 8, 0};
static const u8 sSteps_BalugaonWhole_Ananya[] = {15, 21, 20, 20, 22, 1, 21, 14, 14, 13, 21, 8, 8, 0};
static const u8 sSteps_BalugaonWhole_Tukuna[] = {14, 21, 10, 10, 22, 5, 21, 8, 8, 16, 21, 8, 8, 15, 21, 6, 6, 0};
static const u8 sSteps_BalugaonWhole_Mausi[] = {16, 21, 10, 10, 22, 9, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_BalugaonWhole_Fisher[] = {16, 21, 12, 12, 22, 0, 21, 10, 10, 13, 21, 8, 8, 0};
static const u8 sSteps_BalugaonWhole_Wooper[] = {14, 21, 12, 12, 18, 21, 2, 2, 22, 0, 21, 10, 10, 0};
static const u8 sSteps_BalugaonWhole_Kuku3[] = {14, 21, 20, 20, 22, 9, 21, 12, 12, 15, 21, 6, 6, 0};
static const u8 sSteps_BalugaonWhole_Kuku[] = {14, 21, 10, 10, 18, 21, 2, 2, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_BalugaonWhole_Phanpy[] = {13, 21, 20, 20, 22, 1, 21, 20, 20, 0};
static const u8 sSteps_BalugaonWhole_Sahoo[] = {16, 21, 8, 8, 22, 0, 21, 8, 8, 14, 21, 10, 10, 0};
static const u8 sSteps_BalugaonWhole_Miltank[] = {15, 21, 10, 10, 13, 21, 2, 2, 15, 21, 2, 2, 22, 9, 21, 12, 12, 0};
static const u8 sSteps_BalugaonWhole_Boatman[] = {15, 21, 10, 10, 19, 21, 3, 3, 19, 21, 12, 12, 0};
static const u8 sSteps_BalugaonWhole_Gull[] = {31, 23, 29, 27, 27, 27, 27, 27, 27, 27, 27, 26, 26, 26, 26, 26, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 28, 25, 25, 25, 25, 25, 27, 27, 27, 27, 27, 27, 30, 21, 4, 9, 0};
static const u8 sSteps_BalugaonWhole_Prasanta7[] = {13, 21, 20, 20, 22, 1, 21, 14, 14, 15, 21, 10, 10, 0};
static const u8 sSteps_BalugaonWhole_Iravati7[] = {13, 21, 30, 30, 22, 1, 21, 16, 16, 0};
static const u8 sSteps_BalugaonWhole_Vamsi7[] = {13, 21, 16, 16, 22, 0, 21, 10, 10, 15, 21, 8, 8, 0};
static const u8 sSteps_RoundSeats_Malati7[] = {14, 21, 24, 24, 22, 6, 21, 8, 8, 0};
static const u8 sSteps_RoundSeats_Moth[] = {14, 21, 12, 12, 15, 21, 8, 8, 18, 21, 6, 6, 0};
static const u8 sSteps_RoundPost_Clerk[] = {15, 21, 12, 12, 22, 5, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_JonakiDeck_Nazir[] = {15, 21, 12, 12, 13, 21, 8, 8, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_JonakiDeck_Pel[] = {15, 21, 14, 14, 22, 5, 21, 10, 10, 0};
static const u8 sSteps_JonakiBelow_Peter[] = {14, 21, 20, 20, 22, 0, 21, 8, 8, 14, 21, 12, 12, 0};
static const u8 sSteps_JonakiBelow_Biju[] = {15, 21, 16, 16, 22, 5, 21, 10, 10, 13, 21, 10, 10, 0};
static const u8 sSteps_JonakiBelow_Montu[] = {15, 21, 8, 8, 22, 0, 21, 8, 8, 13, 21, 6, 6, 17, 21, 4, 4, 0};
static const u8 sSteps_Sundarbans_Phulmoni[] = {13, 21, 20, 20, 22, 5, 21, 2, 2, 16, 21, 12, 12, 0};
static const u8 sSteps_Sundarbans_Kalu[] = {14, 21, 16, 16, 22, 1, 21, 12, 12, 15, 21, 2, 2, 0};
static const u8 sSteps_Sundarbans_Tuktuki[] = {13, 21, 8, 8, 17, 21, 4, 4, 22, 0, 21, 8, 8, 15, 21, 8, 8, 0};
static const u8 sSteps_Sundarbans_Gouri[] = {15, 21, 18, 18, 22, 5, 21, 2, 2, 0};
static const u8 sSteps_SundarbansSchool_Anil[] = {14, 21, 20, 20, 22, 5, 21, 8, 8, 13, 21, 2, 2, 0};
static const u8 sSteps_Majuli_Loknath[] = {15, 21, 20, 20, 22, 1, 21, 10, 10, 13, 21, 8, 8, 0};
static const u8 sSteps_Majuli_Bhaskar[] = {13, 21, 8, 8, 22, 5, 21, 8, 8, 17, 21, 3, 3, 16, 21, 8, 8, 0};
static const u8 sSteps_Majuli_Jonmoni[] = {15, 21, 16, 16, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_Majuli_Bogi[] = {15, 21, 18, 18, 13, 21, 10, 10, 0};
static const u8 sSteps_Majuli_Zapdos[] = {13, 21, 6, 6, 15, 21, 6, 6, 16, 21, 6, 6, 0};
static const u8 sSteps_Majuli_Nilim4[] = {16, 21, 14, 14, 13, 21, 8, 8, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_Meghalaya_Daphi[] = {13, 21, 8, 8, 22, 9, 21, 12, 12, 16, 21, 6, 6, 15, 21, 6, 6, 0};
static const u8 sSteps_Meghalaya_Wanlam[] = {15, 21, 20, 20, 22, 1, 21, 12, 12, 0};
static const u8 sSteps_Meghalaya_Shanlang[] = {14, 21, 16, 16, 22, 0, 21, 12, 12, 13, 21, 8, 8, 0};
static const u8 sSteps_Meghalaya_Phidalia[] = {13, 21, 16, 16, 15, 21, 8, 8, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_MeghalayaHouse_Bremly[] = {13, 21, 14, 14, 22, 5, 21, 10, 10, 16, 21, 8, 8, 0};
static const u8 sSteps_Munsiyari_Harish7[] = {13, 21, 12, 12, 22, 5, 21, 10, 10, 15, 21, 8, 8, 0};
static const u8 sSteps_Munsiyari_Tashi[] = {17, 21, 4, 4, 17, 21, 8, 8, 16, 21, 8, 8, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_Munsiyari_Gomti[] = {15, 21, 16, 16, 14, 21, 10, 10, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_Munsiyari_Bhagat[] = {14, 21, 20, 20, 16, 21, 10, 10, 0};
static const u8 sSteps_Munsiyari_Articuno[] = {16, 21, 12, 12, 13, 21, 10, 10, 16, 21, 8, 8, 0};
static const u8 sSteps_Munsiyari_Pema4[] = {13, 21, 12, 12, 15, 21, 8, 8, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_MunsiyariHouse_Kamla[] = {16, 21, 20, 20, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_Kutch_Umar[] = {14, 21, 16, 16, 22, 1, 21, 10, 10, 15, 21, 8, 8, 0};
static const u8 sSteps_Kutch_Lakhi[] = {15, 21, 12, 12, 13, 21, 8, 8, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_Kutch_Velji[] = {14, 21, 20, 20, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_Kutch_Camel[] = {15, 21, 20, 20, 0};
static const u8 sSteps_Kutch_Jivan4[] = {15, 21, 16, 16, 13, 21, 8, 8, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_KutchHouse_Rabia[] = {14, 21, 16, 16, 13, 21, 6, 6, 14, 21, 12, 12, 0};
static const u8 sSteps_KutchHouse_Sakina[] = {16, 21, 8, 8, 22, 0, 21, 8, 8, 13, 21, 6, 6, 0};
static const u8 sSteps_Kuttanad_Thankam[] = {14, 21, 16, 16, 15, 21, 10, 10, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_Kuttanad_Kuttan[] = {13, 21, 8, 8, 22, 9, 21, 12, 12, 15, 21, 6, 6, 0};
static const u8 sSteps_Kuttanad_Unni[] = {13, 21, 10, 10, 16, 21, 8, 8, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_Kuttanad_Duck[] = {4, 4, 4, 21, 6, 6, 3, 3, 3, 21, 6, 6, 0};
static const u8 sSteps_KuttanadHouse_Mathai[] = {15, 21, 20, 20, 22, 1, 21, 12, 12, 0};
static const u8 sSteps_Mumbai_Shantaram[] = {15, 21, 12, 12, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_Mumbai_Zoya[] = {14, 21, 10, 10, 15, 21, 8, 8, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_Mumbai_Moosa[] = {15, 21, 16, 16, 13, 21, 10, 10, 0};
static const u8 sSteps_Mumbai_Shirin[] = {13, 21, 20, 20, 22, 0, 21, 14, 14, 0};
static const u8 sSteps_Mumbai_Savita[] = {13, 21, 14, 14, 16, 21, 6, 6, 0};
static const u8 sSteps_Mumbai_Crow[] = {3, 3, 3, 21, 6, 6, 4, 4, 4, 21, 9, 9, 0};
static const u8 sSteps_MumbaiHouse_Dolly[] = {15, 21, 12, 12, 13, 21, 14, 14, 0};
static const u8 sSteps_Thar_Kesar[] = {18, 21, 8, 8, 14, 21, 12, 12, 22, 9, 21, 8, 8, 0};
static const u8 sSteps_Thar_Ghewar[] = {15, 21, 16, 16, 22, 1, 21, 12, 12, 0};
static const u8 sSteps_Thar_Lachhi[] = {16, 21, 14, 14, 13, 21, 8, 8, 0};
static const u8 sSteps_Thar_Meher[] = {13, 21, 20, 20, 15, 21, 8, 8, 0};
static const u8 sSteps_Thar_Numel[] = {21, 10, 10, 22, 1, 21, 20, 20, 0};
static const u8 sSteps_TharHouse_Punaram[] = {15, 21, 12, 12, 13, 21, 14, 14, 0};
static const u8 sSteps_Punjab_Gurnam[] = {14, 21, 20, 20, 22, 1, 21, 12, 12, 0};
static const u8 sSteps_Punjab_Simran[] = {16, 21, 14, 14, 22, 9, 21, 10, 10, 0};
static const u8 sSteps_Punjab_Laddi[] = {18, 21, 4, 4, 18, 21, 12, 12, 15, 21, 8, 8, 0};
static const u8 sSteps_Punjab_Veeran[] = {15, 21, 12, 12, 13, 21, 12, 12, 0};
static const u8 sSteps_Punjab_Stout[] = {21, 8, 8, 22, 1, 21, 30, 30, 0};
static const u8 sSteps_PunjabHouse_Surinder[] = {15, 21, 12, 12, 13, 21, 14, 14, 0};
static const u8 sSteps_Delhi_Dubey[] = {13, 21, 20, 20, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_Delhi_Dubey2[] = {13, 21, 20, 20, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_Delhi_Chunni[] = {16, 21, 12, 12, 22, 0, 21, 14, 14, 0};
static const u8 sSteps_Delhi_Ayaan[] = {14, 21, 20, 20, 18, 21, 6, 6, 15, 21, 4, 4, 14, 21, 20, 20, 0};
static const u8 sSteps_Delhi_Harbans[] = {15, 21, 16, 16, 13, 21, 10, 10, 0};
static const u8 sSteps_Delhi_Noor[] = {13, 21, 12, 12, 16, 21, 10, 10, 0};
static const u8 sSteps_Delhi_Aipom[] = {15, 21, 10, 10, 18, 21, 8, 8, 3, 3, 21, 4, 4, 4, 4, 21, 12, 12, 0};
static const u8 sSteps_DelhiHouse_Zubair[] = {15, 21, 12, 12, 13, 21, 14, 14, 0};
static const u8 sSteps_Ladakh_Stanzin[] = {15, 21, 14, 14, 14, 21, 16, 16, 0};
static const u8 sSteps_Ladakh_PadmaL[] = {13, 21, 20, 20, 22, 1, 21, 16, 16, 0};
static const u8 sSteps_Ladakh_Jigmet[] = {4, 4, 21, 4, 4, 3, 3, 21, 6, 6, 18, 21, 8, 8, 0};
static const u8 sSteps_Ladakh_Rigzin[] = {15, 21, 16, 16, 13, 21, 10, 10, 0};
static const u8 sSteps_Ladakh_Yak[] = {21, 12, 12, 3, 3, 21, 20, 20, 22, 1, 21, 8, 8, 4, 4, 21, 14, 14, 0};
static const u8 sSteps_LadakhHouse_Angmo[] = {15, 21, 16, 16, 13, 21, 12, 12, 0};
static const u8 sSteps_Dhanushkodi_Kumaran[] = {13, 21, 14, 14, 15, 21, 10, 10, 0};
static const u8 sSteps_Dhanushkodi_Valli[] = {13, 21, 16, 16, 22, 9, 21, 12, 12, 0};
static const u8 sSteps_Dhanushkodi_Muthu[] = {18, 21, 8, 8, 4, 4, 21, 6, 6, 3, 3, 21, 10, 10, 0};
static const u8 sSteps_Dhanushkodi_Arul[] = {13, 21, 20, 20, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_Dhanushkodi_Hen[] = {15, 21, 6, 6, 16, 21, 6, 6, 18, 21, 8, 8, 13, 21, 12, 12, 0};
static const u8 sSteps_DhanushkodiHouse_Pandian[] = {15, 21, 20, 20, 22, 1, 21, 16, 16, 0};
static const u8 sSteps_Andamans_Mercy[] = {14, 21, 14, 14, 18, 21, 10, 10, 0};
static const u8 sSteps_Andamans_Anil[] = {14, 21, 20, 20, 15, 21, 8, 8, 0};
static const u8 sSteps_Andamans_Zubeida[] = {13, 21, 20, 20, 22, 9, 21, 14, 14, 0};
static const u8 sSteps_Andamans_SawPawl[] = {16, 21, 16, 16, 13, 21, 12, 12, 0};
static const u8 sSteps_Andamans_Rani[] = {21, 14, 14, 22, 1, 21, 20, 20, 13, 21, 8, 8, 15, 21, 10, 10, 0};
static const u8 sSteps_Andamans_Cat147[] = {21, 20, 20, 22, 1, 21, 30, 30, 0};
static const u8 sSteps_AndamansHouse_Martha[] = {15, 21, 18, 18, 22, 1, 21, 16, 16, 0};
static const u8 sSteps_Ersama_Kartika[] = {13, 21, 18, 18, 15, 21, 10, 10, 0};
static const u8 sSteps_Ersama_Shantilata[] = {13, 21, 20, 20, 22, 9, 21, 14, 14, 0};
static const u8 sSteps_Ersama_Sudarshan[] = {16, 21, 16, 16, 22, 1, 21, 12, 12, 0};
static const u8 sSteps_Ersama_Bidyut[] = {14, 21, 20, 20, 13, 21, 10, 10, 0};
static const u8 sSteps_Ersama_Tuku[] = {14, 21, 10, 10, 18, 21, 4, 4, 18, 21, 10, 10, 16, 21, 4, 4, 14, 21, 8, 8, 0};
static const u8 sSteps_Ersama_Cow[] = {21, 16, 16, 22, 1, 21, 20, 20, 16, 21, 8, 8, 15, 21, 8, 8, 0};
static const u8 sSteps_ErsamaHouse_Sabita2[] = {15, 21, 20, 20, 22, 1, 21, 16, 16, 0};
static const u8 sSteps_TheDeep_GyaraD[] = {14, 21, 20, 20, 16, 21, 20, 20, 0};
static const u8 sSteps_KhordhaDrum_Paltu[] = {13, 21, 3, 3, 17, 21, 1, 1, 17, 21, 3, 3, 17, 21, 8, 8, 16, 21, 6, 6, 13, 21, 4, 4, 0};
static const u8 sSteps_KhordhaDrum_Bilasini[] = {15, 21, 16, 16, 22, 1, 21, 10, 10, 14, 21, 6, 6, 0};
static const u8 sSteps_KhordhaSix_Renu[] = {16, 21, 10, 10, 22, 5, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_KhordhaSix_Munu[] = {13, 21, 8, 8, 17, 21, 6, 6, 15, 21, 6, 6, 0};
static const u8 sSteps_KhordhaSix_Golu[] = {13, 21, 10, 10, 15, 21, 6, 6, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_KhordhaSix_Upendra[] = {15, 21, 14, 14, 22, 1, 21, 10, 10, 14, 21, 6, 6, 0};
static const u8 sSteps_KhordhaSix_Guard[] = {16, 21, 20, 20, 22, 1, 21, 20, 20, 0};
static const u8 sSteps_KhordhaDalma_Sarojini[] = {13, 21, 8, 8, 22, 9, 21, 10, 10, 14, 21, 10, 10, 0};
static const u8 sSteps_KhordhaDalma_Khusi[] = {13, 21, 10, 10, 15, 21, 4, 4, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_KhordhaRoadMilk_Bhagirathi[] = {13, 21, 14, 14, 16, 21, 10, 10, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_KhordhaRoadMilk_Ranju[] = {13, 21, 12, 12, 16, 21, 8, 8, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_KhordhaRoadSeeds_Rashmi[] = {13, 21, 12, 12, 22, 5, 21, 8, 8, 15, 21, 6, 6, 0};
static const u8 sSteps_KhordhaRoadSeeds_Seedot[] = {16, 21, 12, 12, 20, 21, 10, 10, 13, 21, 8, 8, 0};
static const u8 sSteps_NeemSahiShop_Satyabhama[] = {13, 21, 14, 14, 14, 21, 8, 8, 13, 21, 8, 8, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_NeemSahiMatch_Giridhari[] = {14, 21, 20, 20, 22, 7, 21, 10, 10, 18, 21, 14, 14, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_NeemSahiMatch_Bijaya[] = {15, 21, 16, 16, 14, 21, 12, 12, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_NeemSahiMatch_Dinu[] = {14, 21, 14, 14, 16, 21, 4, 4, 14, 21, 10, 10, 18, 21, 8, 8, 0};
static const u8 sSteps_NeemSahiMatch_Papa[] = {14, 21, 24, 24, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_NeemSahiKey_Swagatika[] = {13, 21, 14, 14, 15, 21, 8, 8, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_NeemSahiKey_Parrot[] = {15, 21, 12, 12, 19, 21, 6, 6, 13, 21, 10, 10, 0};
static const u8 sSteps_BhubaneswarHill_Dinabandhu[] = {15, 21, 12, 12, 22, 5, 21, 8, 8, 14, 21, 12, 12, 0};
static const u8 sSteps_BhubaneswarHill_Uma[] = {16, 21, 16, 16, 22, 1, 21, 8, 8, 13, 21, 6, 6, 0};
static const u8 sSteps_BhubaneswarFlute_Nilakantha[] = {13, 21, 14, 14, 22, 9, 21, 8, 8, 22, 2, 21, 8, 8, 15, 21, 6, 6, 0};
static const u8 sSteps_BhubaneswarFlute_Charulata[] = {13, 21, 16, 16, 16, 21, 10, 10, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_CuttackLatch_Kanakalata[] = {16, 21, 14, 14, 13, 21, 8, 8, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_CuttackLatch_Stranger[] = {14, 21, 24, 24, 22, 5, 21, 12, 12, 0};
static const u8 sSteps_CuttackBangle_Chanchala[] = {13, 21, 16, 16, 16, 21, 8, 8, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_CuttackBangle_Chuni[] = {14, 21, 10, 10, 15, 21, 6, 6, 22, 8, 21, 8, 8, 0};
static const u8 sSteps_CuttackTin_Kailash[] = {15, 21, 14, 14, 22, 5, 21, 8, 8, 15, 21, 6, 6, 0};
static const u8 sSteps_CuttackTin_Nalini[] = {13, 21, 16, 16, 22, 1, 21, 8, 8, 16, 21, 4, 4, 0};
static const u8 sSteps_CuttackTin_Chaitan[] = {16, 21, 20, 20, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_CuttackTin_Ipsita[] = {15, 21, 12, 12, 22, 0, 21, 8, 8, 14, 21, 6, 6, 0};
static const u8 sSteps_RupaMarks_Pratima[] = {16, 21, 16, 16, 14, 21, 8, 8, 22, 6, 21, 8, 8, 0};
static const u8 sSteps_RupaSpeech_Babla[] = {13, 21, 12, 12, 22, 5, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_RupaSpeech_Crowd[] = {14, 21, 14, 14, 22, 4, 21, 8, 8, 0};
static const u8 sSteps_RupaWhites_Sanjukta[] = {13, 21, 12, 12, 14, 21, 8, 8, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_RupaWhites_Tunu[] = {14, 21, 6, 6, 18, 21, 4, 4, 15, 21, 6, 6, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_RourkelaShift_Lipi[] = {13, 21, 14, 14, 22, 1, 21, 8, 8, 15, 21, 6, 6, 0};
static const u8 sSteps_RourkelaShift_Sunanda[] = {13, 21, 12, 12, 14, 21, 10, 10, 22, 0, 21, 6, 6, 0};
static const u8 sSteps_RourkelaNight_Mamata[] = {16, 21, 14, 14, 22, 1, 21, 8, 8, 14, 21, 6, 6, 0};
static const u8 sSteps_RourkelaNight_Debendra[] = {15, 21, 14, 14, 22, 0, 21, 8, 8, 0};
static const u8 sSteps_RourkelaClocks_Banku[] = {15, 21, 12, 12, 22, 2, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_RourkelaClocks_Sanatan[] = {16, 21, 12, 12, 22, 0, 21, 8, 8, 14, 21, 8, 8, 0};
static const u8 sSteps_RourkelaTuba_Tulu[] = {15, 21, 8, 8, 22, 9, 21, 8, 8, 15, 21, 10, 10, 0};
static const u8 sSteps_RourkelaTuba_Gajendra[] = {13, 21, 24, 24, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_SambalpurMap_Brundaban[] = {14, 21, 16, 16, 22, 0, 21, 8, 8, 14, 21, 8, 8, 0};
static const u8 sSteps_SambalpurChair_Sulata[] = {13, 21, 14, 14, 22, 6, 21, 8, 8, 16, 21, 6, 6, 0};
static const u8 sSteps_SambalpurChair_Narottam[] = {13, 21, 20, 20, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_KoraputWhistle_Sukri[] = {16, 21, 14, 14, 22, 9, 21, 8, 8, 16, 21, 6, 6, 0};
static const u8 sSteps_KoraputWhistle_Buli[] = {15, 21, 6, 6, 22, 9, 21, 6, 6, 19, 21, 8, 8, 0};
static const u8 sSteps_KoraputChairs_Hiramani[] = {16, 21, 14, 14, 14, 21, 8, 8, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_KoraputChairs_Sanatan[] = {13, 21, 14, 14, 22, 0, 21, 10, 10, 0};
static const u8 sSteps_SimlipalSong_Birsing[] = {16, 21, 8, 8, 22, 9, 21, 10, 10, 16, 21, 8, 8, 0};
static const u8 sSteps_SimlipalSong_Maino[] = {15, 21, 20, 20, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_SimlipalPrints_Rathia[] = {16, 21, 16, 16, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_SimlipalPrints_Big[] = {13, 21, 20, 20, 15, 21, 8, 8, 22, 5, 21, 10, 10, 0};
static const u8 sSteps_SimlipalPrints_Suna[] = {14, 21, 10, 10, 22, 0, 21, 6, 6, 19, 21, 4, 4, 20, 21, 4, 4, 0};
static const u8 sSteps_DalagaonBirds_Sanu[] = {14, 21, 10, 10, 22, 5, 21, 8, 8, 13, 21, 4, 4, 0};
static const u8 sSteps_DalagaonBirds_Rukuna[] = {15, 21, 16, 16, 22, 2, 21, 8, 8, 0};
static const u8 sSteps_DalagaonBirds_Nirupa[] = {14, 21, 24, 24, 22, 6, 21, 10, 10, 0};
static const u8 sSteps_NuaKheer_Renuka[] = {16, 21, 12, 12, 22, 6, 21, 8, 8, 14, 21, 8, 8, 0};
static const u8 sSteps_NuaKheer_Sahadeb[] = {15, 21, 16, 16, 22, 2, 21, 8, 8, 0};
static const u8 sSteps_NuaKheer_Guest[] = {13, 21, 8, 8, 22, 0, 17, 21, 8, 8, 0};
static const u8 sSteps_NuaChair_Sarala[] = {16, 21, 16, 16, 13, 21, 8, 8, 22, 1, 21, 8, 8, 0};
static const u8 sSteps_NuaChair_Sarala2[] = {16, 21, 16, 16, 22, 6, 21, 8, 8, 16, 21, 8, 8, 0};
static const u8 sSteps_NuaChair_Sitter[] = {13, 21, 20, 20, 22, 1, 21, 10, 10, 0};
static const u8 sSteps_SundarbansDoor_Fulkumari[] = {16, 21, 12, 12, 22, 6, 21, 8, 8, 13, 21, 8, 8, 0};
static const u8 sSteps_ChandiBells_Gokula[] = {13, 21, 12, 12, 14, 21, 10, 10, 22, 5, 21, 8, 8, 0};
static const u8 sSteps_ChandiBells_Extra[] = {16, 21, 10, 10, 22, 9, 21, 8, 8, 20, 19, 21, 6, 6, 0};
static const u8 sSteps_FourBoat_Duck[] = {16, 21, 14, 14, 13, 21, 12, 12, 0};
static const u8 sSteps_FourBell_Crab[] = {4, 4, 21, 6, 6, 3, 3, 21, 10, 10, 0};
static const u8 sSteps_FourBus_Bikash25[] = {14, 21, 20, 20, 13, 21, 8, 8, 0};
static const u8 sSteps_NuaKula_Moomal9[] = {14, 21, 20, 20, 22, 1, 21, 16, 16, 15, 21, 10, 10, 0};
static const u8 sSteps_NuaKula_Harpreet9[] = {13, 21, 16, 16, 22, 0, 21, 12, 12, 15, 21, 8, 8, 0};
static const u8 sSteps_NuaKula_Jeet9[] = {15, 21, 14, 14, 13, 21, 10, 10, 22, 1, 21, 12, 12, 0};
static const u8 sSteps_NuaKula_Selvi9[] = {15, 21, 16, 16, 22, 9, 21, 12, 12, 16, 21, 12, 12, 0};
static const u8 sSteps_NuaKula_Joseph9[] = {16, 21, 24, 24, 22, 1, 21, 20, 20, 0};
static const u8 sSteps_NuaKula_Ananya9[] = {13, 21, 16, 16, 15, 21, 10, 10, 22, 1, 21, 14, 14, 0};
static const u8 sSteps_NuaKula_Alaka[] = {13, 21, 20, 20, 22, 1, 21, 16, 16, 0};
static const u8 sSteps_NuaKula_Sukadev[] = {16, 21, 14, 14, 13, 21, 10, 10, 22, 5, 21, 14, 14, 0};
static const u8 sSteps_NuaKula_Pranati[] = {13, 21, 10, 10, 18, 21, 10, 10, 14, 21, 8, 8, 13, 21, 14, 14, 0};
static const u8 sSteps_NuaKula_Jogesh[] = {15, 21, 16, 16, 22, 5, 21, 14, 14, 0};
static const u8 sSteps_NuaKula_Golak[] = {18, 21, 4, 4, 4, 4, 21, 4, 4, 3, 3, 21, 8, 8, 18, 21, 10, 10, 0};
static const u8 sSteps_NuaKula_Cat[] = {21, 16, 16, 22, 1, 21, 24, 24, 0};
static const u8 sSteps_NuaKula_NineOneFour[] = {21, 10, 10, 22, 9, 21, 14, 14, 18, 21, 8, 8, 0};
static const u8 sSteps_KulaCups_Punaram9[] = {15, 21, 16, 16, 22, 1, 21, 16, 16, 0};

static const struct Life sLives[] =
{
    {MAP_BALUGAON, LOCALID_BALUGAON_AIPOM, 0, 0, 3, sSteps_Balugaon_Aipom},
    {MAP_BALUGAON, LOCALID_BALUGAON_LILLIPUP, 0, 1, 3, sSteps_Balugaon_Lillipup},
    {MAP_BALUGAON, LOCALID_BALUGAON_RUNU, LOCALID_BALUGAON_LILLIPUP, 0, 4, NULL},
    {MAP_BALUGAON, LOCALID_BALUGAON_PHANPY, 0, 0, 1, sSteps_Balugaon_Phanpy},
    {MAP_BALUGAON_MEND, LOCALID_BALUGAON_MEND_TUKUNA, 0, 0, 3, sSteps_BalugaonMend_Tukuna},
    {MAP_BALUGAON_MEND, LOCALID_BALUGAON_MEND_TIMBURR, 0, 0, 3, sSteps_BalugaonMend_Timburr},
    {MAP_BALUGAON_MEND, LOCALID_BALUGAON_MEND_RUNU, LOCALID_BALUGAON_MEND_WOOPER, 0, 4, NULL},
    {MAP_BALUGAON_MEND, LOCALID_BALUGAON_MEND_WOOPER, 0, 0, 4, sSteps_BalugaonMend_Wooper},
    {MAP_BALUGAON_MEND, LOCALID_BALUGAON_MEND_BOATMAN, 0, 0, 4, sSteps_BalugaonMend_Boatman},
    {MAP_BALUGAON_MEND, LOCALID_BALUGAON_MEND_GULL, 0, 0, 3, sSteps_BalugaonMend_Gull},
    {MAP_BALUGAON_GROWN, LOCALID_BALUGAON_GROWN_TUKUNA2, 0, 0, 3, sSteps_BalugaonGrown_Tukuna2},
    {MAP_BALUGAON_GROWN, LOCALID_BALUGAON_GROWN_TIMBURR2, 0, 0, 2, sSteps_BalugaonGrown_Timburr2},
    {MAP_BALUGAON_GROWN, LOCALID_BALUGAON_GROWN_MAUSI, 0, 0, 4, sSteps_BalugaonGrown_Mausi},
    {MAP_BALUGAON_GROWN, LOCALID_BALUGAON_GROWN_CRAB, 0, 8, 3, sSteps_BalugaonGrown_Crab},
    {MAP_BALUGAON_GROWN, LOCALID_BALUGAON_GROWN_FISHER, 0, 0, 4, sSteps_BalugaonGrown_Fisher},
    {MAP_BALUGAON_GROWN, LOCALID_BALUGAON_GROWN_BOATMAN, 0, 0, 3, sSteps_BalugaonGrown_Boatman},
    {MAP_BALUGAON_GROWN, LOCALID_BALUGAON_GROWN_RUNU, LOCALID_BALUGAON_GROWN_WOOPER, 0, 4, NULL},
    {MAP_BALUGAON_GROWN, LOCALID_BALUGAON_GROWN_WOOPER, 0, 0, 4, sSteps_BalugaonGrown_Wooper},
    {MAP_BALUGAON_GROWN, LOCALID_BALUGAON_GROWN_KUKU, 0, 0, 1, sSteps_BalugaonGrown_Kuku},
    {MAP_BALUGAON_GROWN, LOCALID_BALUGAON_GROWN_PHANPY, 0, 0, 3, sSteps_BalugaonGrown_Phanpy},
    {MAP_BALUGAON_GROWN, LOCALID_BALUGAON_GROWN_MILTANK, 0, 0, 3, sSteps_BalugaonGrown_Miltank},
    {MAP_BALUGAON_GROWN, LOCALID_BALUGAON_GROWN_GULL, 0, 0, 3, sSteps_BalugaonGrown_Gull},
    {MAP_BALUGAON_GROWN, LOCALID_BALUGAON_GROWN_SAHOO, 0, 0, 2, sSteps_BalugaonGrown_Sahoo},
    {MAP_BALUGAON_GROWN, LOCALID_BALUGAON_GROWN_ROWER, 0, 0, 3, sSteps_BalugaonGrown_Rower},
    {MAP_BALUGAON_GROWN, LOCALID_BALUGAON_GROWN_SAILMAKER, 0, 0, 3, sSteps_BalugaonGrown_Sailmaker},
    {MAP_KHORDHA, LOCALID_KHORDHA_PHANPY, 0, 1, 1, sSteps_Khordha_Phanpy},
    {MAP_KHORDHA, LOCALID_KHORDHA_DUCKLETT, 0, 0, 1, sSteps_Khordha_Ducklett},
    {MAP_KHORDHA, LOCALID_KHORDHA_DHRUBA, 0, 0, 1, sSteps_Khordha_Dhruba},
    {MAP_KHORDHA, LOCALID_KHORDHA_KUNTALA, 0, 0, 2, sSteps_Khordha_Kuntala},
    {MAP_KHORDHA, LOCALID_KHORDHA_TIKAN, 0, 0, 2, sSteps_Khordha_Tikan},
    {MAP_KHORDHA, LOCALID_KHORDHA_MACHOP, 0, 0, 2, sSteps_Khordha_Machop},
    {MAP_KHORDHA, LOCALID_KHORDHA_RADISH, 0, 0, 2, sSteps_Khordha_Radish},
    {MAP_KHORDHA, LOCALID_KHORDHA_MACHOKE, 0, 1, 3, sSteps_Khordha_Machoke},
    {MAP_KHORDHA, LOCALID_KHORDHA_EVE3, 0, 0, 2, sSteps_Khordha_Eve3},
    {MAP_KHORDHA, LOCALID_KHORDHA_EVE4, 0, 0, 2, sSteps_Khordha_Eve4},
    {MAP_KHORDHA, LOCALID_KHORDHA_WIFE, 0, 0, 2, sSteps_Khordha_Wife},
    {MAP_KHORDHA, LOCALID_KHORDHA_TIFFIN, 0, 0, 3, sSteps_Khordha_Tiffin},
    {MAP_KHORDHA, LOCALID_KHORDHA_TUKU, LOCALID_KHORDHA_SANDAL, 0, 3, NULL},
    {MAP_KHORDHA, LOCALID_KHORDHA_SANDAL, 0, 0, 3, sSteps_Khordha_Sandal},
    {MAP_KHORDHA, LOCALID_KHORDHA_MILK, 0, 0, 3, sSteps_Khordha_Milk},
    {MAP_KHORDHA, LOCALID_KHORDHA_SMITH, 0, 0, 4, sSteps_Khordha_Smith},
    {MAP_KHORDHA, LOCALID_KHORDHA_FORGE, 0, 0, 3, sSteps_Khordha_Forge},
    {MAP_KHORDHA, LOCALID_KHORDHA_LOOM, 0, 0, 2, sSteps_Khordha_Loom},
    {MAP_KHORDHA, LOCALID_KHORDHA_THREAD, 0, 0, 2, sSteps_Khordha_Thread},
    {MAP_KHORDHA, LOCALID_KHORDHA_PUFF, 0, 0, 1, sSteps_Khordha_Puff},
    {MAP_KHORDHA, LOCALID_KHORDHA_READER, 0, 0, 1, sSteps_Khordha_Reader},
    {MAP_KHORDHA, LOCALID_KHORDHA_GHUGNI, 0, 0, 1, sSteps_Khordha_Ghugni},
    {MAP_KHORDHA, LOCALID_KHORDHA_GLOW, 0, 0, 2, sSteps_Khordha_Glow},
    {MAP_KHORDHA, LOCALID_KHORDHA_SHIELDGIRL, 0, 0, 3, sSteps_Khordha_Shieldgirl},
    {MAP_KHORDHA, LOCALID_KHORDHA_HUGH, 0, 0, 1, sSteps_Khordha_Hugh},
    {MAP_KHORDHA, LOCALID_KHORDHA_DASA, 0, 0, 3, sSteps_Khordha_Dasa},
    {MAP_KHORDHA_ROAD, LOCALID_KHORDHA_ROAD_NATABAR, 0, 0, 2, sSteps_KhordhaRoad_Natabar},
    {MAP_KHORDHA_ROAD, LOCALID_KHORDHA_ROAD_GOURI, 0, 0, 2, sSteps_KhordhaRoad_Gouri},
    {MAP_KHORDHA_ROAD, LOCALID_KHORDHA_ROAD_PLOUGH, 0, 0, 3, sSteps_KhordhaRoad_Plough},
    {MAP_KHORDHA_ROAD, LOCALID_KHORDHA_ROAD_CHIKU, LOCALID_KHORDHA_ROAD_PINCH, 0, 3, NULL},
    {MAP_KHORDHA_ROAD, LOCALID_KHORDHA_ROAD_PINCH, 0, 0, 4, sSteps_KhordhaRoad_Pinch},
    {MAP_KHORDHA_ROAD, LOCALID_KHORDHA_ROAD_MAST, 0, 0, 3, sSteps_KhordhaRoad_Mast},
    {MAP_KHORDHA_ROAD, LOCALID_KHORDHA_ROAD_DAYA, 0, 0, 4, sSteps_KhordhaRoad_Daya},
    {MAP_KHORDHA_ROAD, LOCALID_KHORDHA_ROAD_MOTI, 0, 0, 4, sSteps_KhordhaRoad_Moti},
    {MAP_KHORDHA_ROAD, LOCALID_KHORDHA_ROAD_JHUNU, 0, 0, 4, sSteps_KhordhaRoad_Jhunu},
    {MAP_KHORDHA_ROAD, LOCALID_KHORDHA_ROAD_BABULA, 0, 0, 1, sSteps_KhordhaRoad_Babula},
    {MAP_KHORDHA_ROAD, LOCALID_KHORDHA_ROAD_LIFT, 0, 0, 1, sSteps_KhordhaRoad_Lift},
    {MAP_KHORDHA_ROAD, LOCALID_KHORDHA_ROAD_SADHU, 0, 0, 3, sSteps_KhordhaRoad_Sadhu},
    {MAP_KHORDHA_ROAD, LOCALID_KHORDHA_ROAD_KANAK, 0, 0, 3, sSteps_KhordhaRoad_Kanak},
    {MAP_KHORDHA_ROAD, LOCALID_KHORDHA_ROAD_DRINK, 0, 8, 3, sSteps_KhordhaRoad_Drink},
    {MAP_KHORDHA_ROAD, LOCALID_KHORDHA_ROAD_SEED, 0, 5, 3, sSteps_KhordhaRoad_Seed},
    {MAP_KHORDHA_ROAD, LOCALID_KHORDHA_ROAD_BEE, 0, 0, 3, sSteps_KhordhaRoad_Bee},
    {MAP_KHORDHA_ROAD, LOCALID_KHORDHA_ROAD_DRIP, 0, 0, 4, sSteps_KhordhaRoad_Drip},
    {MAP_KHORDHA_ROAD, LOCALID_KHORDHA_ROAD_LOKANATH, 0, 0, 3, sSteps_KhordhaRoad_Lokanath},
    {MAP_KHORDHA_ROAD, LOCALID_KHORDHA_ROAD_DULU, 0, 0, 2, sSteps_KhordhaRoad_Dulu},
    {MAP_KHORDHA_ROAD, LOCALID_KHORDHA_ROAD_SKATE, 0, 0, 3, sSteps_KhordhaRoad_Skate},
    {MAP_KHORDHA_ROAD, LOCALID_KHORDHA_ROAD_PADS, 0, 0, 1, sSteps_KhordhaRoad_Pads},
    {MAP_CHANDAKA_ROAD, LOCALID_CHANDAKA_ROAD_MOTHER, 0, 8, 2, sSteps_ChandakaRoad_Mother},
    {MAP_CHANDAKA_ROAD, LOCALID_CHANDAKA_ROAD_CALF, LOCALID_CHANDAKA_ROAD_MOTHER, 0, 2, NULL},
    {MAP_CHANDAKA_ROAD, LOCALID_CHANDAKA_ROAD_BEE1, 0, 0, 4, sSteps_ChandakaRoad_Bee1},
    {MAP_CHANDAKA_ROAD, LOCALID_CHANDAKA_ROAD_BEE2, 0, 0, 3, sSteps_ChandakaRoad_Bee2},
    {MAP_CHANDAKA_ROAD, LOCALID_CHANDAKA_ROAD_CLOUD, 0, 9, 3, sSteps_ChandakaRoad_Cloud},
    {MAP_CHANDAKA_ROAD, LOCALID_CHANDAKA_ROAD_LILY, 0, 2, 4, sSteps_ChandakaRoad_Lily},
    {MAP_CHANDAKA_ROAD, LOCALID_CHANDAKA_ROAD_NUT, 0, 8, 2, sSteps_ChandakaRoad_Nut},
    {MAP_CHANDAKA_ROAD, LOCALID_CHANDAKA_ROAD_SUDHIR, 0, 0, 4, sSteps_ChandakaRoad_Sudhir},
    {MAP_BHUBANESWAR, LOCALID_BHUBANESWAR_FLOCK2, 0, 0, 1, sSteps_Bhubaneswar_Flock2},
    {MAP_BHUBANESWAR, LOCALID_BHUBANESWAR_FLOCK3, 0, 0, 3, sSteps_Bhubaneswar_Flock3},
    {MAP_BHUBANESWAR, LOCALID_BHUBANESWAR_FLOCK4, 0, 0, 3, sSteps_Bhubaneswar_Flock4},
    {MAP_BHUBANESWAR, LOCALID_BHUBANESWAR_FLOCK5, 0, 0, 4, sSteps_Bhubaneswar_Flock5},
    {MAP_BHUBANESWAR, LOCALID_BHUBANESWAR_WALKER, 0, 0, 2, sSteps_Bhubaneswar_Walker},
    {MAP_BHUBANESWAR, LOCALID_BHUBANESWAR_BAPUN, 0, 0, 1, sSteps_Bhubaneswar_Bapun},
    {MAP_BHUBANESWAR, LOCALID_BHUBANESWAR_PIDOVE, 0, 0, 4, sSteps_Bhubaneswar_Pidove},
    {MAP_BHUBANESWAR, LOCALID_BHUBANESWAR_MILTANK, 0, 2, 1, sSteps_Bhubaneswar_Miltank},
    {MAP_BHUBANESWAR, LOCALID_BHUBANESWAR_CHAKRADHAR, 0, 0, 1, sSteps_Bhubaneswar_Chakradhar},
    {MAP_BHUBANESWAR, LOCALID_BHUBANESWAR_CONDUCTOR, 0, 0, 4, sSteps_Bhubaneswar_Conductor},
    {MAP_BHUBANESWAR, LOCALID_BHUBANESWAR_KUNAL, 0, 0, 4, sSteps_Bhubaneswar_Kunal},
    {MAP_BHUBANESWAR, LOCALID_BHUBANESWAR_MACHOP, 0, 0, 3, sSteps_Bhubaneswar_Machop},
    {MAP_BHUBANESWAR, LOCALID_BHUBANESWAR_PUPIL, 0, 1, 2, sSteps_Bhubaneswar_Pupil},
    {MAP_BHUBANESWAR, LOCALID_BHUBANESWAR_DUCK1, 0, 0, 3, sSteps_Bhubaneswar_Duck1},
    {MAP_BHUBANESWAR, LOCALID_BHUBANESWAR_DUCK2, 0, 0, 4, sSteps_Bhubaneswar_Duck2},
    {MAP_BHUBANESWAR, LOCALID_BHUBANESWAR_NEEL, 0, 0, 2, sSteps_Bhubaneswar_Neel},
    {MAP_BHUBANESWAR, LOCALID_BHUBANESWAR_GUDDU, 0, 0, 1, sSteps_Bhubaneswar_Guddu},
    {MAP_BHUBANESWAR, LOCALID_BHUBANESWAR_LINA, 0, 0, 3, sSteps_Bhubaneswar_Lina},
    {MAP_BHUBANESWAR_NEW, LOCALID_BHUBANESWAR_NEW_SHOE, 0, 8, 3, sSteps_BhubaneswarNew_Shoe},
    {MAP_BHUBANESWAR_NEW, LOCALID_BHUBANESWAR_NEW_CLERK2, 0, 0, 3, sSteps_BhubaneswarNew_Clerk2},
    {MAP_BHUBANESWAR_NEW, LOCALID_BHUBANESWAR_NEW_RUNNER, 0, 0, 4, sSteps_BhubaneswarNew_Runner},
    {MAP_BHUBANESWAR_NEW, LOCALID_BHUBANESWAR_NEW_VOLT, 0, 0, 4, sSteps_BhubaneswarNew_Volt},
    {MAP_BHUBANESWAR_NEW, LOCALID_BHUBANESWAR_NEW_CAST, 0, 0, 1, sSteps_BhubaneswarNew_Cast},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_NATABAR, 0, 0, 4, sSteps_NeemSahi_Natabar},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_PARCEL, LOCALID_NEEM_SAHI_NATABAR, 0, 4, NULL},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_GOPI, 0, 0, 4, sSteps_NeemSahi_Gopi},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_LALI, LOCALID_NEEM_SAHI_GOPI, 0, 4, NULL},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_KITE, 0, 0, 2, sSteps_NeemSahi_Kite},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_BABU, 0, 0, 4, sSteps_NeemSahi_Babu},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_SPARK, 0, 9, 2, sSteps_NeemSahi_Spark},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_JEJEMA, 0, 0, 1, sSteps_NeemSahi_Jejema},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_MOTI, 0, 1, 1, sSteps_NeemSahi_Moti},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_LAXMI, 0, 0, 4, sSteps_NeemSahi_Laxmi},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_GADHA, LOCALID_NEEM_SAHI_LAXMI, 0, 4, NULL},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_PEAS, 0, 0, 4, sSteps_NeemSahi_Peas},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_BEANS, 0, 0, 3, sSteps_NeemSahi_Beans},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_KETTLE, 0, 1, 2, sSteps_NeemSahi_Kettle},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_BOSS, 0, 0, 4, sSteps_NeemSahi_Boss},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_BOSS2, 0, 0, 3, sSteps_NeemSahi_Boss2},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_CHIKU, 0, 0, 1, sSteps_NeemSahi_Chiku},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_MINATI, 0, 0, 1, sSteps_NeemSahi_Minati},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_UMPIRE, 0, 0, 3, sSteps_NeemSahi_Umpire},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_EXTRA, 0, 1, 3, sSteps_NeemSahi_Extra},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_GUNGUN, 0, 0, 2, sSteps_NeemSahi_Gungun},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_ROSY, LOCALID_NEEM_SAHI_CLIP, 0, 4, NULL},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_CLIP, 0, 0, 4, sSteps_NeemSahi_Clip},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_TULA, 0, 0, 3, sSteps_NeemSahi_Tula},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_OM, 0, 0, 3, sSteps_NeemSahi_Om},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_JAGU, 0, 0, 2, sSteps_NeemSahi_Jagu},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_ISTRI, 0, 0, 3, sSteps_NeemSahi_Istri},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_IRON, 0, 0, 1, sSteps_NeemSahi_Iron},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_SARGAM, 0, 0, 4, sSteps_NeemSahi_Sargam},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_PABITRA, LOCALID_NEEM_SAHI_SARGAM, 0, 4, NULL},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_SKITTY, 0, 0, 3, sSteps_NeemSahi_Skitty},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_STRAY, 0, 9, 1, sSteps_NeemSahi_Stray},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_FRIEND, LOCALID_PLAYER, 0, 1, NULL},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_OWL, 0, 0, 1, sSteps_NeemSahi_Owl},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_BIRD1, 0, 0, 3, sSteps_NeemSahi_Bird1},
    {MAP_NEEM_SAHI, LOCALID_NEEM_SAHI_BIRD2, 0, 0, 3, sSteps_NeemSahi_Bird2},
    {MAP_NEEM_SAHI_KITCHEN, LOCALID_NEEM_SAHI_KITCHEN_MIXER, 0, 0, 1, sSteps_NeemSahiKitchen_Mixer},
    {MAP_NEEM_SAHI_MUSIC, LOCALID_NEEM_SAHI_MUSIC_CHATOT, 0, 0, 3, sSteps_NeemSahiMusic_Chatot},
    {MAP_BHUBANESWAR_GYM, LOCALID_BHUBANESWAR_GYM_USHER, 0, 0, 1, sSteps_BhubaneswarGym_Usher},
    {MAP_KATHAJODI_ROAD, LOCALID_KATHAJODI_ROAD_COUNTER, 0, 0, 3, sSteps_KathajodiRoad_Counter},
    {MAP_KATHAJODI_ROAD, LOCALID_KATHAJODI_ROAD_GARDEN, 0, 0, 3, sSteps_KathajodiRoad_Garden},
    {MAP_KATHAJODI_ROAD, LOCALID_KATHAJODI_ROAD_MOTHER, 0, 0, 4, sSteps_KathajodiRoad_Mother},
    {MAP_KATHAJODI_ROAD, LOCALID_KATHAJODI_ROAD_CHICK, 0, 0, 3, sSteps_KathajodiRoad_Chick},
    {MAP_KATHAJODI_ROAD, LOCALID_KATHAJODI_ROAD_DUCK, 0, 0, 1, sSteps_KathajodiRoad_Duck},
    {MAP_KATHAJODI_ROAD, LOCALID_KATHAJODI_ROAD_DIG, 0, 0, 4, sSteps_KathajodiRoad_Dig},
    {MAP_KATHAJODI_ROAD, LOCALID_KATHAJODI_ROAD_GULL1, 0, 0, 4, sSteps_KathajodiRoad_Gull1},
    {MAP_KATHAJODI_ROAD, LOCALID_KATHAJODI_ROAD_GULL2, 0, 0, 3, sSteps_KathajodiRoad_Gull2},
    {MAP_KATHAJODI_ROAD, LOCALID_KATHAJODI_ROAD_COOK, 0, 0, 2, sSteps_KathajodiRoad_Cook},
    {MAP_KATHAJODI_ROAD, LOCALID_KATHAJODI_ROAD_SHOUTER, 0, 0, 2, sSteps_KathajodiRoad_Shouter},
    {MAP_KATHAJODI_ROAD, LOCALID_KATHAJODI_ROAD_SARATHI, 0, 0, 3, sSteps_KathajodiRoad_Sarathi},
    {MAP_KATHAJODI_ROAD, LOCALID_KATHAJODI_ROAD_DIG2, 0, 0, 4, sSteps_KathajodiRoad_Dig2},
    {MAP_CUTTACK, LOCALID_CUTTACK_GUIDE, 0, 0, 2, sSteps_Cuttack_Guide},
    {MAP_CUTTACK, LOCALID_CUTTACK_MAKRU, 0, 0, 3, sSteps_Cuttack_Makru},
    {MAP_CUTTACK, LOCALID_CUTTACK_EATER, 0, 0, 4, sSteps_Cuttack_Eater},
    {MAP_CUTTACK, LOCALID_CUTTACK_CROW, 0, 0, 3, sSteps_Cuttack_Crow},
    {MAP_CUTTACK, LOCALID_CUTTACK_TUNI, 0, 0, 4, sSteps_Cuttack_Tuni},
    {MAP_CUTTACK, LOCALID_CUTTACK_JEWEL, 0, 0, 4, sSteps_Cuttack_Jewel},
    {MAP_CUTTACK, LOCALID_CUTTACK_JEWEL_MA, 0, 0, 3, sSteps_Cuttack_JewelMa},
    {MAP_CUTTACK, LOCALID_CUTTACK_SABLE, 0, 8, 2, sSteps_Cuttack_Sable},
    {MAP_CUTTACK, LOCALID_CUTTACK_MARBLE1, 0, 0, 4, sSteps_Cuttack_Marble1},
    {MAP_CUTTACK, LOCALID_CUTTACK_MARBLE2, 0, 0, 3, sSteps_Cuttack_Marble2},
    {MAP_CUTTACK, LOCALID_CUTTACK_ROLL, 0, 0, 1, sSteps_Cuttack_Roll},
    {MAP_CUTTACK, LOCALID_CUTTACK_MAMUNI, 0, 0, 2, sSteps_Cuttack_Mamuni},
    {MAP_CUTTACK, LOCALID_CUTTACK_FERRY, 0, 0, 3, sSteps_Cuttack_Ferry},
    {MAP_CUTTACK, LOCALID_CUTTACK_WALKER, 0, 0, 4, sSteps_Cuttack_Walker},
    {MAP_CUTTACK, LOCALID_CUTTACK_KNOT, 0, 0, 4, sSteps_Cuttack_Knot},
    {MAP_CUTTACK, LOCALID_CUTTACK_CREW, 0, 0, 4, sSteps_Cuttack_Crew},
    {MAP_CUTTACK, LOCALID_CUTTACK_CHOKE, 0, 0, 3, sSteps_Cuttack_Choke},
    {MAP_CUTTACK, LOCALID_CUTTACK_BUN, 0, 0, 4, sSteps_Cuttack_Bun},
    {MAP_CUTTACK, LOCALID_CUTTACK_RUNNER, LOCALID_CUTTACK_BUN, 0, 4, NULL},
    {MAP_CUTTACK, LOCALID_CUTTACK_DRUM, 0, 0, 1, sSteps_Cuttack_Drum},
    {MAP_CUTTACK, LOCALID_CUTTACK_FIFE, 0, 0, 1, sSteps_Cuttack_Fife},
    {MAP_CUTTACK, LOCALID_CUTTACK_BANDMASTER, 0, 0, 1, sSteps_Cuttack_Bandmaster},
    {MAP_CUTTACK, LOCALID_CUTTACK_LADDER, 0, 0, 3, sSteps_Cuttack_Ladder},
    {MAP_CUTTACK, LOCALID_CUTTACK_AUNT, 0, 0, 2, sSteps_Cuttack_Aunt},
    {MAP_CUTTACK, LOCALID_CUTTACK_CART, 0, 0, 4, sSteps_Cuttack_Cart},
    {MAP_CUTTACK, LOCALID_CUTTACK_WIRESMITH, 0, 0, 3, sSteps_Cuttack_Wiresmith},
    {MAP_CUTTACK, LOCALID_CUTTACK_BUBU, 0, 0, 3, sSteps_Cuttack_Bubu},
    {MAP_CUTTACK, LOCALID_CUTTACK_MADHIA, 0, 0, 1, sSteps_Cuttack_Madhia},
    {MAP_CUTTACK_ROOFS, LOCALID_CUTTACK_ROOFS_RAFIQ, 0, 0, 3, sSteps_CuttackRoofs_Rafiq},
    {MAP_CUTTACK_ROOFS, LOCALID_CUTTACK_ROOFS_KID1, 0, 0, 2, sSteps_CuttackRoofs_Kid1},
    {MAP_CUTTACK_ROOFS, LOCALID_CUTTACK_ROOFS_KID2, 0, 0, 2, sSteps_CuttackRoofs_Kid2},
    {MAP_CUTTACK_ROOFS, LOCALID_CUTTACK_ROOFS_THIEF, 0, 8, 3, sSteps_CuttackRoofs_Thief},
    {MAP_CUTTACK_ROOFS, LOCALID_CUTTACK_ROOFS_PICKLE, 0, 0, 2, sSteps_CuttackRoofs_Pickle},
    {MAP_CUTTACK_ROOFS, LOCALID_CUTTACK_ROOFS_BUD, 0, 0, 4, sSteps_CuttackRoofs_Bud},
    {MAP_CUTTACK_ROOFS, LOCALID_CUTTACK_ROOFS_DIA, 0, 0, 3, sSteps_CuttackRoofs_Dia},
    {MAP_CUTTACK_ROOFS, LOCALID_CUTTACK_ROOFS_FLIT, 0, 0, 3, sSteps_CuttackRoofs_Flit},
    {MAP_CUTTACK_ROOFS, LOCALID_CUTTACK_ROOFS_PIG, 0, 0, 3, sSteps_CuttackRoofs_Pig},
    {MAP_CUTTACK_ROOFS, LOCALID_CUTTACK_ROOFS_FAN, 0, 0, 3, sSteps_CuttackRoofs_Fan},
    {MAP_CUTTACK_SILVER, LOCALID_CUTTACK_SILVER_FORGE, 0, 0, 4, sSteps_CuttackSilver_Forge},
    {MAP_CUTTACK_HOUSE, LOCALID_CUTTACK_HOUSE_KEYS, 0, 0, 3, sSteps_CuttackHouse_Keys},
    {MAP_DELTA_ROAD, LOCALID_DELTA_ROAD_TIKI, 0, 0, 1, sSteps_DeltaRoad_Tiki},
    {MAP_DELTA_ROAD, LOCALID_DELTA_ROAD_BLUE, 0, 0, 2, sSteps_DeltaRoad_Blue},
    {MAP_DELTA_ROAD, LOCALID_DELTA_ROAD_BANSI, 0, 0, 2, sSteps_DeltaRoad_Bansi},
    {MAP_DELTA_ROAD, LOCALID_DELTA_ROAD_SLOW, 0, 0, 4, sSteps_DeltaRoad_Slow},
    {MAP_DELTA_ROAD, LOCALID_DELTA_ROAD_PINCH, 0, 8, 3, sSteps_DeltaRoad_Pinch},
    {MAP_DELTA_ROAD, LOCALID_DELTA_ROAD_PINCH2, 0, 8, 4, sSteps_DeltaRoad_Pinch2},
    {MAP_DELTA_ROAD, LOCALID_DELTA_ROAD_PINCH3, 0, 8, 1, sSteps_DeltaRoad_Pinch3},
    {MAP_DELTA_ROAD, LOCALID_DELTA_ROAD_HOP, 0, 0, 3, sSteps_DeltaRoad_Hop},
    {MAP_DELTA_ROAD, LOCALID_DELTA_ROAD_TERN, 0, 0, 3, sSteps_DeltaRoad_Tern},
    {MAP_DELTA_ROAD, LOCALID_DELTA_ROAD_TERN2, 0, 0, 4, sSteps_DeltaRoad_Tern2},
    {MAP_PARADIP, LOCALID_PARADIP_MOHAN, 0, 0, 2, sSteps_Paradip_Mohan},
    {MAP_PARADIP, LOCALID_PARADIP_LIFT, 0, 0, 4, sSteps_Paradip_Lift},
    {MAP_PARADIP, LOCALID_PARADIP_TALLY, 0, 0, 2, sSteps_Paradip_Tally},
    {MAP_PARADIP, LOCALID_PARADIP_POST, 0, 0, 3, sSteps_Paradip_Post},
    {MAP_PARADIP, LOCALID_PARADIP_BIDDER, 0, 0, 4, sSteps_Paradip_Bidder},
    {MAP_PARADIP, LOCALID_PARADIP_BIDDER2, 0, 0, 3, sSteps_Paradip_Bidder2},
    {MAP_PARADIP, LOCALID_PARADIP_COOL, 0, 0, 3, sSteps_Paradip_Cool},
    {MAP_PARADIP, LOCALID_PARADIP_PAW, 0, 8, 4, sSteps_Paradip_Paw},
    {MAP_PARADIP, LOCALID_PARADIP_NETMAN2, 0, 0, 2, sSteps_Paradip_Netman2},
    {MAP_PARADIP, LOCALID_PARADIP_SNIP, 0, 0, 3, sSteps_Paradip_Snip},
    {MAP_PARADIP, LOCALID_PARADIP_PINKI, 0, 0, 3, sSteps_Paradip_Pinki},
    {MAP_PARADIP, LOCALID_PARADIP_CHINTU, 0, 1, 1, sSteps_Paradip_Chintu},
    {MAP_PARADIP, LOCALID_PARADIP_BEAM, 0, 0, 3, sSteps_Paradip_Beam},
    {MAP_PARADIP, LOCALID_PARADIP_LIGHT, 0, 0, 1, sSteps_Paradip_Light},
    {MAP_PARADIP, LOCALID_PARADIP_SHIP1, 0, 0, 4, sSteps_Paradip_Ship1},
    {MAP_PARADIP, LOCALID_PARADIP_SHIP2, 0, 0, 3, sSteps_Paradip_Ship2},
    {MAP_PARADIP, LOCALID_PARADIP_GLOW, 0, 0, 1, sSteps_Paradip_Glow},
    {MAP_PARADIP, LOCALID_PARADIP_GUARD, 0, 0, 4, sSteps_Paradip_Guard},
    {MAP_PARADIP, LOCALID_PARADIP_AUNTY, 0, 0, 1, sSteps_Paradip_Aunty},
    {MAP_PARADIP, LOCALID_PARADIP_SAILOR, 0, 0, 1, sSteps_Paradip_Sailor},
    {MAP_PARADIP, LOCALID_PARADIP_BRUSH, 0, 0, 3, sSteps_Paradip_Brush},
    {MAP_PARADIP, LOCALID_PARADIP_PAINTER, 0, 0, 4, sSteps_Paradip_Painter},
    {MAP_PARADIP, LOCALID_PARADIP_CROWD_A, 0, 0, 1, sSteps_Paradip_CrowdA},
    {MAP_PARADIP, LOCALID_PARADIP_CROWD_B, 0, 0, 4, sSteps_Paradip_CrowdB},
    {MAP_PARADIP, LOCALID_PARADIP_JUHI2, 0, 0, 3, sSteps_Paradip_Juhi2},
    {MAP_PARADIP, LOCALID_PARADIP_BISWA, 0, 0, 1, sSteps_Paradip_Biswa},
    {MAP_PARADIP, LOCALID_PARADIP_POSTMAN, 0, 0, 1, sSteps_Paradip_Postman},
    {MAP_PARADIP, LOCALID_PARADIP_GOPI, 0, 0, 1, sSteps_Paradip_Gopi},
    {MAP_PARADIP, LOCALID_PARADIP_KULFI, 0, 0, 3, sSteps_Paradip_Kulfi},
    {MAP_PARADIP, LOCALID_PARADIP_JEMA, 0, 0, 3, sSteps_Paradip_Jema},
    {MAP_PARADIP, LOCALID_PARADIP_GULL, 0, 0, 3, sSteps_Paradip_Gull},
    {MAP_PARADIP, LOCALID_PARADIP_RUKMINI, 0, 0, 1, sSteps_Paradip_Rukmini},
    {MAP_PARADIP, LOCALID_PARADIP_CAPTAIN, 0, 0, 4, sSteps_Paradip_Captain},
    {MAP_PARADIP, LOCALID_PARADIP_CRIER, 0, 0, 4, sSteps_Paradip_Crier},
    {MAP_PARADIP, LOCALID_PARADIP_RAGHAB, 0, 0, 1, sSteps_Paradip_Raghab},
    {MAP_PARADIP, LOCALID_PARADIP_SAROJ, 0, 0, 3, sSteps_Paradip_Saroj},
    {MAP_PARADIP_HOUSE, LOCALID_PARADIP_HOUSE_JHUNA, 0, 0, 1, sSteps_ParadipHouse_Jhuna},
    {MAP_PARADIP_HOUSE, LOCALID_PARADIP_HOUSE_WICK, 0, 0, 1, sSteps_ParadipHouse_Wick},
    {MAP_PARADIP_LOFT, LOCALID_PARADIP_LOFT_SANDHYA, 0, 0, 1, sSteps_ParadipLoft_Sandhya},
    {MAP_PARADIP_LOFT, LOCALID_PARADIP_LOFT_RADHA2, 0, 0, 1, sSteps_ParadipLoft_Radha2},
    {MAP_PARADIP_LOFT, LOCALID_PARADIP_LOFT_MILI, 0, 0, 2, sSteps_ParadipLoft_Mili},
    {MAP_PARADIP_LOFT, LOCALID_PARADIP_LOFT_THREAD, 0, 0, 4, sSteps_ParadipLoft_Thread},
    {MAP_DIPAJALA, LOCALID_DIPAJALA_SHIRT0, 0, 8, 4, sSteps_Dipajala_Shirt0},
    {MAP_DIPAJALA, LOCALID_DIPAJALA_KEEPER, 0, 0, 1, sSteps_Dipajala_Keeper},
    {MAP_DIPAJALA, LOCALID_DIPAJALA_KEEPER2, 0, 0, 1, sSteps_Dipajala_Keeper2},
    {MAP_NUA_DIPAJALA, LOCALID_NUA_DIPAJALA_FLOAT, 0, 0, 4, sSteps_NuaDipajala_Float},
    {MAP_NUA_DIPAJALA, LOCALID_NUA_DIPAJALA_HALADHAR, 0, 0, 3, sSteps_NuaDipajala_Haladhar},
    {MAP_NUA_DIPAJALA, LOCALID_NUA_DIPAJALA_RASMI, 0, 0, 1, sSteps_NuaDipajala_Rasmi},
    {MAP_NUA_DIPAJALA, LOCALID_NUA_DIPAJALA_TEN, 0, 0, 2, sSteps_NuaDipajala_Ten},
    {MAP_NUA_DIPAJALA, LOCALID_NUA_DIPAJALA_GUGU, 0, 0, 3, sSteps_NuaDipajala_Gugu},
    {MAP_NUA_DIPAJALA, LOCALID_NUA_DIPAJALA_DHRUBA, 0, 0, 3, sSteps_NuaDipajala_Dhruba},
    {MAP_NUA_DIPAJALA, LOCALID_NUA_DIPAJALA_SHIRT2, 0, 0, 1, sSteps_NuaDipajala_Shirt2},
    {MAP_NUA_DIPAJALA, LOCALID_NUA_DIPAJALA_BELL, 0, 0, 2, sSteps_NuaDipajala_Bell},
    {MAP_NUA_DIPAJALA, LOCALID_NUA_DIPAJALA_BHABANI, 0, 0, 3, sSteps_NuaDipajala_Bhabani},
    {MAP_NUA_DIPAJALA, LOCALID_NUA_DIPAJALA_NILIMA, 0, 0, 1, sSteps_NuaDipajala_Nilima},
    {MAP_NUA_DIPAJALA, LOCALID_NUA_DIPAJALA_READER, 0, 0, 4, sSteps_NuaDipajala_Reader},
    {MAP_NUA_DIPAJALA, LOCALID_NUA_DIPAJALA_NETMAN, 0, 0, 2, sSteps_NuaDipajala_Netman},
    {MAP_NUA_DIPAJALA, LOCALID_NUA_DIPAJALA_MALA, 0, 0, 2, sSteps_NuaDipajala_Mala},
    {MAP_NUA_DIPAJALA, LOCALID_NUA_DIPAJALA_BLOOM, 0, 0, 2, sSteps_NuaDipajala_Bloom},
    {MAP_NUA_DIPAJALA, LOCALID_NUA_DIPAJALA_BIDYADHAR, 0, 0, 2, sSteps_NuaDipajala_Bidyadhar},
    {MAP_NUA_DIPAJALA, LOCALID_NUA_DIPAJALA_KUMUDINI, 0, 0, 2, sSteps_NuaDipajala_Kumudini},
    {MAP_NUA_DIPAJALA, LOCALID_NUA_DIPAJALA_DEBU, 0, 0, 1, sSteps_NuaDipajala_Debu},
    {MAP_NUA_DIPAJALA, LOCALID_NUA_DIPAJALA_LEAN, 0, 0, 4, sSteps_NuaDipajala_Lean},
    {MAP_NUA_DIPAJALA, LOCALID_NUA_DIPAJALA_PUNAM, 0, 0, 4, sSteps_NuaDipajala_Punam},
    {MAP_NUA_DIPAJALA, LOCALID_NUA_DIPAJALA_WING, 0, 0, 4, sSteps_NuaDipajala_Wing},
    {MAP_NUA_DIPAJALA, LOCALID_NUA_DIPAJALA_WHEELMAN, 0, 0, 3, sSteps_NuaDipajala_Wheelman},
    {MAP_NUA_DIPAJALA_HOUSE, LOCALID_NUA_DIPAJALA_HOUSE_SIT, 0, 0, 1, sSteps_NuaDipajalaHouse_Sit},
    {MAP_SIMLIPAL_ROAD, LOCALID_SIMLIPAL_ROAD_HALADHAR, 0, 0, 4, sSteps_SimlipalRoad_Haladhar},
    {MAP_SIMLIPAL_ROAD, LOCALID_SIMLIPAL_ROAD_SPLASH, 0, 0, 4, sSteps_SimlipalRoad_Splash},
    {MAP_SIMLIPAL_ROAD, LOCALID_SIMLIPAL_ROAD_FERN, 0, 0, 1, sSteps_SimlipalRoad_Fern},
    {MAP_SIMLIPAL_ROAD, LOCALID_SIMLIPAL_ROAD_DOE, 0, 0, 4, sSteps_SimlipalRoad_Doe},
    {MAP_SIMLIPAL_ROAD, LOCALID_SIMLIPAL_ROAD_DRUM, 0, 0, 3, sSteps_SimlipalRoad_Drum},
    {MAP_SIMLIPAL_ROAD, LOCALID_SIMLIPAL_ROAD_CAP, 0, 0, 1, sSteps_SimlipalRoad_Cap},
    {MAP_SIMLIPAL_ROAD, LOCALID_SIMLIPAL_ROAD_NUT, 0, 0, 2, sSteps_SimlipalRoad_Nut},
    {MAP_SIMLIPAL_ROAD, LOCALID_SIMLIPAL_ROAD_BERRY, 0, 0, 1, sSteps_SimlipalRoad_Berry},
    {MAP_SIMLIPAL_ROAD, LOCALID_SIMLIPAL_ROAD_VIGO, 0, 0, 1, sSteps_SimlipalRoad_Vigo},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_PHULO, 0, 0, 3, sSteps_Simlipal_Phulo},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_TASTER, 0, 0, 2, sSteps_Simlipal_Taster},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_RUPI, 0, 0, 2, sSteps_Simlipal_Rupi},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_TURI, 0, 0, 2, sSteps_Simlipal_Turi},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_MUNNI, 0, 0, 2, sSteps_Simlipal_Munni},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_JUDGE, 0, 0, 1, sSteps_Simlipal_Judge},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_PHULMANI2, 0, 0, 3, sSteps_Simlipal_Phulmani2},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_MANGAL, 0, 0, 1, sSteps_Simlipal_Mangal},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_KRICKE, 0, 0, 3, sSteps_Simlipal_Kricke},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_MANGAL2, 0, 0, 4, sSteps_Simlipal_Mangal2},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_JHANO, 0, 0, 2, sSteps_Simlipal_Jhano},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_SONALI, 0, 0, 3, sSteps_Simlipal_Sonali},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_SUKUL, 0, 0, 2, sSteps_Simlipal_Sukul},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_MILKER, 0, 0, 3, sSteps_Simlipal_Milker},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_MILK, 0, 0, 4, sSteps_Simlipal_Milk},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_PORTER, 0, 0, 1, sSteps_Simlipal_Porter},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_KUNI, LOCALID_SIMLIPAL_CHUNU, 0, 3, NULL},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_CHUNU, 0, 0, 1, sSteps_Simlipal_Chunu},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_CHUNU2, 0, 0, 2, sSteps_Simlipal_Chunu2},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_ETWA, 0, 0, 1, sSteps_Simlipal_Etwa},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_BEE1, 0, 0, 2, sSteps_Simlipal_Bee1},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_BEE2, 0, 0, 3, sSteps_Simlipal_Bee2},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_POST, 0, 0, 1, sSteps_Simlipal_Post},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_NOTICE3, 0, 0, 2, sSteps_Simlipal_Notice3},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_NOTICE2, 0, 0, 3, sSteps_Simlipal_Notice2},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_SNAP, 0, 0, 4, sSteps_Simlipal_Snap},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_FLY1, 0, 0, 1, sSteps_Simlipal_Fly1},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_FLY2, 0, 0, 1, sSteps_Simlipal_Fly2},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_FLY3, 0, 0, 1, sSteps_Simlipal_Fly3},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_TURI2, 0, 0, 1, sSteps_Simlipal_Turi2},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_BEAR, 0, 0, 3, sSteps_Simlipal_Bear},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_PICKER2, 0, 0, 4, sSteps_Simlipal_Picker2},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_LEAFMAN, 0, 0, 3, sSteps_Simlipal_Leafman},
    {MAP_SIMLIPAL, LOCALID_SIMLIPAL_JEMA, 0, 0, 3, sSteps_Simlipal_Jema},
    {MAP_SIMLIPAL_CENTRE, LOCALID_SIMLIPAL_CENTRE_WALKER, 0, 0, 3, sSteps_SimlipalCentre_Walker},
    {MAP_SIMLIPAL_SAL, LOCALID_SIMLIPAL_SAL_RAIMAT, 0, 0, 4, sSteps_SimlipalSal_Raimat},
    {MAP_SIMLIPAL_SAL, LOCALID_SIMLIPAL_SAL_KNOT, 0, 0, 1, sSteps_SimlipalSal_Knot},
    {MAP_SIMLIPAL_PAINT, LOCALID_SIMLIPAL_PAINT_TAIL, 0, 0, 3, sSteps_SimlipalPaint_Tail},
    {MAP_SIMLIPAL_CHUNU, LOCALID_SIMLIPAL_CHUNU_SONAMUNI, 0, 0, 1, sSteps_SimlipalChunu_Sonamuni},
    {MAP_SIMLIPAL_BUDHAN, LOCALID_SIMLIPAL_BUDHAN_ROOT, 0, 0, 1, sSteps_SimlipalBudhan_Root},
    {MAP_SIMLIPAL_BUDHAN, LOCALID_SIMLIPAL_BUDHAN_SWEEP, 0, 0, 1, sSteps_SimlipalBudhan_Sweep},
    {MAP_SIMLIPAL_CLEARING, LOCALID_SIMLIPAL_CLEARING_KUNI2, 0, 7, 4, sSteps_SimlipalClearing_Kuni2},
    {MAP_SIMLIPAL_CLEARING, LOCALID_SIMLIPAL_CLEARING_STAG2, 0, 0, 4, sSteps_SimlipalClearing_Stag2},
    {MAP_SIMLIPAL_TOWER, LOCALID_SIMLIPAL_TOWER_NIRMAL2, 0, 0, 3, sSteps_SimlipalTower_Nirmal2},
    {MAP_SIMLIPAL_TOWER, LOCALID_SIMLIPAL_TOWER_DOUBT, 0, 0, 3, sSteps_SimlipalTower_Doubt},
    {MAP_SIMLIPAL_GYM, LOCALID_SIMLIPAL_GYM_GUIDE, 0, 0, 3, sSteps_SimlipalGym_Guide},
    {MAP_SIMLIPAL_GYM, LOCALID_SIMLIPAL_GYM_OWL1, 0, 0, 2, sSteps_SimlipalGym_Owl1},
    {MAP_SIMLIPAL_GYM, LOCALID_SIMLIPAL_GYM_OWL2, 0, 0, 2, sSteps_SimlipalGym_Owl2},
    {MAP_SIMLIPAL_GYM, LOCALID_SIMLIPAL_GYM_OWL3, 0, 0, 2, sSteps_SimlipalGym_Owl3},
    {MAP_SIMLIPAL_GYM, LOCALID_SIMLIPAL_GYM_LEARNER, 0, 0, 3, sSteps_SimlipalGym_Learner},
    {MAP_SIMLIPAL_GYM, LOCALID_SIMLIPAL_GYM_KNEE, 0, 0, 4, sSteps_SimlipalGym_Knee},
    {MAP_SIMLIPAL_UP, LOCALID_SIMLIPAL_UP_KANU, 0, 0, 4, sSteps_SimlipalUp_Kanu},
    {MAP_SIMLIPAL_UP, LOCALID_SIMLIPAL_UP_TIKILI, 0, 0, 3, sSteps_SimlipalUp_Tikili},
    {MAP_SIMLIPAL_UP, LOCALID_SIMLIPAL_UP_GHASI, 0, 0, 1, sSteps_SimlipalUp_Ghasi},
    {MAP_SIMLIPAL_UP, LOCALID_SIMLIPAL_UP_BIMBA, 0, 0, 2, sSteps_SimlipalUp_Bimba},
    {MAP_SIMLIPAL_UP, LOCALID_SIMLIPAL_UP_NILA, 0, 0, 4, sSteps_SimlipalUp_Nila},
    {MAP_SIMLIPAL_UP, LOCALID_SIMLIPAL_UP_HALDI, 0, 0, 3, sSteps_SimlipalUp_Haldi},
    {MAP_SIMLIPAL_UP, LOCALID_SIMLIPAL_UP_RATAN, 0, 0, 3, sSteps_SimlipalUp_Ratan},
    {MAP_SIMLIPAL_UP, LOCALID_SIMLIPAL_UP_NEEDLE, 0, 0, 2, sSteps_SimlipalUp_Needle},
    {MAP_SIMLIPAL_UP, LOCALID_SIMLIPAL_UP_JHUMPA, 0, 0, 1, sSteps_SimlipalUp_Jhumpa},
    {MAP_SIMLIPAL_UP, LOCALID_SIMLIPAL_UP_PANO, 0, 0, 1, sSteps_SimlipalUp_Pano},
    {MAP_SIMLIPAL_UP, LOCALID_SIMLIPAL_UP_BAPU, 0, 0, 4, sSteps_SimlipalUp_Bapu},
    {MAP_SIMLIPAL_UP, LOCALID_SIMLIPAL_UP_APE, 0, 0, 4, sSteps_SimlipalUp_Ape},
    {MAP_SIMLIPAL_UP, LOCALID_SIMLIPAL_UP_RUKNI, 0, 0, 4, sSteps_SimlipalUp_Rukni},
    {MAP_SIMLIPAL_UP, LOCALID_SIMLIPAL_UP_MEGHU, 0, 0, 3, sSteps_SimlipalUp_Meghu},
    {MAP_SIMLIPAL_UP, LOCALID_SIMLIPAL_UP_DOZER, 0, 0, 2, sSteps_SimlipalUp_Dozer},
    {MAP_SIMLIPAL_UP, LOCALID_SIMLIPAL_UP_POST, 0, 0, 1, sSteps_SimlipalUp_Post},
    {MAP_SIMLIPAL_UP, LOCALID_SIMLIPAL_UP_CLOUD, 0, 0, 1, sSteps_SimlipalUp_Cloud},
    {MAP_SIMLIPAL_UP, LOCALID_SIMLIPAL_UP_FLAP, 0, 0, 1, sSteps_SimlipalUp_Flap},
    {MAP_SIMLIPAL_TEA, LOCALID_SIMLIPAL_TEA_PURNIMA, 0, 0, 1, sSteps_SimlipalTea_Purnima},
    {MAP_SIMLIPAL_TEA, LOCALID_SIMLIPAL_TEA_REGULAR, 0, 0, 2, sSteps_SimlipalTea_Regular},
    {MAP_SIMLIPAL_NANI, LOCALID_SIMLIPAL_NANI_TITLI, 0, 0, 1, sSteps_SimlipalNani_Titli},
    {MAP_SIMLIPAL_CROWN, LOCALID_SIMLIPAL_CROWN_KANDEI, 0, 0, 1, sSteps_SimlipalCrown_Kandei},
    {MAP_SIMLIPAL_CROWN, LOCALID_SIMLIPAL_CROWN_CHAITI, 0, 0, 2, sSteps_SimlipalCrown_Chaiti},
    {MAP_SIMLIPAL_CROWN, LOCALID_SIMLIPAL_CROWN_FAKIR, 0, 0, 2, sSteps_SimlipalCrown_Fakir},
    {MAP_SIMLIPAL_CROWN, LOCALID_SIMLIPAL_CROWN_SURA, 0, 0, 3, sSteps_SimlipalCrown_Sura},
    {MAP_SIMLIPAL_CROWN, LOCALID_SIMLIPAL_CROWN_SEBATI, 0, 0, 4, sSteps_SimlipalCrown_Sebati},
    {MAP_SIMLIPAL_CROWN, LOCALID_SIMLIPAL_CROWN_SEED, 0, 0, 1, sSteps_SimlipalCrown_Seed},
    {MAP_SIMLIPAL_CROWN, LOCALID_SIMLIPAL_CROWN_SEED2, 0, 0, 3, sSteps_SimlipalCrown_Seed2},
    {MAP_SIMLIPAL_CROWN, LOCALID_SIMLIPAL_CROWN_LOOK, 0, 0, 2, sSteps_SimlipalCrown_Look},
    {MAP_SIMLIPAL_CROWN, LOCALID_SIMLIPAL_CROWN_WATCHER, 0, 0, 1, sSteps_SimlipalCrown_Watcher},
    {MAP_SIMLIPAL_CROWN, LOCALID_SIMLIPAL_CROWN_BHIMA, 0, 0, 1, sSteps_SimlipalCrown_Bhima},
    {MAP_SIMLIPAL_CROWN, LOCALID_SIMLIPAL_CROWN_WASH, 0, 0, 2, sSteps_SimlipalCrown_Wash},
    {MAP_SIMLIPAL_CROWN, LOCALID_SIMLIPAL_CROWN_HOVER, 0, 0, 1, sSteps_SimlipalCrown_Hover},
    {MAP_SIMLIPAL_CROWN, LOCALID_SIMLIPAL_CROWN_GLIM, 0, 0, 1, sSteps_SimlipalCrown_Glim},
    {MAP_SIMLIPAL_CROWN, LOCALID_SIMLIPAL_CROWN_GLIM2, 0, 0, 1, sSteps_SimlipalCrown_Glim2},
    {MAP_SIMLIPAL_BOAT, LOCALID_SIMLIPAL_BOAT_LOCHAN, 0, 0, 1, sSteps_SimlipalBoat_Lochan},
    {MAP_SIMLIPAL_HIGH, LOCALID_SIMLIPAL_HIGH_GUIDE, 0, 0, 3, sSteps_SimlipalHigh_Guide},
    {MAP_SIMLIPAL_HIGH, LOCALID_SIMLIPAL_HIGH_OWL1, 0, 0, 1, sSteps_SimlipalHigh_Owl1},
    {MAP_SIMLIPAL_HIGH, LOCALID_SIMLIPAL_HIGH_OWL2, 0, 0, 1, sSteps_SimlipalHigh_Owl2},
    {MAP_SIMLIPAL_HIGH, LOCALID_SIMLIPAL_HIGH_OWL3, 0, 0, 1, sSteps_SimlipalHigh_Owl3},
    {MAP_SIMLIPAL_HIGH, LOCALID_SIMLIPAL_HIGH_OWL4, 0, 0, 1, sSteps_SimlipalHigh_Owl4},
    {MAP_SIMLIPAL_HIGH, LOCALID_SIMLIPAL_HIGH_BUDHAN, 0, 0, 1, sSteps_SimlipalHigh_Budhan},
    {MAP_SIMLIPAL_HIGH, LOCALID_SIMLIPAL_HIGH_KNEE, 0, 0, 4, sSteps_SimlipalHigh_Knee},
    {MAP_SIMLIPAL_HIGH, LOCALID_SIMLIPAL_HIGH_ROOT, 0, 0, 3, sSteps_SimlipalHigh_Root},
    {MAP_SIMLIPAL_CAVE, LOCALID_SIMLIPAL_CAVE_BISU, 0, 0, 1, sSteps_SimlipalCave_Bisu},
    {MAP_SIMLIPAL_CAVE, LOCALID_SIMLIPAL_CAVE_SUBARNA, 0, 0, 1, sSteps_SimlipalCave_Subarna},
    {MAP_SIMLIPAL_CAVE, LOCALID_SIMLIPAL_CAVE_KUBER, 0, 0, 1, sSteps_SimlipalCave_Kuber},
    {MAP_SIMLIPAL_CAVE, LOCALID_SIMLIPAL_CAVE_GEM, 0, 0, 1, sSteps_SimlipalCave_Gem},
    {MAP_SIMLIPAL_CAVE, LOCALID_SIMLIPAL_CAVE_DROP, 0, 0, 4, sSteps_SimlipalCave_Drop},
    {MAP_SIMLIPAL_GROVE, LOCALID_SIMLIPAL_GROVE_LULL, 0, 0, 1, sSteps_SimlipalGrove_Lull},
    {MAP_SIMLIPAL_GROVE, LOCALID_SIMLIPAL_GROVE_BARK, 0, 0, 1, sSteps_SimlipalGrove_Bark},
    {MAP_ROURKELA_ROAD, LOCALID_ROURKELA_ROAD_MATRI, 0, 0, 1, sSteps_RourkelaRoad_Matri},
    {MAP_ROURKELA_ROAD, LOCALID_ROURKELA_ROAD_BATH, 0, 0, 4, sSteps_RourkelaRoad_Bath},
    {MAP_ROURKELA_ROAD, LOCALID_ROURKELA_ROAD_CALF1, 0, 0, 4, sSteps_RourkelaRoad_Calf1},
    {MAP_ROURKELA_ROAD, LOCALID_ROURKELA_ROAD_CALF2, 0, 0, 2, sSteps_RourkelaRoad_Calf2},
    {MAP_ROURKELA_ROAD, LOCALID_ROURKELA_ROAD_BUDHUA, 0, 0, 4, sSteps_RourkelaRoad_Budhua},
    {MAP_ROURKELA_ROAD, LOCALID_ROURKELA_ROAD_TAIL1, 0, 0, 1, sSteps_RourkelaRoad_Tail1},
    {MAP_ROURKELA_ROAD, LOCALID_ROURKELA_ROAD_TAIL2, 0, 0, 2, sSteps_RourkelaRoad_Tail2},
    {MAP_ROURKELA_ROAD, LOCALID_ROURKELA_ROAD_DIGGER, 0, 0, 3, sSteps_RourkelaRoad_Digger},
    {MAP_ROURKELA_ROAD, LOCALID_ROURKELA_ROAD_PITAMBAR, 0, 0, 4, sSteps_RourkelaRoad_Pitambar},
    {MAP_ROURKELA_ROAD, LOCALID_ROURKELA_ROAD_WHEEL, 0, 0, 1, sSteps_RourkelaRoad_Wheel},
    {MAP_ROURKELA_ROAD, LOCALID_ROURKELA_ROAD_ANGLER, 0, 0, 2, sSteps_RourkelaRoad_Angler},
    {MAP_ROURKELA_ROAD, LOCALID_ROURKELA_ROAD_RINKU, 0, 0, 3, sSteps_RourkelaRoad_Rinku},
    {MAP_ROURKELA_ROAD, LOCALID_ROURKELA_ROAD_BABLI, 0, 0, 2, sSteps_RourkelaRoad_Babli},
    {MAP_ROURKELA_ROAD, LOCALID_ROURKELA_ROAD_GATE, 0, 0, 4, sSteps_RourkelaRoad_Gate},
    {MAP_ROURKELA_ROAD, LOCALID_ROURKELA_ROAD_SABITRI, 0, 0, 3, sSteps_RourkelaRoad_Sabitri},
    {MAP_ROURKELA_ROAD, LOCALID_ROURKELA_ROAD_BENCH, 0, 0, 4, sSteps_RourkelaRoad_Bench},
    {MAP_ROURKELA, LOCALID_ROURKELA_KUNTALA, 0, 0, 1, sSteps_Rourkela_Kuntala},
    {MAP_ROURKELA, LOCALID_ROURKELA_SHAMPA, 0, 0, 1, sSteps_Rourkela_Shampa},
    {MAP_ROURKELA, LOCALID_ROURKELA_MUNNA, 0, 0, 1, sSteps_Rourkela_Munna},
    {MAP_ROURKELA, LOCALID_ROURKELA_SELVI, 0, 0, 1, sSteps_Rourkela_Selvi},
    {MAP_ROURKELA, LOCALID_ROURKELA_MANJULA, 0, 0, 1, sSteps_Rourkela_Manjula},
    {MAP_ROURKELA, LOCALID_ROURKELA_JIGNESH, 0, 0, 1, sSteps_Rourkela_Jignesh},
    {MAP_ROURKELA, LOCALID_ROURKELA_AGNES, 0, 0, 3, sSteps_Rourkela_Agnes},
    {MAP_ROURKELA, LOCALID_ROURKELA_TASTER, 0, 0, 3, sSteps_Rourkela_Taster},
    {MAP_ROURKELA, LOCALID_ROURKELA_GHANA, 0, 0, 1, sSteps_Rourkela_Ghana},
    {MAP_ROURKELA, LOCALID_ROURKELA_MANOJ, 0, 0, 2, sSteps_Rourkela_Manoj},
    {MAP_ROURKELA, LOCALID_ROURKELA_LEARNER, 0, 0, 2, sSteps_Rourkela_Learner},
    {MAP_ROURKELA, LOCALID_ROURKELA_PIHU, 0, 0, 4, sSteps_Rourkela_Pihu},
    {MAP_ROURKELA, LOCALID_ROURKELA_GATEKEEP, 0, 0, 1, sSteps_Rourkela_Gatekeep},
    {MAP_ROURKELA, LOCALID_ROURKELA_SHIFT_A, 0, 0, 2, sSteps_Rourkela_ShiftA},
    {MAP_ROURKELA, LOCALID_ROURKELA_SHIFT_B, 0, 0, 2, sSteps_Rourkela_ShiftB},
    {MAP_ROURKELA, LOCALID_ROURKELA_SHIFT_C, 0, 0, 2, sSteps_Rourkela_ShiftC},
    {MAP_ROURKELA, LOCALID_ROURKELA_CARRIER, 0, 0, 4, sSteps_Rourkela_Carrier},
    {MAP_ROURKELA, LOCALID_ROURKELA_CYCLIST, 0, 0, 2, sSteps_Rourkela_Cyclist},
    {MAP_ROURKELA, LOCALID_ROURKELA_FIXER, 0, 0, 1, sSteps_Rourkela_Fixer},
    {MAP_ROURKELA, LOCALID_ROURKELA_DOZE, 0, 0, 1, sSteps_Rourkela_Doze},
    {MAP_ROURKELA, LOCALID_ROURKELA_NIGHT_TEA, 0, 0, 4, sSteps_Rourkela_NightTea},
    {MAP_ROURKELA, LOCALID_ROURKELA_NIGHT_KID, 0, 0, 3, sSteps_Rourkela_NightKid},
    {MAP_ROURKELA, LOCALID_ROURKELA_TARA, 0, 0, 2, sSteps_Rourkela_Tara},
    {MAP_ROURKELA, LOCALID_ROURKELA_MASTER, 0, 0, 1, sSteps_Rourkela_Master},
    {MAP_ROURKELA, LOCALID_ROURKELA_BIRSA, 0, 0, 2, sSteps_Rourkela_Birsa},
    {MAP_ROURKELA_TURF, LOCALID_ROURKELA_TURF_XAVIER, 0, 0, 4, sSteps_RourkelaTurf_Xavier},
    {MAP_ROURKELA_TURF, LOCALID_ROURKELA_TURF_GUDDI, 0, 0, 4, sSteps_RourkelaTurf_Guddi},
    {MAP_ROURKELA_TURF, LOCALID_ROURKELA_TURF_MONTU, 0, 0, 3, sSteps_RourkelaTurf_Montu},
    {MAP_ROURKELA_TURF, LOCALID_ROURKELA_TURF_BALL, 0, 0, 3, sSteps_RourkelaTurf_Ball},
    {MAP_ROURKELA_TURF, LOCALID_ROURKELA_TURF_PADDLE, 0, 0, 4, sSteps_RourkelaTurf_Paddle},
    {MAP_ROURKELA_TURF, LOCALID_ROURKELA_TURF_NANI, 0, 0, 2, sSteps_RourkelaTurf_Nani},
    {MAP_ROURKELA_TURF, LOCALID_ROURKELA_TURF_PEANUT, 0, 0, 1, sSteps_RourkelaTurf_Peanut},
    {MAP_ROURKELA_TURF, LOCALID_ROURKELA_TURF_CLOSED, 0, 0, 3, sSteps_RourkelaTurf_Closed},
    {MAP_ROURKELA_GYM, LOCALID_ROURKELA_GYM_ASRITA, 0, 0, 4, sSteps_RourkelaGym_Asrita},
    {MAP_ROURKELA_GYM, LOCALID_ROURKELA_GYM_ROJALIN, 0, 0, 1, sSteps_RourkelaGym_Rojalin},
    {MAP_ROURKELA_GYM, LOCALID_ROURKELA_GYM_ROJALIN2, 0, 0, 1, sSteps_RourkelaGym_Rojalin2},
    {MAP_ROURKELA_GYM, LOCALID_ROURKELA_GYM_SALOME, 0, 0, 1, sSteps_RourkelaGym_Salome},
    {MAP_ROURKELA_CENTRE, LOCALID_ROURKELA_CENTRE_AWAKE, 0, 0, 3, sSteps_RourkelaCentre_Awake},
    {MAP_ROURKELA_MESS, LOCALID_ROURKELA_MESS_KUNTALA2, 0, 0, 2, sSteps_RourkelaMess_Kuntala2},
    {MAP_ROURKELA_MESS, LOCALID_ROURKELA_MESS_SELVI2, 0, 0, 2, sSteps_RourkelaMess_Selvi2},
    {MAP_ROURKELA_MESS, LOCALID_ROURKELA_MESS_PORTER, 0, 0, 3, sSteps_RourkelaMess_Porter},
    {MAP_ROURKELA_MESS, LOCALID_ROURKELA_MESS_UNDER, 0, 0, 4, sSteps_RourkelaMess_Under},
    {MAP_ROURKELA_MESS, LOCALID_ROURKELA_MESS_BUNK, 0, 0, 4, sSteps_RourkelaMess_Bunk},
    {MAP_ROURKELA_DAY, LOCALID_ROURKELA_DAY_PILLOW, 0, 0, 4, sSteps_RourkelaDay_Pillow},
    {MAP_ROURKELA_GIRL, LOCALID_ROURKELA_GIRL_SUSHILA, 0, 0, 3, sSteps_RourkelaGirl_Sushila},
    {MAP_ROURKELA_GIRL, LOCALID_ROURKELA_GIRL_LAMP, 0, 0, 4, sSteps_RourkelaGirl_Lamp},
    {MAP_ROURKELA_HALL, LOCALID_ROURKELA_HALL_MASTER2, 0, 0, 1, sSteps_RourkelaHall_Master2},
    {MAP_ROURKELA_HALL, LOCALID_ROURKELA_HALL_WAIT, 0, 0, 4, sSteps_RourkelaHall_Wait},
    {MAP_ROURKELA_HALL, LOCALID_ROURKELA_HALL_CASE, 0, 0, 3, sSteps_RourkelaHall_Case},
    {MAP_ROURKELA_WORKS, LOCALID_ROURKELA_WORKS_SUBRAT, 0, 0, 2, sSteps_RourkelaWorks_Subrat},
    {MAP_ROURKELA_WORKS, LOCALID_ROURKELA_WORKS_KERKETTA, 0, 0, 4, sSteps_RourkelaWorks_Kerketta},
    {MAP_ROURKELA_WORKS, LOCALID_ROURKELA_WORKS_FILM1, 0, 0, 1, sSteps_RourkelaWorks_Film1},
    {MAP_ROURKELA_WORKS, LOCALID_ROURKELA_WORKS_FILM2, 0, 0, 1, sSteps_RourkelaWorks_Film2},
    {MAP_ROURKELA_WORKS, LOCALID_ROURKELA_WORKS_TEA, 0, 0, 1, sSteps_RourkelaWorks_Tea},
    {MAP_ROURKELA_WORKS, LOCALID_ROURKELA_WORKS_WARM, 0, 0, 2, sSteps_RourkelaWorks_Warm},
    {MAP_ROURKELA_WORKS, LOCALID_ROURKELA_WORKS_LIFT, 0, 0, 3, sSteps_RourkelaWorks_Lift},
    {MAP_ROURKELA_WORKS, LOCALID_ROURKELA_WORKS_LADLER, 0, 0, 3, sSteps_RourkelaWorks_Ladler},
    {MAP_ROURKELA_CAR, LOCALID_ROURKELA_CAR_S1, 0, 0, 4, sSteps_RourkelaCar_S1},
    {MAP_ROURKELA_CAR, LOCALID_ROURKELA_CAR_S2, 0, 0, 3, sSteps_RourkelaCar_S2},
    {MAP_ROURKELA_CAR, LOCALID_ROURKELA_CAR_S3, 0, 0, 1, sSteps_RourkelaCar_S3},
    {MAP_ROURKELA_CAR, LOCALID_ROURKELA_CAR_S4, 0, 0, 1, sSteps_RourkelaCar_S4},
    {MAP_ROURKELA_CAR, LOCALID_ROURKELA_CAR_S5, 0, 0, 3, sSteps_RourkelaCar_S5},
    {MAP_ROURKELA_CAR, LOCALID_ROURKELA_CAR_S6, 0, 0, 3, sSteps_RourkelaCar_S6},
    {MAP_MINE_HEAD, LOCALID_MINE_HEAD_SUKANTI, 0, 0, 2, sSteps_MineHead_Sukanti},
    {MAP_MINE_HEAD, LOCALID_MINE_HEAD_NABA, 0, 0, 3, sSteps_MineHead_Naba},
    {MAP_MINE_HEAD, LOCALID_MINE_HEAD_ETWARI, 0, 0, 1, sSteps_MineHead_Etwari},
    {MAP_MINE_HEAD, LOCALID_MINE_HEAD_CONVEYOR, 0, 0, 2, sSteps_MineHead_Conveyor},
    {MAP_MINE_HEAD, LOCALID_MINE_HEAD_BELT, 0, 0, 2, sSteps_MineHead_Belt},
    {MAP_MINE_HEAD, LOCALID_MINE_HEAD_HOUND, 0, 0, 4, sSteps_MineHead_Hound},
    {MAP_MINE_HEAD, LOCALID_MINE_HEAD_PUP1, 0, 0, 3, sSteps_MineHead_Pup1},
    {MAP_MINE_HEAD, LOCALID_MINE_HEAD_MANSID, 0, 0, 3, sSteps_MineHead_Mansid},
    {MAP_MINE_HEAD, LOCALID_MINE_HEAD_LEFT, 0, 0, 1, sSteps_MineHead_Left},
    {MAP_MINE_ONE, LOCALID_MINE_ONE_WICK, 0, 0, 1, sSteps_MineOne_Wick},
    {MAP_MINE_ONE, LOCALID_MINE_ONE_NANKU, 0, 0, 3, sSteps_MineOne_Nanku},
    {MAP_MINE_ONE, LOCALID_MINE_ONE_DOG1, 0, 0, 3, sSteps_MineOne_Dog1},
    {MAP_MINE_ONE, LOCALID_MINE_ONE_CALF, 0, 0, 1, sSteps_MineOne_Calf},
    {MAP_MINE_TWO, LOCALID_MINE_TWO_KARMA, 0, 0, 3, sSteps_MineTwo_Karma},
    {MAP_LAST_HALT, LOCALID_LAST_HALT_TIN, 0, 0, 3, sSteps_LastHalt_Tin},
    {MAP_LAST_HALT, LOCALID_LAST_HALT_OLD, 0, 0, 1, sSteps_LastHalt_Old},
    {MAP_LAST_HALT, LOCALID_LAST_HALT_OWL, 0, 0, 4, sSteps_LastHalt_Owl},
    {MAP_LAST_HALT, LOCALID_LAST_HALT_MOTH, 0, 0, 4, sSteps_LastHalt_Moth},
    {MAP_LAST_HALT, LOCALID_LAST_HALT_PRASANTA, 0, 0, 4, sSteps_LastHalt_Prasanta},
    {MAP_ROURKELA_ROOF, LOCALID_ROURKELA_ROOF_BOILER, 0, 0, 4, sSteps_RourkelaRoof_Boiler},
    {MAP_ROURKELA_ROOF, LOCALID_ROURKELA_ROOF_NEWLY, 0, 0, 2, sSteps_RourkelaRoof_Newly},
    {MAP_ROURKELA_ROOF, LOCALID_ROURKELA_ROOF_DILU, 0, 0, 2, sSteps_RourkelaRoof_Dilu},
    {MAP_ROURKELA_ROOF, LOCALID_ROURKELA_ROOF_POT, 0, 0, 1, sSteps_RourkelaRoof_Pot},
    {MAP_ROURKELA_ROOF, LOCALID_ROURKELA_ROOF_PURR, 0, 0, 3, sSteps_RourkelaRoof_Purr},
    {MAP_ROURKELA_ROOF, LOCALID_ROURKELA_ROOF_FUSE, 0, 0, 2, sSteps_RourkelaRoof_Fuse},
    {MAP_ROURKELA_ROOF, LOCALID_ROURKELA_ROOF_DRY, 0, 0, 1, sSteps_RourkelaRoof_Dry},
    {MAP_ROURKELA_ROOF, LOCALID_ROURKELA_ROOF_BINA, 0, 0, 2, sSteps_RourkelaRoof_Bina},
    {MAP_CHANDI_SHORE, LOCALID_CHANDI_SHORE_GHANU, 0, 0, 3, sSteps_ChandiShore_Ghanu},
    {MAP_CHANDI_SHORE, LOCALID_CHANDI_SHORE_DAS, 0, 0, 1, sSteps_ChandiShore_Das},
    {MAP_CHANDI_SHORE, LOCALID_CHANDI_SHORE_TIA, 0, 0, 1, sSteps_ChandiShore_Tia},
    {MAP_CHANDI_SHORE, LOCALID_CHANDI_SHORE_SLOW, 0, 0, 1, sSteps_ChandiShore_Slow},
    {MAP_CHANDI_SHORE, LOCALID_CHANDI_SHORE_SLOW2, 0, 0, 1, sSteps_ChandiShore_Slow2},
    {MAP_CHANDI_SHORE, LOCALID_CHANDI_SHORE_GULL, 0, 0, 4, sSteps_ChandiShore_Gull},
    {MAP_CHANDI_SHORE, LOCALID_CHANDI_SHORE_PSY, 0, 0, 1, sSteps_ChandiShore_Psy},
    {MAP_CHANDI_SHORE, LOCALID_CHANDI_SHORE_SAJI, 0, 0, 1, sSteps_ChandiShore_Saji},
    {MAP_CHANDI_FLAT, LOCALID_CHANDI_FLAT_SUDAM, 0, 0, 3, sSteps_ChandiFlat_Sudam},
    {MAP_CHANDI_FLAT, LOCALID_CHANDI_FLAT_KANHA, 0, 0, 4, sSteps_ChandiFlat_Kanha},
    {MAP_CHANDI_FLAT, LOCALID_CHANDI_FLAT_FIROZ, 0, 0, 4, sSteps_ChandiFlat_Firoz},
    {MAP_CHANDI_FLAT, LOCALID_CHANDI_FLAT_SWATI, 0, 0, 3, sSteps_ChandiFlat_Swati},
    {MAP_CHANDI_FLAT, LOCALID_CHANDI_FLAT_ARUN, 0, 0, 3, sSteps_ChandiFlat_Arun},
    {MAP_CHANDI_FLAT, LOCALID_CHANDI_FLAT_MITHI, 0, 0, 3, sSteps_ChandiFlat_Mithi},
    {MAP_CHANDI_FLAT, LOCALID_CHANDI_FLAT_BAT, 0, 0, 1, sSteps_ChandiFlat_Bat},
    {MAP_CHANDI_FLAT, LOCALID_CHANDI_FLAT_BOWL, 0, 0, 2, sSteps_ChandiFlat_Bowl},
    {MAP_CHANDI_FLAT, LOCALID_CHANDI_FLAT_HAPPY, 0, 0, 3, sSteps_ChandiFlat_Happy},
    {MAP_CHANDI_FLAT, LOCALID_CHANDI_FLAT_TURNER, 0, 0, 1, sSteps_ChandiFlat_Turner},
    {MAP_CHANDI_FLAT, LOCALID_CHANDI_FLAT_KAB1, 0, 0, 2, sSteps_ChandiFlat_Kab1},
    {MAP_CHANDI_FLAT, LOCALID_CHANDI_FLAT_KAB2, 0, 0, 2, sSteps_ChandiFlat_Kab2},
    {MAP_CHANDI_FLAT, LOCALID_CHANDI_FLAT_KAB3, 0, 0, 2, sSteps_ChandiFlat_Kab3},
    {MAP_CHANDI_FLAT, LOCALID_CHANDI_FLAT_RIDE1, 0, 0, 4, sSteps_ChandiFlat_Ride1},
    {MAP_CHANDI_FLAT, LOCALID_CHANDI_FLAT_RIDE2, 0, 0, 4, sSteps_ChandiFlat_Ride2},
    {MAP_CHANDI_FLAT, LOCALID_CHANDI_FLAT_RIDE3, 0, 0, 4, sSteps_ChandiFlat_Ride3},
    {MAP_CHANDI_FLAT, LOCALID_CHANDI_FLAT_RIDE4, 0, 0, 4, sSteps_ChandiFlat_Ride4},
    {MAP_CHANDI_FLAT, LOCALID_CHANDI_FLAT_RIDE5, 0, 0, 4, sSteps_ChandiFlat_Ride5},
    {MAP_CHANDI_FLAT, LOCALID_CHANDI_FLAT_MUM, 0, 0, 3, sSteps_ChandiFlat_Mum},
    {MAP_CHANDI_FLAT, LOCALID_CHANDI_FLAT_SANDY, 0, 0, 1, sSteps_ChandiFlat_Sandy},
    {MAP_CHANDI_FLAT, LOCALID_CHANDI_FLAT_COUNTER, 0, 0, 1, sSteps_ChandiFlat_Counter},
    {MAP_CHANDI_LODGE, LOCALID_CHANDI_LODGE_LODGER, 0, 0, 1, sSteps_ChandiLodge_Lodger},
    {MAP_CHANDI_LODGE, LOCALID_CHANDI_LODGE_MRS_DAS, 0, 0, 2, sSteps_ChandiLodge_MrsDas},
    {MAP_BIRD_ISLE, LOCALID_BIRD_ISLE_ROWER, 0, 0, 3, sSteps_BirdIsle_Rower},
    {MAP_BIRD_ISLE, LOCALID_BIRD_ISLE_LONG, 0, 0, 1, sSteps_BirdIsle_Long},
    {MAP_BIRD_ISLE, LOCALID_BIRD_ISLE_SMALL, 0, 0, 3, sSteps_BirdIsle_Small},
    {MAP_BIRD_ISLE, LOCALID_BIRD_ISLE_GULP, 0, 0, 4, sSteps_BirdIsle_Gulp},
    {MAP_BIRD_ISLE, LOCALID_BIRD_ISLE_F1, 0, 0, 3, sSteps_BirdIsle_F1},
    {MAP_BIRD_ISLE, LOCALID_BIRD_ISLE_F2, 0, 0, 4, sSteps_BirdIsle_F2},
    {MAP_BIRD_ISLE, LOCALID_BIRD_ISLE_F3, 0, 0, 1, sSteps_BirdIsle_F3},
    {MAP_BIRD_ISLE, LOCALID_BIRD_ISLE_CLOUD, 0, 0, 4, sSteps_BirdIsle_Cloud},
    {MAP_BIRD_ISLE, LOCALID_BIRD_ISLE_FLY1, 0, 0, 3, sSteps_BirdIsle_Fly1},
    {MAP_BIRD_ISLE, LOCALID_BIRD_ISLE_FLY2, 0, 0, 3, sSteps_BirdIsle_Fly2},
    {MAP_BIRD_ISLE, LOCALID_BIRD_ISLE_RINGER, 0, 0, 1, sSteps_BirdIsle_Ringer},
    {MAP_BIRD_ISLE, LOCALID_BIRD_ISLE_MARIT, 0, 0, 3, sSteps_BirdIsle_Marit},
    {MAP_GLASS_WALK, LOCALID_GLASS_WALK_ILA, 0, 0, 1, sSteps_GlassWalk_Ila},
    {MAP_GLASS_WALK, LOCALID_GLASS_WALK_SHY, 0, 0, 1, sSteps_GlassWalk_Shy},
    {MAP_GLASS_WALK, LOCALID_GLASS_WALK_FLUFF, 0, 0, 4, sSteps_GlassWalk_Fluff},
    {MAP_GLASS_WALK, LOCALID_GLASS_WALK_COUPLE, 0, 0, 1, sSteps_GlassWalk_Couple},
    {MAP_GLASS_WALK, LOCALID_GLASS_WALK_COUPLE2, 0, 0, 1, sSteps_GlassWalk_Couple2},
    {MAP_SUNK_BRIDGE, LOCALID_SUNK_BRIDGE_LAMP0, 0, 0, 3, sSteps_SunkBridge_Lamp0},
    {MAP_SUNK_BRIDGE, LOCALID_SUNK_BRIDGE_LAMP1, 0, 0, 4, sSteps_SunkBridge_Lamp1},
    {MAP_SUNK_BRIDGE, LOCALID_SUNK_BRIDGE_LAMP2, 0, 0, 4, sSteps_SunkBridge_Lamp2},
    {MAP_SUNK_BRIDGE, LOCALID_SUNK_BRIDGE_LAMP3, 0, 0, 3, sSteps_SunkBridge_Lamp3},
    {MAP_NEEM_HOLLOW, LOCALID_NEEM_HOLLOW_WICK, 0, 0, 3, sSteps_NeemHollow_Wick},
    {MAP_DOME_ROOM, LOCALID_DOME_ROOM_ANADI, 0, 0, 3, sSteps_DomeRoom_Anadi},
    {MAP_DOME_ROOM, LOCALID_DOME_ROOM_ROW1, 0, 0, 2, sSteps_DomeRoom_Row1},
    {MAP_DOME_ROOM, LOCALID_DOME_ROOM_ROW2, 0, 0, 2, sSteps_DomeRoom_Row2},
    {MAP_DOME_ROOM, LOCALID_DOME_ROOM_BULB, 0, 0, 2, sSteps_DomeRoom_Bulb},
    {MAP_DELTA_ROOTS, LOCALID_DELTA_ROOTS_PELI, 0, 0, 3, sSteps_DeltaRoots_Peli},
    {MAP_DELTA_ROOTS, LOCALID_DELTA_ROOTS_PELI2, 0, 0, 4, sSteps_DeltaRoots_Peli2},
    {MAP_DELTA_ROOTS, LOCALID_DELTA_ROOTS_PELI3, 0, 0, 3, sSteps_DeltaRoots_Peli3},
    {MAP_DELTA_ROOTS, LOCALID_DELTA_ROOTS_BASK, 0, 0, 1, sSteps_DeltaRoots_Bask},
    {MAP_DELTA_ROOTS, LOCALID_DELTA_ROOTS_BASK2, 0, 0, 1, sSteps_DeltaRoots_Bask2},
    {MAP_DELTA_ROOTS, LOCALID_DELTA_ROOTS_BASK3, 0, 0, 3, sSteps_DeltaRoots_Bask3},
    {MAP_DELTA_ROOTS, LOCALID_DELTA_ROOTS_CROAK, 0, 0, 4, sSteps_DeltaRoots_Croak},
    {MAP_DELTA_ROOTS, LOCALID_DELTA_ROOTS_WHIS, 0, 0, 2, sSteps_DeltaRoots_Whis},
    {MAP_DELTA_ROOTS, LOCALID_DELTA_ROOTS_CHANDU, 0, 0, 4, sSteps_DeltaRoots_Chandu},
    {MAP_DELTA_ROOTS, LOCALID_DELTA_ROOTS_HATCH, 0, 0, 4, sSteps_DeltaRoots_Hatch},
    {MAP_DELTA_ROOTS, LOCALID_DELTA_ROOTS_SITTING, 0, 0, 1, sSteps_DeltaRoots_Sitting},
    {MAP_DELTA_ROOTS, LOCALID_DELTA_ROOTS_LUX, 0, 8, 4, sSteps_DeltaRoots_Lux},
    {MAP_DELTA_ROOTS, LOCALID_DELTA_ROOTS_LIE, 0, 8, 3, sSteps_DeltaRoots_Lie},
    {MAP_DELTA_ROOTS, LOCALID_DELTA_ROOTS_SHI, 0, 8, 2, sSteps_DeltaRoots_Shi},
    {MAP_DELTA_HUT, LOCALID_DELTA_HUT_ANWESHA, 0, 0, 2, sSteps_DeltaHut_Anwesha},
    {MAP_PARADIP_SANDS, LOCALID_PARADIP_SANDS_HADU, 0, 0, 1, sSteps_ParadipSands_Hadu},
    {MAP_PARADIP_SANDS, LOCALID_PARADIP_SANDS_DIGGER, 0, 0, 4, sSteps_ParadipSands_Digger},
    {MAP_PARADIP_SANDS, LOCALID_PARADIP_SANDS_BABY1, 0, 0, 1, sSteps_ParadipSands_Baby1},
    {MAP_PARADIP_SANDS, LOCALID_PARADIP_SANDS_BABY2, 0, 0, 1, sSteps_ParadipSands_Baby2},
    {MAP_CUTTACK_RUPA, LOCALID_CUTTACK_RUPA_KANHEI, 0, 0, 1, sSteps_CuttackRupa_Kanhei},
    {MAP_CUTTACK_RUPA, LOCALID_CUTTACK_RUPA_RUPALI, 0, 0, 4, sSteps_CuttackRupa_Rupali},
    {MAP_CUTTACK_RUPA, LOCALID_CUTTACK_RUPA_EAR, 0, 0, 1, sSteps_CuttackRupa_Ear},
    {MAP_CUTTACK_RUPA, LOCALID_CUTTACK_RUPA_BHAGI, 0, 0, 1, sSteps_CuttackRupa_Bhagi},
    {MAP_CUTTACK_RUPA, LOCALID_CUTTACK_RUPA_SURESH, 0, 0, 1, sSteps_CuttackRupa_Suresh},
    {MAP_CUTTACK_RUPA, LOCALID_CUTTACK_RUPA_FILINGS, 0, 0, 4, sSteps_CuttackRupa_Filings},
    {MAP_CUTTACK_RUPA, LOCALID_CUTTACK_RUPA_PRAMODA, 0, 0, 1, sSteps_CuttackRupa_Pramoda},
    {MAP_CUTTACK_RUPA, LOCALID_CUTTACK_RUPA_FARUK, 0, 0, 1, sSteps_CuttackRupa_Faruk},
    {MAP_CUTTACK_RUPA, LOCALID_CUTTACK_RUPA_MADHAB, 0, 0, 3, sSteps_CuttackRupa_Madhab},
    {MAP_CUTTACK_RUPA, LOCALID_CUTTACK_RUPA_FATIK, 0, 0, 1, sSteps_CuttackRupa_Fatik},
    {MAP_CUTTACK_RUPA, LOCALID_CUTTACK_RUPA_COIN, 0, 8, 3, sSteps_CuttackRupa_Coin},
    {MAP_CUTTACK_RUPA, LOCALID_CUTTACK_RUPA_MOTH, 0, 0, 4, sSteps_CuttackRupa_Moth},
    {MAP_CUTTACK_RUPA, LOCALID_CUTTACK_RUPA_ANNADA, 0, 0, 1, sSteps_CuttackRupa_Annada},
    {MAP_CUTTACK_RUPA, LOCALID_CUTTACK_RUPA_SWEEP, 0, 0, 4, sSteps_CuttackRupa_Sweep},
    {MAP_CUTTACK_RUPA, LOCALID_CUTTACK_RUPA_TUTUL, 0, 0, 3, sSteps_CuttackRupa_Tutul},
    {MAP_CUTTACK_RUPA, LOCALID_CUTTACK_RUPA_WATCH, 0, 0, 4, sSteps_CuttackRupa_Watch},
    {MAP_CUTTACK_RUPA, LOCALID_CUTTACK_RUPA_JHILI, 0, 0, 4, sSteps_CuttackRupa_Jhili},
    {MAP_CUTTACK_RUPA, LOCALID_CUTTACK_RUPA_BATSMAN, 0, 0, 3, sSteps_CuttackRupa_Batsman},
    {MAP_CUTTACK_RUPA, LOCALID_CUTTACK_RUPA_FIELDER, 0, 0, 2, sSteps_CuttackRupa_Fielder},
    {MAP_CUTTACK_RUPA, LOCALID_CUTTACK_RUPA_PAPA, 0, 0, 3, sSteps_CuttackRupa_Papa},
    {MAP_CUTTACK_RUPA, LOCALID_CUTTACK_RUPA_MOAT, 0, 0, 2, sSteps_CuttackRupa_Moat},
    {MAP_CUTTACK_RUPA, LOCALID_CUTTACK_RUPA_TINK, 0, 0, 1, sSteps_CuttackRupa_Tink},
    {MAP_CUTTACK_RUPA, LOCALID_CUTTACK_RUPA_TINK2, 0, 0, 1, sSteps_CuttackRupa_Tink2},
    {MAP_CUTTACK_RUPA, LOCALID_CUTTACK_RUPA_SARAT_O, 0, 0, 1, sSteps_CuttackRupa_SaratO},
    {MAP_CUTTACK_RUPA, LOCALID_CUTTACK_RUPA_PRASANTA, 0, 0, 2, sSteps_CuttackRupa_Prasanta},
    {MAP_RUPA_SMITHY, LOCALID_RUPA_SMITHY_KANHEI, 0, 0, 3, sSteps_RupaSmithy_Kanhei},
    {MAP_RUPA_SMITHY, LOCALID_RUPA_SMITHY_RUPALI, 0, 0, 2, sSteps_RupaSmithy_Rupali},
    {MAP_RUPA_LISTENER, LOCALID_RUPA_LISTENER_SUMITRA, 0, 0, 4, sSteps_RupaListener_Sumitra},
    {MAP_CUTTACK_WALL, LOCALID_CUTTACK_WALL_TINK, 0, 0, 2, sSteps_CuttackWall_Tink},
    {MAP_DIPAJALA_LOW, LOCALID_DIPAJALA_LOW_POST0, 0, 0, 3, sSteps_DipajalaLow_Post0},
    {MAP_DIPAJALA_LOW, LOCALID_DIPAJALA_LOW_POST1, 0, 0, 4, sSteps_DipajalaLow_Post1},
    {MAP_DIPAJALA_LOW, LOCALID_DIPAJALA_LOW_POST2, 0, 0, 4, sSteps_DipajalaLow_Post2},
    {MAP_DIPAJALA_LOW, LOCALID_DIPAJALA_LOW_POST3, 0, 0, 1, sSteps_DipajalaLow_Post3},
    {MAP_DIPAJALA_LOW, LOCALID_DIPAJALA_LOW_POST4, 0, 0, 3, sSteps_DipajalaLow_Post4},
    {MAP_DIPAJALA_LOW, LOCALID_DIPAJALA_LOW_POST5, 0, 0, 3, sSteps_DipajalaLow_Post5},
    {MAP_DIPAJALA_LOW, LOCALID_DIPAJALA_LOW_POST6, 0, 0, 3, sSteps_DipajalaLow_Post6},
    {MAP_DIPAJALA_LOW, LOCALID_DIPAJALA_LOW_POST7, 0, 0, 1, sSteps_DipajalaLow_Post7},
    {MAP_DIPAJALA_LOW, LOCALID_DIPAJALA_LOW_CORAL0, 0, 0, 1, sSteps_DipajalaLow_Coral0},
    {MAP_DIPAJALA_LOW, LOCALID_DIPAJALA_LOW_CORAL1, 0, 0, 1, sSteps_DipajalaLow_Coral1},
    {MAP_DIPAJALA_LOW, LOCALID_DIPAJALA_LOW_CORAL2, 0, 0, 1, sSteps_DipajalaLow_Coral2},
    {MAP_DIPAJALA_LOW, LOCALID_DIPAJALA_LOW_CORAL3, 0, 0, 1, sSteps_DipajalaLow_Coral3},
    {MAP_DIPAJALA_LOW, LOCALID_DIPAJALA_LOW_CORAL4, 0, 0, 1, sSteps_DipajalaLow_Coral4},
    {MAP_DIPAJALA_LOW, LOCALID_DIPAJALA_LOW_GUEST, 0, 0, 3, sSteps_DipajalaLow_Guest},
    {MAP_DIPAJALA_LOW, LOCALID_DIPAJALA_LOW_HERON1, 0, 0, 3, sSteps_DipajalaLow_Heron1},
    {MAP_DIPAJALA_LOW, LOCALID_DIPAJALA_LOW_HERON2, 0, 0, 3, sSteps_DipajalaLow_Heron2},
    {MAP_DIPAJALA_LOW, LOCALID_DIPAJALA_LOW_WINGS, 0, 0, 1, sSteps_DipajalaLow_Wings},
    {MAP_DIPAJALA_LOW, LOCALID_DIPAJALA_LOW_NAU, 0, 0, 1, sSteps_DipajalaLow_Nau},
    {MAP_DIPAJALA_LOW, LOCALID_DIPAJALA_LOW_PHULI, 0, 0, 2, sSteps_DipajalaLow_Phuli},
    {MAP_DIPAJALA_LOW, LOCALID_DIPAJALA_LOW_GADADHAR, 0, 0, 3, sSteps_DipajalaLow_Gadadhar},
    {MAP_DIPAJALA_CLASS, LOCALID_DIPAJALA_CLASS_GOLDIE, 0, 0, 3, sSteps_DipajalaClass_Goldie},
    {MAP_DIPAJALA_CLASS, LOCALID_DIPAJALA_CLASS_GOLDIE2, 0, 0, 4, sSteps_DipajalaClass_Goldie2},
    {MAP_DIPAJALA_CLASS, LOCALID_DIPAJALA_CLASS_SIR, 0, 0, 1, sSteps_DipajalaClass_Sir},
    {MAP_DIPAJALA_CLASS, LOCALID_DIPAJALA_CLASS_FRY1, 0, 0, 2, sSteps_DipajalaClass_Fry1},
    {MAP_DIPAJALA_CLASS, LOCALID_DIPAJALA_CLASS_FRY2, 0, 0, 2, sSteps_DipajalaClass_Fry2},
    {MAP_DIPAJALA_CLASS, LOCALID_DIPAJALA_CLASS_FRY3, 0, 0, 2, sSteps_DipajalaClass_Fry3},
    {MAP_DIPAJALA_CLASS, LOCALID_DIPAJALA_CLASS_MILO, 0, 0, 3, sSteps_DipajalaClass_Milo},
    {MAP_DIPAJALA_CLASS, LOCALID_DIPAJALA_CLASS_FEEB2, 0, 0, 2, sSteps_DipajalaClass_Feeb2},
    {MAP_DIPAJALA_INFANTS, LOCALID_DIPAJALA_INFANTS_REM1, 0, 0, 4, sSteps_DipajalaInfants_Rem1},
    {MAP_DIPAJALA_INFANTS, LOCALID_DIPAJALA_INFANTS_LUV1, 0, 0, 1, sSteps_DipajalaInfants_Luv1},
    {MAP_DIPAJALA_INFANTS, LOCALID_DIPAJALA_INFANTS_LUV2, 0, 0, 1, sSteps_DipajalaInfants_Luv2},
    {MAP_DIPAJALA_PARLOUR, LOCALID_DIPAJALA_PARLOUR_LADY, 0, 0, 1, sSteps_DipajalaParlour_Lady},
    {MAP_DIPAJALA_THEN, LOCALID_DIPAJALA_THEN_NARANA, 0, 0, 1, sSteps_DipajalaThen_Narana},
    {MAP_DIPAJALA_THEN, LOCALID_DIPAJALA_THEN_HALADHAR_T, 0, 0, 2, sSteps_DipajalaThen_HaladharT},
    {MAP_DIPAJALA_THEN, LOCALID_DIPAJALA_THEN_SULOCHANA_T, 0, 0, 2, sSteps_DipajalaThen_SulochanaT},
    {MAP_DIPAJALA_THEN, LOCALID_DIPAJALA_THEN_BHABANI_T, 0, 0, 1, sSteps_DipajalaThen_BhabaniT},
    {MAP_DIPAJALA_THEN, LOCALID_DIPAJALA_THEN_RASMI_T, 0, 0, 3, sSteps_DipajalaThen_RasmiT},
    {MAP_DIPAJALA_THEN, LOCALID_DIPAJALA_THEN_COUNT_T, 0, 0, 1, sSteps_DipajalaThen_CountT},
    {MAP_DIPAJALA_THEN, LOCALID_DIPAJALA_THEN_KUMUDINI_T, 0, 0, 4, sSteps_DipajalaThen_KumudiniT},
    {MAP_DIPAJALA_THEN, LOCALID_DIPAJALA_THEN_DANCER, 0, 0, 3, sSteps_DipajalaThen_Dancer},
    {MAP_DIPAJALA_THEN, LOCALID_DIPAJALA_THEN_PEEP, 0, 0, 2, sSteps_DipajalaThen_Peep},
    {MAP_DIPAJALA_THEN, LOCALID_DIPAJALA_THEN_BIDYADHAR_T, 0, 0, 4, sSteps_DipajalaThen_BidyadharT},
    {MAP_DIPAJALA_THEN, LOCALID_DIPAJALA_THEN_LADDER, 0, 0, 3, sSteps_DipajalaThen_Ladder},
    {MAP_DIPAJALA_THEN, LOCALID_DIPAJALA_THEN_SANATAN, 0, 0, 2, sSteps_DipajalaThen_Sanatan},
    {MAP_DIPAJALA_THEN, LOCALID_DIPAJALA_THEN_STAR_T, 0, 0, 2, sSteps_DipajalaThen_StarT},
    {MAP_DIPAJALA_THEN, LOCALID_DIPAJALA_THEN_SMALL, 0, 0, 1, sSteps_DipajalaThen_Small},
    {MAP_NUA_DIPAJALA_WATER, LOCALID_NUA_DIPAJALA_WATER_BINODINI, 0, 0, 1, sSteps_NuaDipajalaWater_Binodini},
    {MAP_NUA_DIPAJALA_WATER, LOCALID_NUA_DIPAJALA_WATER_KARP0, 0, 0, 2, sSteps_NuaDipajalaWater_Karp0},
    {MAP_NUA_DIPAJALA_WATER, LOCALID_NUA_DIPAJALA_WATER_KARP1, 0, 0, 2, sSteps_NuaDipajalaWater_Karp1},
    {MAP_NUA_DIPAJALA_WATER, LOCALID_NUA_DIPAJALA_WATER_KARP2, 0, 0, 2, sSteps_NuaDipajalaWater_Karp2},
    {MAP_NUA_DIPAJALA_WATER, LOCALID_NUA_DIPAJALA_WATER_KARP3, 0, 0, 2, sSteps_NuaDipajalaWater_Karp3},
    {MAP_NUA_DIPAJALA_WATER, LOCALID_NUA_DIPAJALA_WATER_KARP4, 0, 0, 1, sSteps_NuaDipajalaWater_Karp4},
    {MAP_NUA_DIPAJALA_WATER, LOCALID_NUA_DIPAJALA_WATER_KARP5, 0, 0, 1, sSteps_NuaDipajalaWater_Karp5},
    {MAP_NUA_DIPAJALA_WATER, LOCALID_NUA_DIPAJALA_WATER_KARP6, 0, 0, 1, sSteps_NuaDipajalaWater_Karp6},
    {MAP_NUA_DIPAJALA_WATER, LOCALID_NUA_DIPAJALA_WATER_KARP7, 0, 0, 1, sSteps_NuaDipajalaWater_Karp7},
    {MAP_NUA_DIPAJALA_WATER, LOCALID_NUA_DIPAJALA_WATER_SMALL, 0, 0, 2, sSteps_NuaDipajalaWater_Small},
    {MAP_NUA_DIPAJALA_WATER, LOCALID_NUA_DIPAJALA_WATER_GYAR, 0, 0, 4, sSteps_NuaDipajalaWater_Gyar},
    {MAP_NUA_DIPAJALA_WATER, LOCALID_NUA_DIPAJALA_WATER_DRA0, 0, 0, 1, sSteps_NuaDipajalaWater_Dra0},
    {MAP_NUA_DIPAJALA_WATER, LOCALID_NUA_DIPAJALA_WATER_DRA1, 0, 0, 1, sSteps_NuaDipajalaWater_Dra1},
    {MAP_NUA_DIPAJALA_WATER, LOCALID_NUA_DIPAJALA_WATER_DRA2, 0, 0, 1, sSteps_NuaDipajalaWater_Dra2},
    {MAP_NUA_DIPAJALA_WATER, LOCALID_NUA_DIPAJALA_WATER_DRA3, 0, 0, 1, sSteps_NuaDipajalaWater_Dra3},
    {MAP_NUA_DIPAJALA_WATER, LOCALID_NUA_DIPAJALA_WATER_STUCK, 0, 0, 2, sSteps_NuaDipajalaWater_Stuck},
    {MAP_NUA_DIPAJALA_WATER, LOCALID_NUA_DIPAJALA_WATER_DRAG, 0, 0, 2, sSteps_NuaDipajalaWater_Drag},
    {MAP_NUA_DIPAJALA_WATER, LOCALID_NUA_DIPAJALA_WATER_RIO0, 0, 0, 4, sSteps_NuaDipajalaWater_Rio0},
    {MAP_NUA_DIPAJALA_WATER, LOCALID_NUA_DIPAJALA_WATER_RIO1, 0, 0, 4, sSteps_NuaDipajalaWater_Rio1},
    {MAP_NUA_DIPAJALA_WATER, LOCALID_NUA_DIPAJALA_WATER_RIO2, 0, 0, 4, sSteps_NuaDipajalaWater_Rio2},
    {MAP_NUA_DIPAJALA_WATER, LOCALID_NUA_DIPAJALA_WATER_BLIND, 0, 0, 4, sSteps_NuaDipajalaWater_Blind},
    {MAP_NUA_DIPAJALA_WATER, LOCALID_NUA_DIPAJALA_WATER_LUCA, 0, 0, 3, sSteps_NuaDipajalaWater_Luca},
    {MAP_NUA_DIPAJALA_WOOD, LOCALID_NUA_DIPAJALA_WOOD_BULB0, 0, 0, 2, sSteps_NuaDipajalaWood_Bulb0},
    {MAP_NUA_DIPAJALA_WOOD, LOCALID_NUA_DIPAJALA_WOOD_BULB1, 0, 0, 2, sSteps_NuaDipajalaWood_Bulb1},
    {MAP_NUA_DIPAJALA_WOOD, LOCALID_NUA_DIPAJALA_WOOD_BULB2, 0, 0, 2, sSteps_NuaDipajalaWood_Bulb2},
    {MAP_NUA_DIPAJALA_WOOD, LOCALID_NUA_DIPAJALA_WOOD_BULB3, 0, 0, 2, sSteps_NuaDipajalaWood_Bulb3},
    {MAP_NUA_DIPAJALA_WOOD, LOCALID_NUA_DIPAJALA_WOOD_BULB4, 0, 0, 2, sSteps_NuaDipajalaWood_Bulb4},
    {MAP_NUA_DIPAJALA_WOOD, LOCALID_NUA_DIPAJALA_WOOD_GREY, 0, 0, 4, sSteps_NuaDipajalaWood_Grey},
    {MAP_NUA_DIPAJALA_WOOD, LOCALID_NUA_DIPAJALA_WOOD_IVY, 0, 0, 3, sSteps_NuaDipajalaWood_Ivy},
    {MAP_NUA_DIPAJALA_WOOD, LOCALID_NUA_DIPAJALA_WOOD_VAPOREON, 0, 0, 4, sSteps_NuaDipajalaWood_Vaporeon},
    {MAP_NUA_DIPAJALA_WOOD, LOCALID_NUA_DIPAJALA_WOOD_JOLTEON, 0, 0, 3, sSteps_NuaDipajalaWood_Jolteon},
    {MAP_NUA_DIPAJALA_WOOD, LOCALID_NUA_DIPAJALA_WOOD_FLAREON, 0, 0, 1, sSteps_NuaDipajalaWood_Flareon},
    {MAP_NUA_DIPAJALA_WOOD, LOCALID_NUA_DIPAJALA_WOOD_UMBREON, 0, 0, 2, sSteps_NuaDipajalaWood_Umbreon},
    {MAP_NUA_DIPAJALA_WOOD, LOCALID_NUA_DIPAJALA_WOOD_ESPEON, 0, 0, 1, sSteps_NuaDipajalaWood_Espeon},
    {MAP_NUA_DIPAJALA_WOOD, LOCALID_NUA_DIPAJALA_WOOD_LEAFEON, 0, 0, 1, sSteps_NuaDipajalaWood_Leafeon},
    {MAP_NUA_DIPAJALA_WOOD, LOCALID_NUA_DIPAJALA_WOOD_GLACEON, 0, 0, 2, sSteps_NuaDipajalaWood_Glaceon},
    {MAP_NUA_DIPAJALA_WOOD, LOCALID_NUA_DIPAJALA_WOOD_SYLVEON, 0, 0, 2, sSteps_NuaDipajalaWood_Sylveon},
    {MAP_NUA_DIPAJALA_WOOD, LOCALID_NUA_DIPAJALA_WOOD_VEE, 0, 0, 1, sSteps_NuaDipajalaWood_Vee},
    {MAP_NUA_DIPAJALA_WOOD, LOCALID_NUA_DIPAJALA_WOOD_KIR0, 0, 0, 1, sSteps_NuaDipajalaWood_Kir0},
    {MAP_NUA_DIPAJALA_WOOD, LOCALID_NUA_DIPAJALA_WOOD_KIR1, 0, 0, 1, sSteps_NuaDipajalaWood_Kir1},
    {MAP_NUA_DIPAJALA_WOOD, LOCALID_NUA_DIPAJALA_WOOD_KIR2, 0, 0, 1, sSteps_NuaDipajalaWood_Kir2},
    {MAP_NUA_DIPAJALA_WOOD, LOCALID_NUA_DIPAJALA_WOOD_KIR3, 0, 0, 1, sSteps_NuaDipajalaWood_Kir3},
    {MAP_NUA_DIPAJALA_WOOD, LOCALID_NUA_DIPAJALA_WOOD_KIR4, 0, 0, 1, sSteps_NuaDipajalaWood_Kir4},
    {MAP_NUA_DIPAJALA_WOOD, LOCALID_NUA_DIPAJALA_WOOD_LAST, 0, 0, 1, sSteps_NuaDipajalaWood_Last},
    {MAP_NUA_DIPAJALA_WOOD, LOCALID_NUA_DIPAJALA_WOOD_GARD, 0, 0, 1, sSteps_NuaDipajalaWood_Gard},
    {MAP_NUA_DIPAJALA_WOOD, LOCALID_NUA_DIPAJALA_WOOD_LAST2, 0, 0, 4, sSteps_NuaDipajalaWood_Last2},
    {MAP_NUA_DIPAJALA_WOOD, LOCALID_NUA_DIPAJALA_WOOD_X3, 0, 0, 1, sSteps_NuaDipajalaWood_X3},
    {MAP_IB_VALLEY, LOCALID_IB_VALLEY_BASUMATI, 0, 0, 2, sSteps_IbValley_Basumati},
    {MAP_IB_VALLEY, LOCALID_IB_VALLEY_TUKULU, 0, 0, 3, sSteps_IbValley_Tukulu},
    {MAP_SAMBALPUR, LOCALID_SAMBALPUR_ACHYUT, 0, 0, 3, sSteps_Sambalpur_Achyut},
    {MAP_SAMBALPUR, LOCALID_SAMBALPUR_SUHASINI, 0, 0, 2, sSteps_Sambalpur_Suhasini},
    {MAP_SAMBALPUR, LOCALID_SAMBALPUR_BANAMALI, 0, 0, 1, sSteps_Sambalpur_Banamali},
    {MAP_SAMBALPUR, LOCALID_SAMBALPUR_GHANASHYAM, 0, 0, 2, sSteps_Sambalpur_Ghanashyam},
    {MAP_SAMBALPUR, LOCALID_SAMBALPUR_CHHABI, 0, 0, 4, sSteps_Sambalpur_Chhabi},
    {MAP_KORAPUT_ROAD, LOCALID_KORAPUT_ROAD_DHANURJAY, 0, 0, 4, sSteps_KoraputRoad_Dhanurjay},
    {MAP_KORAPUT, LOCALID_KORAPUT_HEMANT, 0, 0, 3, sSteps_Koraput_Hemant},
    {MAP_KORAPUT, LOCALID_KORAPUT_LACHHMA, 0, 0, 4, sSteps_Koraput_Lachhma},
    {MAP_KORAPUT, LOCALID_KORAPUT_BUDRA, 0, 0, 2, sSteps_Koraput_Budra},
    {MAP_KORAPUT, LOCALID_KORAPUT_FLY1, 0, 0, 3, sSteps_Koraput_Fly1},
    {MAP_COAST_ROAD, LOCALID_COAST_ROAD_DOLAGOBINDA, 0, 0, 1, sSteps_CoastRoad_Dolagobinda},
    {MAP_COAST_ROAD, LOCALID_COAST_ROAD_GARGA, 0, 0, 1, sSteps_CoastRoad_Garga},
    {MAP_COAST_ROAD, LOCALID_COAST_ROAD_BULIA, 0, 0, 4, sSteps_CoastRoad_Bulia},
    {MAP_COAST_ROAD, LOCALID_COAST_ROAD_TIKI, 0, 0, 3, sSteps_CoastRoad_Tiki},
    {MAP_COAST_ROAD, LOCALID_COAST_ROAD_KEEPER, 0, 0, 4, sSteps_CoastRoad_Keeper},
    {MAP_COAST_ROAD, LOCALID_COAST_ROAD_GULL, 0, 0, 3, sSteps_CoastRoad_Gull},
    {MAP_COAST_ROAD, LOCALID_COAST_ROAD_SEBATI, 0, 0, 3, sSteps_CoastRoad_Sebati},
    {MAP_BALUGAON_WHOLE, LOCALID_BALUGAON_WHOLE_ANANYA, 0, 0, 3, sSteps_BalugaonWhole_Ananya},
    {MAP_BALUGAON_WHOLE, LOCALID_BALUGAON_WHOLE_TUKUNA, 0, 0, 2, sSteps_BalugaonWhole_Tukuna},
    {MAP_BALUGAON_WHOLE, LOCALID_BALUGAON_WHOLE_MAUSI, 0, 0, 4, sSteps_BalugaonWhole_Mausi},
    {MAP_BALUGAON_WHOLE, LOCALID_BALUGAON_WHOLE_FISHER, 0, 0, 4, sSteps_BalugaonWhole_Fisher},
    {MAP_BALUGAON_WHOLE, LOCALID_BALUGAON_WHOLE_WOOPER, 0, 0, 2, sSteps_BalugaonWhole_Wooper},
    {MAP_BALUGAON_WHOLE, LOCALID_BALUGAON_WHOLE_KUKU3, 0, 0, 2, sSteps_BalugaonWhole_Kuku3},
    {MAP_BALUGAON_WHOLE, LOCALID_BALUGAON_WHOLE_KUKU, 0, 0, 2, sSteps_BalugaonWhole_Kuku},
    {MAP_BALUGAON_WHOLE, LOCALID_BALUGAON_WHOLE_PHANPY, 0, 0, 1, sSteps_BalugaonWhole_Phanpy},
    {MAP_BALUGAON_WHOLE, LOCALID_BALUGAON_WHOLE_SAHOO, 0, 0, 2, sSteps_BalugaonWhole_Sahoo},
    {MAP_BALUGAON_WHOLE, LOCALID_BALUGAON_WHOLE_MILTANK, 0, 0, 3, sSteps_BalugaonWhole_Miltank},
    {MAP_BALUGAON_WHOLE, LOCALID_BALUGAON_WHOLE_BOATMAN, 0, 0, 3, sSteps_BalugaonWhole_Boatman},
    {MAP_BALUGAON_WHOLE, LOCALID_BALUGAON_WHOLE_GULL, 0, 0, 3, sSteps_BalugaonWhole_Gull},
    {MAP_BALUGAON_WHOLE, LOCALID_BALUGAON_WHOLE_PRASANTA7, 0, 0, 1, sSteps_BalugaonWhole_Prasanta7},
    {MAP_BALUGAON_WHOLE, LOCALID_BALUGAON_WHOLE_IRAVATI7, 0, 0, 1, sSteps_BalugaonWhole_Iravati7},
    {MAP_BALUGAON_WHOLE, LOCALID_BALUGAON_WHOLE_VAMSI7, 0, 0, 3, sSteps_BalugaonWhole_Vamsi7},
    {MAP_ROUND_SEATS, LOCALID_ROUND_SEATS_MALATI7, 0, 0, 2, sSteps_RoundSeats_Malati7},
    {MAP_ROUND_SEATS, LOCALID_ROUND_SEATS_MOTH, 0, 0, 2, sSteps_RoundSeats_Moth},
    {MAP_ROUND_POST, LOCALID_ROUND_POST_CLERK, 0, 0, 3, sSteps_RoundPost_Clerk},
    {MAP_JONAKI_DECK, LOCALID_JONAKI_DECK_NAZIR, 0, 0, 3, sSteps_JonakiDeck_Nazir},
    {MAP_JONAKI_DECK, LOCALID_JONAKI_DECK_PEL, 0, 0, 3, sSteps_JonakiDeck_Pel},
    {MAP_JONAKI_BELOW, LOCALID_JONAKI_BELOW_PETER, 0, 0, 2, sSteps_JonakiBelow_Peter},
    {MAP_JONAKI_BELOW, LOCALID_JONAKI_BELOW_BIJU, 0, 0, 3, sSteps_JonakiBelow_Biju},
    {MAP_JONAKI_BELOW, LOCALID_JONAKI_BELOW_MONTU, 0, 0, 3, sSteps_JonakiBelow_Montu},
    {MAP_SUNDARBANS, LOCALID_SUNDARBANS_PHULMONI, 0, 0, 1, sSteps_Sundarbans_Phulmoni},
    {MAP_SUNDARBANS, LOCALID_SUNDARBANS_KALU, 0, 0, 2, sSteps_Sundarbans_Kalu},
    {MAP_SUNDARBANS, LOCALID_SUNDARBANS_TUKTUKI, 0, 0, 1, sSteps_Sundarbans_Tuktuki},
    {MAP_SUNDARBANS, LOCALID_SUNDARBANS_GOURI, 0, 0, 3, sSteps_Sundarbans_Gouri},
    {MAP_SUNDARBANS_SCHOOL, LOCALID_SUNDARBANS_SCHOOL_ANIL, 0, 0, 2, sSteps_SundarbansSchool_Anil},
    {MAP_MAJULI, LOCALID_MAJULI_LOKNATH, 0, 0, 3, sSteps_Majuli_Loknath},
    {MAP_MAJULI, LOCALID_MAJULI_BHASKAR, 0, 0, 1, sSteps_Majuli_Bhaskar},
    {MAP_MAJULI, LOCALID_MAJULI_JONMONI, 0, 0, 3, sSteps_Majuli_Jonmoni},
    {MAP_MAJULI, LOCALID_MAJULI_BOGI, 0, 0, 2, sSteps_Majuli_Bogi},
    {MAP_MAJULI, LOCALID_MAJULI_ZAPDOS, 0, 0, 1, sSteps_Majuli_Zapdos},
    {MAP_MAJULI, LOCALID_MAJULI_NILIM4, 0, 0, 4, sSteps_Majuli_Nilim4},
    {MAP_MEGHALAYA, LOCALID_MEGHALAYA_DAPHI, 0, 0, 1, sSteps_Meghalaya_Daphi},
    {MAP_MEGHALAYA, LOCALID_MEGHALAYA_WANLAM, 0, 0, 3, sSteps_Meghalaya_Wanlam},
    {MAP_MEGHALAYA, LOCALID_MEGHALAYA_SHANLANG, 0, 0, 2, sSteps_Meghalaya_Shanlang},
    {MAP_MEGHALAYA, LOCALID_MEGHALAYA_PHIDALIA, 0, 0, 1, sSteps_Meghalaya_Phidalia},
    {MAP_MEGHALAYA_HOUSE, LOCALID_MEGHALAYA_HOUSE_BREMLY, 0, 0, 1, sSteps_MeghalayaHouse_Bremly},
    {MAP_MUNSIYARI, LOCALID_MUNSIYARI_HARISH7, 0, 0, 1, sSteps_Munsiyari_Harish7},
    {MAP_MUNSIYARI, LOCALID_MUNSIYARI_TASHI, 0, 0, 4, sSteps_Munsiyari_Tashi},
    {MAP_MUNSIYARI, LOCALID_MUNSIYARI_GOMTI, 0, 0, 3, sSteps_Munsiyari_Gomti},
    {MAP_MUNSIYARI, LOCALID_MUNSIYARI_BHAGAT, 0, 0, 2, sSteps_Munsiyari_Bhagat},
    {MAP_MUNSIYARI, LOCALID_MUNSIYARI_ARTICUNO, 0, 0, 4, sSteps_Munsiyari_Articuno},
    {MAP_MUNSIYARI, LOCALID_MUNSIYARI_PEMA4, 0, 0, 1, sSteps_Munsiyari_Pema4},
    {MAP_MUNSIYARI_HOUSE, LOCALID_MUNSIYARI_HOUSE_KAMLA, 0, 0, 4, sSteps_MunsiyariHouse_Kamla},
    {MAP_KUTCH, LOCALID_KUTCH_UMAR, 0, 0, 2, sSteps_Kutch_Umar},
    {MAP_KUTCH, LOCALID_KUTCH_LAKHI, 0, 0, 3, sSteps_Kutch_Lakhi},
    {MAP_KUTCH, LOCALID_KUTCH_VELJI, 0, 0, 2, sSteps_Kutch_Velji},
    {MAP_KUTCH, LOCALID_KUTCH_CAMEL, 0, 0, 3, sSteps_Kutch_Camel},
    {MAP_KUTCH, LOCALID_KUTCH_JIVAN4, 0, 0, 3, sSteps_Kutch_Jivan4},
    {MAP_KUTCH_HOUSE, LOCALID_KUTCH_HOUSE_RABIA, 0, 0, 2, sSteps_KutchHouse_Rabia},
    {MAP_KUTCH_HOUSE, LOCALID_KUTCH_HOUSE_SAKINA, 0, 0, 4, sSteps_KutchHouse_Sakina},
    {MAP_KUTTANAD, LOCALID_KUTTANAD_THANKAM, 0, 0, 2, sSteps_Kuttanad_Thankam},
    {MAP_KUTTANAD, LOCALID_KUTTANAD_KUTTAN, 0, 0, 1, sSteps_Kuttanad_Kuttan},
    {MAP_KUTTANAD, LOCALID_KUTTANAD_UNNI, 0, 0, 1, sSteps_Kuttanad_Unni},
    {MAP_KUTTANAD, LOCALID_KUTTANAD_DUCK, 0, 0, 4, sSteps_Kuttanad_Duck},
    {MAP_KUTTANAD_HOUSE, LOCALID_KUTTANAD_HOUSE_MATHAI, 0, 0, 3, sSteps_KuttanadHouse_Mathai},
    {MAP_MUMBAI, LOCALID_MUMBAI_SHANTARAM, 0, 0, 3, sSteps_Mumbai_Shantaram},
    {MAP_MUMBAI, LOCALID_MUMBAI_ZOYA, 0, 0, 2, sSteps_Mumbai_Zoya},
    {MAP_MUMBAI, LOCALID_MUMBAI_MOOSA, 0, 0, 3, sSteps_Mumbai_Moosa},
    {MAP_MUMBAI, LOCALID_MUMBAI_SHIRIN, 0, 0, 1, sSteps_Mumbai_Shirin},
    {MAP_MUMBAI, LOCALID_MUMBAI_SAVITA, 0, 0, 1, sSteps_Mumbai_Savita},
    {MAP_MUMBAI, LOCALID_MUMBAI_CROW, 0, 0, 3, sSteps_Mumbai_Crow},
    {MAP_MUMBAI_HOUSE, LOCALID_MUMBAI_HOUSE_DOLLY, 0, 0, 3, sSteps_MumbaiHouse_Dolly},
    {MAP_THAR, LOCALID_THAR_KESAR, 0, 0, 2, sSteps_Thar_Kesar},
    {MAP_THAR, LOCALID_THAR_GHEWAR, 0, 0, 3, sSteps_Thar_Ghewar},
    {MAP_THAR, LOCALID_THAR_LACHHI, 0, 0, 4, sSteps_Thar_Lachhi},
    {MAP_THAR, LOCALID_THAR_MEHER, 0, 0, 1, sSteps_Thar_Meher},
    {MAP_THAR, LOCALID_THAR_NUMEL, 0, 0, 4, sSteps_Thar_Numel},
    {MAP_THAR_HOUSE, LOCALID_THAR_HOUSE_PUNARAM, 0, 0, 3, sSteps_TharHouse_Punaram},
    {MAP_PUNJAB, LOCALID_PUNJAB_GURNAM, 0, 0, 2, sSteps_Punjab_Gurnam},
    {MAP_PUNJAB, LOCALID_PUNJAB_SIMRAN, 0, 0, 4, sSteps_Punjab_Simran},
    {MAP_PUNJAB, LOCALID_PUNJAB_LADDI, 0, 0, 3, sSteps_Punjab_Laddi},
    {MAP_PUNJAB, LOCALID_PUNJAB_VEERAN, 0, 0, 3, sSteps_Punjab_Veeran},
    {MAP_PUNJAB, LOCALID_PUNJAB_STOUT, 0, 0, 1, sSteps_Punjab_Stout},
    {MAP_PUNJAB_HOUSE, LOCALID_PUNJAB_HOUSE_SURINDER, 0, 0, 3, sSteps_PunjabHouse_Surinder},
    {MAP_DELHI, LOCALID_DELHI_DUBEY, 0, 0, 1, sSteps_Delhi_Dubey},
    {MAP_DELHI, LOCALID_DELHI_DUBEY2, 0, 0, 1, sSteps_Delhi_Dubey2},
    {MAP_DELHI, LOCALID_DELHI_CHUNNI, 0, 0, 4, sSteps_Delhi_Chunni},
    {MAP_DELHI, LOCALID_DELHI_AYAAN, 0, 0, 2, sSteps_Delhi_Ayaan},
    {MAP_DELHI, LOCALID_DELHI_HARBANS, 0, 0, 3, sSteps_Delhi_Harbans},
    {MAP_DELHI, LOCALID_DELHI_NOOR, 0, 0, 1, sSteps_Delhi_Noor},
    {MAP_DELHI, LOCALID_DELHI_AIPOM, 0, 0, 3, sSteps_Delhi_Aipom},
    {MAP_DELHI_HOUSE, LOCALID_DELHI_HOUSE_ZUBAIR, 0, 0, 3, sSteps_DelhiHouse_Zubair},
    {MAP_LADAKH, LOCALID_LADAKH_STANZIN, 0, 0, 3, sSteps_Ladakh_Stanzin},
    {MAP_LADAKH, LOCALID_LADAKH_PADMA_L, 0, 0, 1, sSteps_Ladakh_PadmaL},
    {MAP_LADAKH, LOCALID_LADAKH_JIGMET, 0, 0, 4, sSteps_Ladakh_Jigmet},
    {MAP_LADAKH, LOCALID_LADAKH_RIGZIN, 0, 0, 3, sSteps_Ladakh_Rigzin},
    {MAP_LADAKH, LOCALID_LADAKH_YAK, 0, 0, 3, sSteps_Ladakh_Yak},
    {MAP_LADAKH_HOUSE, LOCALID_LADAKH_HOUSE_ANGMO, 0, 0, 3, sSteps_LadakhHouse_Angmo},
    {MAP_DHANUSHKODI, LOCALID_DHANUSHKODI_KUMARAN, 0, 0, 1, sSteps_Dhanushkodi_Kumaran},
    {MAP_DHANUSHKODI, LOCALID_DHANUSHKODI_VALLI, 0, 0, 1, sSteps_Dhanushkodi_Valli},
    {MAP_DHANUSHKODI, LOCALID_DHANUSHKODI_MUTHU, 0, 0, 4, sSteps_Dhanushkodi_Muthu},
    {MAP_DHANUSHKODI, LOCALID_DHANUSHKODI_ARUL, 0, 0, 1, sSteps_Dhanushkodi_Arul},
    {MAP_DHANUSHKODI, LOCALID_DHANUSHKODI_HEN, 0, 0, 3, sSteps_Dhanushkodi_Hen},
    {MAP_DHANUSHKODI_HOUSE, LOCALID_DHANUSHKODI_HOUSE_PANDIAN, 0, 0, 3, sSteps_DhanushkodiHouse_Pandian},
    {MAP_ANDAMANS, LOCALID_ANDAMANS_MERCY, 0, 0, 2, sSteps_Andamans_Mercy},
    {MAP_ANDAMANS, LOCALID_ANDAMANS_ANIL, 0, 0, 2, sSteps_Andamans_Anil},
    {MAP_ANDAMANS, LOCALID_ANDAMANS_ZUBEIDA, 0, 0, 1, sSteps_Andamans_Zubeida},
    {MAP_ANDAMANS, LOCALID_ANDAMANS_SAW_PAWL, 0, 0, 4, sSteps_Andamans_SawPawl},
    {MAP_ANDAMANS, LOCALID_ANDAMANS_RANI, 0, 0, 3, sSteps_Andamans_Rani},
    {MAP_ANDAMANS, LOCALID_ANDAMANS_CAT147, 0, 0, 2, sSteps_Andamans_Cat147},
    {MAP_ANDAMANS_HOUSE, LOCALID_ANDAMANS_HOUSE_MARTHA, 0, 0, 3, sSteps_AndamansHouse_Martha},
    {MAP_ERSAMA, LOCALID_ERSAMA_KARTIKA, 0, 0, 1, sSteps_Ersama_Kartika},
    {MAP_ERSAMA, LOCALID_ERSAMA_SHANTILATA, 0, 0, 1, sSteps_Ersama_Shantilata},
    {MAP_ERSAMA, LOCALID_ERSAMA_SUDARSHAN, 0, 0, 4, sSteps_Ersama_Sudarshan},
    {MAP_ERSAMA, LOCALID_ERSAMA_BIDYUT, 0, 0, 2, sSteps_Ersama_Bidyut},
    {MAP_ERSAMA, LOCALID_ERSAMA_TUKU, 0, 0, 2, sSteps_Ersama_Tuku},
    {MAP_ERSAMA, LOCALID_ERSAMA_COW, 0, 0, 3, sSteps_Ersama_Cow},
    {MAP_ERSAMA_HOUSE, LOCALID_ERSAMA_HOUSE_SABITA2, 0, 0, 3, sSteps_ErsamaHouse_Sabita2},
    {MAP_THE_DEEP, LOCALID_THE_DEEP_GYARA_D, 0, 0, 2, sSteps_TheDeep_GyaraD},
    {MAP_KHORDHA_DRUM, LOCALID_KHORDHA_DRUM_PALTU, 0, 1, 1, sSteps_KhordhaDrum_Paltu},
    {MAP_KHORDHA_DRUM, LOCALID_KHORDHA_DRUM_BILASINI, 0, 0, 3, sSteps_KhordhaDrum_Bilasini},
    {MAP_KHORDHA_SIX, LOCALID_KHORDHA_SIX_RENU, 0, 0, 4, sSteps_KhordhaSix_Renu},
    {MAP_KHORDHA_SIX, LOCALID_KHORDHA_SIX_MUNU, 0, 9, 1, sSteps_KhordhaSix_Munu},
    {MAP_KHORDHA_SIX, LOCALID_KHORDHA_SIX_GOLU, 0, 0, 1, sSteps_KhordhaSix_Golu},
    {MAP_KHORDHA_SIX, LOCALID_KHORDHA_SIX_UPENDRA, 0, 0, 3, sSteps_KhordhaSix_Upendra},
    {MAP_KHORDHA_SIX, LOCALID_KHORDHA_SIX_GUARD, 0, 0, 4, sSteps_KhordhaSix_Guard},
    {MAP_KHORDHA_DALMA, LOCALID_KHORDHA_DALMA_SAROJINI, 0, 0, 1, sSteps_KhordhaDalma_Sarojini},
    {MAP_KHORDHA_DALMA, LOCALID_KHORDHA_DALMA_KHUSI, 0, 0, 1, sSteps_KhordhaDalma_Khusi},
    {MAP_KHORDHA_ROAD_MILK, LOCALID_KHORDHA_ROAD_MILK_BHAGIRATHI, 0, 0, 1, sSteps_KhordhaRoadMilk_Bhagirathi},
    {MAP_KHORDHA_ROAD_MILK, LOCALID_KHORDHA_ROAD_MILK_RANJU, 0, 0, 1, sSteps_KhordhaRoadMilk_Ranju},
    {MAP_KHORDHA_ROAD_SEEDS, LOCALID_KHORDHA_ROAD_SEEDS_RASHMI, 0, 0, 1, sSteps_KhordhaRoadSeeds_Rashmi},
    {MAP_KHORDHA_ROAD_SEEDS, LOCALID_KHORDHA_ROAD_SEEDS_SEEDOT, 0, 8, 4, sSteps_KhordhaRoadSeeds_Seedot},
    {MAP_NEEM_SAHI_SHOP, LOCALID_NEEM_SAHI_SHOP_SATYABHAMA, 0, 0, 1, sSteps_NeemSahiShop_Satyabhama},
    {MAP_NEEM_SAHI_MATCH, LOCALID_NEEM_SAHI_MATCH_GIRIDHARI, 0, 0, 2, sSteps_NeemSahiMatch_Giridhari},
    {MAP_NEEM_SAHI_MATCH, LOCALID_NEEM_SAHI_MATCH_BIJAYA, 0, 0, 3, sSteps_NeemSahiMatch_Bijaya},
    {MAP_NEEM_SAHI_MATCH, LOCALID_NEEM_SAHI_MATCH_DINU, 0, 0, 2, sSteps_NeemSahiMatch_Dinu},
    {MAP_NEEM_SAHI_MATCH, LOCALID_NEEM_SAHI_MATCH_PAPA, 0, 0, 2, sSteps_NeemSahiMatch_Papa},
    {MAP_NEEM_SAHI_KEY, LOCALID_NEEM_SAHI_KEY_SWAGATIKA, 0, 0, 1, sSteps_NeemSahiKey_Swagatika},
    {MAP_NEEM_SAHI_KEY, LOCALID_NEEM_SAHI_KEY_PARROT, 0, 9, 3, sSteps_NeemSahiKey_Parrot},
    {MAP_BHUBANESWAR_HILL, LOCALID_BHUBANESWAR_HILL_DINABANDHU, 0, 0, 3, sSteps_BhubaneswarHill_Dinabandhu},
    {MAP_BHUBANESWAR_HILL, LOCALID_BHUBANESWAR_HILL_UMA, 0, 0, 4, sSteps_BhubaneswarHill_Uma},
    {MAP_BHUBANESWAR_FLUTE, LOCALID_BHUBANESWAR_FLUTE_NILAKANTHA, 0, 0, 1, sSteps_BhubaneswarFlute_Nilakantha},
    {MAP_BHUBANESWAR_FLUTE, LOCALID_BHUBANESWAR_FLUTE_CHARULATA, 0, 0, 1, sSteps_BhubaneswarFlute_Charulata},
    {MAP_CUTTACK_LATCH, LOCALID_CUTTACK_LATCH_KANAKALATA, 0, 0, 4, sSteps_CuttackLatch_Kanakalata},
    {MAP_CUTTACK_LATCH, LOCALID_CUTTACK_LATCH_STRANGER, 0, 0, 2, sSteps_CuttackLatch_Stranger},
    {MAP_CUTTACK_BANGLE, LOCALID_CUTTACK_BANGLE_CHANCHALA, 0, 0, 1, sSteps_CuttackBangle_Chanchala},
    {MAP_CUTTACK_BANGLE, LOCALID_CUTTACK_BANGLE_CHUNI, 0, 0, 2, sSteps_CuttackBangle_Chuni},
    {MAP_CUTTACK_TIN, LOCALID_CUTTACK_TIN_KAILASH, 0, 0, 3, sSteps_CuttackTin_Kailash},
    {MAP_CUTTACK_TIN, LOCALID_CUTTACK_TIN_NALINI, 0, 0, 1, sSteps_CuttackTin_Nalini},
    {MAP_CUTTACK_TIN, LOCALID_CUTTACK_TIN_CHAITAN, 0, 0, 4, sSteps_CuttackTin_Chaitan},
    {MAP_CUTTACK_TIN, LOCALID_CUTTACK_TIN_IPSITA, 0, 0, 3, sSteps_CuttackTin_Ipsita},
    {MAP_RUPA_MARKS, LOCALID_RUPA_MARKS_PRATIMA, 0, 0, 4, sSteps_RupaMarks_Pratima},
    {MAP_RUPA_SPEECH, LOCALID_RUPA_SPEECH_BABLA, 0, 0, 1, sSteps_RupaSpeech_Babla},
    {MAP_RUPA_SPEECH, LOCALID_RUPA_SPEECH_CROWD, 0, 0, 2, sSteps_RupaSpeech_Crowd},
    {MAP_RUPA_WHITES, LOCALID_RUPA_WHITES_SANJUKTA, 0, 0, 1, sSteps_RupaWhites_Sanjukta},
    {MAP_RUPA_WHITES, LOCALID_RUPA_WHITES_TUNU, 0, 0, 2, sSteps_RupaWhites_Tunu},
    {MAP_ROURKELA_SHIFT, LOCALID_ROURKELA_SHIFT_LIPI, 0, 0, 1, sSteps_RourkelaShift_Lipi},
    {MAP_ROURKELA_SHIFT, LOCALID_ROURKELA_SHIFT_SUNANDA, 0, 0, 1, sSteps_RourkelaShift_Sunanda},
    {MAP_ROURKELA_NIGHT, LOCALID_ROURKELA_NIGHT_MAMATA, 0, 0, 4, sSteps_RourkelaNight_Mamata},
    {MAP_ROURKELA_NIGHT, LOCALID_ROURKELA_NIGHT_DEBENDRA, 0, 0, 3, sSteps_RourkelaNight_Debendra},
    {MAP_ROURKELA_CLOCKS, LOCALID_ROURKELA_CLOCKS_BANKU, 0, 0, 3, sSteps_RourkelaClocks_Banku},
    {MAP_ROURKELA_CLOCKS, LOCALID_ROURKELA_CLOCKS_SANATAN, 0, 0, 4, sSteps_RourkelaClocks_Sanatan},
    {MAP_ROURKELA_TUBA, LOCALID_ROURKELA_TUBA_TULU, 0, 0, 3, sSteps_RourkelaTuba_Tulu},
    {MAP_ROURKELA_TUBA, LOCALID_ROURKELA_TUBA_GAJENDRA, 0, 0, 1, sSteps_RourkelaTuba_Gajendra},
    {MAP_SAMBALPUR_MAP, LOCALID_SAMBALPUR_MAP_BRUNDABAN, 0, 0, 2, sSteps_SambalpurMap_Brundaban},
    {MAP_SAMBALPUR_CHAIR, LOCALID_SAMBALPUR_CHAIR_SULATA, 0, 0, 1, sSteps_SambalpurChair_Sulata},
    {MAP_SAMBALPUR_CHAIR, LOCALID_SAMBALPUR_CHAIR_NAROTTAM, 0, 0, 1, sSteps_SambalpurChair_Narottam},
    {MAP_KORAPUT_WHISTLE, LOCALID_KORAPUT_WHISTLE_SUKRI, 0, 0, 4, sSteps_KoraputWhistle_Sukri},
    {MAP_KORAPUT_WHISTLE, LOCALID_KORAPUT_WHISTLE_BULI, 0, 0, 3, sSteps_KoraputWhistle_Buli},
    {MAP_KORAPUT_CHAIRS, LOCALID_KORAPUT_CHAIRS_HIRAMANI, 0, 0, 4, sSteps_KoraputChairs_Hiramani},
    {MAP_KORAPUT_CHAIRS, LOCALID_KORAPUT_CHAIRS_SANATAN, 0, 0, 1, sSteps_KoraputChairs_Sanatan},
    {MAP_SIMLIPAL_SONG, LOCALID_SIMLIPAL_SONG_BIRSING, 0, 0, 4, sSteps_SimlipalSong_Birsing},
    {MAP_SIMLIPAL_SONG, LOCALID_SIMLIPAL_SONG_MAINO, 0, 0, 3, sSteps_SimlipalSong_Maino},
    {MAP_SIMLIPAL_PRINTS, LOCALID_SIMLIPAL_PRINTS_RATHIA, 0, 0, 4, sSteps_SimlipalPrints_Rathia},
    {MAP_SIMLIPAL_PRINTS, LOCALID_SIMLIPAL_PRINTS_BIG, 0, 0, 1, sSteps_SimlipalPrints_Big},
    {MAP_SIMLIPAL_PRINTS, LOCALID_SIMLIPAL_PRINTS_SUNA, 0, 0, 2, sSteps_SimlipalPrints_Suna},
    {MAP_DALAGAON_BIRDS, LOCALID_DALAGAON_BIRDS_SANU, 0, 0, 2, sSteps_DalagaonBirds_Sanu},
    {MAP_DALAGAON_BIRDS, LOCALID_DALAGAON_BIRDS_RUKUNA, 0, 0, 3, sSteps_DalagaonBirds_Rukuna},
    {MAP_DALAGAON_BIRDS, LOCALID_DALAGAON_BIRDS_NIRUPA, 0, 0, 2, sSteps_DalagaonBirds_Nirupa},
    {MAP_NUA_KHEER, LOCALID_NUA_KHEER_RENUKA, 0, 0, 4, sSteps_NuaKheer_Renuka},
    {MAP_NUA_KHEER, LOCALID_NUA_KHEER_SAHADEB, 0, 0, 3, sSteps_NuaKheer_Sahadeb},
    {MAP_NUA_KHEER, LOCALID_NUA_KHEER_GUEST, 0, 0, 1, sSteps_NuaKheer_Guest},
    {MAP_NUA_CHAIR, LOCALID_NUA_CHAIR_SARALA, 0, 0, 4, sSteps_NuaChair_Sarala},
    {MAP_NUA_CHAIR, LOCALID_NUA_CHAIR_SARALA2, 0, 0, 4, sSteps_NuaChair_Sarala2},
    {MAP_NUA_CHAIR, LOCALID_NUA_CHAIR_SITTER, 0, 0, 1, sSteps_NuaChair_Sitter},
    {MAP_SUNDARBANS_DOOR, LOCALID_SUNDARBANS_DOOR_FULKUMARI, 0, 0, 4, sSteps_SundarbansDoor_Fulkumari},
    {MAP_CHANDI_BELLS, LOCALID_CHANDI_BELLS_GOKULA, 0, 0, 1, sSteps_ChandiBells_Gokula},
    {MAP_CHANDI_BELLS, LOCALID_CHANDI_BELLS_EXTRA, 0, 1, 4, sSteps_ChandiBells_Extra},
    {MAP_FOUR_BOAT, LOCALID_FOUR_BOAT_DUCK, 0, 0, 4, sSteps_FourBoat_Duck},
    {MAP_FOUR_BELL, LOCALID_FOUR_BELL_CRAB, 0, 0, 4, sSteps_FourBell_Crab},
    {MAP_FOUR_BUS, LOCALID_FOUR_BUS_BIKASH25, 0, 0, 2, sSteps_FourBus_Bikash25},
    {MAP_NUA_KULA, LOCALID_NUA_KULA_MOOMAL9, 0, 0, 2, sSteps_NuaKula_Moomal9},
    {MAP_NUA_KULA, LOCALID_NUA_KULA_HARPREET9, 0, 0, 1, sSteps_NuaKula_Harpreet9},
    {MAP_NUA_KULA, LOCALID_NUA_KULA_JEET9, 0, 0, 3, sSteps_NuaKula_Jeet9},
    {MAP_NUA_KULA, LOCALID_NUA_KULA_SELVI9, 0, 0, 3, sSteps_NuaKula_Selvi9},
    {MAP_NUA_KULA, LOCALID_NUA_KULA_JOSEPH9, 0, 0, 4, sSteps_NuaKula_Joseph9},
    {MAP_NUA_KULA, LOCALID_NUA_KULA_ANANYA9, 0, 0, 1, sSteps_NuaKula_Ananya9},
    {MAP_NUA_KULA, LOCALID_NUA_KULA_ALAKA, 0, 0, 1, sSteps_NuaKula_Alaka},
    {MAP_NUA_KULA, LOCALID_NUA_KULA_SUKADEV, 0, 0, 4, sSteps_NuaKula_Sukadev},
    {MAP_NUA_KULA, LOCALID_NUA_KULA_PRANATI, 0, 0, 1, sSteps_NuaKula_Pranati},
    {MAP_NUA_KULA, LOCALID_NUA_KULA_JOGESH, 0, 0, 3, sSteps_NuaKula_Jogesh},
    {MAP_NUA_KULA, LOCALID_NUA_KULA_GOLAK, 0, 0, 1, sSteps_NuaKula_Golak},
    {MAP_NUA_KULA, LOCALID_NUA_KULA_CAT, 0, 0, 2, sSteps_NuaKula_Cat},
    {MAP_NUA_KULA, LOCALID_NUA_KULA_NINE_ONE_FOUR, 0, 0, 4, sSteps_NuaKula_NineOneFour},
    {MAP_KULA_CUPS, LOCALID_KULA_CUPS_PUNARAM9, 0, 0, 3, sSteps_KulaCups_Punaram9},
};
