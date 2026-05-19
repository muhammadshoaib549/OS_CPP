#include <iostream>
#include <iomanip>
using namespace std;

// Class to represent a Process
class Process {
public:
    int processID;     // Unique ID for the process
    int burstTime;     // Burst Time (Execution Time)
    int startTime;     // Start Time of the process
    int completionTime; // Completion Time (Turnaround Time)
};

int main() {
    Process processList[10];      // Array to store processes
    int numProcesses;             // Number of processes
    double totalWaitingTime = 0;   // Sum of all waiting times
    double totalTurnaroundTime = 0; // Sum of all turnaround times

    // Input number of processes
    cout << "Enter number of processes: ";
    cin >> numProcesses;

    // Input burst time for each process
    for (int i = 0; i < numProcesses; i++) {
        processList[i].processID = i;
        cout << "Enter the Burst Time for Process " << i << ": ";
        cin >> processList[i].burstTime;
    }

    // Compute Start Time and Completion Time for each process
    processList[0].startTime = 0; // First process starts at time 0
    processList[0].completionTime = processList[0].startTime + processList[0].burstTime;

    // Display table header
    cout << setw(8) << "PID"
         << setw(10) << "Burst"
         << setw(10) << "Start"
         << setw(12) << "Complete" << endl;

    // Display first process info
    cout << setw(8) << processList[0].processID
         << setw(10) << processList[0].burstTime
         << setw(10) << processList[0].startTime
         << setw(12) << processList[0].completionTime << endl;

    // Calculate for remaining processes
    for (int i = 1; i < numProcesses; i++) {
        processList[i].startTime = processList[i - 1].completionTime; // Start after previous completes
        processList[i].completionTime = processList[i].startTime + processList[i].burstTime;

        // Waiting Time = Start Time of process (Assuming Arrival Time = 0 for all for simplicity)
        totalWaitingTime += processList[i].startTime;
        
        // Turnaround Time = Completion Time
        totalTurnaroundTime += processList[i].completionTime;

        // Display process info
        cout << setw(8) << processList[i].processID
             << setw(10) << processList[i].burstTime
             << setw(10) << processList[i].startTime
             << setw(12) << processList[i].completionTime << endl;
    }

    // Calculate and display averages
    cout << "\nAverage Waiting Time: " << totalWaitingTime / numProcesses << endl;
    cout << "Average Turnaround Time: " << totalTurnaroundTime / numProcesses << endl;

    return 0;
}