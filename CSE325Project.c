#include<stdio.h>

int bt[20], tat[20];

void print_gantt_chart(int p[], int n)
{
    int i, j;
    // print top bar
    printf(" ");
    for(i=0; i<n; i++)
    {
        for(j=0; j<bt[i]; j++)
            printf("--");
        printf(" ");
    }
    printf("\n|");

    // printing process id in the middle
    for(i=0; i<n; i++)
    {
        for(j=0; j<bt[i] - 1; j++)
            printf(" ");
        printf("P%d", i+1);
        for(j=0; j<bt[i] - 1; j++)
            printf(" ");
        printf("|");
    }
    printf("\n ");
    // printing bottom bar
    for(i=0; i<n; i++)
    {
        for(j=0; j<bt[i]; j++)
            printf("--");
        printf(" ");
    }
    printf("\n");

    // printing the time line
    printf("0");
    for(i=0; i<n; i++)
    {
        for(j=0; j<bt[i]; j++)
            printf("  ");
        if(tat[i] > 9)
            printf("\b"); // backspace : remove 1 space
        printf("%d", tat[i]);

    }
    printf("\n");

}




void round_robin()
{

    int i, NOP, sum=0,count=0, y, quant, wt=0, tat=0, at[10], bt[10], temp[10];
    float avg_wt, avg_tat;
    printf(" Total number of process in the system: ");
    scanf("%d", &NOP);
    y = NOP;

    for(i=0; i<NOP; i++)
    {
        printf("\n Enter the Arrival and Burst time of the Process[%d]\n", i+1);
        printf(" Arrival time is: \t");
        scanf("%d", &at[i]);
        printf(" \nBurst time is: \t");
        scanf("%d", &bt[i]);
        temp[i] = bt[i];
    }

    printf("Enter the Time Quantum for the process: \t");
    scanf("%d", &quant);


    printf("\n Process No \t\t Burst Time \t\t TAT \t\t Waiting Time ");
    for(sum=0, i = 0; y!=0; )
    {
        if(temp[i] <= quant && temp[i] > 0)
        {
            sum = sum + temp[i];
            temp[i] = 0;
            count=1;
        }
        else if(temp[i] > 0)
        {
            temp[i] = temp[i] - quant;
            sum = sum + quant;
        }
        if(temp[i]==0 && count==1)
        {
            y--;
            printf("\nProcess No[%d] \t\t %d\t\t\t\t %d\t\t\t %d", i+1, bt[i], sum-at[i], sum-at[i]-bt[i]);
            wt = wt+sum-at[i]-bt[i];
            tat = tat+sum-at[i];
            count =0;
        }
        if(i==NOP-1)
        {
            i=0;
        }
        else if(at[i+1]<=sum)
        {
            i++;
        }
        else
        {
            i=0;
        }
    }

    avg_wt = wt * 1.0/NOP;
    avg_tat = tat * 1.0/NOP;
    printf("\n Average Turn Around Time: \t%f", avg_wt);
    printf("\n Average Waiting Time: \t%f", avg_tat);

}




int main()
{
    int n, wt[20], p[20], avwt=0, avtat=0,i,j;
    printf("\n\t\t====WELCOME TO PROCESS SCHEDULING SOFTWARE====\n\n");

    printf("Enter total number of process: ");
    scanf("%d",&n);

    printf("\nEnter process burst time\n");
    for(i=0; i<n; i++)
    {
        printf("p[%d]: ",i+1);
        scanf("%d",&bt[i]);
        p[i]=i+1;
    }
    printf("\n\t\t\t\t===MENU===\n");
    printf("\nSelect the Scheduling model (Press 1-3 only):\n");
    printf("1. FCFS\n2. SJF\n3. Round Robin\n\nEnter a number : ");
    int select;
    scanf("%d",&select);

    if(select==1)
    {
        printf("\nFirst Come First Serve Scheduling Algorithm (FCFS): \n");
        wt[0]=0;
        for(i=1; i<n; i++)
        {
            wt[i]=0;
            for(j=0; j<i; j++)
            {
                wt[i]+=bt[j];
            }
        }

        printf("\nProcess\t\tBurst Time\tWaiting Time\tTurnaround Time");

        for(i=0; i<n; i++)
        {
            tat[i]=bt[i]+wt[i];
            avwt+=wt[i];
            avtat+=tat[i];
            printf("\nP[%d]t\t%d\t\t%d\t\t%d",i+1,bt[i],wt[i],tat[i]);
        }

        avwt/=i;
        avtat/=i;
        printf("\n\nAverage waiting time: %d",avwt);
        printf("\nAverage Turnaround Time: %d\n",avtat);

    }
    else if(select==2)
    {
        printf("\nShortest Job First (SJF) Algorithm :  \n");

        for(i=0; i<n; i++)
        {
            int pos = i;
            for(j=i+1; j<n; j++)
            {
                if(bt[j]<bt[pos])
                    pos=j;
            }
            int temp;
            temp=bt[i];
            bt[i]=bt[pos];
            bt[pos]=temp;

            temp=p[i];
            p[i]=p[pos];
            p[pos]=temp;
        }

        wt[0]=0;
        for(i=1; i<n; i++)
        {
            wt[i]=0;
            for(j=0; j<i; j++)
            {
                wt[i]+=bt[j];
            }
        }

        printf("\nProcess\t\tBurst Time\tWaiting Time\tTurnaround Time");

        for(i=0; i<n; i++)
        {
            tat[i]=bt[i]+wt[i];
            avwt+=wt[i];
            avtat+=tat[i];
            printf("\nP[%d]\t\t%d\t\t%d\t\t%d",p[i],bt[i],wt[i],tat[i]);
        }

        avwt/=i;
        avtat/=i;
        printf("\n\nAverage waiting time: %d",avwt);
        printf("\nAverage Turnaround Time: %d\n",avtat);

    }
    else
    {
        printf("\nRound Rabin(RR) Algorithm :  \n");
        round_robin();
    }

    print_gantt_chart(p, n);
    return 0;
}
