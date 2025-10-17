#pragma once
#include <memory>

struct IWindow {
  virtual int   isKeyPressed(int keycode) = 0;
  virtual int   getWidth()                = 0;
  virtual int   getHeight()               = 0;
  virtual void  swapbuffers()             = 0;
  virtual float getRA() { return getWidth() / float(getHeight()); }
};

std::shared_ptr<IWindow> windowCreate();
