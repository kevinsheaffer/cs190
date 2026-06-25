#include<iostream>
#include<iomanip>
#include<string>

using namespace std;

int main()
{
	string movieName;
	double adultTickets, childTickets, totalBox, netBox, distributorTotal;
	double adultPrice = 6.00, childPrice = 3.00;

	cout << "Enter the name of the movie: ";
	cin >> movieName;
	cout << "Enter number of adult tickets sold: ";
	cin >> adultTickets;
	cout << "Enter number of child tickets sold: ";
	cin >> childTickets;

	totalBox = (adultTickets * adultPrice) + (childTickets * childPrice);
	netBox = totalBox * 0.20;  // 20% is for the distributor
	distributorTotal = totalBox - netBox;

    //// These sets are meant to compute the numbers from movie name, tickets sold. It also allows profit margins
    ///    and what the distributor receives.

	cout << left << setw(30) << "Movie Name:" << right << setw(20) << '"' << movieName << '"' << endl;
	cout << left << setw(30) << "Adult Tickets Sold:" << right << setw(20) << " " << setw(5) << adultTickets << endl;
	cout << left << setw(30) << "Child Tickets Sold:" << right << setw(20) << " " << setw(5) << childTickets << endl;
	cout << setprecision(2) << fixed;
	
	cout << left << setw(30) << "Gross Box Office Revenue:" << right << setw(20) << "$" << setw(8) << totalBox << endl;
	cout << left << setw(30) << "Amount Paid to Distributor:" << right << setw(20) << "$" << setw(8) << distributorTotal << endl;
	cout << left << setw(30) << "Net Box Office Revenue:" << right << setw(20) << "$" << setw(8) << netBox << endl;

	system("pause");

	return 0;
}