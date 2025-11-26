#ifndef ROBOT_MODEL_HPP
#define ROBOT_MODEL_HPP

#include "RobotTypes.hpp"
#include <cstdint>

namespace Robot {

class RobotModel {
public:
  RobotModel() = default;

  RobotModel(State state, SubState subState, Direction direction,
             std::uint8_t batteryLevel, bool isCharging, Position position)
      : _state(state), _subState(subState), _direction(direction),
        _batteryLevel(batteryLevel), _isCharging(isCharging),
        _position(position) {}

  RobotModel(const RobotModel &other) = default;
  RobotModel(RobotModel &&other) = default;

  RobotModel &operator=(const RobotModel &other) = default;
  RobotModel &operator=(RobotModel &&other) = default;

  ~RobotModel() = default;

  void reset() {
    _state = State::Idle;
    _subState = SubState::None;
    _direction = Direction::None;
    _batteryLevel = 100;
    _isCharging = false;
    _position = {0, 0};
  }

  State _state;
  SubState _subState;
  Direction _direction;
  std::uint8_t _batteryLevel;
  bool _isCharging;
  Position _position;
};

} // namespace Robot

#endif
