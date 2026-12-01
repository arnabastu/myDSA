#include <stdio.h>
int main(){
    int n, i, j, choice, tq, time=0;
    int at[20], bt[20], ct[20], tat[20] ,wt[20];
    int rt[20], pr[20], p[20] ,temp;
    float avgwt= 0, avgtat= 0;

    printf("Enter number of processes: ");
    scanf("%d" , &n);

    for(i = 0 ; i<n ; i++){
        p[i] = i+1;
        printf("Enter the arrival and burst time ofP%d",p[i]);
        scanf("%d%d" , &at, &bt);
        rt[i] = bt[i];
    }
    printf("\n1.FCFS\n2.SJF\n3.Priority\n4.FCFS\n");
    printf("Enter the choices: ");
    scanf("%d" , choice);
    if(choice == 3){
        for(i = 0; i<n ;i++){
            p[i] = i+1;
            printf("Enter the priority of P%d" , p[i]);
            scanf("%d" , &pr[i]);
        }
    }
    if(choice == 4){
        printf("Enter the time quantum: ");
        scanf("%d" ,&tq);
    }
    if(choice == 1 || choice == 2 || choice == 3){
        for(i = 0;i<n-1 ; i++){
            for(j = i+ 1 ; j<n; j++){
                if((choice == 1 && at[i]>at[j])||
                    choice == 2 && bt[i]>bt[j] ||
                    choice == 3 && pr[i]>pr[j]){
                        temp=at[i]; at[i]=at[j]; at[j]= temp;
                        temp= bt[i]; bt[i]=bt[j] ; bt[j] = temp;
                        temp = p[i]; p[i]=p[j];p[j]=temp;
                        temp =p[i] ; p[i]=p[j] ; p[j]=temp;
                        temp = pr[i]; pr[i] = pr[j] ; pr[j]=temp;
                    }
            }
        }
        for(i =0 ; i<n; i++){
            if(time<at[i]){
                time = at[i];
            }
            time = time + bt[i];
            ct[i] = time;
        }
    }
    
    else if(choice == 4){
        int completed = 0;
        while(completed <n){
            for(i = 0; i<n ; i++){
                if(rt[i] > 0 && at[i] <=time){
                    if(rt[i] >tq){
                        time = time +tq;
                        rt[i] = rt[i] - tq;
                    }
                    else{
                        time = time + rt[i];
                        rt[i] = 0;
                        ct[i] = time;
                        completed ++;
                    }
                }
            }
            if(completed<n){
                int found = 0;
                for(i = 0; i<n; i++){
                    if(rt[i]>0 && at[i]<=time)
                        found = 1;
                }
                if(found == 0){time ++;}
            }
        }
    }
    else{
        printf("Invalid Choice");
        return 0;
    }
    printf("\nProcess\tAT\tBT\tCT\tTAT\tWT\n");
    for(i = 0; i<n; i++){
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n" , p[i], at[i] , bt[i] , ct[i] , tat[i] , wt[i]);
        avgtat += tat[i];
        avgwt += wt[i];
    }
    printf("\nAverage Waiting Time = %.2f" , avgwt/n);
    printf("\nAverage Turn Around Time = %.2f\n", avgtat/n);
    return 0;
}