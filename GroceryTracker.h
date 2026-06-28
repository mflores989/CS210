#pragma once
#ifndef GROCERYTRACKER_ H
#define GROCERYTRACKER_H

#include <string>
#include <map>

using namespace std;

class GroceryTracker {
private:
	map<string, int> itemFrequency;
	string inputFileName;

public:
	GroceryTracker(string fileName);

	void loadData();
	void createBackupFile();

	int getItemFrequency(string item);

	void displayAllFrequencies();
	void displayHistogram();

	void displayMenu();
};

#endif
