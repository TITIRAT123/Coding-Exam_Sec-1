#include <stdio.h>
int main() {
    int a, b, c, d;
    int L = 1; 
    int M = 2;
    int H = 3;

    printf("***OT and Tax Calculator***\n");

    printf("Enter number of OT days(1-10): ");
    scanf("%d",&a);

    printf("Enter OT hours for Day 1: ");
    scanf("%f",&b);
    
   
    printf("...(input continues)...\n");
  

    printf("Enter OT hours for Day 3: ");
    scanf("%f", &c);
    printf("Enter Income Level(L,M,H): ");
    scanf("%s", &d);
    
    printf("---input Sumary---\n");

      switch(L, M, H) {
        case 1:printf("Income Level: Low (75THB/hr)\n");
        break;
        case 2:printf("Income Level: Mediam (120THB/hr)\n");
        break;
        case 3:printf("Income Level: High (180THB/hr)\n"); 
        break;
        default:printf("Please Enter Income Level(L,M,H) \n");
      }
    return 0;
}
