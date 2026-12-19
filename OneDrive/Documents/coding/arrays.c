#include<stdio.h>

// int main(){
//     int marks[2][4] = {{45, 234,2,3} ,
//                          {3, 2,3,3}};
//     for(int i = 0 ; i<4 ; i++){
//         printf("enter the value of %d element of the array\n", i);
//         scanf("%d", &marks[i]);
//     }
//     for(int i = 0 ; i<2 ; i++)
//     {
//         for(int j = 0; j<4; j++){
//         printf("%d ", marks[i][j]);
//         }
//         printf("\n");
//     }
//     float price[3];
//     printf("enter 3 price:");
//     scanf("%f", &price[0]);
//     scanf("%f", &price[1]); 
//     scanf("%f", &price[2]);
//     printf("total price = %f\n", price[0]+(0.18*price[0]));
//     printf("total price = %f\n", price[1]+(0.18*price[1]));
//     printf("total price = %f\n", price[2]+(0.18*price[2]));
//     int student_marks[4];
//     student_marks[0] = 34;
//     printf("marks of student 4 is %d\n", student_marks[0]);
//     student_marks[0] = 454;
//     printf("marks of student 1 is %d\n" , student_marks[0]);
//     return 0;
// }

//===============================================================================

// int main (){
//     int marks[5];
//     int i;
//     printf("entr karo 5 marks\n");
//     for(i=0; i<5; i++){
//         scanf("%d", &marks[i]);
//     }
//     printf("marks of student\n");
//     for(i=0; i<5; i++){
//         printf("%d\n", marks[i]);
//     }
    
// marks ka sum nikalne ke liye

//     int sum = 0;
// for(i = 0; i<5; i++){
//     sum = sum + marks[i];
// }
// printf("total = %d", sum);

//  return 0;   
// }

//===============================================================================

// int main(){
//      int marks[5] = {85 ,88 , 90 , 95 , 100};
//      int i, temp;
//      int start = 0;
//      int end = 4;
//      while(start<end){//kab tak chelega jab tak start end se chota hai
//         //swap karne ke liye temp variable ka use karenge
//         temp = marks[start];//temp lagene se 85 nhi khoyega [0] vala box
//         marks[start] = marks[end];//pahla akhri ban jaye 
//         marks[end] = temp;//akhir me temp vala box jo ki 85 hai wo aage aa jaye
//         start++;// ak aage ka array lega aur aage ka array uthayega yaani [1] lega 90 vala
//         end--;//ak kam ho gaya array vale ka box jo ki ab 95 yani [3] lega 
//      }
//      printf("reversed :");
//      for(i=0; i<5; i++){
//         printf("%d ",marks[i]);
//      }
//      return 0;
// }

//===============================================================================

// int main(){
//     int marks[5] = {85 ,88 , 90 , 95 , 100};
//     int search = 95, i;
//     int found = 0;
//     for(i =0; i<5; i++){
//         if (marks[i] == search){
//             printf("mil gaya %d index pe hai\n", i);
//             found = 1;
//             break;
//         }
//     }
//     if(found == 0){
//         printf("nhi mila!");
//     }
//     return 0;
// }

//===============================================================================

// int main(){
//     int marks[2][3] = {
//         {85, 88, 90},
//         {95, 100, 105}
//     };
//     for(int i = 0; i<2; i++){
//         for(int j =0; j<3; j++){
//             printf("%d ", marks[i][j]);
//         }
//         printf("\n");
//     }
//     return 0; 
// }

///===============================================================================

// int main( ){
//     int arr[5] = {1, 2, 3, 4, 5};
//     int search,i,found = 0;
//     while(1){
//         found = 0;
    
//     printf("kya search karna chahte ho?\n");
//     scanf("%d", &search);
//     for(i = 0; i<5; i++){
//         if(arr[i] == search){
//             printf("mill gaya %d index pe hai\n", i);
//             found = 1;
//             break;
//         }
//     }
//     if(found == 0)printf("nhi mila!");
// }
//     return 0;
    
// }

//==============================================================================


