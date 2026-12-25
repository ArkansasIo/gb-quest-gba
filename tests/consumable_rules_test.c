#include <assert.h>
#include <stdint.h>
#include "../src/consumable_rules.h"

int main(void) {
  assert(consumable_restore(20, 100, 30) == 50);
  assert(consumable_restore(90, 100, 30) == 100);
  assert(consumable_restore(100, 100, 30) == 100);
  assert(consumable_restore(120, 100, 30) == 100);
  assert(consumable_restore(0, 65535, 65535) == 65535);
  assert(consumable_restore(65530, 65535, 20) == 65535);
  assert(consumable_restore(10, 10, 0) == 10);

  /* Battle potions multiply the max resource before dividing by 16. */
  assert(consumable_scaled_restore(0, 100, 6, 4) == 37);
  assert(consumable_scaled_restore(20, 100, 6, 4) == 57);
  assert(consumable_scaled_restore(90, 100, 6, 4) == 100);
  assert(consumable_scaled_restore(100, 100, 6, 4) == 100);
  assert(consumable_scaled_restore(40000, 65535, 6, 4) == 64575);
  assert(consumable_scaled_restore(60000, 65535, 6, 4) == 65535);
  assert(consumable_scaled_restore(0, 65535, 65535, 4) == 65535);
  assert(consumable_scaled_restore(50, 100, 0, 4) == 50);

  assert(consumable_elixir_needed(99, 100, 100, 100));
  assert(consumable_elixir_needed(100, 100, 99, 100));
  assert(consumable_elixir_needed(99, 100, 99, 100));
  assert(!consumable_elixir_needed(100, 100, 100, 100));
  assert(!consumable_elixir_needed(120, 100, 100, 100));
  assert(consumable_remedy_needed(1, 0));
  assert(consumable_remedy_needed(0, 1));
  assert(consumable_remedy_needed(1, 1));
  assert(!consumable_remedy_needed(0, 0));
  return 0;
}
