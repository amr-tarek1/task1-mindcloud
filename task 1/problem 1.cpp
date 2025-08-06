#include <iostream>

using namespace std;

int main()
{
    int n;
    cin >> n;

    double sum = 0;
    for (int i = 0; i < n; ++i) {
        double pi;
        cin >> pi;
        sum += pi;
    }

    double result = sum / n;
    cout <<result;

    return 0;
}
