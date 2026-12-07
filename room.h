#pragma once
#include <iostream>
#include <vector>
#include <map>
#include "item.h"
using namespace std;
class room {
 public:
  //constructor
  room();
  room(const char* d, const char* e1, const char* e2, const char* e3, const char* e4);
  map<const char*, room*>& getExits();
  const char* getDescription();
  vector<item*> items;
 protected:
  map<const char*, room*> exits;
  char description[81];
  char exit1[6];
  char exit2[6];
  char exit3[6];
  char exit4[6];
  char room_[81];
};

