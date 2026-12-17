/* this is very unfinished, im doing this at school and i can finish it on my pc when i get home. There is probably typos in here too so i will fix those at 
home as well. Once its all fixed up i'll compile it and make it into a proper binary to make a release. */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int limit1 = 1;
    int limit2 = 3;
    int optionselected;

    while (1) {
        printf("\nHello! Choose an option\n");
        printf("1. Start local AI\n");
        printf("2. start btop (for checking your memory and processor usage)\n");
        printf("3. Go to the terminal.\n");

        if (scanf("%d", &optionselected) != 1) {
            printf("Invalid, try again!\n");
            while (getchar() != '\n');
            continue;
        }

        if (optionselected > limit2) {
            printf("Invalid, try again!\n");
            continue;
        }
        if (optionselected < limit1) {
            printf("invalid, try again!\n");
            continue;
        }

        if (optionselected == 1) {
            system("the dir to his ai startup script would go here but i forgot the dir");
        }
        if (optionselected == 2) {
            system("btop");
        }
        if (optionselected == 3) {
            break;
        }
    }

    return 0;
}
