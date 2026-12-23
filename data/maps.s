#include "constants/global.h"
#include "constants/layouts.h"
#include "constants/map_types.h"
#include "constants/maps.h"
#include "constants/weather.h"
#include "constants/region_map_sections.h"
#include "constants/songs.h"
#include "constants/trainer_hill.h"
	.include "asm/macros.inc"
	.include "constants/constants.inc"

	.section .rodata

@ The one empty room behind every map and layout listed in data/maps/closed_maps.json
#if !IS_FRLG
	.align 2
ChakraClosedLayout::
	.4byte 1
	.4byte 1
	.4byte ChakraClosedBlocks
	.4byte ChakraClosedBlocks
	.4byte gTileset_BalugaonInDay
	.4byte gTileset_BalugaonInBDay
	.byte FALSE
	.byte 0, 0, 0
ChakraClosedBlocks:
	.2byte 0, 0, 0, 0
ChakraClosedEvents:
	.4byte 0, 0, 0, 0, 0
ChakraClosedMap::
	.4byte ChakraClosedLayout
	.4byte ChakraClosedEvents
	.4byte ChakraClosedScripts
	.4byte NULL
	.2byte MUS_NONE
	.2byte LAYOUT_BALUGAON_HOME
	.byte MAPSEC_BALUGAON
	.byte WEATHER_NONE
	.byte MAP_TYPE_INDOOR
	.byte 0
	.2byte MUS_NONE
	map_header_flags allow_cycling=FALSE, allow_escaping=FALSE, allow_running=TRUE, show_map_name=FALSE, write_specialvar_iseffect=FALSE, requires_flash=FALSE
	.byte MAP_BATTLE_SCENE_NORMAL
ChakraClosedScripts:
	.byte 0
	.align 2
#endif

	.include "data/layouts/layouts.inc"
	.include "data/layouts/layouts_table.inc"
	.include "data/maps/headers.inc"
	.include "data/maps/groups.inc"
	.include "data/maps/connections.inc"
