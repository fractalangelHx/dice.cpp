#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
	cout << "Welcome to the Dice Game!" << endl;

	int numDice;
	int numSides;

	cout << "Enter the number of dice to roll: ";
	cin >> numDice;

	cout << "Enter the number of sides on each die: ";
	cin >> numSides;

	int min = numDice; // Minimum possible roll (all dice show 1)
	int max = numDice * numSides; // Maximum possible roll (all dice show the maximum)
	double avg = (min + max) / 2.0; // Average roll

	cout << "Thank you! When rolling a " << numDice << "d" << numSides
		<< ", Your statistics will be:" << endl;

	cout << "Minimum roll: " << min << endl;
	cout << "Maximum roll: " << max << endl;
	cout << "Average roll: " << avg << endl;

	srand(static_cast<unsigned int>(time(0))); // Seed the random number generator

	int total = 0;

	for (int i = 0; i < numDice; ++i) {
		int roll = (rand() % numSides) + 1; // Roll a die (1 to numSides)
		total += roll; // Add the roll to the total

		cout << " You rolled a " << roll << " on die " << (i + 1) << "." << endl;

	}
		cout << "Thank you for playing the Dice Game!" << endl;
	    

	    return 0;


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
