#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// adding functions to distribute values

void getData(double[], int);
double totalRainfall(double[], int);
double averageRainfall(double[], int);
int driestMonth(double[], int);
int wettestMonth(double[], int);
void displayReport(double, double, int, int, double[], int);
string getMonth(int);

// values

int main()
{
	// rainfall calling
	const int months = 12;
	double rainfall[months];
	double Total, Average, Lowest, Highest;

	getData(rainfall, months);

	Total = totalRainfall(rainfall, months);
	Average = averageRainfall(rainfall, months);
	Lowest = driestMonth(rainfall, months);
	Highest = wettestMonth(rainfall, months);
	displayReport(Total, Average, Lowest, Highest, rainfall, months);

	return 0;
}

// calculating values

void getData(double rainfall[], int months)
{
	double rain;

	cout << "Enter the total rainfall for each of 12 months.\n";
	for (int i = 0; i < months; i++)
	{
		do
		{
			cout << "Month #" << (i + 1) << ": ";
			cin >> rain;

			if (rain < 0)
				cout << "Error! Rainfall amounts must be greater than 0.\n";

		} while (rain < 0);

		rainfall[i] = rain;
	}
}

// final value for totalRainfall

double totalRainfall(double rainfall[], int months)
{
	double total = 0;  

	for (int i = 0; i < months; i++)
	{
		total += rainfall[i];
	}

	return total;
}

// creating average rainfall

double averageRainfall(double rainfall[], int months)
{
	return totalRainfall(rainfall, months) / months;
}

// driest/lowest month using R variable

int driestMonth(double rainfall[], int months)
{
	double Driest = rainfall[0];
	int R;
	for (int i = 0; i < months; i++)
	{
		if (rainfall[i] < Driest)
		{
			Driest = rainfall[i];
			R = i;
		}
	}
	return R;
}

// highest/wettest month using R

int wettestMonth(double rainfall[], int months)
{
	double Wettest = rainfall[0];
	int R;
	for (int i = 0; i < months; i++)
	{
		if (rainfall[i] > Wettest)
		{
			Wettest = rainfall[i];
			R = i;
		}
	}
	return R;
}

// displaying report of values from each rainfall catergory shown above

void displayReport(double T, double A, int L, int M, double R[], int S)
{
	cout << "\n\n    2015 Rain Report for Neversnows County\n\n";
	cout << fixed << showpoint << setprecision(2);
	cout << "Total rainfall: " << T << " inches\n";
	cout << "Average monthly rainfall: " << A << " inches\n";
	cout << "The lowest rain fell in " << getMonth(L) << " with "
		<< R[L] << " inches.\n";
	cout << "The highest rain fell in " << getMonth(M) << " with "
		<< R[M] << " inches.\n";
}

// inputs values into correct month

string getMonth(int Month)
{
	string M;
	switch (Month + 1)
	{
	case 1: M = "January";
		break;
	case 2: M = "February";
		break;
	case 3: M = "March";
		break;
	case 4: M = "April";
		break;
	case 5: M = "May";
		break;
	case 6: M = "June";
		break;
	case 7: M = "July";
		break;
	case 8: M = "August";
		break;
	case 9: M = "September";
		break;
	case 10: M = "October";
		break;
	case 11: M = "November";
		break;
	case 12: M = "December";
		break;
	}
	return M;
}
