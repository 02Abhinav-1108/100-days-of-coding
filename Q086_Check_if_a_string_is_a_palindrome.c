/*
 * Day 43 - Question 86
 * Category: Strings
 * Problem: Check if a string is a palindrome.
 */

#include <stdio.h>

int main(void) {
    char s[500];fgets(s,sizeof s,stdin);int n=0,ok=1;while(s[n]&&s[n]!='\n')n++;for(int i=0;i<n/2;i++)if(s[i]!=s[n-1-i])ok=0;puts(ok?"Palindrome":"Not Palindrome");
    return 0;
}
