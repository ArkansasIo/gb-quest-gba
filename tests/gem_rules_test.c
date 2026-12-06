#include <assert.h>
#include <stdint.h>
#include "../src/gem_rules.h"

int main(void) {
  assert(gem_item_def_bonus(0) == 0);
  assert(gem_item_def_bonus(GEM_BASE_DRAGONCREST) == 3);
  assert(gem_item_def_bonus(GEM_BASE_CRIMSON_AMBER) == 0);
  assert(gem_item_mdef_bonus(0) == 0);
  assert(gem_item_mdef_bonus(GEM_BASE_DRAGONCREST) == 3);
  assert(gem_item_mdef_bonus(27) == 0);
  assert(gem_item_hp_bonus(0) == 0);
  assert(gem_item_hp_bonus(GEM_BASE_CRIMSON_AMBER) == 12);
  assert(gem_item_hp_bonus(GEM_BASE_DRAGONCREST) == 0);
  assert(gem_item_hp_bonus(255) == 0);
  assert(gem_item_sp_bonus(0) == 0);
  assert(gem_item_sp_bonus(GEM_BASE_SAPPHIRE) == 8);
  assert(gem_item_sp_bonus(GEM_BASE_DRAGONCREST) == 0);
  assert(gem_item_sp_bonus(GEM_BASE_CRIMSON_AMBER) == 0);
  assert(gem_item_sp_bonus(255) == 0);
  assert(gem_item_crit_bonus(0) == 0);
  assert(gem_item_crit_bonus(GEM_BASE_RUBY) == 3);
  assert(gem_item_crit_bonus(GEM_BASE_SAPPHIRE) == 0);
  assert(gem_item_crit_bonus(GEM_BASE_DRAGONCREST) == 0);
  assert(gem_item_crit_bonus(255) == 0);
  assert(gem_item_def_bonus(255) == 0);
  return 0;
}
