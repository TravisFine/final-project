#include <stdio.h>
#include <string.h>
#define N 3
#define M 2

int avail[M] = {2, 2};
int max[N][M] = {{2,2}, {2,2}, {1,1}};
int alloc[N][M] = {{0,0}, {0,0}, {0,0}};
int pot[N][M];

/* Calculates remaining needs using the global arrays.
 * Inputs: none. Outputs: updates pot. */
void calculatePot(void) {
    for (int i = 0; i < N; i++)
        for (int j = 0; j < M; j++)
            pot[i][j] = max[i][j] - alloc[i][j];
}

/* Checks if all processes could finish without deadlock.
 * Input: sequence array to fill. Output: 1 if safe, 0 otherwise. */
int isSafe(int sequence[N]) {
    int work[M], finished[N] = {0};
    int count = 0;
    for (int j = 0; j < M; j++) work[j] = avail[j];
    while (count < N) {
        int found = 0;
        for (int i = 0; i < N; i++) {
            if (finished[i]) continue;
            int canFinish = 1;
            for (int j = 0; j < M; j++) {
                if (pot[i][j] > work[j]) canFinish = 0;
            }
            if (canFinish) {
                for (int j = 0; j < M; j++) work[j] += alloc[i][j];
                finished[i] = 1;
                sequence[count++] = i;
                found = 1;
            }
        }
        if (!found) return 0;
    }
    return 1;
}

/* Prints the current system tables and safety status.
 * Inputs: none. Outputs: terminal text. */
void printState(void) {
    int sequence[N];
    printf("\nAvailable: R0=%d R1=%d\n", avail[0], avail[1]);
    printf("Process    Max     Alloc   Pot\n");
    for (int i = 0; i < N; i++) {
        printf("P%d         %d %d     %d %d     %d %d\n", i,
            max[i][0], max[i][1], alloc[i][0], alloc[i][1], pot[i][0], pot[i][1]);
    }
    if (isSafe(sequence)) {
        printf("Safe sequence:");
        for (int i = 0; i < N; i++) printf(" P%d", sequence[i]);
        printf("\n");
    } else printf("System is unsafe.\n");
}

/* Handles a request or release and updates the global arrays.
 * Inputs: process, resource, signed units.
 * Outputs: decision printed to terminal. */
void operation(int p, int r, int k) {
    int sequence[N];
    if (p < 0 || p >= N || r < 0 || r >= M || k == 0) {
        printf("Denied: Invalid process, resource or amount.\n");
    } else if (k < 0) {
        if (k < -alloc[p][r]) {
            printf("Denied: Cannot release more than allocated.\n");
            return;
        }
        alloc[p][r] += k;
        avail[r] -= k;
        calculatePot();
        printf("Granted: Resources released.\n");
    } else if (k > pot[p][r]) {
        printf("Denied: Exceeds maximum claim.\n");
    } else if (k > avail[r]) {
        printf("Denied: Not enough available units.\n");
    } else {
        // Try the request first, then undo it if it is unsafe.
        alloc[p][r] += k;
        avail[r] -= k;
        calculatePot();
        if (!isSafe(sequence)) {
            alloc[p][r] -= k;
            avail[r] += k;
            calculatePot();
            printf("Denied: Request would make the system unsafe.\n");
        } else printf("Granted: Resources allocated.\n");
    }
}

/* Starts the simulator and reads commands until the user quits.
 * Inputs: none. Output: 0 on success. */
int main(void) {
    int p, r, k;
    char line[128], extra;
    calculatePot();
    printf("Banker's Algorithm Simulator\n");
    printf("Enter p r k. Positive = request, negative = release.\n");
    printf("Enter q to quit.\n");
    printState();
    while (1) {
        printf("\nEnter operation: ");
        if (!fgets(line, sizeof(line), stdin)) break;
        if (strcmp(line, "q\n") == 0 || strcmp(line, "q") == 0) break;
        if (sscanf(line, "%d %d %d %c", &p, &r, &k, &extra) != 3) {
            printf("Denied: Enter three integers.\n");
        } else operation(p, r, k);
        printState();
    }
    return 0;
}
