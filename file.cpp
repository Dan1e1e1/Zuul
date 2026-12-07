//Daniel Michael 12/6/26 Zuul
//file.cpp - Acts as the main file that allows the other files to work. Stores the rooms and items along with the winning conditions. To play you need to type a direction and collect at least
//4 items and reach the exit room to complete the game.

//Map from last year python Zuul
//https://codehs.com/uploads/9baa91fdd5df36051a5bab1ece2ab4a4

//Items:
//Fork is inside the cafeteria, box is inside the storage room, cards are in the auitorium, weights are in the gym, key is inside the lockers, apple and chair are in the secret room.  
#include <iostream>
#include <vector>
#include <map>
#include <cstring>
#include "room.h"
#include "item.h"
using namespace std;
int main() {
  //used to define e
  map<const char*, room*> e;
  //vector of room pointers
  vector<room*> rooms;
  //vector of item pointers
  vector<item*> inventory;

  //room creation
  
  room* study_hall = new room("In the study hall", "None", "East", "None", "None");
  rooms.push_back(study_hall);
  room* physics = new room("In the physics classroom", "North", "East", "None", "West");
  rooms.push_back(physics);
  room* storage = new room("In the storage area", "None", "None", "South", "None");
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
  room* lockers = new room("In the locker room", "None", "East", "South", "None");
  rooms.push_back(lockers);
  room* secret = new room("In the secret room", "None", "None", "None", "West");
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

  //item creation
  
  item* fork = new item("Fork");
  cafeteria->items.push_back(fork);
  item* box = new item("Box");
  storage->items.push_back(box);
  item* cards = new item("Deck of cards");
  auditorium->items.push_back(cards);
  item* weights = new item("weights");
  gym->items.push_back(weights);
  item* key = new item("key");
  lockers->items.push_back(key);
  item* apple = new item("apple");
  item* chair = new item("chair");
  secret->items.push_back(apple);
  secret->items.push_back(chair);

  //connect the rooms
  for (auto& x : study_hall->getExits()) {
    if (strcmp(x.first, "East") == 0)
      x.second = physics;
  }
  for (auto& x : physics->getExits()) {
    if (strcmp(x.first, "North") == 0)
      x.second = storage;
    if (strcmp(x.first, "East") == 0)
      x.second = cafeteria;
    if (strcmp(x.first, "West") == 0)
      x.second = study_hall;
  }
  for (auto& x : storage->getExits()) {
    if (strcmp(x.first, "South") == 0)
      x.second = physics;
  }
  for (auto& x : cafeteria->getExits()) {
      if (strcmp(x.first, "North") == 0)
	x.second = math;
      if (strcmp(x.first, "East") == 0)
	x.second = auditorium;
      if (strcmp(x.first, "South") == 0)
	x.second = start;
      if (strcmp(x.first, "West") == 0)
	x.second = physics;
  }
  for (auto& x : math->getExits()) {
    if (strcmp(x.first, "South") == 0)
      x.second = cafeteria;
  }
  for (auto& x : start->getExits()) {
    if (strcmp(x.first, "North") == 0)
      x.second = cafeteria;
  }
  for (auto& x : auditorium->getExits()) {
    if (strcmp(x.first, "North") == 0)
      x.second = gym;
    if (strcmp(x.first, "East") == 0)
      x.second = computer_lab;
    if (strcmp(x.first, "South") == 0)
      x.second = exit;
    if (strcmp(x.first, "West") == 0)
      x.second = cafeteria;
  }
  for (auto& x : gym->getExits()) {
    if (strcmp(x.first, "North") == 0)
      x.second = lockers;
    if (strcmp(x.first, "South") == 0)
      x.second = auditorium;
  }
  for (auto& x : lockers->getExits()) {
    if (strcmp(x.first, "East") == 0)
      x.second = secret;
    if (strcmp(x.first, "South") == 0)
      x.second = gym;
  }
  for (auto& x : secret->getExits()) {
    if (strcmp(x.first, "West") == 0)
      x.second = lockers;
  }
  for (auto& x : exit->getExits()) {
    if (strcmp(x.first, "North") == 0)
      x.second = auditorium;
  }
  
  for (auto& x : computer_lab->getExits()) {
    if (strcmp(x.first, "North") == 0)
      x.second = office;
    if (strcmp(x.first, "East") == 0)
      x.second = attendence;
    if (strcmp(x.first, "South") == 0)
      x.second = spanish;
    if (strcmp(x.first, "West") == 0)
      x.second = auditorium;
  }
  for (auto& x : office->getExits()) {
    if (strcmp(x.first, "South") == 0)
      x.second = computer_lab;
  }
  for (auto& x : spanish->getExits()) {
    if (strcmp(x.first, "North") == 0)
      x.second = computer_lab;
  }
  for (auto& x : attendence->getExits()) {
    if (strcmp(x.first, "West") == 0)
      x.second = computer_lab;
  }
  //current room set to the start
  room* currentRoom = start;
  char direction[10];
  char answer;
  char drop;
  bool loop = true;
  while (loop == true) {
    //print exits
    cout << "\n" << currentRoom->getDescription() << endl;
    cout << "Exits:" << endl;
    for (auto& x : currentRoom->getExits()) {
      cout << x.first << endl;
    }
    //print items
    cout << "\nItems:" << endl;
    for (size_t i = 0; i < currentRoom->items.size(); ++i) {
      cout << currentRoom->items[i]->getName() << endl;
    }
    for (size_t i = 0; i < currentRoom->items.size(); ++i) {
      cout << "Do you want to pick up " << currentRoom->items[i]->getName() << "? (y/n) ";
      cin >> answer;

      if (answer == 'y') {
	inventory.push_back(currentRoom->items[i]);
        cout << "Added item" << endl;
	currentRoom->items.erase(currentRoom->items.begin() + i);
	--i;
      }
    }
    //allow for items to be dropped in the rooms
    cout << "Would you like to drop an item? (y/n) ";
    cin >> drop;
    if (drop == 'y') {
      if (inventory.size() == 0) {
	cout << "your inventory is empty" << endl;
      }
      else {
	cout << "Inventory" << endl;
	for (size_t i = 0; i < inventory.size(); ++i) {
	  cout << i << ": " << inventory[i]->getName() << endl;
	}

	int choice;
	cout << "Which item number would you like to drop? ";
	cin >> choice;
	if (choice >= 0 && choice < inventory.size()) {
	  currentRoom->items.push_back(inventory[choice]);
	  cout << "you dropped: " << inventory[choice]->getName() << endl;
	  inventory.erase(inventory.begin() + choice);

	}
	else {
	  cout << "invalid item number, try again" << endl;
	}
      }
    }
    
    cout << "which direction? (type 'Quit' if you want to quit) ";
    cin >> direction;
    
    if (strcmp(direction, "Quit") == 0) {
      cout << "Good bye" << endl;
      loop = false;
    }
    bool moved = false;

    for (auto& x : currentRoom->getExits()) {
      if (strcmp(x.first, direction) == 0) {
	if (x.second != nullptr) {
	  currentRoom = x.second;
	  moved = true;
	}
      }
    }
    //make sure that when you quit it doesnt print this
    if (moved == false && loop == true) {
      cout << "You cannot go that way" << endl;
    }
    if (currentRoom == exit) {
      if (inventory.size() >= 4) {
        cout << "Congratulations! You win!" << endl;
        loop = false;
      }
      else {
	cout << "you need at least 4 items to leave" << endl;
	cout << "you currently have " << inventory.size() << " items" << endl;
      }
    }
  }
  
  
  //printing all the exits and descriptions
  
  //for (size_t i = 0; i < rooms.size(); ++i) {
  //cout << i << ":" << rooms[i]->getDescription() << endl;
  //e = rooms[i]->getExits();
  //for (const auto& [key, value] : e) {
  //  cout << "Exit: " << key;
  //  if (value != nullptr) {
  //    cout << " goes to " << value->getDescription();
  //  }
  //  cout << endl;
  // }
  // cout << endl;
  //}

}
