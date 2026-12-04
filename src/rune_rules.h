#ifndef _RUNE_RULES_H
#define _RUNE_RULES_H

#include <stdint.h>

/* Base item IDs from the loot table. */
#define RUNE_BASE_GREAT_RUNE 23
#define RUNE_BASE_RADAGON_SEAL 24
#define RUNE_BASE_ERDTREE_FAVOR 25

/* Great Rune: +2 flat HP regeneration while equipped. */
static inline uint8_t rune_hp_regen_bonus(uint8_t base_id) {
  return base_id == RUNE_BASE_GREAT_RUNE ? 2 : 0;
}

/* Radagon Seal: +2 flat cooldown-reduction rating while equipped. */
static inline uint8_t rune_cdr_bonus(uint8_t base_id) {
  return base_id == RUNE_BASE_RADAGON_SEAL ? 2 : 0;
}

/* Erdtree Favor: +10 maximum SP while equipped. */
static inline uint8_t rune_max_sp_bonus(uint8_t base_id) {
  return base_id == RUNE_BASE_ERDTREE_FAVOR ? 10 : 0;
}

#endif
