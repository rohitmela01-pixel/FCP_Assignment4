#include <stdio.h>
enum Color
{
    RED,
    GREEN,
    BLUE,
    YELLOW,
    BLACK,
    WHITE
};
int main()
{
    enum Color color;
    printf("Enter color code (0-RED, 1-GREEN, 2-BLUE, 3-YELLOW, 4-BLACK, 5-WHITE): ");
    scanf("%d", &color);
    switch(color)
    {
        case RED:
            printf("Hexadecimal Code: #FF0000\n");
            break;
        case GREEN:
            printf("Hexadecimal Code: #00FF00\n");
            break;
        case BLUE:
            printf("Hexadecimal Code: #0000FF\n");
            break;
        case YELLOW:
            printf("Hexadecimal Code: #FFFF00\n");
            break;
        case BLACK:
            printf("Hexadecimal Code: #000000\n");
            break;
        case WHITE:
            printf("Hexadecimal Code: #FFFFFF\n");
            break;
        default:
            printf("Invalid Color Code\n");
    }
}