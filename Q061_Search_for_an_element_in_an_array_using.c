/*
 * Day 31 - Question 61
 * Category: Arrays (1D)
 * Problem: Search for an element in an array using linear search.
 */

#include <stdio.h>

int main(void) {
    int n,a[100],x,pos=-1;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&x);for(int i=0;i<n;i++)if(a[i]==x){pos=i;break;}printf("%d\n",pos);
    return 0;
}
