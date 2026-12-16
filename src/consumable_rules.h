#ifndef _CONSUMABLE_RULES_H
#define _CONSUMABLE_RULES_H

#include <stdint.h>

/** Adds a restore amount without overflowing or exceeding the resource cap. */
static inline uint16_t consumable_restore(uint16_t current, uint16_t maximum,
  uint16_t amount) {
  uint32_t total;
  if (current >= maximum)
    return maximum;
  total = (uint32_t)current + amount;
  return total > maximum ? maximum : (uint16_t)total;
}

/** Returns the actual potion restoration after scaling and applying the cap. */
static inline uint16_t consumable_scaled_restore(uint16_t current,
  uint16_t maximum, uint16_t factor) {
  uint32_t amount;
  uint16_t missing;
  if (current >= maximum)
    return 0;
  amount = ((uint32_t)factor * maximum) >> 4;
  missing = maximum - current;
  return amount > missing ? missing : (uint16_t)amount;
}

/** Elixir is useful while either HP or SP is below its cap. */
static inline uint8_t consumable_elixir_needed(uint16_t hp, uint16_t max_hp,
  uint16_t sp, uint16_t max_sp) {
  return hp < max_hp || sp < max_sp;
}

/** Remedy clears either active real-time combat debuff. */
static inline uint8_t consumable_remedy_needed(uint8_t poison_frames,
  uint8_t stun_frames) {
  return poison_frames != 0 || stun_frames != 0;
}

#endif
