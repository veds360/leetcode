#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Job {
    string id;
    int start;
    int finish;
};

// Comparator to sort by finish time
bool compare(Job a, Job b) {
    return a.finish < b.finish;
}

void jobScheduling(vector<Job> jobs) {

    // Step 1: Sort jobs by finish time
    sort(jobs.begin(), jobs.end(), compare);

    cout << "Selected Jobs:\n";

    // Step 2: Select first job
    int lastFinishTime = jobs[0].finish;
    cout << jobs[0].id << " ";

    // Step 3: Select remaining jobs
    for (int i = 1; i < jobs.size(); i++) {
        if (jobs[i].start >= lastFinishTime) {
            cout << jobs[i].id << " ";
            lastFinishTime = jobs[i].finish;
        }
    }

    cout << endl;
}

int main() {

    vector<Job> jobs = {
        {"J1", 1, 3},
        {"J2", 2, 5},
        {"J3", 4, 6},
        {"J4", 6, 7},
        {"J5", 5, 8},
        {"J6", 8, 9}
    };

    jobScheduling(jobs);

    return 0;
}