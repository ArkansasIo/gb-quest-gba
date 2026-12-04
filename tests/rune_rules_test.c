#include <assert.h>
#include <stdint.h>
#include "../src/rune_rules.h"

int main(void) {
  assert(rune_hp_regen_bonus(0) == 0);
  assert(rune_hp_regen_bonus(1) == 0);
  assert(rune_hp_regen_bonus(RUNE_BASE_GREAT_RUNE) == 2);
  assert(rune_hp_regen_bonus(24) == 0);
  assert(rune_hp_regen_bonus(255) == 0);

  assert(rune_cdr_bonus(0) == 0);
  assert(rune_cdr_bonus(RUNE_BASE_GREAT_RUNE) == 0);
  assert(rune_cdr_bonus(RUNE_BASE_RADAGON_SEAL) == 2);
  assert(rune_cdr_bonus(25) == 0);
  assert(rune_cdr_bonus(255) == 0);

  assert(rune_max_sp_bonus(0) == 0);
  assert(rune_max_sp_bonus(RUNE_BASE_ERDTREE_FAVOR) == 10);
  assert(rune_max_sp_bonus(RUNE_BASE_GREAT_RUNE) == 0);
  assert(rune_max_sp_bonus(RUNE_BASE_RADAGON_SEAL) == 0);
  assert(rune_max_sp_bonus(255) == 0);
  return 0;
}
