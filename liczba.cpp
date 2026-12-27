#include <iostream>

using namespace std;

bool czy_doskonala(int n) {
	if (n <= 1) return false;
	int suma = 1;
	for (int i = 2; i * i <= n; i++) { 
		if (n % i == 0) {
			suma += i;
			if (i * i != n){
				suma += n / i;
			}
			
		}
		
	}
	return suma == n;
}



int main(){
	int a;
	cin >> a;
	if (czy_doskonala(a)) {
		cout << "Liczba " << a << " jest doskonala.";
	}
	else {
		cout << "Liczba " << a << " nie jest doskonala.";
	}
	if(!(cin >> a) || a <= 0){
		cout << "Blad: nie podano dodatniej liczby naturalnej.";
		return 1;
	}
	cout << a;
	return 0;
}
