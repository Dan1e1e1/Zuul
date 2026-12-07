//Daniel Michael 12/6/26 Zuul
//item.h - stores the information needed for items

#pragma once
#include <iostream>
#include <cstring>
#include <vector>
using namespace std;
class item {
 public:
  item();
  //n is name
  item(const char* n);
  const char* getName();
  vector<item*> items;
protected:
  char name[81];
};
