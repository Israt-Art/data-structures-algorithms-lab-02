#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

struct Activity {
    string id;
    int start;
    int finish;
};


bool activityCompare(const Activity& a1, const Activity& a2) {
    return a1.finish < a2.finish;
}

void printChosenClubs(vector<Activity>& activities, int X) {
    if (activities.empty()) return;


    sort(activities.begin(), activities.end(), activityCompare);

    vector<string> chosen;
    chosen.push_back(activities[0].id);
    int lastSelected = 0;


    for (size_t i = 1; i < activities.size(); i++) {
        if (activities[i].start >= activities[lastSelected].finish + X) {
            chosen.push_back(activities[i].id);
            lastSelected = i;
        }
    }


    cout << "Chosen clubs:\n";
    for (const string& club : chosen) {
        cout << club << "\n";
    }
}

int main() {
    int N;
    cin >> N;

    vector<Activity> activities(N);
    for (int i = 0; i < N; i++) {
        string c;
        int s, d;
        cin >> c >> s >> d;
        activities[i].id = c;
        activities[i].start = s;
        activities[i].finish = s + d;
    }

    int X;
    cin >> X;

    printChosenClubs(activities, X);

    return 0;
}
