#ifndef GUARD_CONFIG_OVERWORLD_H
#define GUARD_CONFIG_OVERWORLD_H

// Movement config
#define OW_RUNNING_INDOORS          GEN_LATEST
#define SLOW_MOVEMENT_ON_STAIRS     FALSE

// Other settings
#define OW_POISON_DAMAGE                GEN_LATEST
#define OW_DOUBLE_APPROACH_WITH_ONE_MON FALSE
#define OW_HIDE_REPEAT_MAP_POPUP        FALSE
#define OW_WHITEOUT_CUTSCENE            GEN_LATEST
#define OW_DEFOG_FIELD_MOVE             TRUE
#define OW_ROCK_CLIMB_FIELD_MOVE        TRUE
#define OW_CHOOSE_FROM_PC_AND_PARTY     TRUE

// Item Obtain Description Box
#define OW_ITEM_DESCRIPTIONS_OFF        0
#define OW_ITEM_DESCRIPTIONS_FIRST_TIME 1
#define OW_ITEM_DESCRIPTIONS_ALWAYS     2
#define OW_SHOW_ITEM_DESCRIPTIONS       OW_ITEM_DESCRIPTIONS_OFF

// These generational defines only make a distinction for Berries and the OW_PC_MOVE_ORDER
#define GEN_6_XY GEN_6
#define GEN_6_ORAS GEN_COUNT + 1

// PC settings
#define OW_PC_PRESS_B               GEN_LATEST
#define OW_PC_JAPAN_WALDA_ICONS     TRUE
#define OW_PC_HEAL                  GEN_LATEST
#define OW_PC_MOVE_ORDER            GEN_LATEST
#define OW_PC_RELEASE_ITEM          GEN_LATEST

#define OW_BERRY_MUTATIONS             FALSE
#define OW_BERRY_MUTATION_CHANCE       25
#define OW_BERRY_MOISTURE              FALSE
#define OW_BERRY_ALWAYS_WATERABLE      FALSE
#define OW_BERRY_MULCH_USAGE           FALSE
#define OW_BERRY_WEEDS                 FALSE
#define OW_BERRY_PESTS                 FALSE
#define OW_BERRY_SIX_STAGES            FALSE

#define OW_BERRY_GROWTH_RATE           GEN_3
#define OW_BERRY_YIELD_RATE            GEN_3
#define OW_BERRY_DRAIN_RATE            GEN_6_ORAS
#define OW_BERRY_IMMORTAL              TRUE
#define OW_BERRY_COLORS                GEN_6_ORAS

// Overworld Pokémon
#define OW_POKEMON_OBJECT_EVENTS       TRUE
#define OW_SUBSTITUTE_PLACEHOLDER      TRUE
#define OW_LARGE_OW_SUPPORT            TRUE
#define OW_PKMN_OBJECTS_SHARE_PALETTES FALSE
#define OW_GFX_COMPRESS                TRUE
#define OW_MON_WANDER_WALK             TRUE

// Follower Pokémon
#define OW_FOLLOWERS_ENABLED           TRUE
#define OW_FOLLOWERS_BOBBING           TRUE
#define OW_FOLLOWERS_POKEBALLS         TRUE
#define OW_FOLLOWERS_WEATHER_FORMS     TRUE
#define OW_FOLLOWERS_COPY_WILD_PKMN    FALSE
#define OW_BATTLE_ONLY_FORMS           TRUE
#define B_FLAG_FOLLOWERS_DISABLED      0
#define OW_FOLLOWERS_SCRIPT_MOVEMENT   TRUE

// Follower Pokémon Restrictions
#define OW_FOLLOWERS_ALLOWED_SPECIES (0)
#define OW_FOLLOWERS_ALLOWED_MET_LVL (0)
#define OW_FOLLOWERS_ALLOWED_MET_LOC (0)

// Out-of-battle Ability effects
#define OW_SYNCHRONIZE_NATURE       GEN_LATEST
#define OW_SUPER_LUCK               GEN_LATEST
#define OW_INFILTRATOR              GEN_LATEST
#define OW_HARVEST                  GEN_LATEST
#define OW_LIGHTNING_ROD            GEN_LATEST
#define OW_STORM_DRAIN              GEN_LATEST
#define OW_FLASH_FIRE               GEN_LATEST

// These defines only make a distinction for OW_ALTERED_TIME_RATIO
#define GEN_8_PLA                       GEN_COUNT + 2
#define TIME_DEBUG                      GEN_COUNT + 3

// Time
#define OW_TIMES_OF_DAY                 GEN_LATEST
#define OW_USE_FAKE_RTC                 TRUE
#define OW_ALTERED_TIME_RATIO           GEN_9
#define OW_TIME_OF_DAY_ENCOUNTERS       FALSE
#define OW_TIME_OF_DAY_DISABLE_FALLBACK FALSE
#define OW_TIME_OF_DAY_FALLBACK         TIME_MORNING

// Lighting
#define OW_SHADOW_INTENSITY             4
#define OW_OBJECT_SUBPRIORITY           148
#define OW_ENABLE_DNS                   TRUE

// Object Event Shadows
#define OW_OBJECT_VANILLA_SHADOWS      FALSE

// Overworld flags
#define OW_FLAG_PAUSE_TIME          0
#define OW_FLAG_NO_TRAINER_SEE      0
#define OW_FLAG_NO_COLLISION        0
#define OW_FLAG_POKE_RIDER          0

#define BATTLE_PYRAMID_RANDOM_ENCOUNTERS    FALSE

// Map pop-up config
#define OW_POPUP_GENERATION        GEN_5

// Gen5 map pop-up config
#define OW_POPUP_BW_TIME_NONE      0
#define OW_POPUP_BW_TIME_12_HR     1
#define OW_POPUP_BW_TIME_24_HR     2

#define OW_POPUP_BW_COLOR_BLACK    0
#define OW_POPUP_BW_COLOR_WHITE    1

// Configuration
#define OW_POPUP_BW_COLOR          OW_POPUP_BW_COLOR_BLACK
#define OW_POPUP_BW_TIME_MODE      OW_POPUP_BW_TIME_24_HR
#define OW_POPUP_BW_ALPHA_BLEND    FALSE

// Pokémon Center
#define OW_IGNORE_EGGS_ON_HEAL           GEN_LATEST
#define OW_UNION_DISABLE_CHECK           TRUE
#define OW_FLAG_MOVE_UNION_ROOM_CHECK    0

// Berry Blender
#define BERRY_BLENDER_THROW_ALL_BERRIES_AT_ONCE TRUE

// Trainer Rematches
#define OW_REMATCH_BADGE_COUNT      5

// Ambient Cries
#define OW_AMBIENT_CRIES_NONE           0
#define OW_AMBIENT_CRIES_VANILLA        1
#define OW_AMBIENT_CRIES_OWE_PRIORITY   2
#define OW_AMBIENT_CRIES_OWE_ONLY       3

// Configuration
#define OW_AMBIENT_CRIES                OW_AMBIENT_CRIES_VANILLA

// Daily Seed
#define OW_USE_DAILY_SEED_FOR_VANILLA_VARIABLES     FALSE

// Script Config
#define OW_CHECK_FOR_TOTAL_EVS TRUE

#endif // GUARD_CONFIG_OVERWORLD_H
