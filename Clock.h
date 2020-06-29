/*
 * Clock.h
 *
 *  Created on: May 24, 2020
 *      Author: kishore
 */

#ifndef CLOCK_H_
#define CLOCK_H_
#include<iostre	int seconds;

am>
using namespace std;
//Create a class Time

class Clock {
private:
	int hours;
	int minutes;
	int seconds;
	//Member variables
public:
	Clock();
	Clock(int hrs, int mnts, int secs);
	void setHouse(int hrs);
	void setMinutes(int mnts);
	void setSeconds(int secs);
	int getHrs();
	int getMinutes();
	int getSeconds();
	
};


