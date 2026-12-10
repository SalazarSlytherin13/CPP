
#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter number of processes: ";
    cin >> n;

    int at[20], bt[20], rt[20];
    int ct[20], tat[20], wt[20];

    for(int i = 0; i < n; i++)
    {
        cout << "Enter Arrival Time and Burst Time of P" << i+1 << ": ";
        cin >> at[i] >> bt[i];
        rt[i] = bt[i];
    }

    int completed = 0, time = 0;
    int shortest = -1;
    int minm;

    while(completed != n)
    {
        shortest = -1;
        minm = 9999;

        // Find process with shortest remaining time
        for(int i = 0; i < n; i++)
        {
            if(at[i] <= time && rt[i] > 0 && rt[i] < minm)
            {
                minm = rt[i];
                shortest = i;
            }
        }

        // If no process has arrived
        if(shortest == -1)
        {
            time++;
            continue;
        }

        // Execute process for 1 unit
        rt[shortest]--;
        time++;

        // If process is completed
        if(rt[shortest] == 0)
        {
            completed++;

            ct[shortest] = time;
            tat[shortest] = ct[shortest] - at[shortest];
            wt[shortest] = tat[shortest] - bt[shortest];
        }
    }

    float avgWT = 0, avgTAT = 0;

    cout << "\nProcess\tAT\tBT\tCT\tTAT\tWT\n";

    for(int i = 0; i < n; i++)
    {
        cout << "P" << i+1 << "\t"
             << at[i] << "\t"
             << bt[i] << "\t"
             << ct[i] << "\t"
             << tat[i] << "\t"
             << wt[i] << endl;

        avgWT += wt[i];
        avgTAT += tat[i];
    }

    cout << "\nAverage Waiting Time = " << avgWT/n;
    cout << "\nAverage Turnaround Time = " << avgTAT/n;

    return 0;
}
