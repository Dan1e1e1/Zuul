#include <iostream>
#include <vector>
#include <map>
#include "room.h"
using namespace std;
int main() {
  //used to define e
  map<const char*, room*> e;
  vector<room*> rooms;
  room* study_hall = new room("In the study hall", "None", "East", "None", "None");
  rooms.push_back(study_hall);
  room* physics = new room("In the physics classroom", "North", "East", "None", "West");
  rooms.push_back(physics);
  room* storage = new room("In the storage area", "None", "None", "South", "West");
  rooms.push_back(storage);
  room* cafeteria = new room("In the cafeteria", "North", "East", "South", "West");
  rooms.push_back(cafeteria);
  room* start = new room("At the start", "North", "None", "None", "None");
  rooms.push_back(start);
  room* math = new room("In the math classroom", "None", "None", "South", "None");
  rooms.push_back(math);
  room* auditorium = new room("In the auditorium", "North", "East", "South", "West");
  rooms.push_back(auditorium);
  room* gym = new room("In the gym", "North", "None", "South", "None");
  rooms.push_back(gym);
  room* lockers = new room("In the locker room", "None", "East", "None", "None");
  rooms.push_back(lockers);
  room* secret = new room("In the secret room, congratuations", "None", "East", "None", "None");
  rooms.push_back(secret);
  room* exit = new room("You found the exit, congratuations!", "North", "None", "None", "None");
  rooms.push_back(exit);
  room* computer_lab = new room("In the computer lab", "North", "East", "South", "West");
  rooms.push_back(computer_lab);
  room* office = new room("In the office", "None", "None", "South", "None");
  rooms.push_back(office);
  room* attendence = new room("In the attendence room", "None", "None", "None", "West");
  rooms.push_back(attendence);
  room* spanish = new room("In the spanish classroom", "North", "None", "None", "None");
  rooms.push_back(spanish);
  for (size_t i = 0; i < rooms.size(); ++i) {
    cout << i << ":" << rooms[i]->getDescription() << endl;
    e = rooms[i]->getExits();
    for (const auto& [key, value] : e) {
      cout << "Exit: " << key << endl;
    }
  }
  //for (const auto& [key, value] : e) {
  //cout << "Room: " << getRoom() << " Exit: " << key;
  //}
}
