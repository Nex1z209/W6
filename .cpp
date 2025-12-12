#include <iostream>
#include <iomanip>
using namespace std;
int main() {
	int count = 0;
	double num;
	double sum = 0;
	cout << "Enter the number: ";
	cin >> num;
	while (num != 0) {
		sum += num;
		count++;
		cout << "Enter the number: ";
		cin >> num;
	}
	if (count > 0) {
		double average = sum / count;
		cout << "Arithmetic mean: " << fixed << setprecision(0) << average << endl;
	}
	else {
		cout << "Arithmetic mean is 0" << endl;
	}
	return 0;
}
