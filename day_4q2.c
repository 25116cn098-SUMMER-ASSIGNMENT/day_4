#include<stdio.h>
int main(){
    int n,arm=0,r,i ,c; 
    printf("enter any number");
    scanf("%d",&n);
    c=n;
    while(n>0){
        r=n%10;
        arm=(r*r*r)+arm;
        n=n/10;

    }
    if(c== arm){
        printf("armstrong number");
    
    }
    else{
        printf("not armstrong number");
}
return 0;
}