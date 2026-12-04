#include<stdio.h>
#include<string.h>
int countWords(char*);
void main(){
    char str[] = {"this is a string of words"};
    int words = countWords(str);
    printf("Total words in string is: %d", words);    
}
int countWords (char* ptr){
    int size = strlen(ptr) + 1;
    int count = 0;

    for(int i = 0; i < size; i++){
        if((i == 0 || ptr[i-1] == ' ') && ptr[i] != ' ')
            {
                count++;
            }
    }
    return count;
}























