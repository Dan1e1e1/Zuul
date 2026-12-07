#include <iostream>
#include <cstring>
#include "item.h"
using namespace std;
item::item() {
}
item::item(const char* n) {
  strcpy(name, n);
}
const char* item::getName() {
  return name;
}
