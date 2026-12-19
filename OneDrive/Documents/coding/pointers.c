#include<stdio.h>
// void doWork(int a, int b , int *sum, int *prod, int *avg);
    
//     int main(){

    
//     int a = 3, b = 5;
//     int sum , prod, avg;
//     doWork(a, b, &sum, &prod, &avg);

//     printf("sum= %d , prod= %d, avg = %d\n", sum , prod, avg);
    
//     return 0;
// }
// void doWork(int a, int b, int *sum, int *prod, int *avg){
//     *sum = a+ b;
//     *prod = a*b;
//     *avg = (a+b)/2;

// }


//=========================================================
//swapping in pointers


void swap (int *a, int*b)
{
    int t;
    t = *a;
    *a = *b;
    *b = t;

}
int main(){
    int n1, n2;
    printf("enter n1:");
    scanf("%d", &n1);

    printf("enter n2:");
    scanf("%d", &n2);
    printf("before swaping: num1=%d, num2=%d\n", n1,n2);
    swap(&n1,&n2);
    printf("after swaping : num1=%d, num2= %d\n", n1,n2);
    return 0;

}