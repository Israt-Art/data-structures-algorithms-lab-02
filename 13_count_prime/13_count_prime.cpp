
#include <iostream>
#include <vector>

using namespace std;

bool isPrime(int num);

int countPrime(const vector<int>& vec, int low, int high);


int main()
{
    int n;
    cin >> n;

    vector<int> numbers(n);

    for(int i = 0; i < n; i++)
    {
        cin >> numbers[i];
    }

    int totalCount = countPrime(numbers, 0, n - 1);

    cout << totalCount << "\n";

    return 0;
}


bool isPrime(int num)
{
    if(num < 2)
    {
        return false;
    }

    for(int i = 2; i * i <= num; i++)
    {
        if(num % i == 0)
        {
            return false;
        }
    }

    return true;
}


int countPrime(const vector<int>& vec, int low, int high)
{
    if(low == high)
    {
        if(isPrime(vec[low]))
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }

    int mid = low + (high - low) / 2;

    int leftCount = countPrime(vec, low, mid);

    int rightCount = countPrime(vec, mid + 1, high);

    return leftCount + rightCount;
}
