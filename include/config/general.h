#ifndef GUARD_CONFIG_GENERAL_H
#define GUARD_CONFIG_GENERAL_H

#ifdef RELEASE
#define NDEBUG
#endif

#ifndef NDEBUG

#define PRETTY_PRINT_MINI_PRINTF (0)
#define PRETTY_PRINT_LIBC (1)

#define LOG_HANDLER_AGB_PRINT (0)
#define LOG_HANDLER_NOCASH_PRINT (1)
#define LOG_HANDLER_MGBA_PRINT (2)

#define PRETTY_PRINT_HANDLER (PRETTY_PRINT_MINI_PRINTF)
#define LOG_HANDLER (LOG_HANDLER_MGBA_PRINT)
#endif

#define BUGFIX

#if MODERN || defined(BUGFIX)
#ifndef UBFIX
#define UBFIX
#endif
#endif

#define RHH_EXPANSION

#define BATTLE_ENGINE
#define POKEMON_EXPANSION
#define ITEM_EXPANSION

#define GEN_1 0
#define GEN_2 1
#define GEN_3 2
#define GEN_4 3
#define GEN_5 4
#define GEN_6 5
#define GEN_7 6
#define GEN_8 7
#define GEN_9 8
#define GEN_CHAMPIONS GEN_9 + 1
#define GEN_COUNT GEN_CHAMPIONS + 1
#define GEN_LATEST GEN_9

// General settings
#define EXPANSION_INTRO              FALSE
#define PHONEMES_SHARED              FALSE

// Measurement system constants to be used for UNITS
#define UNITS_IMPERIAL               0
#define UNITS_METRIC                 1

#define UNITS                        UNITS_METRIC
#define CHAR_DEC_SEPARATOR           CHAR_COMMA

// Naming Screen
#define AUTO_LOWERCASE_KEYBOARD      GEN_LATEST

#endif // GUARD_CONFIG_GENERAL_H
