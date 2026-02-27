#include <stdio.h>

int main() {
    int score;

    printf("Enter 0 or 1 to STOP\n");

    while (1) {
        printf("Enter the NFL score: ");
        scanf("%d", &score);

        if (score <= 1) {
            break;
        }

        printf("\nPossible combinations of scoring plays if a team's score is %d:\n", score);

        for (int td2 = 0; td2 * 8 <= score; td2++) {              // TD + 2pt (8)
            for (int td1 = 0; td1 * 7 <= score; td1++) {          // TD + FG (7)
                for (int td = 0; td * 6 <= score; td++) {         // TD (6)
                    for (int fg = 0; fg * 3 <= score; fg++) {     // FG (3)
                        for (int safety = 0; safety * 2 <= score; safety++) {  // Safety (2)

                            int total = td2*8 + td1*7 + td*6 + fg*3 + safety*2;

                            if (total == score) {
                                printf("%d TD + 2pt, %d TD + FG, %d TD, %d 3pt FG, %d Safety\n",
                                       td2, td1, td, fg, safety);
                            }
                        }
                    }
                }
            }
        }

        printf("\n");
    }

    return 0;
}