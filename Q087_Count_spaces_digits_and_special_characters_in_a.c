/*
 * Day 44 - Question 87
 * Category: Strings
 * Problem: Count spaces, digits, and special characters in a string.
 */

#include <stdio.h>

int main(void) {
    char s[500];fgets(s,sizeof s,stdin);int sp=0,d=0,x=0;for(int i=0;s[i]&&s[i]!='\n';i++){if(s[i]==' ')sp++;else if(s[i]>='0'&&s[i]<='9')d++;else if(!((s[i]>='a'&&s[i]<='z')||(s[i]>='A'&&s[i]<='Z')))x++;}printf("Spaces = %d\nDigits = %d\nSpecial = %d\n",sp,d,x);
    return 0;
}
