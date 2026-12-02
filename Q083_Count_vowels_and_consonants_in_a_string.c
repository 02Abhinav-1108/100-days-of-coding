/*
 * Day 42 - Question 83
 * Category: Strings
 * Problem: Count vowels and consonants in a string.
 */

#include <stdio.h>

int main(void) {
    char s[500];fgets(s,sizeof s,stdin);int v=0,c=0;for(int i=0;s[i];i++){char x=s[i];if(x>='A'&&x<='Z')x+=32;if(x>='a'&&x<='z'){if(x=='a'||x=='e'||x=='i'||x=='o'||x=='u')v++;else c++;}}printf("Vowels = %d\nConsonants = %d\n",v,c);
    return 0;
}
