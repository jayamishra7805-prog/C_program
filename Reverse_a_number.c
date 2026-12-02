#include<stdio.h>
int main(){
int a,b=0;
printf("Enter any number to reverse it :");
scanf("%d",&a);
while(a!=0){
    b=b*10+a%10;
    a=a/10;
}
printf("The reversed number is=%d",b);
return 0;
}