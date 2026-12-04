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
room::room(const char* d, const char* e) {
  strcpy(description, d);
  strcpy(exit, e);
  
}
const char* room::getExits() {
  return exit;
}
const char* room::getDescription() {
  return description;
}

