#include<stdio.h>
int main()
{
int e,f,a,b,t;
int final[2][3];

int A[2][2]={{1,2},{3,4}};

int B[2][2];

B[0][0]=1;
B[0][1]=2;
B[1][0]=3;
B[1][1]=4;


printf("A : \n");
printf("%d ",A[0][0]);
printf("%d\n",A[0][1]);
printf("%d ",A[1][0]);
printf("%d\n",A[1][1]);


printf("B : \n");
printf("%d ",B[0][0]);
printf("%d\n",B[0][1]);
printf("%d ",B[1][0]);
printf("%d\n",B[1][1]);

e=0;
while(e<2)
{
b=0;
while(b<2)
{
f=0;a=0;
t=0;
while(a<2)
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
printf("%d\n",final[0][1]);
printf("%d ",final[1][0]);
printf("%d\n",final[1][1]);

printf("Thanks!");

return 0;
}