#include <stdio.h>
int prime();
int main(){
    int i,n;
    printf("Enter the number :");
    scanf("%d",&n);
    for(i=2;i<=n;i++){
        if (prime(i)){
            printf("%d ",i);}
    }
}

int prime(int n){
   for (int i=2;i<n;i++){
    if (n%i==0){
    return 0;}}
return 1;
}