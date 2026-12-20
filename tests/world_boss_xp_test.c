#include <assert.h>
#include <stdint.h>
#include "../src/world_boss.h"

int main(void) {
  assert(world_boss_add_xp(0UL, 0UL) == 0UL);
  assert(world_boss_add_xp(10UL, 25UL) == 35UL);
  assert(world_boss_add_xp(0xFFFFFFF0UL, 15UL) == 0xFFFFFFFFUL);
  assert(world_boss_add_xp(0xFFFFFFF0UL, 16UL) == 0xFFFFFFFFUL);
  assert(world_boss_add_xp(0xFFFFFFFFUL, 1UL) == 0xFFFFFFFFUL);
  assert(world_boss_add_xp(0x7FFFFFFFUL, 0x80000000UL) == 0xFFFFFFFFUL);
  return 0;
}
