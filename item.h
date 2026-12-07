#pragma once
#include <iostream>
#include <cstring>
#include <vector>
using namespace std;
class item {
 public:
  item();
  item(const char* n);
  const char* getName();
  vector<item*> items;
protected:
  char name[81];
};
