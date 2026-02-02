/*
* Name: Daniel Cook
* SNHU CS-210 2026 C1
* Date: 01 February 2026
* Description: this is a clock app to meet the requirements for Project 1
*
* CHADA TECH CLOCK APP
*/

#include <iostream>
#include "ct-clock.h"

int main() {
   int hr = 0;
   int min = 0;
   int sec = 0;
   int period; 
   int choice = 0;
   
   period = getStartTime(hr, min, sec);

   while (choice != 4) {
      displayClock(hr, hr, min, sec, period);
      printMenu();
      choice = getMenuChoice(hr, min, sec, period);
   }

   return 0;
}