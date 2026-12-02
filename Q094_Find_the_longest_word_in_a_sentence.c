/*
 * Day 47 - Question 94
 * Category: Strings
 * Problem: Find the longest word in a sentence.
 */

#include <stdio.h>

int main(void) {
    char s[500];fgets(s,sizeof s,stdin);int best=0,start=0,bs=0,len=0;for(int i=0;;i++){if(s[i]&&s[i]!=' '&&s[i]!='\n')len++;else{if(len>best){best=len;bs=start;}if(!s[i]||s[i]=='\n')break;start=i+1;len=0;}}for(int i=0;i<best;i++)putchar(s[bs+i]);putchar('\n');
    return 0;
}
