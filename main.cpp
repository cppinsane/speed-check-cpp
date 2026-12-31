/*
 * SpeedCheck - simple CLI utility to check internet connection speed
 * Copyright (C) 2026 Root
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 */

#include <iostream>
#include <string>

int main () {
	std::string status = "Slow";
	int speed = 0;

	std::cout << "Enter your internet speed (Mbps): ";
	std::cin >> speed;

	if (speed >= 100) {
		status = "Gigabit";
		std::cout << "Fast connection: " << status << "\n";
	} else {
		std::cout <<"Low speed: " << speed << "Mbps\n";
	}

	return 0;
}