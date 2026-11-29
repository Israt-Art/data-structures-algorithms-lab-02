#include <iostream>
#include <vector>

using namespace std;


int merge(vector<int>& vec, int low, int mid, int high);
int mergeSort(vector<int>& vec, int low, int high);



int main()
{

    vector<int> numbers = {5, 3, 8, 2};

    cout << "Original array: ";

    for(int num : numbers)
    {
        cout << num << " ";
    }

    cout << "\n";

    int totalInversions = mergeSort(numbers, 0, numbers.size() - 1);

    cout << "Sorted array: ";

    for(int num : numbers)
    {
        cout << num << " ";
    }

    cout << "\n";

    cout << "Inversion Count: " << totalInversions << "\n";




    return 0;
}



int mergeSort(vector<int>& vec, int low, int high)
{

    if(low >= high)
    {
        return 0;
    }

    int mid = low + (high - low) / 2;

    int leftCount = mergeSort(vec, low, mid);
    int rightCount = mergeSort(vec, mid + 1, high);

    int crossCount = merge(vec, low, mid, high);

    return leftCount + rightCount + crossCount;



}



int merge(vector<int>& vec, int low, int mid, int high)
{

    vector<int> left;
    vector<int> right;

    for(int idx = low; idx <= mid; idx++)
    {
        left.push_back(vec[idx]);
    }

    for(int idx = mid + 1; idx <= high; idx++)
    {
        right.push_back(vec[idx]);
    }


    int i = 0;
    int j = 0;
    int k = low;

    int invCount = 0;

    while(i < left.size() && j < right.size())
    {
        if(left[i] <= right[j])
        {
            vec[k] = left[i];
            i++;
        }

        else
        {
            vec[k] = right[j];
            j++;

            invCount += left.size() - i;  // Modified
        }

        k++;
    }

    while(i < left.size())
    {
        vec[k] = left[i];
        i++;
        k++;
    }

    while(j < right.size())
    {
        vec[k] = right[j];
        j++;
        k++;
    }


    return invCount;

}
