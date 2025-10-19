#include <iostream>
using namespace std;

int main()
{
    int low, high, temp, i, tot, start, sum;
    bool prima;

    low = 1;
    high = 50;
    tot = 0;
    start = low;
    sum = 0;

    cout << "\nBilangan Prima antara " << low << " dan " << high << " adalah:" << endl;

    while (low < high) {
        prima = true;

        if (low == 0 || low == 1) {
            prima = false;
        }

        for (i = 2; i <= low / 2; ++i) {
            if (low % i == 0) {
                prima = false;
                break;
            }
        }
        if (prima) {
            cout << low << "| ";
            tot++;           // menambah jumlah bilangan prima
            sum += low;      // menambah nilai bilangan prima ke total sum
        }
        ++low;
    }
    cout << "\nTotal Bilangan Prima antara " << start << " dan " << high << " adalah:" << sum << endl;

    cout << "\nJumlah Bilangan Prima antara " << start << " dan " << high << " adalah:" << tot << endl;
    return 0;
}