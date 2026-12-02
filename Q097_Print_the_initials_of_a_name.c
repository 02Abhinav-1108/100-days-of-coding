/*
 * Day 49 - Question 97
 * Category: Strings
 * Problem: Print the initials of a name.
 */

#include <stdio.h>

int main(void) {
    char s[500];fgets(s,sizeof s,stdin);int newword=1;for(int i=0;s[i]&&s[i]!='\n';i++){if(s[i]==' ')newword=1;else if(newword){printf("%c.",s[i]);newword=0;}}putchar('\n');
    return 0;
}
