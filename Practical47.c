//Reverse Each Word of a Sentence 

/*
Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.

Input Format

A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.
Output Format

The sentence with every word reversed.
Constraints

1 ≤ length of sentence ≤ 200
Sample Input

Hello World
Sample Output

olleH dlroW
*/


#include <stdio.h>
#include <string.h>
void reverseWord(char *start, char *end) {
    while(start < end) {
        char temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}
int main() {
    char sentence[201];
    fgets(sentence, sizeof(sentence), stdin);
    int len = strlen(sentence);
    if(sentence[len - 1] == '\n') sentence[len - 1] = '\0';
    char *wordStart = sentence;
    for(char *ptr = sentence; ; ptr++) {
        if(*ptr == ' ' || *ptr == '\0') {
            reverseWord(wordStart, ptr - 1);
            if(*ptr == '\0') break;
            wordStart = ptr + 1;
        }
    }
    printf("%s\n", sentence);
    return 0;
}
