/*
 * Day 66 - Question 115
 * Category: Logic Enhancers
 * Problem: Write a program to take two strings s and t as inputs (assume all characters are lowercase). The task is to determine if s and t are valid anagrams, meaning they contain the same characters with the same frequencies. Print "Anagram" if they are, otherwise "Not Anagram".
 */

#include <stdio.h>

int main(void) {
    char s[500],t[500];int f[26]={0};scanf("%499s %499s",s,t);for(int i=0;s[i];i++)f[s[i]-'a']++;for(int i=0;t[i];i++)f[t[i]-'a']--;for(int i=0;i<26;i++)if(f[i]){puts("Not Anagram");return 0;}puts("Anagram");
    return 0;
}
