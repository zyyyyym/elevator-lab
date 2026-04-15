#ifndef ELEVATOR_H
#define ELEVATOR_H

class Elevator {
private:
	int currentFloor;
public:
	Elevator();
	int getCurrentFloor();
	void setUp(int targetFloor);
	void setDown(int targetFloor);
	void setFloor(int targetFloor);
};
#endif
