#include <assert.h>
#include <stdint.h>
#include "../src/equipment_passives.h"

int main(void) {
  EquipmentPassives p;
  equipment_passives_for_item(0, &p);
  assert(p.regen == 0 && p.cdr == 0 && p.sp == 0);
  assert(p.def == 0 && p.mdef == 0 && p.hp == 0 && p.crit == 0);

  equipment_passives_for_item(RUNE_BASE_GREAT_RUNE, &p);
  assert(p.regen == 2 && p.cdr == 0 && p.sp == 0);
  equipment_passives_for_item(RUNE_BASE_RADAGON_SEAL, &p);
  assert(p.regen == 0 && p.cdr == 2);
  equipment_passives_for_item(RUNE_BASE_ERDTREE_FAVOR, &p);
  assert(p.sp == 10);

  equipment_passives_for_item(GEM_BASE_DRAGONCREST, &p);
  assert(p.def == 3 && p.mdef == 3);
  equipment_passives_for_item(GEM_BASE_CRIMSON_AMBER, &p);
  assert(p.hp == 12);
  equipment_passives_for_item(GEM_BASE_SAPPHIRE, &p);
  assert(p.sp == 8);
  equipment_passives_for_item(GEM_BASE_RUBY, &p);
  assert(p.crit == 3);

  /* Verify passive totals from a representative four-slot loadout. */
  {
    uint16_t regen = 0, cdr = 0, sp = 0, def = 0, mdef = 0, hp = 0, crit = 0;
    const uint8_t items[4] = {
      RUNE_BASE_GREAT_RUNE, RUNE_BASE_RADAGON_SEAL,
      GEM_BASE_DRAGONCREST, GEM_BASE_RUBY
    };
    uint8_t i;
    for (i = 0; i < 4; ++i) {
      equipment_passives_for_item(items[i], &p);
      regen += p.regen; cdr += p.cdr; sp += p.sp;
      def += p.def; mdef += p.mdef; hp += p.hp; crit += p.crit;
    }
    assert(regen == 2 && cdr == 2 && sp == 0);
    assert(def == 3 && mdef == 3 && hp == 0 && crit == 3);
  }

  /* Built-in rules must return zero for unknown IDs. */
  equipment_passives_for_item(255, &p);
  assert(p.regen == 0 && p.cdr == 0 && p.sp == 0);
  assert(p.def == 0 && p.mdef == 0 && p.hp == 0 && p.crit == 0);
  return 0;
}
