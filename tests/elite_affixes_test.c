#include <assert.h>
#include <stdint.h>
#include "../src/elite_affixes.h"

int main(void) {
  assert(ELITE_AFFIX_COUNT == 5);
  /* Every primary affix must yield three distinct valid secondary choices. */
  {
    uint8_t first;
    uint8_t roll;
    for (first = ELITE_AFFIX_BERSERKER;
         first <= ELITE_AFFIX_LEECHING; first++) {
      for (roll = 0; roll < 3; roll++) {
        uint8_t second = champion_second_affix(first, roll);
        assert(second >= ELITE_AFFIX_BERSERKER);
        assert(second <= ELITE_AFFIX_LEECHING);
        assert(second != first);
      }
    }
  }
  assert(champion_second_affix(ELITE_AFFIX_NONE, 0) == ELITE_AFFIX_NONE);
  assert(champion_second_affix(ELITE_AFFIX_COUNT, 1) == ELITE_AFFIX_NONE);
  assert(champion_affix_attack(100, ELITE_AFFIX_BERSERKER,
    ELITE_AFFIX_LEECHING) == 125);
  assert(champion_affix_attack(65535, ELITE_AFFIX_BERSERKER,
    ELITE_AFFIX_BERSERKER) == 65535);
  assert(champion_affix_defense(100, ELITE_AFFIX_IRONHIDE,
    ELITE_AFFIX_VENOMOUS) == 125);
  assert(champion_affix_defense(65535, ELITE_AFFIX_IRONHIDE,
    ELITE_AFFIX_IRONHIDE) == 65535);

  /* Berserker trades a faster cadence for stronger attacks. */
  assert(elite_affix_attack(100, ELITE_AFFIX_BERSERKER) == 125);
  assert(elite_affix_attack(100, ELITE_AFFIX_NONE) == 100);
  assert(elite_affix_attack(65535, ELITE_AFFIX_BERSERKER) == 65535);
  assert(elite_affix_delay(100, ELITE_AFFIX_BERSERKER) == 75);
  assert(elite_affix_delay(1, ELITE_AFFIX_BERSERKER) == 1);
  assert(elite_affix_delay(100, ELITE_AFFIX_IRONHIDE) == 100);

  /* Ironhide increases physical and magical defense. */
  assert(elite_affix_defense(100, ELITE_AFFIX_IRONHIDE) == 125);
  assert(elite_affix_defense(100, ELITE_AFFIX_NONE) == 100);
  assert(elite_affix_defense(65535, ELITE_AFFIX_IRONHIDE) == 65535);

  /* Leeching returns one fifth of actual HP damage; other affixes do not. */
  assert(elite_affix_leech(100, ELITE_AFFIX_LEECHING) == 20);
  assert(elite_affix_leech(4, ELITE_AFFIX_LEECHING) == 0);
  assert(elite_affix_leech(100, ELITE_AFFIX_VENOMOUS) == 0);

  assert(elite_affix_title(ELITE_AFFIX_BERSERKER)[0] == 'B');
  assert(elite_affix_title(ELITE_AFFIX_IRONHIDE)[0] == 'I');
  assert(elite_affix_title(ELITE_AFFIX_VENOMOUS)[0] == 'V');
  assert(elite_affix_title(ELITE_AFFIX_LEECHING)[0] == 'L');
  assert(elite_affix_title(ELITE_AFFIX_NONE)[0] == 'E');
  return 0;
}
