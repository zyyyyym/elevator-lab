#include"Date.h"
#include"Elevator.h"
#include<iostream>
using namespace std;

int main() {

	Elevator elevator;
	Date date;

	cout << "电梯启动..." << endl;
	date.diaplay();
	cout<<"当前电梯所在楼层：" << elevator.getCurrentFloor() << endl;

	int choice, targetFloor;
	while (true) {
		cout<<"请选择操作：1. 上升 2. 下降 0. 退出" << endl;
		cin >> choice;

		if (choice == 0) {
			cout<<"电梯关闭，感谢使用！" << endl;
			break;
		}

		if (choice != 1 && choice != 2) {
			cout<<"无效选择，请重新输入！" << endl;
			continue;
		}

		cout<<"请输入目标楼层：" << endl;
		cin >> targetFloor;

		if (choice == 1) {
			elevator.setUp(targetFloor);
		}
		else {
			elevator.setDown(targetFloor);
		}

	}

	return 0;
}