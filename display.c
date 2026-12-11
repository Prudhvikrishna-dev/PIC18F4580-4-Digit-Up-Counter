
#include "ssd.h"

void display(char arr[])
{
    int num=0;
    while(1)
    {
        int k=0;
        while(k++<500)
        {
            PORTD=arr[(num/1000)%10];
            PORTA=0X01;
            for(int j=0;j<100;j++);
            PORTD=arr[(num/100)%10];
            PORTA=0X02;
            for(int j=0;j<100;j++);
            PORTD=arr[(num/10)%10];
            PORTA=0X04;
            for(int j=0;j<100;j++);
            PORTD=arr[num%10];
            PORTA=0X08;
            for(int j=0;j<100;j++);
        }

        num++;
        if(num>9999)
            num=0;
    }
}
