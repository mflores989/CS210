#include <iostream>
#include <limits>

#include "GroceryTracker.h"

using namespace std;

int main() {
	
	GroceryTracker tracker("CS210_Project_Three_Input_File.txt");

	//Read input file
	tracker.loadData();

	//Automatically create backup file
	tracker.createBackupFile();

	int choice = 0;

	while (choice != 4) {
		tracker.displayMenu();

		cout << "Enter your choice: ";
		cin >> choice;

		//Input validation
		while (cin.fail()) {

			cin.clear();

			cin.ignore(numeric_limits<streamsize>::max(), '\n');

			cout << "Invalid input. Enter a number from 1-4: ";
			cin >> choice;
		}

		switch (choice) {
		case 1: {
			string item;

			cout << "\nEnter item to search: ";
			cin >> item;

			cout << item << " purchased "
				<< tracker.getItemFrequency(item)
				<< " time(s)." << endl << endl;

			break;
		}

		case 2:
			tracker.displayAllFrequencies();
			break;

		case 3:
			tracker.displayHistogram();
			break;

		case 4:
			cout << "\nExiting program..." << endl;
			break;

		default:
			cout << "\nPlease select a valid option (1-4).\n"
				<< endl;

		}
	}

	return 0;
}