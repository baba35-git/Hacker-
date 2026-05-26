#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void merge(int arr[], int l, int m, int r)
{
int i, j, k;
int n1 = m - l + 1;
int n2 = r - m;
int L[n1], R[n2];
for (i = 0; i < n1; i++)
L[i] = arr[l + i];
for (j = 0; j < n2; j++)
R[j] = arr[m + 1+ j];
i = 0;
j = 0;
k = l;
while (i < n1 && j < n2)
{
if (L[i] <= R[j])
{
arr[k] = L[i];
i++;
}
else
{
arr[k] = R[j];
j++;
}
k++;
}
while (i < n1)
{
arr[k] = L[i];
i++;
k++;
}
while (j < n2)
{
arr[k] = R[j];
j++;
k++;
}
}
void mergesort(int arr[], int l, int r)
{
if (l < r)
{
int m = l+(r-l)/2;
mergesort(arr, l, m);
mergesort(arr, m+1, r);
merge(arr, l, m, r);
}
}
int main()
{
int i,n,a[100];
time_t start,end;
printf("enter the number of elements\n");
scanf("%d",&n);
for(i=0;i<n;i++)
{
a[i]=rand();
printf("%d\t",a[i]) ;
}
start=clock();
mergesort(a,0,n-1);
end=clock();
printf("\nsorted array elements are\n");
for(i=0;i<n;i++)
{
printf("%d\t",a[i]);
}
double tc=(difftime(end,start)/CLOCKS_PER_SEC);
printf("\ntime taken is %f",tc);
return 0;
}

PRO3A:

#include<stdio.h>
int v[10];
void bfs(int n,int a[][10],int s)
{
int i,q[10],u;
int f=0,r=-1;
v[s]=1;
q[++r]=s;
while(f<=r)
{
u=q[f++];
for(i=1;i<=n;i++)
if(a[u][i]==1&&v[i]==0)
{
q[++r]=i;
v[i]=1;
}
}
}
int main()
{
int n,a[10][10],i,j,s;
printf("enter the no of node\n");
scanf("%d",&n);
printf("enter the adjacency matrix\n");
for(i=1;i<=n;i++)
{
for(j=1;j<=n;j++)
{
scanf("%d",&a[i][j]);
}
}
printf("enter the source\n");
scanf("%d",&s);
for(i=1;i<=n;i++)
{
v[i]=0;
}
bfs(n,a,s);
for(i=1;i<=n;i++)
{
if(v[i]==0)
printf("\n the node %d is not reachable\n",i);
else
printf("\n the node %d is reachable\n",i);
}
return 0;
} 
