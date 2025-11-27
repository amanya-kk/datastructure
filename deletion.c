#include <stdio.h>
int main()
{
int a[100],n,pos,i;
printf("enter the limit:");
scanf("%d",&n);
printf("enter the numbers:\n");
for(i=0;i<n;i++){
scanf("%d",&a[i]);
}
printf("enter the element that u want to delete!");
scanf("%d",&pos);
for(i=pos-1;i<n-1;i++){
a[i]=a[i+1];
}
n--;
printf("After deletion:\n");
for(i=0;i<n;i++){
printf("%d",a[i]);
}
return 0;
}
