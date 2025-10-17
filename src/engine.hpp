#pragma once
#include <memory>
namespace mini {

struct IApplication {
  virtual void start() {}
  virtual void render() {}

  virtual ~IApplication() {}
};

struct Engine {
  virtual void start() = 0;
};

std::shared_ptr<Engine> engineCreate(std::shared_ptr<IApplication> application);

} // namespace mini
