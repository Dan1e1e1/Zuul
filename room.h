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
 protected:
 //vector that stores the exits
  map<room*, room*> e;
 private:
  map<const char*, room*> exit;
};
