#include "ct-clock.h"
#include <iostream>

using namespace std;

int getStartTime(int& hr, int& min, int& sec) {
   int period = 0; // this will be used for tracking AM/PM, if necessary
   cout << "Enter starting time hours (0-23): " << endl;
   cin >> hr;
    while (hr < 0 || hr > 23) { // entry validation
      cout << "Invalid entry, please enter hours between 0 and 23: " << endl;
      cin >> hr;
   }
   cout << "Enter starting time minutes (0-59): " << endl;
   cin >> min;
   while (min < 0 || min > 59) { // entry validation
      cout << "Invalid entry, please enter minutes between 0 and 59: " << endl;
      cin >> min;
   }
   cout << "Enter starting time seconds (0-59): " << endl;
   cin >> sec;
   while (sec < 0 || sec > 59) {
      cout << "Invalid entry, please enter minutes between 0 and 59: " << endl;
      cin >> sec;
   }
   if (hr <= 12 && hr != 0) {
      cout << "Enter 1 for AM or 2 for PM: " << endl;
      cin >> period;
      while (period != 1 && period != 2) {
         cout << "Invalid entry, please enter 1 for AM or 2 for PM: " << endl;
         cin >> period;
      }
      if (period == 2 && hr == 12) {
         hr = hr + 0;
      } else if (period == 2) {
         hr = hr + 12;
      }
   }
return period; // return 0, 1, or 2 back to main for tracking AM/PM
}

void printMenu() {
   cout << "******************************" << endl;
   cout << "*      1 - Add one hour      *" << endl;
   cout << "*     2 - Add one minute     *" << endl;
   cout << "*     3 - Add one second     *" << endl;
   cout << "*          4 - Quit          *" << endl;
   cout << "******************************" << endl;
}

int getMenuChoice(int& hr, int& min, int& sec, int& period) { // gets user's desired action
   int choice;
   cout << "Please select an option from the menu (1-4): " << endl;
   cin >> choice;
   while (choice < 1 || choice > 4) { // entry validation
      cout << "Invalid entry, please select an option between 1 and 4: " << endl;
      cin >> choice;
   }
   if (choice == 1) {
      addHour(hr, period);
   } else if (choice == 2) {
      addMin(min, hr, period);
   } else if (choice == 3) {
      addSec(sec, min, hr, period);
   } else {
      cout << "Goodbye" << endl;
   }
   return choice;
}