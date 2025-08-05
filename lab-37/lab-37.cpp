// lab-37.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
	int temp;
	int A[3] = {0, 5 ,3};
	cout << "before swap" << endl;
	cout << A[1]<<endl;	
	cout << A[2]<<endl;

	temp = A[1];
	A[1] = A[2];
	A[2] = temp;
	cout << "after swap" << endl;
	cout << A[1]<<endl;
	cout << A[2]<<endl;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
