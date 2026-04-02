/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int n;
    int contin;
    do{
        printf("Nhap so nam\n");
        scanf("%d",&n);
            while(n<1){
                printf("Nhap lai so nam\n");
                scanf("%d",&n);
            }
        if ((n % 4 == 0 && n % 100 != 0) || (n % 400 == 0))
            printf("%d la mam nhuan\n",n);
        else
            printf("%d khong phai nam nhuan\n",n);
        printf("Co muon tiep tuc?\n");
        scanf("%d",&contin);
   
    }
    while(contin == 1);

    return 0;
}