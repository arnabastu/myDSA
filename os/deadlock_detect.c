#include <stdio.h>
int main(){
    int n , m , i , j , count = 0 , found;
    int allocation[10][10] , request[10][10];
    int available[10] , work[10], finish[10];
    printf("Enter Number of Processes: ");
    scanf("%d" , &n);
    printf("Enter number of resources: ");
    scanf("%d" , &m);
    printf("Enter Allocation Matrix: ");
    for(i=0 ; i<n;i++){
        for(j = 0; j<m; j++){
            scanf("%d" , &allocation[i][j]);
        }
    }
    printf("Enter Request Matix: ");
    for(i=0; i<n ;i++){
        for(j=0;j<m;j++){
            scanf("%d" , &request[i][j]);
        }
    }
    printf("Enter Available Resources:\n");
    for(i=0 ; i<m; i++){
        scanf("%d", &available[i]);
        work[i] = available[i];
    }
    for(i = 0; i<n ; i++){
        found = 0;
        for(j=0 ; j<m;j++){
            if(allocation[i][j]!=0){
                found =1;
            }
        }
        if(found ==0){
            finish[i] = 1;
        }else{
            finish[i] = 0;
        }
    }
    while( count <n){
        found = 0;
        for(i=0; i<n ; i++){
            if(finish[i] == 0){
                for(j = 0; j<m;j++){
                    if(request[i][j]>work[j]){
                        break;
                    }
                }
                if(j==m){
                    for(j= 0; j<m;j++){
                        work[j] +=allocation[i][j];
                    }
                    finish[i] =1;
                    count++;
                    found=1;
                }
            }
        }
        if(found == 0){
            break;
        }
    }
    if(count == n){
        printf("No DeadLock Detected.");
    }else{
        printf("DeadLock Detcted.");
        printf("Deadlock Processes: ");
        for(i=0; i<n; i++){
            if(finish[i]== 0){
                printf("P%d" , i);
            }
        }
    }
    return 0;
}