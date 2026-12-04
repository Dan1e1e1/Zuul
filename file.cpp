#include <iostream>
#include <vector>
#include <map>
#include "room.h"
using namespace std;
int main() {
  //used to define e
  map<const char*, room*> e;
  vector<room*> rooms;
  room* cs = new room("Computer Lab", "North");
  //e["west"] = cs;
  room* lunch = new room("Lunch", "South");
  //e["east"] = lunch;
  rooms.push_back(cs);
  rooms.push_back(lunch);
  for (size_t i = 0; i < rooms.size(); ++i) {
    cout << i << ":" << rooms[i]->getDescription();
  }
  //for (const auto& [key, value] : e) {
  //cout << "Room: " << getRoom() << " Exit: " << key;
  //}
}
