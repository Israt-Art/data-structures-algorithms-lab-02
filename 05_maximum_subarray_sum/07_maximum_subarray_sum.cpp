#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>


using namespace std;

int maxCrossingSum(const vector<int>& vec, int low, int mid, int high);
int maxSubarraySum(const vector<int>& vec, int low,int high);

int main()
{

    vector<int> numbers = {-2, 1, -3, 4, -1, 2, 1, -5, 4};

    cout << "Array: ";

    for(int num : numbers)
    {
        cout << num << " ";
    }

    cout << "\n";

    int maxSum = maxSubarraySum(numbers, 0, numbers.size() - 1 );

    cout << "Maximum Subarray Sum: " << maxSum << "\n";

    return 0;
}

int maxCrossingSum(const vector<int>& vec, int low, int mid, int high)
{

    int leftSum = INT_MIN ;
    int currentSum = 0;

    for(int i = mid; i>=low; i--)
    {

        currentSum +=vec[i];

        if(currentSum > leftSum)
        {
            leftSum = currentSum;
        }
    }

    int rightSum = INT_MIN;
    currentSum = 0;

    for(int i = mid+1; i<= high ; i++)
    {

        currentSum +=vec[i];

        if(currentSum > rightSum)
        {

            rightSum = currentSum;
        }
    }


    return leftSum + rightSum ;

}
int maxSubarraySum(const vector<int>& vec, int low,int high)
{

    if(low == high)
    {
        return vec[low];
    }

    int mid= low + (high - low) / 2;

    int leftMax = maxSubarraySum(vec,low,mid);

    int rightMax = maxSubarraySum(vec,mid+1,high);

    int crossMax = maxCrossingSum(vec,low,mid,high);

    return max({leftMax,rightMax,crossMax});


}
