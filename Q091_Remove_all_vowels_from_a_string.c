/*
 * Day 46 - Question 91
 * Category: Strings
 * Problem: Remove all vowels from a string.
 */

#include <stdio.h>

int main(void) {
    char s[500];fgets(s,sizeof s,stdin);for(int i=0;s[i];i++){char x=s[i];if(x>='A'&&x<='Z')x+=32;if(!(x=='a'||x=='e'||x=='i'||x=='o'||x=='u'))putchar(s[i]);}
    return 0;
}
