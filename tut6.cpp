//Sample Input:
//Product 1 Name: Red Apple
//Quantity: 4
//Price: 120.75
//Product 2 Name: Banana
//Quantity: 10
//Price: 30.25

     //LAB 3 TASK:
#include <iostream>
#include <iomanip>   
#include <string>
using namespace std;

int main() {
    string name1, name2;
    int qty1, qty2;
    double price1, price2;

    
    cout << "Product 1 Name: ";
    cin>>name1;
    cout << "Quantity: ";
    cin >> qty1;
    cout << "Price: ";
    cin>>price1;

    
    cout << "Product 2 Name: ";
    cin>>name2;
    cout << "Quantity: ";
    cin >> qty2;
    cout << "Price: ";
    cin >> price2;


    double total1 = qty1 * price1;
    double total2 = qty2 * price2;

    
    cout << "------------------------------------------\n";
    cout << left << setw(15) << "Item"
         << right << setw(10) << "Qty"
         << setw(10) << "Price"
         << setw(10) << "Total" << endl;
    cout << "------------------------------------------\n";

    cout << left << setw(15) << name1
         << right << setw(10) << qty1
         << setw(10) << fixed << setprecision(2) << price1
         << setw(10) << total1 << endl;

    cout << left << setw(15) << name2
         << right << setw(10) << qty2
         << setw(10) << fixed << setprecision(2) << price2
         << setw(10) << total2 << endl;

    cout << "------------------------------------------\n";

    return 0;
}






