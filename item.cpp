//Daniel Michael 12/6/26 Zuul
//item.cpp - has the getter functions for items needed in the main file

#include <iostream>
#include <cstring>
#include "item.h"
using namespace std;
//default constructor
item::item() {
}
//constructor with name
item::item(const char* n) {
  strcpy(name, n);
}
const char* item::getName() {
  return name;
}
