#include <iostream>
#include <iomanip>
using namespace std;

// average , median and mode for students.
int main()
{
	int *Movies, Student, Mode;
	double Avg, Med;

	cout << "How many students were surveyed? ";
	cin >> Student;

	Movies = new int[Student];

	getData(Movies, Student);

	selectionSort(Movies, Student);

	Avg = getAvg(Movies, Student);

	Med = getMedian(Movies, Student);

	Mode = getMode(Movies, Student);

	cout << "Results for the number of movies\n"
		<< " college students see in a month.\n";
	cout << fixed << showpoint << setprecision(2);
	cout << "Average: " << Avg << endl;
	cout << "Median:  " << Med << endl;
	cout << "Mode:    " << Mode << endl;

	delete[] Movies;
	Movies = 0;

	return 0;
}

// gathering data
void getData(int *array, int size)
{
	cout << "Enter the number of movies each student has seen in the month.\n";
	for (int i = 0; i < size; i++)
	{
		cout << "Student " << (i + 1) << ": ";
		cin >> *(array + i);
	}
}


// choose selection sort for its controlled ordering
void selectionSort(int *array, int size)
{
	int scan, minIndex, minValue;

	for (int scan = 0; scan < (size - 1); scan++)
	{
		minIndex = scan;
		minValue = *(array + scan);
		for (int i = scan + 1; i < size; i++)
		{
			if (*(array + i) < minValue)
			{
				minValue = *(array + i);
				minIndex = i;
			}
		}
		*(array + minIndex) = *(array + scan);
		*(array + scan) = minValue;
	}
}

// gathering average
double getAvg(int *array, int size)
{
	double Sum = 0;
	for (int i = 0; i < size; i++)
	{
		Sum += *(array + i);
	}
	return Sum / size;
}

// gathering median
double getMedian(int *array, int size)
{
	int Mid = (size - 1) / 2;
	double Median;

	if (size % 2 == 0)
	{
		Median = (*(array + Mid) + *(array + (Mid + 1))) / 2;
	}
	else
		Median = *(array + Mid);

	return Median;
}

// gathering mode
int getMode(int *array, int size)
{
	int Mode, Most, Count;
	Count = Most = 0;

	for (int i = 0; i < size; i++)
	{
		Count++;
		if (*(array + i) < *(array + i + 1))
		{
			if (Count > Most)
			{
				Mode = *(array + i);
				Most = Count;
			}
			Count = 0;
		}
	}
	return Mode;
}