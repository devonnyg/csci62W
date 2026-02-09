#include "myclass.h"

MyClass::MyClass() {
}

MyClass::MyClass(int x_) { 
  x = x_; 
}
// change 7.1
int MyClass::getX() { 
  return x; 
}
