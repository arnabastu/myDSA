#include <stdio.h>
int main(){
    int n , m , i , j , k;
    int allocation[10][10] , max[10][10];
    int need[10][10] , available[10];
    int finish[10]={0} , safe[10];
    int count = 0 , found;

    printf("Enter the number of process: ");
    scanf("%d" , &n);
    printf("Enter number of resources: ");
    scanf("%d" , &m);
    printf("Enter Allocaion Matrix: ");
    for(i=0 ; i<n ; i++){
        for(j = 0; j<m; j++){
            scanf("%d" , &allocation[i][j]);
        }
    }
    printf("Enter Maximum Matrix: ");
    for(i = 0 ; i<n; i++){
        for(j=0; j<m; j++){
            scanf("%d" ,&max[i][j]);
        }
    }
    printf("Enter Available Resourses:\n");
    for(i=0 ; i<m ; i++){
        scanf("%d" , &available[i]);
    }

    for(i=0; i<n; i++){
        for(j=0 ; j<m; j++){
            need[i][j] = max[i][j] - allocation[i][j];
        }
    }


    while(count <n){
        found =0;
        for(i =0; i<n; i++){
            if(finish[i] == 0){
                for(j=0 ; j<m; j++){
                    if(need[i][j] >available[j]){
                        break;
                    }
                }
                if(j== m){
                    for(k = 0; k<m; k++){
                        available[k] += allocation[i][j];
                    }
                    safe[count++] = i;
                    finish[i] =1;
                    found =1;
                }
            }
        }
        if(found == 0){
            break;
        }
    }
    if(count == n){
        printf("System is in safe State.\n");
        printf("Safe Sequence: ");
        for(i = 0; i<n ; i++){
            printf("P%d" , safe[i]);
        }
    }
    else{
        printf("System is in Unsafe State.");
    }
    return 0;
}