 #include<stdio.h>

 //     void printStr(char str[]){
//         int i=0;
//         while(str[i]!='\0'){
//             printf("%c", str[i]);
//             i++;
//         }
//     }
//     int main(){
//    // char str[] = {'h', 'e', 'l', 'l', 'o', '\0'};
      
//         //char str[]="hello";
//         char str[35];
//         gets(str);
//            printStr(str);
//           printf("\n");
//           puts(str);
//        // printf("%s", str);
//     return 0;   
// }


//==============================================


#include<string.h>
int main(){
    char s1[]="harry";
    char s2[]="poter";
    char s3[54];
 //   puts(strcat(s1,s2));
  // printf("%s", strcat(s1,s2));
    //printf("length s1: %d\n ", strlen(s1));
  //printf("length s2: %d\n ", strlen(s2));
  
//     printf("length s1+s2: %d\n ", strlen(strcat(s1,s2)));
//                                                                 printf("\n");
//   puts(strrev(strcat(s1,s2)));
//                                                                printf("\n");
//     strcpy(s3,strcat(s1,s2));
  //  puts(s3);
//                                                                       printf("\n"); 
  printf("%d", strcmp(s1,s2));
    return 0;
}