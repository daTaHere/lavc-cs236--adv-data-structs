/*
	Lab Assignment - Number Sorter

	This program reads user-entered integers into a dynamically allocated
	array and sorts them in ascending order. It is implemented in C++
	instead of Java.

	Key features:
	- Asks how many integers the user wants to enter
	- Uses selection sort to find the smallest remaining value and swap
	  it into the next sorted position
	- Prints the sorted array and its smallest and largest values
	- Frees the dynamically allocated array before exiting

	Created by:
	- Adam Huynh
	- CS 236 Fall Semester, LAVC

	GitHub repository:
	- https://github.com/daTaHere/lavc-cs236--adv-data-structs
*/


#include <iostream>
using namespace std;

// ------------------ Prototypes -------------------------------
void handleInput(int* arr, int size);
void selectionSort(int arr[], int size);
void printSorted(int arr[], int size);
void printMinMax(int arr[], int size);

// ------------------------  main ----------------------------------
int  main() {
	int size = 0;

	cout << "How many numbers will you enter ?\n";
	cin >> size;

	int* numbers = new int[size];
	handleInput(numbers, size);
	selectionSort(numbers,size);
	printSorted(numbers, size);
	printMinMax(numbers, size);
	delete[] numbers;
	
	return 0;
}

//-------------------- Func Def ----------------------------------------------------
// Intake users input
void handleInput(int* arr, int size) {
	for (int i = 0; i < size; i++) {
		cout << "Enter number " << (i + 1) << ":\n";
		cin >> arr[i];
	}
}

// Display Min Max elements
void printMinMax(int* arr, int size) {
	cout << "Smallest number: " << arr[0] << endl;
	cout << "Largest number: " << arr[size - 1] << endl;
};

// Display List by ASD order
void printSorted(int* arr, int size) {
	cout << "Sorted numbers : \n";

	for (int i = 0; i < size; i++) {
		cout << arr[i] << (i != size - 1 ? " " : "\n\n");
	}
};

// Selection Sort logic
void selectionSort(int* arr, int size) {
	for (int i = 0; i < size - 1; i++) {
		int minIndex = i;

		for (int j = i + 1; j < size; j++) {
			// Find min
			if (arr[j] < arr[minIndex])
				minIndex = j;
		}
		// Swap indexs
		int temp = arr[i];
		arr[i] = arr[minIndex];
		arr[minIndex] = temp;
	}
}
