//Printing ASCII Value of Character
/*ASCII     A 65   B 66   C 67 .....  Z 90
            a 97   b 98   c 99   d 100  ...... z 122
            0 48   1 49   2 50 ....... 9 57 */

#include <stdio.h>
int main() {

    char ch;
    printf("enter a character ");
    scanf("%c", &ch);

// printf("ASCII value of character A is: 65");
   printf("ASCII value of character %c is: %d", ch, ch);
   
   return 0;
}