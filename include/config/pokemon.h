#ifndef GUARD_CONFIG_POKEMON_H
#define GUARD_CONFIG_POKEMON_H

// Species data settings
#define P_UPDATED_TYPES             GEN_LATEST
#define P_UPDATED_STATS             GEN_LATEST
#define P_UPDATED_ABILITIES         GEN_LATEST
#define P_UPDATED_EGG_GROUPS        GEN_LATEST
#define P_UPDATED_FRIENDSHIP        GEN_LATEST
#define P_UPDATED_EVS               GEN_LATEST
#define P_UPDATED_EXP_YIELDS        GEN_LATEST

// Learnsets
#define P_LVL_UP_LEARNSETS          GEN_LATEST
#define P_EVOLUTION_LEVEL_1_LEARN   GEN_LATEST

// Evolution settings
#define P_FRIENDSHIP_EVO_THRESHOLD   GEN_LATEST

// Breeding settings
#define P_NIDORAN_M_DITTO_BREED        GEN_LATEST
#define P_INCENSE_BREEDING             GEN_LATEST
#define P_EGG_HATCH_LEVEL              GEN_LATEST
#define P_BALL_INHERITANCE             GEN_LATEST
#define P_MOVE_INHERITANCE             GEN_LATEST
#define P_NATURE_INHERITANCE           GEN_LATEST
#define P_ABILITY_INHERITANCE          GEN_LATEST
#define P_EGG_MOVE_TRANSFER            GEN_LATEST
#define P_SCATTERBUG_LINE_FORM_BREED   SPECIES_SCATTERBUG_FANCY

// Species-specific settings
#define P_SHEDINJA_BALL             GEN_LATEST
#define P_KADABRA_EVERSTONE         GEN_LATEST
#define P_SHUCKLE_BERRY_JUICE       GEN_LATEST

// Species graphic settings
#define P_GENDER_DIFFERENCES            TRUE
#define P_CUSTOM_GENDER_DIFF_ICONS      TRUE
#define P_ARCEUS_UNIQUE_FORM_ICONS      GEN_LATEST
#define P_FOOTPRINTS                    TRUE
#define P_TWO_FRAME_FRONT_SPRITES       TRUE
#define P_GBA_STYLE_SPECIES_GFX         FALSE
#define P_GBA_STYLE_SPECIES_ICONS       FALSE
#define P_GBA_STYLE_SPECIES_FOOTPRINTS  FALSE

// Other settings
#define P_CRIES_ENABLED                  TRUE
#define P_LEGENDARY_PERFECT_IVS          GEN_LATEST
#define P_EV_CAP                         GEN_LATEST
#define P_SHOW_TERA_TYPE                 GEN_LATEST
#define P_TM_LITERACY                    GEN_LATEST
#define P_CAN_FORGET_HIDDEN_MOVE         TRUE
#define P_ASK_MOVE_CONFIRMATION          TRUE
#define P_EGG_CYCLE_LENGTH               GEN_LATEST
#define P_ONLY_OBTAINABLE_SHINIES        FALSE
#define P_NO_SHINIES_WITHOUT_POKEBALLS   FALSE
#define P_SHOW_DYNAMIC_TYPES             TRUE
#define P_BASE_HP_1_SHEDINJA_HANDLING    FALSE

// Learnset helper toggles
#define P_LEARNSET_HELPER_TEACHABLE      FALSE

// Flag settings
#define P_FLAG_FORCE_SHINY               0
#define P_FLAG_FORCE_NO_SHINY            0

#include "config/species_enabled.h"
#include "constants/sound.h"

// Sound related settings
#define P_MODIFIED_MEGA_CRIES            P_MEGA_EVOLUTIONS
#define P_MODIFIED_MEGA_CRY_MODE         CRY_MODE_HIGH_PITCH

// Pokédex
#define DONT_SKIP_GAPS                   0
#define SKIP_GAPS_EXCEPT_ONE             1
#define SKIP_GAPS_EXCEPT_BEFORE_AFTER    2
#define SKIP_ALL_GAPS                    3
#define P_SKIP_POKEDEX_GAPS              DONT_SKIP_GAPS

#endif // GUARD_CONFIG_POKEMON_H
