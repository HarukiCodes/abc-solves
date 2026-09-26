// A
#include <iostream>
#include <string>
using namespace std;
int main()
{
    int N;
    cin >> N;
    string S;
    for (int i = 0; i < N; i++)
        S += to_string(N);
    cout << S << endl;
    return 0;
}