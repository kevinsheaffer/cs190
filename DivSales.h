#ifndef DivSales.h
#define DivSales.h

#include <array>
using std::array;

const int NUM_DIVS = 6;
const int NUM_QTRS = 4;

class DivSales
{
private:
	array <double, NUM_QTRS> divSales;            
	static double totalCorpSales;       

// 4 quarters and 6 divisons
public:
	DivSales();

	void addSales(array <double, NUM_QTRS> &);

	double getQuarterlySales(int qtr) const
	{
		return divSales[qtr];
	}

	double getTotalCorpSales() const
	{
		return totalCorpSales;
	}
};

#endif