#include <stdio.h>

struct Distance {
    int feet;
    float inches;
};

struct Distance addDistances(struct Distance d1, struct Distance d2) {
    struct Distance res;
    res.feet = d1.feet + d2.feet;
    res.inches = d1.inches + d2.inches;

    while (res.inches >= 12.0) {
        res.inches -= 12.0;
        res.feet++;
    }
    return res;
}

int main() {
    struct Distance d1 = {5, 8.5}, d2 = {4, 6.5};
    struct Distance sum = addDistances(d1, d2);

    printf("Distance 1 : %d feet %.1f inches\n", d1.feet, d1.inches);
    printf("Distance 2 : %d feet %.1f inches\n", d2.feet, d2.inches);
    printf("Total Sum  : %d feet %.1f inches\n", sum.feet, sum.inches);
    return 0;
}
