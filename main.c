#include <stdio.h>
enum Weekday { SUNDAY=1, MONDAY, TUESDAY, WEDNESDAY, THURSDAY, FRIDAY, SATURDAY };
int main(void) {
    enum Weekday today=WEDNESDAY;
    printf("Enum value for Wednesday: %d\n",today);
    for(enum Weekday day=SUNDAY;day<=SATURDAY;day++) printf("%d ",day);
    printf("\n"); return 0;
}
