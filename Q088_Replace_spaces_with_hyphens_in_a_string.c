/*
 * Day 44 - Question 88
 * Category: Strings
 * Problem: Replace spaces with hyphens in a string.
 */

#include <stdio.h>

int main(void) {
    char s[500];fgets(s,sizeof s,stdin);for(int i=0;s[i];i++)if(s[i]==' ')s[i]='-';printf("%s",s);
    return 0;
}
