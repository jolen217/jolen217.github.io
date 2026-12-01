/* PROGRAM <provide a meaningful program name here> 
         AUTHOR: <your name> 
         FSU ID: <your FSU user ID here, e.g. abc123> 
         RECITATION SECTION NUMBER: <your section number here> 
         TA NAME: <your recitation instructor's name> 
         COURSE INFORMATION: <example: COP 3014 or CGS 3406> 
         Project Number: <number> 
         Due Date: <give date project is due> 
  
         SUMMARY 
           This is the first function that caluculte the sum of two integers. 
         INPUT 
           firstInteger - storage for the first integer 
	   secondInteger - storage for the second integer 
            
           BAD DATA CHECKING: N/A. 
  
         OUTPUT 
           sum - storage for the sum. 

         DATA STRUCTURES  
           N/A. 
  
         ASSUMPTIONS  
           All inputs should be integers. 
*/

#include <iostream>

using namespace std; 

int main ()
{
	// variable and constant declaration
	int sum; // storage for the sum
	int firstInteger, // storage for the first integer
		secondInteger; // storage for the second integer 

	// running code
	cout << "=== Given the sum of two integers ===" << endl; 
	cout << "Enter the first integer: "; 
	cin >> firstInteger; 
	cout << "Enter the second integer: "; 
	cin >> secondInteger; 
	sum = firstInteger + secondInteger; 

	cout << firstInteger << " + " << secondInteger << " = " << sum << endl; 

	return(0); 
}

