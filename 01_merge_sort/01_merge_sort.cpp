#include <iostream>
#include <vector>

using namespace std;



void merge(vector<int>& vec, int low, int mid, int high)
{

    vector<int> left;
    vector<int> right;

    for(int idx=low; idx<=mid; idx++)
    {
        left.push_back(vec[idx]);
    }

    for(int idx=mid+1; idx<=high; idx++)
    {
        right.push_back(vec[idx]);
    }

    int i=0;
    int j=0;
    int k=low;

    while(i<left.size() && j<right.size())
    {

        if(left[i] <= right[j])
        {
            vec[k]=left[i];
            i++;
        }

        else
        {
            vec[k]=right[j];
            j++;
        }
        k++;
    }

    while(i<left.size())
    {
        vec[k]=left[i];
        i++;
        k++;
    }

    while(j<right.size())
    {
        vec[k]=right[j];
        j++;
        k++;
    }
}


void mergeSort(vector<int>& vec, int low,int high)
{

    if(low>=high)
    {
        return;
    }

    int mid = low + (high - low) / 2;

    mergeSort(vec,low,mid);
    mergeSort(vec,mid+1,high);

    merge(vec,low,mid,high);
}

int main()
{

    vector<int> numbers = {38,27,43,3,9,82,10};

    cout << "Original array: ";
    for(int num : numbers)
    {
        cout << num << " ";
    }
    cout << "\n";

    mergeSort(numbers, 0, numbers.size()-1);

    cout << "Sorted array: ";

    for(int num: numbers)
    {
        cout <<num << " ";
    }

    cout << "\n";

    return 0;
}
