#include <iostream>
#include <cmath>
using namespace std;

float wielomian(float x,int stopien, float *wspolczynniki) {
	float f = 0.0;
	for (int i = stopien; i >= 0; i--)
	{
		f = f + wspolczynniki[i] * (pow(x,i));
	}
	return f;
}

int main() {
	int krok = 0;
	int stopien = 0;
	float epsilon = 0.0001;
	float a = 0.0;
	float b = 0.0;
	float c = 0.0;
	float warunek;

	cout << "Podaj stopien wielomianu\n";
	cin >> stopien;

	float *wspolczynniki = new float[stopien + 1];

	for (int i = stopien; i >= 0; i--)
	{
		cout << "Podaj wspolczynnik prz x^"; cout << i; cout << ":";
		cin >> wspolczynniki[i];
	}

	cout << "Podaj przedzia³ [a;b] algorytmu\n" << "a:";
	cin >> a;
	cout << "\nb:";
	cin >> b;
	cout << "\nWielomian od a: " << wielomian(a, stopien, wspolczynniki) << "\nWielomian od b: " << wielomian(b, stopien, wspolczynniki) << "\n";
	c = (a + b) / 2;
	warunek = ((c - a) / c);
	//sprawdzenie warunku
	if ((wielomian(a,stopien,wspolczynniki) > 0 and wielomian(b, stopien, wspolczynniki) < 0) or (wielomian(a, stopien, wspolczynniki) < 0 and wielomian(b, stopien, wspolczynniki) > 0))
	{
		while (epsilon > warunek or krok > 1000)
		{
			warunek = ((c - a) / c);
			krok++;
			if (wielomian(c, stopien, wspolczynniki) == 0)
			{
				break;
			}
			else if (wielomian(a, stopien, wspolczynniki)* wielomian(c, stopien, wspolczynniki)<0)
			{
				a = a;
				b = c;
				c = (a + b) / 2;
			}
			else
			{
				a = c;
				b = b;
				c = (a + b) / 2;
			}
		}
		cout << "\nMiejsce zerowe wielomianu: " << c << " znaleznione w nastepujacej liczbie krokow: " << krok;
	}
	else
	{
		cout << "Niespelnione warunki algorytmu\n";
	}
	
	delete [] wspolczynniki;
	return 0;
}