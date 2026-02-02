#ifndef CTCLOCK_H
#define CTCLOCK_H

#include <iostream>
#include <string>

using namespace std;

int getStartTime(int& hr, int& min, int& sec); // gets initial user input

void printMenu(); // prints a menu for user interaction

int getMenuChoice(int& hr, int& min, int& sec, int& period); // gets user's desired action

string formatTwoDigits(int n); // Takes a number and pads a 0 if necessary

string timeFormat12(int hr, int min, int sec, int period); // 12 hour time formatting function
string timeFormat24(int hr, int min, int sec); // 24 hour time formatting function

void displayClock(int hr12, int hr24, int min, int sec, int period); // clock display function
void addHour(int& hr, int& period); // add an hour to time
void addMin(int& min, int& hr, int& period); // add minute to time
void addSec(int& sec, int& min, int& hr, int& period); // add second to time

#endif
