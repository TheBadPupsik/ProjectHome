#include<iostream>
using namespace std;

int main()
{
	////1
	//const int length = 20;
	//int array[length];
	//srand(time(0));

	//for (size_t i = 0; i < length; i++)
	//{
	//	array[i] = rand() % 100 +1;
	//	cout << array[i] << " ";
	//}

	//int min = array[0];
	//int max = array[0];

	//for (size_t i = 1; i < length; i++)
	//{
	//	if (array[i] < min) {
	//		min = array[i];
	//	}
	//	if (array[i] > max) {
	//		max = array[i];
	//	}
	//}

	//cout << "min:" << min << ", max:" << max;

	//2
	//const int size = 10;
	//int arr[size];
	//int sum = 0;
	//int numb1, numb2, level;
	//srand(time(0));
	//cout << "Min range:";
	//cin >> numb1;
	//cout << "Max range:";
	//cin >> numb2;
	//cout << "Enter the level value:";
	//cin >> level;

	//for (int i = 0; i < size; i++)
	//{
	//	arr[i] = numb1 + rand() % (numb2 - numb1);
	//	cout << arr[i] << " ";
	//}
	//for (int i = 0; i < size; i++)
	//{
	//	if (arr[i] < level)
	//	{
	//		sum = sum + arr[i];
	//	}

	//}

	//cout << "Result:" << sum;

	//3
	//const int size = 12;
	//int arr[size];

	//for (int i = 0; i < size; i++) {
	//	cout << "Enter income for month " << i + 1 << ": ";
	//	cin >> arr[i];
	//}

	//int start, end;
	//cout << "Enter start month (1-12): ";
	//cin >> start;
	//cout << "Enter end month (1-12): ";
	//cin >> end;

	//int minIncome = arr[start - 1];
	//int maxIncome = arr[start - 1];
	//int minMonth = start;
	//int maxMonth = start;

	//for (int i = start - 1; i < end; i++) {
	//	if (arr[i] < minIncome) {
	//		minIncome = arr[i];
	//		minMonth = i + 1;
	//	}
	//	if (arr[i] > maxIncome) {
	//		maxIncome = arr[i];
	//		maxMonth = i + 1;
	//	}
	//}
	//cout << "Minimum income in month " << minMonth << ": " << minIncome << endl;
	//cout << "Maximum income in month " << maxMonth << ": " << maxIncome << endl;

	//4
	const int size = 10;
	int arr[size];
	int sumN = 0;
	long long umno = 1;
	srand(time(0));
	cout << "Array: ";
	for (size_t i = 0; i < size; i++)
	{
		arr[i] = rand() % 31 - 10;
		cout << arr[i] << " ";
	}

	for (size_t i = 0; i < size; i++)
	{
		if (arr[i] < 0) {
			sumN += arr[i];
		}
	}
	for (size_t i = 0; i < size; i+=2)
	{
		umno *= arr[i];
	}
	cout << "\nSum of negative elements: " << sumN << endl;
	cout << "Product of even elements: " << umno << endl;


}
