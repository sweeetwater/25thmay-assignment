#include <iostream>
using std::cout;
using std::endl;
#include "Time.h"

void Time::printTime(){
cout << hour <<" : "<< minute << " : " << second;
}
// Member Function definition
void Time::setTime(int Hour, int Minute, int Second) {
hour = (Hour >= 0 && Hour <= 24)? Hour: 0;
minute = (Minute >= 0 && Minute < 59)? Minute: 0;
second = (Second >= 0 && Second < 59)? Second: 0;
}

int main(){
Time lunchTime;         // Declaration
Time dinnerTime;        // Declaration
lunchTime.setTime(12,30,20);    // set member variables of lunchTim
dinnerTime.setTime(30,70,80);   // set member variables of dinnerTi

cout << "Lunch will be held at ";
lunchTime.printTime();
cout << endl;
cout << "Dinner will be held at ";
dinnerTime.printTime();
cout << endl;
return 0;
}