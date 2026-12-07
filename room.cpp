#include <iostream>
#include <cstring>
#include <vector>
#include <map>
#include "room.h"
#include <cstring>
using namespace std;
//constructor
room::room() {
}
room::room(const char* d, const char* e1, const char* e2, const char* e3, const char* e4) {
  strcpy(description, d);
  strcpy(exit1, e1);
  strcpy(exit2, e2);
  strcpy(exit3, e3);
  strcpy(exit4, e4);

  if (strcmp(exit1, "None") != 0)
    exits[exit1] = nullptr;
  if (strcmp(exit2, "None") != 0)
    exits[exit2] = nullptr;
  if (strcmp(exit3, "None") != 0)
    exits[exit3] = nullptr;
  if (strcmp(exit4, "None") != 0)
    exits[exit4] = nullptr;
} //only returns the last exit, need to change to map so it can return all
map<const char*, room*>& room::getExits() {
  return exits;
}
const char* room::getDescription() {
  return description;
}

