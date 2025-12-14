#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    int wholeNumber1;
    int wholeNumber2;
    int wholeNumber3;
    int wholeNumber4;
    int wholeNumber5;

    printf("Please enter exactly 5 whole numbers\n");
    scanf("%d", &wholeNumber1); scanf("%d", &wholeNumber2); scanf("%d", &wholeNumber3); scanf("%d", &wholeNumber4); scanf("%d", &wholeNumber5);
    int travelled = abs(wholeNumber1)+ abs(wholeNumber2)+ abs(wholeNumber3)+ abs(wholeNumber4)+ abs(wholeNumber5);
    int distance = (wholeNumber1+wholeNumber2+wholeNumber3+wholeNumber4+wholeNumber5);

    printf("the robot walked %d total units ", travelled); printf("and ended %d units from the start", distance);


    return 0;
}
