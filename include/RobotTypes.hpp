#ifndef ROBOT_TYPES_HPP
#define ROBOT_TYPES_HPP

#include <cstdint>

namespace Robot {
enum class Direction : std::uint8_t { None, North, South, East, West };

enum class State : std::uint8_t { Idle, Active, Charging, Error };

enum class SubState : std::uint8_t { None, Navigating, Picking, Dropping };

enum class Event : std::uint8_t {
  JobReceived,
  BatteryLow,
  ObstacleDetected,
  ArrivedAtLocation,
  ItemPicked,
  JobComplete
};

struct Position {
  std::uint16_t x;
  std::uint16_t y;
};

} // namespace Robot

#endif // ROBOT_TYPES_HPP