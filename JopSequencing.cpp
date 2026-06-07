// 5. Job Sequencing

#include <iostream>
using namespace std;

struct Job {
    char id;
    int deadline, profit;
};

int main() {
    Job j[3] = {
        {'A', 2, 100},
        {'B', 1, 19},
        {'C', 2, 27}
    };

    // Sort by profit (descending)
    for(int i = 0; i < 3; i++)
        for(int k = i + 1; k < 3; k++)
            if(j[i].profit < j[k].profit)
                swap(j[i], j[k]);

    int slot[3] = {0};
    int profit = 0;

    for(int i = 0; i < 3; i++) {
        for(int d = j[i].deadline - 1; d >= 0; d--) {
            if(slot[d] == 0) {
                slot[d] = i + 1;
                profit += j[i].profit;
                break;
            }
        }
    }

    cout << "Selected Jobs: ";
    for(int i = 0; i < 3; i++)
        if(slot[i] != 0)
            cout << j[slot[i] - 1].id << " ";

    cout << "\nTotal Profit = " << profit;

    return 0;
}