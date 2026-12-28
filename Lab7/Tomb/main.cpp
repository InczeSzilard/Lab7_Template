#include <iostream>
#include <string>
#include "Tomb.h"
using namespace std;

int main() {
	// ===== int array =====
	int egeszek[] = { 7, 2, 9, 4, 1, 8 };
	int n1 = 6;
	cout << "===== int tomb =====" << endl;
	cout << "Tomb: "; kiir(egeszek, n1);
	cout << "Maximum: " << maximum(egeszek, n1) << endl;
	cout << "Minimum: " << minimum(egeszek, n1) << endl;
	cout << "Szekvencialis kereses (9): index " << Szkereses(egeszek, n1, 9) << endl;
	cout << "Szekvencialis kereses (5): index " << Szkereses(egeszek, n1, 5) << "  (nincs benne)" << endl;

	BubbleSort(egeszek, n1);
	cout << "Rendezve: "; kiir(egeszek, n1);
	cout << "Binaris kereses (8): index " << Binarysearch(egeszek, n1, 8) << endl;

	// ===== double array =====
	double valosak[] = { 3.5, -1.2, 7.8, 0.5 };
	int n2 = 4;
	cout << endl << "===== double tomb =====" << endl;
	cout << "Tomb: "; kiir(valosak, n2);
	cout << "Maximum: " << maximum(valosak, n2) << endl;
	cout << "Minimum: " << minimum(valosak, n2) << endl;
	BubbleSort(valosak, n2);
	cout << "Rendezve: "; kiir(valosak, n2);
	cout << "Binaris kereses (3.5): index " << Binarysearch(valosak, n2, 3.5) << endl;

	// ===== string array =====
	string szavak[] = { "korte", "alma", "szilva", "banan" };
	int n3 = 4;
	cout << endl << "===== string tomb =====" << endl;
	cout << "Tomb: "; kiir(szavak, n3);
	cout << "Maximum (ABC szerint utolso): " << maximum(szavak, n3) << endl;
	cout << "Minimum (ABC szerint elso): " << minimum(szavak, n3) << endl;
	BubbleSort(szavak, n3);
	cout << "Rendezve: "; kiir(szavak, n3);
	cout << "Szekvencialis kereses (\"szilva\"): index "
		<< Szkereses(szavak, n3, string("szilva")) << endl;

	// ===== char array: the specialized version runs =====
	char betuk[] = { 'd', 'a', 'x', 'c', 'm', 'b' };
	int n4 = 6;
	cout << endl << "===== char tomb (specializalt rendezes) =====" << endl;
	cout << "Tomb: "; kiir(betuk, n4);
	cout << "Maximum: " << maximum(betuk, n4) << endl;
	cout << "Minimum: " << minimum(betuk, n4) << endl;
	BubbleSort(betuk, n4);
	cout << "Rendezve (forditott ABC): "; kiir(betuk, n4);

	return 0;
}