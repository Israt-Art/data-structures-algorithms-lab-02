
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

pair<int, int> findMaxMin(const vector<int>& vec, int low, int high);


int main()
{
    int n;
    cin >> n;

    vector<int> numbers(n);

    for(int i = 0; i < n; i++)
    {
        cin >> numbers[i];
    }

    pair<int, int> result = findMaxMin(numbers, 0, n - 1);

    cout << "Maximum = " << result.first << "\n";
    cout << "Minimum = " << result.second << "\n";

    return 0;
}


pair<int, int> findMaxMin(const vector<int>& vec, int low, int high)
{
    if(low == high)
    {
        return {vec[low], vec[low]};
    }

    int mid = low + (high - low) / 2;

    pair<int, int> left = findMaxMin(vec, low, mid);

    pair<int, int> right = findMaxMin(vec, mid + 1, high);

    int finalMax = max(left.first, right.first);

    int finalMin = min(left.second, right.second);

    return {finalMax, finalMin};
}
