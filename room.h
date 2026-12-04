#pragma once
#include <iostream>
#include <vector>
#include <map>
using namespace std;
class room {
 public:
  //constructor
  room();
  room(const char* d, const char* e);
  const char* getExits();
  const char* getDescription();
 protected:
  char description[81];
  char exit[81];
  char room_[81];
};

