
#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

int maxCrossingSum(const vector<int>& vec, int low, int mid, int high);
int maxSubarraySum(const vector<int>& vec, int low, int high);


int main()
{
    int n;
    cin >> n;

    vector<int> numbers(n);

    for(int i = 0; i < n; i++)
    {
        cin >> numbers[i];
    }

    int maxSum = maxSubarraySum(numbers, 0, n - 1);

    cout << maxSum << "\n";

    return 0;
}


int maxSubarraySum(const vector<int>& vec, int low, int high)
{
    if(low == high)
    {
        return vec[low];
    }

    int mid = low + (high - low) / 2;

    int leftMax = maxSubarraySum(vec, low, mid);
    int rightMax = maxSubarraySum(vec, mid + 1, high);

    int crossMax = maxCrossingSum(vec, low, mid, high);

    return max({leftMax, rightMax, crossMax});
}


int maxCrossingSum(const vector<int>& vec, int low, int mid, int high)
{
    int leftZero = INT_MIN;
    int leftOne = INT_MIN;
    int leftTwo = INT_MIN;

    int currentSum = 0;
    int count = 0;


    for(int i = mid; i >= low; i--)
    {
        currentSum += vec[i];

        if(vec[i] <= 0)
        {
            count++;
        }

        if(count == 0)
        {
            leftZero = max(leftZero, currentSum);
        }
        else if(count == 1)
        {
            leftOne = max(leftOne, currentSum);
        }
        else if(count == 2)
        {
            leftTwo = max(leftTwo, currentSum);
        }
        else
        {
            break;
        }
    }


    int rightZero = INT_MIN;
    int rightOne = INT_MIN;
    int rightTwo = INT_MIN;

    currentSum = 0;
    count = 0;

    for(int i = mid + 1; i <= high; i++)
    {
        currentSum += vec[i];

        if(vec[i] <= 0)
        {
            count++;
        }

        if(count == 0)
        {
            rightZero = max(rightZero, currentSum);
        }
        else if(count == 1)
        {
            rightOne = max(rightOne, currentSum);
        }
        else if(count == 2)
        {
            rightTwo = max(rightTwo, currentSum);
        }
        else
        {
            break;
        }
    }


    int cross0 = INT_MIN;
    int crossLeft = INT_MIN;
    int crossRight = INT_MIN;
    int crossTwoLeft = INT_MIN;
    int crossTwoRight = INT_MIN;
    int crossOneOne = INT_MIN;


    if(leftZero != INT_MIN && rightZero != INT_MIN)
    {
        cross0 = leftZero + rightZero;
    }

    if(leftOne != INT_MIN && rightZero != INT_MIN)
    {
        crossLeft = leftOne + rightZero;
    }

    if(leftZero != INT_MIN && rightOne != INT_MIN)
    {
        crossRight = leftZero + rightOne;
    }

    if(leftTwo != INT_MIN && rightZero != INT_MIN)
    {
        crossTwoLeft = leftTwo + rightZero;
    }

    if(leftZero != INT_MIN && rightTwo != INT_MIN)
    {
        crossTwoRight = leftZero + rightTwo;
    }

    if(leftOne != INT_MIN && rightOne != INT_MIN)
    {
        crossOneOne = leftOne + rightOne;
    }

    return max({cross0, crossLeft, crossRight,
                crossTwoLeft, crossTwoRight, crossOneOne});
}
