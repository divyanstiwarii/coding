#include<stdio.h>
#include<string.h>
struct student
{
    int id,marks;
    char fav_char;
    char name[34];
}harry,ravi,subh ;
void print()
{
    printf("%s", harry.name);

}
int main (){
    harry.id=1;
    ravi.id=2;
    subh.id=3;
    harry.marks=45;
    ravi.marks=466;
    subh.marks=46;
    harry.fav_char='y';
    ravi.fav_char='p';
    subh.fav_char='o';
    strcpy(harry.name, "harry saale");
    strcpy(subh.name,"subh chuytiya");
    printf("harry got %d marks\n", harry.marks);

    printf("harry is:%s\n", harry.name);
    printf("subh got%d\n", subh.marks);
    printf("subh is%s\n", subh.name);
    print();
    return 0;
}
