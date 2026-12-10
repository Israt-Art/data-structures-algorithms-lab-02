
#include <iostream>
#include <vector>

using namespace std;

int countEven(const vector<int>& vec, int low, int high);


int main()
{
    int n;
    cin >> n;

    vector<int> numbers(n);

    for(int i = 0; i < n; i++)
    {
        cin >> numbers[i];
    }

    int totalCount = countEven(numbers, 0, n - 1);

    cout << totalCount << "\n";

    return 0;
}


int countEven(const vector<int>& vec, int low, int high)
{
    if(low == high)
    {
        if(vec[low] % 2 == 0)
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }

    int mid = low + (high - low) / 2;

    int leftCount = countEven(vec, low, mid);

    int rightCount = countEven(vec, mid + 1, high);

    return leftCount + rightCount;
}
