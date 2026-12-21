#include <assert.h>
#include <stdint.h>
#include "../src/economy_rules.h"

int main(void) {
  assert(economy_add_gold(0, 0, 99999999UL) == 0);
  assert(economy_add_gold(10, 25, 99999999UL) == 35);
  assert(economy_add_gold(99999990UL, 20, 99999999UL) == 99999999UL);
  assert(economy_add_gold(0xFFFFFFFFUL, 1, 99999999UL) == 99999999UL);
  assert(economy_gold_find_reward(100, 10, 99999999UL) == 110);
  assert(economy_gold_find_reward(99, 10, 99999999UL) == 108);
  assert(economy_gold_find_reward(0, 65535, 99999999UL) == 0);
  assert(economy_gold_find_reward(100000000UL, 10, 99999999UL) == 99999999UL);
  assert(economy_gold_find_reward(99999990UL, 100, 99999999UL) == 99999999UL);
  assert(economy_gold_find_reward(0xFFFFFFFFUL, 65535, 99999999UL) == 99999999UL);
  assert(economy_gold_find_reward(1234567UL, 0, 99999999UL) == 1234567UL);
  assert(economy_gold_find_reward(1234567UL, 15, 99999999UL) == 1419752UL);
  return 0;
}
