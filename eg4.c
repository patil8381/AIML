#include<stdio.h>
int main()
{
int e,f,a,b,t;
int m,n,o,p;

int final[2][6];

int A[2][4]={{1,2,3,4},{5,6,7,8}};
//m,n
int B[4][6];
//o,p

B[0][0]=1;
B[0][1]=2;
B[0][2]=2;
B[0][3]=3;
B[0][4]=2;
B[0][5]=3;

B[1][0]=4;
B[1][1]=4;
B[1][2]=2;
B[1][3]=5;
B[1][4]=2;
B[1][5]=6;

B[2][0]=2;
B[2][1]=4;
B[2][2]=6;
B[2][3]=4;
B[2][4]=3;
B[2][5]=2;

B[3][0]=0;
B[3][1]=4;
B[3][2]=1;
B[3][3]=2;
B[3][4]=3;
B[3][5]=5;


printf("A : \n");
printf("%d ",A[0][0]);
printf("%d ",A[0][1]);
printf("%d ",A[0][2]);
printf("%d\n",A[0][3]);

printf("%d ",A[1][0]);
printf("%d ",A[1][1]);
printf("%d ",A[1][2]);
printf("%d\n",A[1][3]);


printf("B : \n");
printf("%d ",B[0][0]);
printf("%d ",B[0][1]);
printf("%d ",B[0][2]);
printf("%d ",B[0][3]);
printf("%d ",B[0][4]);
printf("%d\n",B[0][5]);

printf("%d ",B[1][0]);
printf("%d ",B[1][1]);
printf("%d ",B[1][2]);
printf("%d ",B[1][3]);
printf("%d ",B[1][4]);
printf("%d\n",B[1][5]);

printf("%d ",B[2][0]);
printf("%d ",B[2][1]);
printf("%d ",B[2][2]);
printf("%d ",B[2][3]);
printf("%d ",B[2][4]);
printf("%d\n",B[2][5]);

printf("%d ",B[3][0]);
printf("%d ",B[3][1]);
printf("%d ",B[3][2]);
printf("%d ",B[3][3]);
printf("%d ",B[3][4]);
printf("%d\n",B[3][5]);


m=2,n=4,o=4,p=6;

e=0;
while(e<m)
{
b=0;
while(b<p)
{
f=0;a=0;
t=0;
while(a<n)
{
t+=A[e][f]*B[a][b];
//printf("e : %d, f : %d, a : %d, b : %d\n",e,f,a,b);
++f,++a;
}
//printf("%d\n\n",t);
final[e][b]=t;
++b;
}
++e;
}

printf("Result : \n");
printf("%d ",final[0][0]);
printf("%d ",final[0][1]);
printf("%d ",final[0][2]);
printf("%d ",final[0][3]);
printf("%d ",final[0][4]);
printf("%d\n",final[0][5]);
printf("%d ",final[1][0]);
printf("%d ",final[1][1]);
printf("%d ",final[1][2]);
printf("%d ",final[1][3]);
printf("%d ",final[1][4]);
printf("%d\n",final[1][5]);

printf("Thanks!");

return 0;
}