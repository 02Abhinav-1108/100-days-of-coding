/*
 * Day 64 - Question 113
 * Category: Logic Enhancers
 * Problem: Write a program to take an integer array arr and an integer k as inputs. The task is to find the kth smallest element in the array. Print the kth smallest element as output.
 */

#include <stdio.h>

int main(void) {
    int n,k,a[200];scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&k);for(int i=0;i<n-1;i++)for(int j=0;j<n-1-i;j++)if(a[j]>a[j+1]){int t=a[j];a[j]=a[j+1];a[j+1]=t;}if(k>=1&&k<=n)printf("%d\n",a[k-1]);else puts("Invalid k");
    return 0;
}
