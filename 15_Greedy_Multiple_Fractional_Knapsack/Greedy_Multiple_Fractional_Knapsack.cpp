
#include <bits/stdc++.h>
using namespace std;

struct Item {
    string name;
    double weight, value;
    double ratio;
};

bool compare(Item a, Item b) {
    return a.ratio > b.ratio;
}

int main() {

    int n;
    cin >> n;

    vector<Item> items(n);

    for (int i = 0; i < n; i++) {
        cin >> items[i].name >> items[i].value >> items[i].weight;

        items[i].ratio = items[i].value / items[i].weight;
    }

    sort(items.begin(), items.end(), compare);

    int k;
    cin >> k;

    vector<double> capacity(k);

    for (int i = 0; i < k; i++) {
        cin >> capacity[i];
    }

    int totalThieves = 0;

    for (int t = 0; t < k; t++) {

        double W = capacity[t];
        double profit = 0;
        bool tookItem = false;

        for (int i = 0; i < n && W > 0.000001; i++) {

            if (items[i].weight <= 0.000001)
                continue;

            double taken = min(W, items[i].weight);

            double earned = taken * items[i].ratio;

            items[i].weight -= taken;
            W -= taken;

            profit += earned;
            tookItem = true;

            cout << fixed << setprecision(1);

            cout << "Taking " << items[i].name << ": "
                 << taken << " kg "
                 << earned << " taka\n";
        }

        if (tookItem) {
            totalThieves++;

            cout << "Thief " << t + 1
                 << " profit: " << profit << " taka\n\n";
        }
        else {
            break;
        }
    }

    cout << "Total " << totalThieves
         << " thieves stole from the warehouse.\n";

    bool remaining = false;

    cout << fixed << setprecision(1);

    for (int i = 0; i < n; i++) {

        if (items[i].weight > 0.000001) {

            if (!remaining) {
                cout << "Still following items are left\n";
                remaining = true;
            }

            double remainingValue =
                items[i].weight * items[i].ratio;

            cout << items[i].name << " "
                 << items[i].weight << " kg "
                 << remainingValue << " taka\n";
        }
    }

    return 0;
}
