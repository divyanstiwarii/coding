#include<stdio.h>
int main(){
    // FILE *ptr = NULL;
    // char string[64] = "file ka programm hai kya re ";
   
    // ptr = fopen("file.txt", "w");
    // fprintf(ptr, "%s",string);


    // ptr = fopen("file.txt", "r");
    // fscanf(ptr, "%s", string);
    // printf("%s\n", string);


   // ptr=fopen("file.txt", "a");
   // fprintf(ptr, "%s\n ", string);
    
    FILE*fp;
    // fp = fopen("file.txt", "w");
    // fprintf(fp,"hello,mera naam raam\n");
    // fprintf(fp , "main bhagwan hiu");
   // fclose(fp);
  //  // printf("file me likh diya!");

  //    char ch;
  //    fp = fopen("file.txt", "r");
  //    if(fp == NULL){
  //       printf("file nhi mili");
    

  //    }
  //  while((ch = fgetc(fp)) != EOF)
  //  {
  //    printf("%c", ch);

  //  }
  //  fclose(fp);

//   fp = fopen("file.txt" , "a");
//   fprintf(fp, "\nye nayi line hai ");
//   fclose(fp);
  //printf("jod diya!");  
//     int age;
//   char name[30];
//   printf("naam daalo\n ");
//   scanf("%s", name);
//   printf("age daalo\n ");
//   scanf("%d", &age);
//     fp = fopen("file.txt", "w");
//     fprintf(fp,"name :%s \nage: %d\n ", name,age);
//     fclose(fp);
//     printf("student file done");
    
//     char*str = "hello pointer se likh raha hu";
//    fp = fopen("file.txt", "w");
//    while(*str != '\0'){
//     fputc(*str, fp);
//     str++;

//    }
//    fclose(fp);
//    printf("ho gaya");

char ch;
fp = fopen("file.txt", "r");
if(fp == NULL){
    printf("file nahi mili");
}
printf("file me ye hai:\n");
while((ch = fgetc(fp)) != EOF){
    printf("%c",ch);
}
fclose(fp);

    return 0;

}
