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
  
} //only returns the last exit, need to change to map so it can return all
const char* room::getExits() {
  return exit1, exit2, exit3, exit4;
}
const char* room::getDescription() {
  return description;
}

