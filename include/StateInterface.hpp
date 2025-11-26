#ifndef STATE_INTERFACE_HPP
#define STATE_INTERFACE_HPP

#include "RobotModel.hpp"
#include "RobotTypes.hpp"


namespace Robot {

class StateInterface {
public:
  // Virtual destructor for proper cleanup of derived classes
  virtual ~StateInterface() = default;

  // Called when entering the state
  virtual void onEntry(RobotModel &model) = 0;

  // Called when exiting the state
  virtual void onUpdate(RobotModel &model) = 0;

  // Handle events while in the state
  virtual void handleEvent(Event event, RobotModel &model) = 0;

  // Helper to query the enum value of the concrete state
  virtual State id() const = 0;
};

} // namespace Robot

#endif // STATE_INTERFACE_HPP