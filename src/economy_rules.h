#ifndef _ECONOMY_RULES_H
#define _ECONOMY_RULES_H

#include <stdint.h>

/* Add currency without allowing a 32-bit wrap or exceeding the game cap. */
static inline uint32_t economy_add_gold(uint32_t current, uint32_t reward,
  uint32_t cap) {
  if (current >= cap)
    return cap;
  return reward > cap - current ? cap : current + reward;
}

/*
 * Apply Gold Find using quotient/remainder arithmetic. This is equivalent to
 * base + floor(base * percent / 100), but never forms the potentially
 * overflowing base * percent product.
 */
static inline uint32_t economy_gold_find_reward(uint32_t base,
  uint16_t percent, uint32_t cap) {
  uint32_t whole;
  uint32_t remainder;
  uint32_t bonus;
  uint32_t room;

  if (base >= cap)
    return cap;

  whole = base / 100UL;
  remainder = base % 100UL;
  room = cap - base;

  if (percent && whole > room / percent)
    return cap;

  bonus = whole * percent + (remainder * percent) / 100UL;
  return bonus > room ? cap : base + bonus;
}

#endif
