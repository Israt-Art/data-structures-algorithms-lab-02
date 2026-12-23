#include <bits/stdc++.h>
using namespace std;

struct Question {
    int id;
    double marks, time, ratio;
};

bool compare(Question a, Question b) {
    return a.ratio > b.ratio;
}

int main() {
    double M, T;
    int N;
    cin >> M >> T >> N;

    vector<Question> q(N);
    for (int i = 0; i < N; i++) {
        cin >> q[i].marks >> q[i].time;
        q[i].id = i + 1;
        q[i].ratio = q[i].marks / q[i].time;
    }

    sort(q.begin(), q.end(), compare);


    double remT = T;
    double soloMarks = 0;

    cout << "Answering alone:\n";
    for (int i = 0; i < N && remT > 0; i++) {
        if (q[i].time <= remT) {
            remT -= q[i].time;
            soloMarks += q[i].marks;
            cout << "ques " << q[i].id << " 100% done -- " << q[i].marks << " marks\n";
        } else {
            double frac = remT / q[i].time;
            double earned = frac * q[i].marks;
            soloMarks += earned;
            cout << "ques " << q[i].id << " " << (frac * 100) << "% done -- " << earned << " marks\n";
            remT = 0;
        }
    }
    cout << "Maximum " << soloMarks << " marks answering alone\n\n";


    double totalTime = 2 * T;
    double groupMarks = 0;

    for (int i = 0; i < N && totalTime > 0; i++) {
        if (q[i].time <= totalTime) {
            totalTime -= q[i].time;
            groupMarks += q[i].marks;
        } else {
            double frac = totalTime / q[i].time;
            groupMarks += frac * q[i].marks;
            totalTime = 0;
        }
    }
    cout << "Maximum " << groupMarks << " marks answering with a friend\n";

    return 0;
}
