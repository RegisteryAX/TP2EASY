#include<string>
#include<iostream>
#include"Date.h"
#include "hotel.h"
#include "client.h"
#include "chambre.h"

int main(int argc , char *argv[]) {
	Date today(10, 12, 2002);
	std::cout << today.day()  << std::endl;

}