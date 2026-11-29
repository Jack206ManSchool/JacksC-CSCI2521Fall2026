/**
 * @file Lab11_Jcrawford61.cpp
 * @author Jack Crawford
 * @date 2026-11-29
 * @brief A try-catch example/demonstration using city names.
 */
#include<iostream>
#include<vector> 
#include<string>
#include<stdexcept>

using namespace std;

 /**
  * @brief Entry point for banking program
  * @return 0 to indicate success.
  */
int main() {

	int intInput = 0;

	//	Use std::vector<std::string> and fill it with 5–7 city names from Ohio.
	vector<string> cityList = { "Columbus", "Cleveland", "Cincinnati", "Toledo", "Akron", "Dayton", "Youngstown" };
	
	cout << "Type -1 to quit the program!" << endl;
	while (intInput != -1) {
		//	Prompt the User for an Index, Store the input in an int variable.
		cout << "Enter an index to look up a city: ";
		cin >> intInput;
		cout << endl;

		if(intInput != -1){
			try {
				//	Use.at(index) to try to retrieve the city at the user - provided index.
				string selectedCity = cityList.at(intInput);
				//	If the index is valid, display the city name.
				cout << "City at index " << intInput << " is: " << selectedCity;
			}
			catch (out_of_range& excpt) {
				//  If the index is less than 0, display the first city in the vector.
				//	If the index is greater than or equal to vector.size(), display the last city in the vector.
				if (intInput < 0) {
					cout << "Invalid index. Here's the first city instead: " << cityList.at(0);
				}
				else if (intInput >= cityList.size()) {
					cout << "Invalid index. Here's the last city instead: " << cityList.at(cityList.size() - 1);
				}
			}
		}
		else {
			cout << "Thanks for running! :)" << endl;
		}
	}

	return 0;
}