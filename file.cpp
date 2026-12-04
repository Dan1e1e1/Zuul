
#include <iostream>
#include <vector>
#include <map>
#include "room.h"
using namespace std;
int main() {
  //used to define e
  map<const char*, room*> e;
  vector<room*> room_;
  //room* exit = new room(exit);
  //exit.push_back(exit);
  //exit.push_back("west");
  //for (int i = 0; i < exit.size(); i++) {
  //exit[i]->getExits();
  //}
  //cout << "called main";
  room* cs = new room();
  e["west"] = cs;
  room* lunch = new room();
  e["east"] = lunch;
  room_.push_back(cs);
  room_.push_back(lunch);
  for (size_t i = 0; i < room_.size(); ++i) {
    cout << i << ":" << room_[i]->number;
  }
  //for (const auto& [key, value] : e) {
  //cout << "Room: " << getRoom() << " Exit: " << key;
  //}
}
