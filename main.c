#include <stdio.h>
void ConveyorBelt() {
    int motorcount;
    float weight;

        printf ("How many motors?: ");
        scanf ("%d", &motorcount);
        printf ("How many kg's of weight?: ");
        scanf ("%f", &weight);

        if (weight/motorcount<=5.6)
        printf ("Conveyor Belt can handle it!\n");
        else 
        printf ("Conveyor Belt is RIP.\n");

}

int main() {
    ConveyorBelt();
}