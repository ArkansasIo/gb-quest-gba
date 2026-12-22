#include <assert.h>
#include <stdint.h>
#include "../src/shop_rules.h"

int main(void) {
  assert(loot_shop_index_valid(0));
  assert(loot_shop_index_valid(3));
  assert(loot_shop_index_valid(4));
  assert(loot_shop_index_valid(7));
  assert(!loot_shop_index_valid(8));
  assert(!loot_shop_index_valid(255));
  return 0;
}
