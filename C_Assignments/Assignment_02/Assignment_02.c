/* Reconstructed from the compiled object file that was saved as "assignment 2.c".
   One fix: the original had scanf("%d ,&n"), so n was never stored. */
#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
int main()
{
    int n;
    char c;
    system("cls");
    printf("Enter a Number--");
    scanf("%d",&n);
    if (n >= 0 && n <= 9)
        printf("Number %d is One Digit Number\n", n);
    else if (n > 9 && n <= 99)
        printf("Number %d is Two Digit Number\n", n);
    else if (n > 99 && n <= 999)
        printf("Number %d is Three Digit Number\n", n);
    else
        printf("Wrong Input.. PLease Input again..\n");
    printf("\n\nDo you want to contain this code.Press 1 else any key..");
    c = getch();
    if (c == '1')
        main();
    return 0;
}
