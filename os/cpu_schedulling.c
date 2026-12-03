#include <stdio.h>
int main(){
    int n , i ,j, choice , time , tq;
    int at[20] , bt[20] , ct[20] , wt[20] ,tat[20], rt[20];
    int p[20] , pr[20] , temp;
    float avgwt , avgtat;

    printf("Enter number of processes: ");
    scanf("%d" , &n);
    for(i = 0; i<n ; i++){
        printf("Enter the arrival time and burst time ofP%d:", i+1);
        scanf("%d%d" , &at[i] , &bt[i] );
    }
    printf("1.FCFS\n");
    printf("2.SJF\n");
    printf("3.Priority Scheduling\n");
    printf("4.Round Robin\n");
    printf("Enter your choice: ");
    scanf("%d" , &choice);

    if(choice == 3){
        for(i= 0 ; i<n ; i++){
            printf("Enter The Prioit of P%d" , i+1);
            scanf("%d" , &pr);
        }
    }
    if(choice == 4){
        printf("Enter Time Quantum: ");
        scanf("%d" , &tq);
    }

    if(choice== 1 ||choice== 2 ||choice== 3 ){
        for(i = 0; i<n; i++){
            for(j = 0; j<n ;j++){
                if(choice ==1&& at[i]>at[j]||
                    choice ==2&& bt[i]>bt[j]||
                    choice ==3&& pr[i]>pr[j]||){
                        temp = at[i]; at[i]=at[j] ; at[j] = temp;
                        temp = bt[i]; bt[i]=bt[j] ; bt[j] = temp;
                        temp = pr[i]; pr[i]=pr[j] ; pr[j] = temp;
                    }
            }
        }
        for(i = 0 ; i<n ; i++){
            if(time <at[i]){
                time = at[i];
            }
            time = time + bt[i];
            ct[i] = time;
        }
    }
        
    else if(choice == 4){
        int completed = 0;
        while(completed <n){
            for(i = 0 ; i<n ; i++){
                if(rt[i]>0 &&at[i] <= time){
                    if(rt[i] >tq){
                        time = time + tq;
                        rt[i] = rt[i] -1;
                    }
                    else{
                        time = time + rt[i];
                        rt[i] = 0;
                        ct[i] = time;
                        completed ++;
                    }
                }
            }
        }
        if(completed<n){
            int found= 0;
            for(i = 0; i<n ; i++){
                if(rt[i]>0  &&at[i]<=time){
                    found ==1;
                }
                if(found == 1){
                    break;
                }
            }
        }

    }
    else{printf("Invalid Choice!");}

    pritnf("P\tAT\tBT\tCT\tTAT\tWT\t\n");
    for(i=0 ; i<n; i++){
        tat[i]= ct[i] - at[i];
        wt[i] = tat[i] - bt[i];
        p[i] = i+1;
        printf("P%d\t%d\t%d\t%d\t%d\t%d\t\n", p[i] , at[i] , bt[i] , ct[i] , tat[i] , wt[i]);
        avgtat += tat[i];
        avgwt += wt[i];
    }
    print("Average Turn Around time: " , avgtat/n);
    print("Average Waiting Time: " , avgwt/n);
    return 0;
    
}