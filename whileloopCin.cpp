#include <iostream>
using namespace std;

int main() {
	int number;
	cout << "Enter an integer value between 5 and 10: ";
	
	while (true) {
		cin >> number;
		// check if imput failed (not an integer)
		if ( cin.fail()) {
			cin.clear(); // clear error flag
			cin.ignore(1000, '\n'); // discard invalid imput
			cout << "Sorry, you enterer an invalid number, please try again: ";
			
		}
		else if ( number < 5 || number > 10) {
			cout << " You entered " << number << "Please enter number between 5 and 10: ";
			
		}
		// valid imput 
		else {
			break; // exit loop
		} 
		
	}
		cout <<" Your imput value (" << number <<") has been accepted." <<endl;
		return 0;  		
	
}