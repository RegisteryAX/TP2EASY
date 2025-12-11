#include<string>
#include<iostream>
#include"Date.h"

int main(int argc , char *argv[]) {
	Date today(10, 12, 2002);
	std::cout << today.day() << std::endl;

}