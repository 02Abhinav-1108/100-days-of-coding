/*
 * Day 41 - Question 82
 * Category: Strings
 * Problem: Print each character of a string on a new line.
 */

#include <stdio.h>

int main(void) {
    char s[500];fgets(s,sizeof s,stdin);for(int i=0;s[i]&&s[i]!='\n';i++)printf("%c\n",s[i]);
    return 0;
}
