#include <assert.h>
#include <stdint.h>
#include "../src/rune_rules.h"

int main(void) {
  assert(rune_hp_regen_bonus(0) == 0);
  assert(rune_hp_regen_bonus(1) == 0);
  assert(rune_hp_regen_bonus(RUNE_BASE_GREAT_RUNE) == 2);
  assert(rune_hp_regen_bonus(24) == 0);
  assert(rune_hp_regen_bonus(255) == 0);
  return 0;
}
