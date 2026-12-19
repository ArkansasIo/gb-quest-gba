#include <assert.h>
#include <stdint.h>
#include "../src/loot_rules.h"

int main(void) {
  assert(loot_slot_valid(0, 4));
  assert(loot_slot_valid(1, 4));
  assert(loot_slot_valid(2, 4));
  assert(loot_slot_valid(3, 4));
  assert(!loot_slot_valid(4, 4));
  assert(!loot_slot_valid(255, 4));
  assert(!loot_slot_valid(0, 0));
  return 0;
}
