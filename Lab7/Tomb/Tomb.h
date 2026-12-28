#pragma once
#include<iostream>
using namespace std;

template <typename T>
void kiir(const T t[], int n) {
	for (int i = 0; i < n; ++i) {
		cout << t[i] << " ";
	}
	cout << endl;
}

template <typename T>
T maximum(const T t[], int n) {
	T max = t[0];
	for (int i = 0; i < n; ++i) {
		if (t[i] > max) {
			max = t[i];
		}
	}
	return max;
}

template <typename T>
T minimum(const T t[], int n) {
	T min = t[0];
	for (int i = 0; i < n; ++i) {
		if (t[i] < min) {
			min = t[i];
		}
	}
	return min;
}

template <typename T>

int Szkereses(const T t[], int n,T keresett) {
	for (int i = 0; i < n; ++i)
	{
		if (t[i] == keresett) {
			return i;
		}
	} 
	return -1;
}

template <typename T>
int Binarysearch(const T t[], int n, T keresett) {
	int bal = 0;
	int jobb = n - 1;
	while (bal <= jobb) {
		int kozep = (bal + jobb) / 2;
		if (t[kozep] == keresett) {
			return kozep;
		}
		else if (t[kozep] < keresett) {
			bal = kozep + 1;
		}
		else
		{
			jobb = kozep - 1;
		}
	}
	return -1;
}

template <typename T>
void BubbleSort(T t[], int n) {
	for (int i = 0; i < n; i++) {
		for (int j=0; j < n - 1 - i; j++) {
			if (t[j] > t[j + 1]) {
				T seged = t[j];
				t[j] = t[j + 1];
				t[j + 1] = seged;
			}
		}
	}
}

template <>
inline void BubbleSort<char>(char t[], int n) {
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n - 1 - i; j++) {
			if (t[j] < t[j + 1]) {
				char seged = t[j + 1];
				t[j] = t[j + 1];
				t[j + 1] = seged;
			}

		}
	}
    
}