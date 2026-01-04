# include <iostream>

using namespace std;

int Arr[] = {2,34,56,78};
int curIn, key;
int lower=0,upper=3;

int Recursion (int key, int lower, int upper) {
	curIn = ((upper - lower) + lower) / 2;
	
	if (Arr[curIn]==key) return curIn;
	else if (lower > upper) return -1;
		else {
			if (Arr[curIn] < key) 
				return Recursion(key, curIn+1, upper);
			else 
			return Recursion(key, lower, curIn-1);
		}
	
}

int main() {
	cout << ("Enter value: ")<<endl;
	cin >> key;
	int result = Recursion(key, lower, upper);
	if (result != -1) {
    	cout << "Found at index: " << result << endl;
    	cout << "Value: " << Arr[result] << endl;
	} else {
    	cout << "Not found!" << endl;
	}

	
	return 0;
}
