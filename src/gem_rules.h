#ifndef _GEM_RULES_H
#define _GEM_RULES_H

#include <stdint.h>

/* Equipment base IDs from loot.c. These are compact built-in gem passives,
 * not a socket or save-format extension. */
#define GEM_BASE_DRAGONCREST 26
#define GEM_BASE_CRIMSON_AMBER 27
#define GEM_BASE_SAPPHIRE 28
#define GEM_BASE_RUBY 29

/* Dragoncrest: +3 physical and magical defense while equipped. */
static inline uint8_t gem_item_def_bonus(uint8_t base_id) {
  return base_id == GEM_BASE_DRAGONCREST ? 3 : 0;
}

static inline uint8_t gem_item_mdef_bonus(uint8_t base_id) {
  return base_id == GEM_BASE_DRAGONCREST ? 3 : 0;
}

/* Crimson Amber: +12 flat maximum HP while equipped. */
static inline uint8_t gem_item_hp_bonus(uint8_t base_id) {
  return base_id == GEM_BASE_CRIMSON_AMBER ? 12 : 0;
}

/* Sapphire: +8 maximum SP while equipped. */
static inline uint8_t gem_item_sp_bonus(uint8_t base_id) {
  return base_id == GEM_BASE_SAPPHIRE ? 8 : 0;
}

/* Ruby: +3 critical-chance rating while equipped. */
static inline uint8_t gem_item_crit_bonus(uint8_t base_id) {
  return base_id == GEM_BASE_RUBY ? 3 : 0;
}

#endif
