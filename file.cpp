#include <iostream>
#include <vector>
#include <map>
#include "room.h"
using namespace std;
int main() {
  //used to define e
  map<const char*, room*> e;
  vector<room*> rooms;
  room* cs = new room("Computer Lab", "North", "None3", "None2", "None1");
  room* lunch = new room("Lunch", "South", "North", "None2", "None1");
  rooms.push_back(cs);
  rooms.push_back(lunch);
  for (size_t i = 0; i < rooms.size(); ++i) {
    cout << i << ":" << rooms[i]->getDescription() << endl;
    cout << i << ":" << rooms[i]->getExits() << endl;
    }
  //for (const auto& [key, value] : e) {
  //cout << "Room: " << getRoom() << " Exit: " << key;
  //}
}
