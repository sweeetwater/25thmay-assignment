#include <iostream>

int main(){

int **arr = new int * [3];
for(int i=0; i<3; i++)
{
arr[i] = new int[5]; 
}
int **arr;
arr = (int **)malloc(sizeof(int *) * 3);
for(int i=0; i<3; i++)
{
arr[i] =(int *)malloc(sizeof(int)*5 );
}


}