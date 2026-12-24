#include <iostream>
#include <vector>
#include <algorithm>

struct Activity {
    int start;
    int finish;
};


bool activityCompare(const Activity& a1, const Activity& a2) {
    return a1.finish < a2.finish;
}

int getMaxActivitiesCount(std::vector<Activity>& activities) {
    if (activities.empty()) return 0;


    std::sort(activities.begin(), activities.end(), activityCompare);

    int count = 1;
    int lastSelected = 0;


    for (size_t i = 1; i < activities.size(); i++) {
        if (activities[i].start >= activities[lastSelected].finish) {
            count++;
            lastSelected = i;
        }
    }

    return count;
}

int main() {
    std::vector<Activity> activities = {
        {5, 9}, {1, 2}, {3, 4}, {0, 6}, {5, 7}, {8, 9}
    };

    std::cout << getMaxActivitiesCount(activities) << std::endl;

    return 0;
}
