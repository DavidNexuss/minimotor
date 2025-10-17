#include "engine.hpp"

namespace mini {

struct EngineImpl : public Engine {
  std::shared_ptr<IApplication> application;

  EngineImpl(std::shared_ptr<IApplication> application) {
    this->application = application;
  }

  void start() override {
    application->start();
  }
};

std::shared_ptr<Engine> engineCreate(std::shared_ptr<IApplication> application) {
  return std::make_shared<EngineImpl>(application);
}
} // namespace mini
