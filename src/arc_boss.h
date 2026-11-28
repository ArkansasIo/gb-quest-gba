#ifndef _ARC_BOSS_H
#define _ARC_BOSS_H

#include <stdbool.h>
#include <stdint.h>

#define ARC_BOSS_STAGE_COUNT 3
#define ARC_BOSS_TRANSITION_FRAMES 48

typedef enum ArcBossStage {
  ARC_BOSS_NONE = 0,
  ARC_BOSS_STAGE_I = 1,
  ARC_BOSS_STAGE_II = 2,
  ARC_BOSS_STAGE_III = 3
} ArcBossStage;

static inline bool arc_boss_is_final_raid(bool in_raid, uint8_t floor,
  uint8_t total_floors, bool s_tier) {
  return in_raid && total_floors != 0 && floor == total_floors && s_tier;
}

static inline uint8_t arc_boss_next_stage(uint8_t stage) {
  if (stage >= ARC_BOSS_STAGE_I && stage < ARC_BOSS_STAGE_III)
    return stage + 1;
  return ARC_BOSS_NONE;
}

static inline uint16_t arc_boss_stage_damage(uint16_t base, uint8_t stage) {
  uint32_t scaled = base;
  if (stage >= ARC_BOSS_STAGE_III)
    scaled += scaled / 5;
  else if (stage >= ARC_BOSS_STAGE_II)
    scaled += scaled / 10;
  return scaled > 65535UL ? 65535U : (uint16_t)scaled;
}

static inline uint8_t arc_boss_stage_move_delay(uint8_t frames,
  uint8_t stage) {
  if (stage >= ARC_BOSS_STAGE_III)
    frames -= frames / 4;
  else if (stage >= ARC_BOSS_STAGE_II)
    frames -= frames / 8;
  return frames ? frames : 1;
}

static inline uint8_t arc_boss_stage_attack_delay(uint8_t frames,
  uint8_t stage) {
  if (stage >= ARC_BOSS_STAGE_III)
    frames -= frames / 4;
  else if (stage >= ARC_BOSS_STAGE_II)
    frames -= frames / 8;
  return frames ? frames : 1;
}

static inline uint8_t arc_boss_stage_windup(uint8_t frames, uint8_t stage) {
  uint16_t total = frames;
  if (stage >= ARC_BOSS_STAGE_III)
    total += 8;
  else if (stage >= ARC_BOSS_STAGE_II)
    total += 4;
  return total > 255U ? 255U : (uint8_t)total;
}

static inline uint8_t arc_boss_slam_period(uint8_t base_period,
  uint8_t stage) {
  if (stage >= ARC_BOSS_STAGE_III)
    return 1;
  if (stage >= ARC_BOSS_STAGE_II && base_period > 2)
    return 2;
  return base_period ? base_period : 1;
}

static inline uint8_t arc_boss_slam_radius(uint8_t base_radius,
  uint8_t stage) {
  if (stage >= ARC_BOSS_STAGE_III && base_radius < 4)
    return base_radius + 1;
  return base_radius;
}

static inline uint8_t arc_boss_breath_range(uint8_t base_range,
  uint8_t stage) {
  if (stage >= ARC_BOSS_STAGE_III && base_range < 5)
    return base_range + 1;
  return base_range;
}

static inline const char *arc_boss_stage_title(uint8_t stage) {
  if (stage >= ARC_BOSS_STAGE_III)
    return "Arc Boss Final";
  if (stage >= ARC_BOSS_STAGE_II)
    return "Arc Boss Stage II";
  return "Arc Boss Stage I";
}

#endif
