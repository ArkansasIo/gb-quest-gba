#ifndef _SHOP_RULES_H
#define _SHOP_RULES_H

#include <stdbool.h>
#include <stdint.h>

/* Four gear entries followed by four consumable entries. */
#define LOOT_SHOP_ENTRY_COUNT 8

static inline bool loot_shop_index_valid(uint8_t idx) {
  return idx < LOOT_SHOP_ENTRY_COUNT;
}

#endif
