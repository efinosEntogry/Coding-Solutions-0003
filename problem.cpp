#include <iostream>

using namespace std;

void computeTotalBill(int bill, int & sum) {
    sum += bill;
}

int main() {

    int sum = 0, bill, menu;

    do {
        cout << "***************************************" << endl;
        cout << "Menu:" << endl;
        cout << "1. Pizza: $10" << endl;
        cout << "2. Burger: $8" << endl;
        cout << "3. Salad: $5" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> menu;
        switch (menu) {
            case 1: computeTotalBill(10, sum); break;
            case 2: computeTotalBill(8, sum); break;
            case 3: computeTotalBill(5, sum); break;
            case 4: cout << "Exit: The total sum is: $" << sum << endl; break;
            default: cout << "Wrong choice" << endl;
        }
    }while (menu != 4);

    return 0;
}
