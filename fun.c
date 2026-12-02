# include<stdio.h>
void even()
{
int x;
printf("Enter the value of x");
scanf("%d",&x);
if(x%2==0){
    printf("The no. is even");

}
else
{
    printf("The no. is odd");
}
}
int main()
{
    even();
    return 0;
}