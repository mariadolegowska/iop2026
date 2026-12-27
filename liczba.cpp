#include <iostream>

using namespace std;

int main(){
	int a;
	if(!(cin >> a) || a <= 0){
		cout << "Blad: nie podano dodatniej liczby naturalnej.";
		return 1;
	}
	cout << a;
	return 0;
}
