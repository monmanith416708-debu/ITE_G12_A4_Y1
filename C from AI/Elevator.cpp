#include <stdio.h>
#include <unistd.h>

int main() {
    char button[10];
    int elevatorfloor;
    int floorsuggest[4];
    int i;

    printf("Button: ");
    scanf("%s", button);

    // Input current elevator floor
    printf("Elevator floor: ");
    scanf("%d", &elevatorfloor);

    // Input suggested floors
    for(i = 0; i < 4; i++) {
        printf("Suggest floor %d: ", i+1);
        scanf("%d", &floorsuggest[i]);
    }

    // Process each request
    for(i = 0; i < 4; i++) {

        printf("\nMoving to floor %d...\n", floorsuggest[i]);

        // Move UP
        while(elevatorfloor < floorsuggest[i]) {
            elevatorfloor++;
            printf("Going up... Current floor: %d\n", elevatorfloor);
            sleep(1);
        }

        // Move DOWN
        while(elevatorfloor > floorsuggest[i]) {
            elevatorfloor--;
            printf("Going down... Current floor: %d\n", elevatorfloor);
            sleep(1);
        }

        // Arrived
        printf("Door Opening at floor %d\n", elevatorfloor);
        sleep(2);
    }

    return 0;
}