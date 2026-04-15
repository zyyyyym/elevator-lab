#include "Elevator.h"
#include<iostream>
using namespace std;

#ifdef _WIN32
#include<windows.h>
#define SLEEP(seconds) Sleep(seconds * 1000)
#else
#include<unistd.h>
#define SLEEP(seconds) sleep(seconds)
#endif

Elevator::Elevator() {
	currentFloor = 1;
}

int Elevator::getCurrentFloor() {
	return currentFloor;
}

void Elevator::setFloor(int targetFloor) {

	if (targetFloor == currentFloor) {
		cout << "已在目标楼层！" << endl;
		return;
	}

	if (targetFloor > currentFloor) {
		for (int i = currentFloor + 1;i <= targetFloor;i++) {
			cout << "电梯正在上升，当前楼层：" << i << endl;
			SLEEP(1);
		}
	}
	else {
		for (int i = currentFloor - 1;i >= targetFloor;i--) {
			cout << "电梯正在下降，当前楼层：" << i << endl;
			SLEEP(1);
		}
	}
	currentFloor = targetFloor;
	cout << "**********************************" << endl;
	cout<<"电梯已到达："<<currentFloor<< "楼" << endl;
	cout<<"**********************************" << endl;

}

void Elevator::setUp(int targetFloor) {
	if (targetFloor < currentFloor) {
		cout << "无效：向上时目标楼层不能小于当前楼层！" << endl;
		return;
	}
	setFloor(targetFloor);

}

void Elevator::setDown(int targetFloor) {
	if (targetFloor > currentFloor) {
		cout << "无效：向下时目标楼层不能大于当前楼层！" << endl;
		return;
	}
	setFloor(targetFloor);

}
