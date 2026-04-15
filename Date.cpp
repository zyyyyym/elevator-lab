#define _CRT_SECURE_NO_WARNINGS
#include"Date.h"
#include<iostream>
#include<ctime>
using namespace std;

Date::Date(){
	time_t now = time(0);
	tm* localtm = localtime(&now);
	year = localtm->tm_year + 1900;
	month = localtm->tm_mon + 1;
	day = localtm->tm_mday;
}

void Date::diaplay() {
	cout<<"当前日期："<<year<<"年"<<month<<"月"<<day<<"日"<<endl;
}