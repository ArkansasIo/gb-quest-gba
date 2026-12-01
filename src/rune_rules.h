#ifndef _RUNE_RULES_H
#define _RUNE_RULES_H

#include <stdint.h>

/* Base item 23 is the Great Rune trinket in loot.c. */
#define RUNE_BASE_GREAT_RUNE 23

/* Great Rune's passive vitality effect adds two flat HP regeneration. */
static inline uint8_t rune_hp_regen_bonus(uint8_t base_id) {
  return base_id == RUNE_BASE_GREAT_RUNE ? 2 : 0;
}

#endif
