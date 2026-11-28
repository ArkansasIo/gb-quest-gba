#include <assert.h>
#include <stdint.h>
#include "../src/arc_boss.h"

int main(void) {
  assert(arc_boss_is_final_raid(true, 3, 3, true));
  assert(!arc_boss_is_final_raid(false, 3, 3, true));
  assert(!arc_boss_is_final_raid(true, 2, 3, true));
  assert(!arc_boss_is_final_raid(true, 3, 3, false));
  assert(!arc_boss_is_final_raid(true, 0, 0, true));

  assert(arc_boss_next_stage(ARC_BOSS_NONE) == ARC_BOSS_NONE);
  assert(arc_boss_next_stage(ARC_BOSS_STAGE_I) == ARC_BOSS_STAGE_II);
  assert(arc_boss_next_stage(ARC_BOSS_STAGE_II) == ARC_BOSS_STAGE_III);
  assert(arc_boss_next_stage(ARC_BOSS_STAGE_III) == ARC_BOSS_NONE);

  assert(arc_boss_stage_damage(100, ARC_BOSS_STAGE_I) == 100);
  assert(arc_boss_stage_damage(100, ARC_BOSS_STAGE_II) == 110);
  assert(arc_boss_stage_damage(100, ARC_BOSS_STAGE_III) == 120);
  assert(arc_boss_stage_damage(65535, ARC_BOSS_STAGE_III) == 65535);

  assert(arc_boss_stage_move_delay(8, ARC_BOSS_STAGE_I) == 8);
  assert(arc_boss_stage_move_delay(8, ARC_BOSS_STAGE_II) == 7);
  assert(arc_boss_stage_move_delay(8, ARC_BOSS_STAGE_III) == 6);
  assert(arc_boss_stage_move_delay(1, ARC_BOSS_STAGE_III) == 1);
  assert(arc_boss_stage_attack_delay(72, ARC_BOSS_STAGE_II) == 63);
  assert(arc_boss_stage_attack_delay(72, ARC_BOSS_STAGE_III) == 54);

  assert(arc_boss_stage_windup(22, ARC_BOSS_STAGE_I) == 22);
  assert(arc_boss_stage_windup(22, ARC_BOSS_STAGE_II) == 26);
  assert(arc_boss_stage_windup(22, ARC_BOSS_STAGE_III) == 30);
  assert(arc_boss_stage_windup(250, ARC_BOSS_STAGE_III) == 255);

  assert(arc_boss_slam_period(3, ARC_BOSS_STAGE_I) == 3);
  assert(arc_boss_slam_period(3, ARC_BOSS_STAGE_II) == 2);
  assert(arc_boss_slam_period(2, ARC_BOSS_STAGE_II) == 2);
  assert(arc_boss_slam_period(3, ARC_BOSS_STAGE_III) == 1);
  assert(arc_boss_slam_period(0, ARC_BOSS_STAGE_I) == 1);

  assert(arc_boss_slam_radius(2, ARC_BOSS_STAGE_I) == 2);
  assert(arc_boss_slam_radius(2, ARC_BOSS_STAGE_III) == 3);
  assert(arc_boss_slam_radius(4, ARC_BOSS_STAGE_III) == 4);
  assert(arc_boss_breath_range(4, ARC_BOSS_STAGE_III) == 5);
  assert(arc_boss_breath_range(5, ARC_BOSS_STAGE_III) == 5);

  assert(arc_boss_stage_title(ARC_BOSS_STAGE_I)[0] == 'A');
  assert(arc_boss_stage_title(ARC_BOSS_STAGE_II)[15] == 'I');
  assert(arc_boss_stage_title(ARC_BOSS_STAGE_III)[9] == 'F');
  assert(ARC_BOSS_TRANSITION_FRAMES == 48);
  return 0;
}
