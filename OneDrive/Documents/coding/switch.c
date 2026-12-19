#include<stdio.h>
int main() {
    int /*age*/  marks;
    // printf("enter age :");
    // scanf("%d", &age);
    printf("enter marks :");
    scanf("%d", &marks);
    
//     switch(age>=18){
//         case 1:
//             switch(marks/10){
//                 case 10:
//                 case 9:
//                     printf("scholarship 1000");
//                     break;
//                     case 8:
//                     case 7:
//                     case 6:
//                        printf("scholarship 500");
//                        break;
//                 default:
//                 printf("no schokarship");  
//             }
//             break;
//         case 0:
//         printf("age kam hai");
//         break;   
// }
// return 0;

// }
    switch(marks/10){
        case 10:
        case 9:
            printf("grade A");
            break;
            case 8:
            printf("grade B");
            break;
            case 7:
            printf("grade C");
            break;
            case 6:
            printf("grade D");
            break;
            case 5:
            case 4:
            case 3:
            printf("pass");
            break;
            default:
            printf("fail");

    }
    return 0;
}