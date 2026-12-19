#include <stdio.h>


//if else statement
int main(){

    int sci ,maths ;
    printf("enter science marks:");
    scanf("%d", &sci);
    printf("enter maths marks:");
    scanf("%d", &maths);
//&& mtlb aur isme bhi dono me 
    if(sci>=33 && maths>=33){
        printf("both subject passed - gift 45");
}
//      ||  mtlb YA to isme dono me se ak  
    else if(sci>=33 || maths >=33){
        printf("one subject passed - gift 25");
    }

    else{
        printf("fail");
    }
    return 0;
}