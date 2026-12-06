#include "Operations.h"
#include <cmath>

int addition(int a, int b)
{
	int resultat;

	resultat = a + b;

	return resultat;
}

int soustraction(int a, int b)
{
	int resultat;

	resultat = a - b;

	return resultat;
}

int NombrePremier(int n)
{
	if (n <= 0) return 0;
	int compte = 0;
	int candidat = 1;
	while (compte < n)
	{
		++candidat;
		bool premier = true;
		for (int diviseur = 2; diviseur * diviseur <= candidat; ++diviseur)
		{
			if (candidat % diviseur == 0) { premier = false; break; }
		}
		if (premier) ++compte;
	}
	return candidat;
}

double distance(double x1, double y1, double x2, double y2)
{
	double dx = x2 - x1;
	double dy = y2 - y1;
	return std::sqrt(dx * dx + dy * dy);
}
