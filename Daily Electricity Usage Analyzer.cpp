#include <iostream>
using namespace std;

void display_daily_usage(int usage[], int week);
void total_usage(int usage[], int week);
void average_usage(int usage[], int week);
void count_days_above_ten(int usage[], int week);
void highest_usage(int usage[], int week);

int main()
{
	int user_input;
	const int week = 7;
	int electricity_usage[week];

	cout << "Enter electricity usage for 7 days: " << endl;

	for (int index = 0; index < week; index++)
	{
		cout << "Day " << (index + 1) << " usage (units): ";
		cin >> electricity_usage[index];
	}

	cout << endl << endl;

	do
	{
		cout << "========== Electricity Usage Menu ==========" << endl;
		cout << "1. Display daily usage" << endl;
		cout << "2. Total weekly usage" << endl;
		cout << "3. Average daily usage" << endl;
		cout << "4. Highest usage" << endl;
		cout << "5. Count days above 10 units" << endl;
		cout << "6. Exit" << endl;

		cout << "Enter your choice: ";
		cin >> user_input;

		switch (user_input)
		{
		case 1:
			display_daily_usage(electricity_usage, week);
			cout << endl;
			break;
		case 2:
			total_usage(electricity_usage, week);
			cout << endl;
			break;
		case 3:
			average_usage(electricity_usage, week);
			cout << endl;
			break;
		case 4:
			highest_usage(electricity_usage, week);
			cout << endl;
			break;
		case 5:
			count_days_above_ten(electricity_usage, week);
			cout << endl;
			break;
		case 6:
			cout << endl;
			cout << "Bye!" << endl;
			break;
		default:
			break;
		}

	} while (user_input != 6);

	return 0;
}

void display_daily_usage(int usage[], int week)
{
	cout << endl;
	cout << "Daily usage: ";
	for (int index = 0; index < week; index++)
	{
		cout << usage[index] << " ";
	}
	cout << endl;
}

void total_usage(int usage[], int week)
{
	cout << endl;
	int total = 0;
	for (int index = 0; index < week; index++)
	{
		total += usage[index];
	}
	cout << "Total weekly usage = " << total << endl;
}

void average_usage(int usage[], int week)
{
	cout << endl;
	float total = 0;
	float average = 0;
	for (int index = 0; index < week; index++)
	{
		total += usage[index];
	}
	average = total / week;
	cout << "Average daily usage = " << average << endl;
}

void count_days_above_ten(int usage[], int week)
{
	cout << endl;
	int above_ten = 0;
	for (int index = 0; index < week; index++)
	{
		if (usage[index] > 10)
		{
			above_ten++;
		}
	}
	cout << "Number of days above 10 units = " << above_ten << endl;
}

void highest_usage(int usage[], int week)
{
	cout << endl;
	int highest = usage[0];
	for (int index = 0; index < week; index++)
	{
		if (usage[index] > highest)
		{
			highest = usage[index];
		}
	}
	cout << "Highest usage for one day = " << highest << endl;
}