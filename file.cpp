#include <iostream>
#include <vector>
#include <map>
#include "room.h"
using namespace std;
int main() {
  map<const char*, room*> e; 
  //room* exit = new room(exit);
  //exit.push_back(exit);
  //exit.push_back("west");
  //for (int i = 0; i < exit.size(); i++) {
  //exit[i]->getExits();
  //}
  //cout << "called main";
  room* cs = new room();
  e["west"] = cs;
  for (const auto& [key, value] : e) {
    cout << "Room: " << value->getExits() << " Exit: " << key;
  }
}
