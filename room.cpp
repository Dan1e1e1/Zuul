#include <iostream>
#include <cstring>
#include <vector>
#include <map>
#include "room.h"
using namespace std;
//constructor
room::room(map<const char*, room*> e) {
  exit = e;
}
char[81] room::getExits() {
  return exit;
}
room::room() {
}

