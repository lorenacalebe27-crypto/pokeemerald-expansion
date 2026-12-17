#ifndef GUARD_CONFIG_ITEM_H
#define GUARD_CONFIG_ITEM_H

// Item config
#define I_SHINY_CHARM_ADDITIONAL_ROLLS  2
#define I_KEY_FOSSILS                   GEN_LATEST
#define I_KEY_ESCAPE_ROPE               GEN_LATEST
#define I_HEALTH_RECOVERY               GEN_LATEST
#define I_SITRUS_BERRY_HEAL             GEN_LATEST
#define I_VITAMIN_EV_CAP                GEN_LATEST
#define I_BERRY_EV_JUMP                 GEN_LATEST
#define I_GRISEOUS_ORB_FORM_CHANGE      GEN_LATEST
#define I_GEM_BOOST_POWER               GEN_LATEST
#define I_USE_EVO_HELD_ITEMS_FROM_BAG   TRUE
#define I_TYPE_BOOST_POWER              GEN_LATEST
#define I_SELL_VALUE_FRACTION           GEN_LATEST
#define I_PRICE                         GEN_LATEST
#define I_BERRY_PRICE                   GEN_7
#define I_POWER_ITEM_BOOST              GEN_LATEST
#define I_PREMIER_BALL_BONUS            GEN_LATEST
#define I_ROTOM_CATALOG_THUNDER_SHOCK   GEN_LATEST
#define I_REPEL_INCLUDE_FAINTED         GEN_LATEST
#define I_LAX_INCENSE_BOOST             GEN_LATEST

// TM config
#define I_REUSABLE_TMS                  TRUE

// Exp. Share config
#define I_EXP_SHARE_FLAG                FLAG_UNUSED_0x264
#define I_EXP_SHARE_ITEM                GEN_LATEST

// Repel/Lure config
#define VAR_LAST_REPEL_LURE_USED        0
#define I_REPEL_LURE_MENU               TRUE

// Vs. Seeker
#define I_VS_SEEKER_CHARGING            0
#define I_SHOW_NO_ID_TRAINER            DISABLED_ON_RELEASE

// ORAS Dowsing Machine
#define I_ORAS_DOWSING_FLAG             0
#define I_ORAS_DOWSING_SOUNDS           TRUE
#define I_ORAS_DOWSING_COLOR_PAL        15

// Color values for the ORAS dowsing distances/anims
#define I_ORAS_DOWSING_COLOR_NONE       RGB_GRAY
#define I_ORAS_DOWSING_COLOR_SLOW       RGB2GBA(56, 120, 255)
#define I_ORAS_DOWSING_COLOR_NORMAL     RGB2GBA(24, 216, 24)
#define I_ORAS_DOWSING_COLOR_FAST       RGB2GBA(255, 255, 40)
#define I_ORAS_DOWSING_COLOR_FASTER     RGB_RED

#endif // GUARD_CONFIG_ITEM_H
