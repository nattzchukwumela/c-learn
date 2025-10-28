#include <iostream>

using namespace std;

/*
 * Imagine you have a store and you have made $950,000,
 * as part of your tax return you have to pay state tax: 4%, county tax: 2%,
 * calculate my totals sales, my total tax to be paid of the income
*/

int main() {
    /*
     * Total sales (income) = $950,000
     * State tax = 4%
     * County tax = 2%
    */

    int sales = 950000;
    // Combine both tax
    int stateTax = 4;
    int countyTax = 2;
    int sumTotalTax = 4 + 2;

    // Calculate total tax percent
    double totalTax = 6.0 / 100;
    cout << totalTax << endl; // result 0.06

    // Calculate tax paid
    double totalTaxPaid = sales * totalTax;
    cout << totalTaxPaid << endl; // 57,000

    // Calculate net income
    int netIncome = sales - totalTaxPaid;
    cout << netIncome << endl;

    // summary
    cout << "Totals sales: $" << sales << endl
         << "Total Tax Paid: $" << totalTaxPaid << endl
         << "Net income: $" << netIncome << endl;
}
