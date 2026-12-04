#pragma once
#include <iostream>
#include <vector>
#include <map>
using namespace std;
class room {
 public:
  //constructor
  room();
  room(map<const char*, room*> e);
  map<const char*, room*> getExits();
  vector<room*> getRoom();
  int number = 0;
 protected:
  vector<room*> room_;
  map<const char*, room*> exit;
};

