#include <bits/stdc++.h>
using namespace std;

struct Item {

double weight, value;
int index;
};

bool compare(Item a,Item b){

return (a.value/a.weight)>(b.value/b.weight);
}


int main(){


int n;
cin >> n;

vector<Item> items(n);

for(int i=0; i<n; i++){

    cin >> items[i].weight >> items[i].value;

    items[i].index=i+1;
}

double W;
cin >> W;

sort(items.begin(), items.end(),compare);

double profit =0;

for(int i=0; i<n && W>0;i++){
    if(items[i].weight <= W){
        W -=items[i].weight;
        profit +=items[i].value;


        cout << "item " <<items[i].index <<": "
        <<fixed << setprecision(1)
        <<items[i].weight << " kg "
        <<items[i].value <<" taka\n";
            }

  else{

    double taken = W;
    double fraction = taken / items[i].weight;
    double earned = fraction * items[i].value;

    profit +=earned;

    cout << "item " << items[i].index << ": "
    <<fixed << setprecision(1)
    <<taken <<"kg "
    <<earned << "taka\n";

    W=0;
  }
}

cout << "profit: " << profit <<" taka\n";

return 0;
}
