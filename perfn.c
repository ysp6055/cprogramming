#include <stdio.h>
int percentage(int math , int science , int sanskrut);

int main()
   {
    int math = 95;
    int science = 98;
    int sanskrut = 99;
    printf("%d" , percentage(math , science , sanskrut));
    return 0;
             }
             
             
          int percentage(int math , int science , int sanskrut)
          {
             int calper = (math + science + sanskrut) /3;
             return calper;
             }
