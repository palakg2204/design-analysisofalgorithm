#include <iostream>
using namespace std;

int main() {
    int n;
cout<< "program done by: Palak (2421301)\n";
    cout << "Enter number of processes: ";
    cin >> n;

    int bt[n], wt[n], tat[n];

    // Input Burst Time
    cout << "Enter burst time of each process:\n";
    for (int i = 0; i < n; i++) {
        cin >> bt[i];
    }

    // Waiting time for first process is 0
    wt[0] = 0;

    // Calculate waiting time
    for (int i = 1; i < n; i++) {
        wt[i] = wt[i - 1] + bt[i - 1];
    }

    // Calculate turnaround time
    for (int i = 0; i < n; i++) {
        tat[i] = wt[i] + bt[i];
    }

    // Output
    cout << "\nProcess\tBurst Time\tWaiting Time\tTurnaround Time\n";
    for (int i = 0; i < n; i++) {
        cout << "P" << i + 1 << "\t"
             << bt[i] << "\t\t"
             << wt[i] << "\t\t"
             << tat[i] << endl;
    }

    return 0;
}