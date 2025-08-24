#include "legged_saminda_controller/LeggedSamindaController.h"

namespace legged {
bool LeggedSamindaController::parserObservation(const std::string& name) {
  std::cerr << "LeggedSamindaController::parserObservation got called with name: " << name << std::endl;
  if (OnnxController::parserObservation(name)) {
    return true;
  }
  if (name == "my_observation") {
    // observationManager_->addTerm(std::make_shared<MyObservationTerm>(leggedModel));
  } else {
    return false;
  }
  return true;
}

}  // namespace legged

#include "pluginlib/class_list_macros.hpp"

PLUGINLIB_EXPORT_CLASS(legged::LeggedSamindaController, controller_interface::ControllerInterface)
