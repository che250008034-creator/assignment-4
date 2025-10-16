#include <iostream>
using namespace std;

struct SalesRecord {
    string month;
    float amount;
};

int main() {
    SalesRecord sales[12];

    
    for (int i = 0; i < 12; i++) {
        cout << "Enter month and sales amount for the month " << i + 1 << ": ";
        cin >> sales[i].month >> sales[i].amount;
    }

    int max = 0, min = 0;

   
    for (int i = 1; i < 12; i++) { 
        if (sales[i].amount > sales[max].amount) {
            max = i;
        }
        if (sales[i].amount < sales[min].amount) {
            min = i;
        }
    }

   
    cout << "Maximum sales: " << sales[max].amount << " in " << sales[max].month << endl;
    cout << "Minimum sales: " << sales[min].amount << " in " << sales[min].month << endl;

    return 0;
}


