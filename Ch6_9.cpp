#include <iostream>

using namespace std;
//Score has a range of 0-10
double getJudgeData(double score)
{

	cin >> score;

	if (score < 0 || score > 10)
	{
		cout << "Invalid Score" << endl;
	}

	return score;

}

// finding highest score
double findHighest(double score1, double score2, double score3, double score4, double score5)
{

	double highest = 0;

	if (score1 > highest)
		highest = score1;

	else if (score2 > score1)
		highest = score2;

	else if (score3 > score1)
		highest = score3;

	else if (score4 > score1)
		highest = score4;

	else if (score5 > score1)
		highest = score5;

	return highest;

}
// finding lowest
double findLowest(double score1, double score2, double score3, double score4, double score5)
{

	double lowest = 10;

	if (score1 < lowest)
		lowest = score1;

	else if (score2 < score1)
		lowest = score2;

	else if (score3 < score1)
		lowest = score3;

	else if (score4 < score1)
		lowest = score4;

	else if (score5 < score1)
		lowest = score5;

	return lowest;
}
// combines all calculations to get average scores

void calcScore(double& score1, double& score2, double& score3, double& score4, double& score5)
{
	double low;
	double high;
	double average;
	double total;
	double finalAverage;

	double findLowest(low);
	double findHighest(high);

	total = score1 + score2 + score3 + score4 + score5;
	average = (total - high) - low;
	finalaverage = finalaverage / 3;
	cout << "The performer's score is: " << finalaverage << endl;
}

//enter scores here
int main()
{
	double score1;
	double score2;
	double score3;
	double score4;
	double score5;

	cout << "Enter first judge's score: " << endl;
	score1 = getJudgeData(1);
	cout << "Enter second judge's score: " << endl;
	score2 = getJudgeData(2);
	cout << "Enter third judge's score: " << endl;
	score3 = getJudgeData(3);
	cout << "Enter fourth judge's score: " << endl;
	score4 = getJudgeData(4);
	cout << "Enter fifth judge's score: " << endl;
	score5 = getJudgeData(5);

	calcScore(score1, score2, score3, score4, score5);

	return 0;
}