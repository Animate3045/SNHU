#include "ct-clock.h"
#include <iostream>
using namespace std;

string formatTwoDigits(int n) { // Takes a number and pads a 0 if necessary
   if (n >= 0 && n <= 9) {
      return "0" + to_string(n);
   } else {
   return to_string(n);
   }
} 

string timeFormat12(int hr, int min, int sec, int period) { // 12 hour time formatting function
   int displayHr = hr % 12; // for ISO formatting in 12 hour time
   if (displayHr == 0) {
      displayHr = 12;
   } 
   string hrString = formatTwoDigits(displayHr); // convert to 2 digit strings
   string minString = formatTwoDigits(min);
   string secString = formatTwoDigits(sec);
   string periodString;
   if (period == 1) { // using period to filter for AM/PM
      periodString = " AM";
   } else if (period == 2 || period == 0)
      periodString = " PM";
   return hrString + ":" + minString + ":" + secString + periodString;
}

string timeFormat24(int hr, int min, int sec) { // 24 hour time formatting function
   string hrString = formatTwoDigits(hr);
   string minString = formatTwoDigits(min);
   string secString = formatTwoDigits(sec);
   return hrString + ":" + minString + ":" + secString;
}

void displayClock(int hr12, int hr24, int min, int sec, int period) { // clock display function
   cout << "**************************" << "     " << "**************************" << endl;
   cout << "*     12 Hour Time       *" << "     " << "*     24 Hour Time       *" << endl;
   cout << "*     " << timeFormat12(hr12, min, sec, period) << "        *" << "     " << "*        "
   << timeFormat24(hr24, min, sec) << "        *" << endl;
   cout << "**************************" << "     " << "**************************" << endl;
}
void addHour(int& hr, int& period) { // add an hour to time
   hr++;
   if (hr == 24) {
      hr = 0;
   }
   if (hr >= 12) {
      period = 2;
   } else if (hr < 12) {
      period = 1;
   }
}
void addMin(int& min, int& hr, int& period) { // add minute to time
   min++;
   if (min == 60){
      min = 0;
      addHour(hr, period);
   }
}
void addSec(int& sec, int& min, int& hr, int& period) { // add second to time
   sec++;
   if (sec == 60) {
      sec = 0;
      addMin(min, hr, period);
   }
}