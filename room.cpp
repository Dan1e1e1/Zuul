//Daniel Michael 12/6/26 Zuul
//room.cpp - has the getter functions needed for the main file

#include <iostream>
#include <cstring>
#include <vector>
#include <map>
#include "room.h"
#include <cstring>
using namespace std;
//default constructor
room::room() {
}
//constructor with description and 4 exits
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
}
map<const char*, room*>& room::getExits() {
  return exits;
}
const char* room::getDescription() {
  return description;
}

