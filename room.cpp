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
map<const char*, room*> room::getExits() {
  return exit;
}
vector<room*> room::getRoom() {
  return room_;
}
room::room() {
}

