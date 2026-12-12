/*
    Студент: Сорокин Максим Олегович
    Группа : ПИ 1-1
*/

#include <stdio.h>

typedef struct {
    int width;
    int height;
} Rectangle;

long long area(Rectangle rectangle) {
    return (long long)rectangle.width * rectangle.height;
}

long long perimeter(Rectangle rectangle) {
    return 2LL * (rectangle.width + rectangle.height);
}

int main(void) {
    Rectangle rectangle;
    if (scanf("%d %d", &rectangle.width, &rectangle.height) != 2) {
        puts("Input error");
        return 1;
    }
    if (rectangle.width < 1 || rectangle.width > 1000 ||
        rectangle.height < 1 || rectangle.height > 1000) {
        puts("Range error");
        return 1;
    }

    printf("Area=%lld Perimeter=%lld\n",
           area(rectangle), perimeter(rectangle));
    return 0;
}
