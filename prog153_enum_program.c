#include <stdio.h>
enum Week {
    Monday=1, Tuesday, Wednesday, Thursday,
    Friday, Saturday, Sunday
};
int main() {
    enum Week day=Friday;
    printf("Day number = %d", day);
    return 0;
}
