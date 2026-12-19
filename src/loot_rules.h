#ifndef _LOOT_RULES_H
#define _LOOT_RULES_H

#include <stdint.h>

/* Keep slot validation independent of equipment-array access. */
static uint8_t loot_slot_valid(uint8_t slot, uint8_t slot_count) {
  return slot < slot_count;
}

#endif
