#include<stdio.h>
void main(){

struct library {
    char songName[20];
    int songId;
};

struct library Library[5];
int choice;
int count = 0;
while(1){
    printf("----Music Library Management System----\n");
    printf("1. Add song\n");
    printf("2. Display song\n");
    printf("3. Exit\n");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    if(choice == 1){
            printf("Enter song name: \n");
            scanf("%s", Library[count].songName);
            printf("Enter song Id: \n");
            scanf("%d", &Library[count].songId);
            printf("Song added successfully");
            count++;
        }
    else if(choice == 2)
        {
            printf("All songs are: \n");
                for(int i = 0; i < count; i++)
                {
                    printf("%s\n", Library[i].songName);
                    printf("%d\n", Library[i].songId);
                }        
        
        }
    else if(choice == 3)
    {
        break;
    }

    }
}

