#include <iostream>
#include "DivSales.h"
using namespace std;

// Quarter sales can't be negative
int quarterSales(int quartArr[]) {
	int amount;
	for (int count = 1; count < 5; count++) {
		cout << "Enter Q" << count << " Sales: ";
		cin >> amount;

		while (amount < 0) {
			cout << "Error: Negative Values." << endl;
			cout << "Enter Q" << count << " Sales: ";
			cin >> amount;
		}

		quartArr[count - 1] = amount;

	}
}

// private sales 
int DivSales::Year_Sales;

int main() {

	// 6 div sales
	DivSales DivisionSale[6];

	for (int d = 0; d < 6; d++) 
	{
		int qrt1 = 0, qrt2 = 0, qrt3 = 0, qrt4 = 0;
		int quartArr[4] = { qrt1, qrt2, qrt3, qrt4 };

		cout << "\nEnter Division Sales: " << d + 1 << endl;

		quarterSales(quartArr);

		DivisionSale[d].AddSales(quartArr[0], quartArr[1], quartArr[2], quartArr[3]);
	}

	// quarterly division output

	cout << "\n----------------------------------------\n";
	cout << "\t" << "Q1" << "\t" << "Q2" << "\t" << "Q3" << "\t" << "Q4" << endl;

	for (int d = 0; d < 6; d++) {

		cout << "Div " << d + 1;
		for (int q = 0; q < 4; q++) {

			cout << "\t$" << DivisionSale[d].Sales(q);
		}
		cout << endl;
	}

	cout << "\n----------------------------------------\n";
	cout << "\nTotal corporate sales for the year: ";
	cout << "$" << DivisionSale[0].getTotalValue() << endl;

	return 0;

}