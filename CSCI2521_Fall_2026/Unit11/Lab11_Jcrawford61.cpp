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

//	Use std::vector<std::string> and fill it with 5–7 city names from Ohio.
vector<string> cityList = { "Columbus", "Hilliard", "Dublin", "Worthington",
							"Westerville", "Grandview", "Gahanna" };

void selectTheCity(int input);

 /**
  * @brief Entry point for city program
  * @return 0 to indicate success.
  */
int main() {

	int intInput = 0;
	
	cout << "Type -999 to quit the program!" << endl;
	while (intInput != -999) {
		//	Prompt the User for an Index, Store the input in an int variable.
		cout << "Enter an index to look up a city: ";
		cin >> intInput;
		if(intInput != -999){
			selectTheCity(intInput);
			cout << endl;
		}
		else {
			cout << endl << "Thanks for running! :)" << endl;
		}
	}

	return 0;
}

/**
 * @brief Try-catch showcase which prints the selected city
 * @param int input (index to check)
 * @return None (void)
 */
void selectTheCity(int input) {
	try {
		//	Use.at(index) to try to retrieve the city at the user - provided index.
		string selectedCity = cityList.at(input);
		//	If the index is valid, display the city name.
		cout << "City at index " << input << " is: " << selectedCity << endl;;
	}
	catch (out_of_range& excpt) {
		//  If the index is less than 0, display the first city in the vector.
		//	If the index is greater than or equal to vector.size(), display the last city in the vector.
		if (input < 0) {
			cout << "Invalid index. Here's the first city instead: " << cityList.front() << endl;
		}
		else if (input >= cityList.size()) {
			cout << "Invalid index. Here's the last city instead: " << cityList.back() << endl;
		}
	}
}
