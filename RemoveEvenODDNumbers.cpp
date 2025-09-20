//
// Created by PC on 9/20/2025.

#include <iostream>
using namespace std;

int main() {
    int size;
    bool finished = false;
    char input;

    cout << "Enter the size of the list: " << endl;
    cin >> size;

    int list[size];

    cout << "Enter" << size << " Array Elements: ";
    for (int i = 0; i < size; i++) {
        cin >> list[i];
    }

    cout << "What type of numbers you want to remove from list(E or O): ";
    cin >> input;

    if (input == 'E') {
        for (int i = 0; i < size; i++) {
            if (list[i] % 2 == 0) {
                for (int j = i; j < size - 1; j++) {
                    list[j] = list[j + 1];
                }
                size--;
                i--;
                finished = true;
            }
        }

        if (!finished) {
            cout << "There arent any Even numbers in your list";
        } else {
            cout << "The new version of your list is: \n";
            for (int i = 0; i < size; i++) {
                cout << list[i] << " ";
            }
        }
    } else {
        for (int i = 0; i < size; i++) {
            if (list[i] % 2 != 0) {
                for (int j = i; j < size - 1; j++) {
                    list[j] = list[j + 1];
                }
                size--;
                i--;
                finished = true;
            }
        }

        if (!finished) {
            cout << "There arent any Even numbers in your list";
        } else {
            cout << "The new version of your list is: \n";
            for (int i = 0; i < size; i++) {
                cout << list[i] << " ";
            }
        }
    }


    return 0;
}