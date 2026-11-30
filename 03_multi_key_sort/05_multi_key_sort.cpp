#include <iostream>
#include <vector>
#include <string>

using namespace std;



struct Player
{

    string name;
    int score;
};



void merge(vector<Player>& vec, int low, int mid, int high);
void mergeSort(vector<Player>& vec, int low, int high);



int main()
{

    int n;
    cin >> n;

    vector<Player> players(n);

    for(int i = 0; i < n; i++)
    {

        cin >> players[i].name >> players[i].score;
    }

    mergeSort(players, 0, n - 1);

    for(int i =0; i<n ; i++)
    {
        cout << players[i].name <<" "

             <<players[i].score <<"\n";
    }

    return 0;
}



void mergeSort(vector<Player>& vec, int low, int high)
{
    if(low >= high)
    {
        return;
    }

    int mid = low + (high - low) / 2;

    mergeSort(vec, low, mid);
    mergeSort(vec, mid + 1, high);

    merge(vec, low, mid, high);
}



void merge(vector<Player>& vec, int low, int mid, int high)
{
    vector<Player> left;
    vector<Player> right;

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

    while(i < left.size() && j < right.size())
    {

        if(left[i].score > right[j].score ||

                (left[i].score == right[j].score &&

                left[i].name <= right[j].name))
        {

            vec[k] = left[i];
            i++;
        }

        else
        {

            vec[k] = right[j];
            j++;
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
}

