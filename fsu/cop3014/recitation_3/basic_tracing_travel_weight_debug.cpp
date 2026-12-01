#include <iostream>
#include <iomanip>
using namespace std; 

const bool DEBUG_INPUT = true; 
const bool DEBUG_SWITCH = false; 

void main()
{
	double planetWeight, 
		earthWeight; 
	int planetNum; 

	cout << "Enter your earth weight (LBS): "; 
	cin >> earthWeight; 
	cout << "Enter the planet number (0-8): "; 
	cin >> planetNum; 

	if (DEBUG_INPUT)
		cout << "earthWeight = " << earthWeight << "; planetNum = " << planetNum << endl; 

	switch (planetNum)
	{
		case 1: 
			planetWeight = earthWeight * .08; 
			if (DEBUG_SWITCH)
				cout << "Case 1: planetWeight = " << planetWeight << endl;
		case 2: 
			planetWeight = earthWeight * .89; 
			if (DEBUG_SWITCH)
				cout << "Case 2: planetWeight = " << planetWeight << endl; 
		case 3: 
			planetWeight = earthWeight * 1.0; 
			if (DEBUG_SWITCH)
				cout << "Case 3: planetWeight = " << planetWeight << endl; 
		case 4: 
			planetWeight = earthWeight * .38;  
			if (DEBUG_SWITCH)
				cout << "Case 4: planetWeight = " << planetWeight << endl; 
		case 5: 
			planetWeight = earthWeight * 2.8; 
			if (DEBUG_SWITCH)
				cout << "Case 5: planetWeight = " << planetWeight << endl; 
		case 6: 
			planetWeight = earthWeight * .98; 
			if (DEBUG_SWITCH)
				cout << "Case 6: planetWeight = " << planetWeight << endl; 
		case 7: 
			planetWeight = earthWeight * 1.2; 
			if (DEBUG_SWITCH)
				cout << "Case 7: planetWeight = " << planetWeight << endl; 
		case 8: 
			planetWeight = earthWeight * .78; 
			if (DEBUG_SWITCH)
				cout << "Case 8: planetWeight = " << planetWeight << endl; 
		default: 
			planetWeight = earthWeight * 0.0; 
			if (DEBUG_SWITCH)
				cout << "Default: planetWeight = " << planetWeight << endl; 
	}

	cout << "Your weight on the planet is: " << planetWeight << endl; 
}
