#ifndef _EQUIPMENT_PASSIVES_H
#define _EQUIPMENT_PASSIVES_H

#include <stdint.h>
#include "rune_rules.h"
#include "gem_rules.h"

/* Compact per-item passive totals. Values are applied only while the item is
 * present in an equipped slot; no fields are added to serialized LootItem. */
typedef struct EquipmentPassives {
  uint8_t regen;
  uint8_t cdr;
  uint8_t sp;
  uint8_t def;
  uint8_t mdef;
  uint8_t hp;
  uint8_t crit;
} EquipmentPassives;

static inline void equipment_passives_for_item(uint8_t base_id,
  EquipmentPassives *out) {
  out->regen = rune_hp_regen_bonus(base_id);
  out->cdr = rune_cdr_bonus(base_id);
  out->sp = rune_max_sp_bonus(base_id) + gem_item_sp_bonus(base_id);
  out->def = gem_item_def_bonus(base_id);
  out->mdef = gem_item_mdef_bonus(base_id);
  out->hp = gem_item_hp_bonus(base_id);
  out->crit = gem_item_crit_bonus(base_id);
}

#endif
