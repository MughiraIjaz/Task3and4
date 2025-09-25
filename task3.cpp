#include <iostream>
using namespace std;

int main() {
    float espressoPrice = 200, lattePrice = 250, cappuccinoPrice = 300;
    int espressoQty, latteQty, cappuccinoQty;

    float *pEspressoPrice = &espressoPrice;
    float *pLattePrice = &lattePrice;
    float *pCappuccinoPrice = &cappuccinoPrice;

    int *pEspressoQty = &espressoQty;
    int *pLatteQty = &latteQty;
    int *pCappuccinoQty = &cappuccinoQty;

    cout << "Enter Espresso Quantity: ";
    cin >> *pEspressoQty;
    cout << "Enter Latte Quantity: ";
    cin >> *pLatteQty;
    cout << "Enter Cappuccino Quantity: ";
    cin >> *pCappuccinoQty;

    float espressoSubtotal = (*pEspressoQty) * (*pEspressoPrice);
    float latteSubtotal = (*pLatteQty) * (*pLattePrice);
    float cappuccinoSubtotal = (*pCappuccinoQty) * (*pCappuccinoPrice);

    float total;
    float *pTotal = &total;
    *pTotal = espressoSubtotal + latteSubtotal + cappuccinoSubtotal;

    cout << "\n---- Cafe Bill ----\n";
    cout << "Espresso (" << *pEspressoQty << " x " << *pEspressoPrice << ") = " << espressoSubtotal << endl;
    cout << "Latte (" << *pLatteQty << " x " << *pLattePrice << ") = " << latteSubtotal << endl;
    cout << "Cappuccino (" << *pCappuccinoQty << " x " << *pCappuccinoPrice << ") = " << cappuccinoSubtotal << endl;
    cout << "\nTOTAL BILL: " << *pTotal << endl;

    return 0;
}