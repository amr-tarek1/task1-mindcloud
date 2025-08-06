#include <iostream>
#include <vector>
using namespace std;


void countApplesAndOranges(int s, int t, int a, int b,
                           const vector<int>& apples, const vector<int>& oranges)
{
    int appleCount = 0;
    int orangeCount = 0;

    for (int d : apples)
    {
        int position = a + d;
        if (position >= s && position <= t)
        {
            appleCount++;
        }
    }

    for (int d : oranges)
    {
        int position = b + d;
        if (position >= s && position <= t)
        {
            orangeCount++;
        }
    }

    cout << appleCount << endl;
    cout << orangeCount << endl;
}

int main()
{
    int s, t;
    cin >> s >> t;

    int a, b;
    cin >> a >> b;

    int m, n;
    cin >> m >> n;

    vector<int> apples(m);
    vector<int> oranges(n);

    for (int i = 0; i < m; ++i)
    {
        cin >> apples[i];
    }

    for (int i = 0; i < n; ++i)
    {
        cin >> oranges[i];
    }

    countApplesAndOranges(s, t, a, b, apples, oranges);


    return 0;
}
