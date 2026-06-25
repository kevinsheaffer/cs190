#include <iostream>
#include <iomanip>
#include "Circle.h"		
using namespace std;

const int NUM_CIRCLES = 8;

void bubbleSort(Circle[]);

int main()
{
	// Constructing a circle with 8 array values
	Circle circle[NUM_CIRCLES] = { 2.5, 4.0, 1.0, 3.0, 6.0, 5.5, 3.5, 2.0 };

	bubbleSort(circle);

	// Area of circle
	cout << fixed << showpoint << setprecision(2);
	cout << "\nHere are the areas of the " << NUM_CIRCLES
		<< " circles.\n";

	for (int index = 0; index < NUM_CIRCLES; index++)
	{
		cout << " circle " << (index + 1) << setw(8)
			<< circle[index].findArea() << endl;
	}
	return 0;
}

// Bubble sort the circle with each function

void bubbleSort(Circle array[])
{
	Circle temp;
	bool swap;

	do
	{
		swap = false;
		for (int count = 0; count < (NUM_CIRCLES - 1); count++)
		{
			if (array[count].getRadius() > array[count + 1].getRadius())
			{
				temp = array[count];
				array[count] = array[count + 1];
				array[count + 1] = temp;
				swap = true;
			}
		}
	} while (swap);
}