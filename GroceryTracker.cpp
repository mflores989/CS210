#include "GroceryTracker.h"

#include <iostream>
#include <fstream>

using namespace std;

//Construstor
GroceryTracker::GroceryTracker(string fileName) {
	inputFileName = fileName;
}

// Reads grocery purchases from input file
void GroceryTracker::loadData() {
	ifstream inputFile(inputFileName);

	string item;

	while (inputFile >> item) {
		itemFrequency[item]++;
	}

	inputFile.close();
}

//Creates frequency.dat backup file
void GroceryTracker::createBackupFile() {
	ofstream outputFile("frequency.dat");

	for (auto const& pair : itemFrequency) {
		outputFile << pair.first << " "
			<< pair.second << endl;
	}

	outputFile.close();
}

//Return frequency of specific item 
int GroceryTracker::getItemFrequency(string item) {
	if (itemFrequency.find(item) != itemFrequency.end()) {
		return itemFrequency[item];
	}

	return 0;
}

//Displays all frequencies
void GroceryTracker::displayAllFrequencies() {

	cout << endl;

	for (const auto& pair : itemFrequency) {
		cout << pair.first << " "
			<< pair.second << endl;
	}

	cout << endl;
}

//Displays histogram
void GroceryTracker::displayHistogram() {
	cout << endl;

	for (auto const& pair : itemFrequency) {

		cout << pair.first << " ";

		for (int i = 0; i < pair.second; i++) {
			cout << "*";
		}

		cout << endl;
	}

	cout << endl;
}

//Displays menu
void GroceryTracker::displayMenu() {

	cout << "===============================" << endl;
	cout << "      Corner Grocer Menu       " << endl;
	cout << "===============================" << endl;
	cout << "1. Search Item Frequency" << endl;
	cout << "2. Display all Frequencies" << endl;
	cout << "3. Display Histogram" << endl;
	cout << "4. Exit Program" << endl;
	cout << "===============================" << endl;
}