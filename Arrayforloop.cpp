#include <iostream>

using namespace std;

int main() {
	// declare and initialize array
	string items[] = { "B123", "C234", "A345", "C15", "B177", "G3003", "C235", "B179",};
	
	int size = 8; // number of elements in array
	
	// Loop through array
	for  (int i = 0; i < size; i++) {
		
		if ( items[i][0] =='B') {
			cout << items[i] << endl;
		}
	}
	return 0;
}