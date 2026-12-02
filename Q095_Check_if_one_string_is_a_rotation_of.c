/*
 * Day 48 - Question 95
 * Category: Strings
 * Problem: Check if one string is a rotation of another.
 */

#include <stdio.h>
#include <string.h>

int main(void) {
    char a[250],b[250],t[500];scanf("%249s %249s",a,b);if(strlen(a)!=strlen(b)){puts("Not Rotation");return 0;}strcpy(t,a);strcat(t,a);puts(strstr(t,b)?"Rotation":"Not Rotation");
    return 0;
}
