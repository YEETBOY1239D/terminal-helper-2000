/* this is very unfinished, im doing this at school and i can finish it on my pc when i get home. There is probably typos in here too so i will fix those at 
home as well. Once its all fixed up i'll compile it and make it into a proper binary to make a release. */
#include <stdio.h>
#include <stdlib.h>

int setup(void) {
int limit1 = 1;
int limit2 = 3;
int optionselected
return 0;
}

int main(void) {
printf("Hello! Choose an option\n");
printf("1. Start local AI\n");
printf("2. start btop (for checking your memory and processor usage)\n");
printf("3. Go to the terminal.\n");
scanf("%d", &optionselected)
while (1) {
if (optionselected == 1) {
shell("the dir to his ai startup script would go here but i forgot the dir");
}
if (optionselected == 2) {
shell("btop");
}
if (optionselected == 3) {
break;
}
if (optionselected > limit2) {
printf("Invalid, try again!\n");
}
if (optionselected < limit1) {
printf("invalid, try again!\n");
}
}
return 0;
}
