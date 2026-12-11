/*
 * File:   main.c
 * Author: bujji
 *
 * Created on December 11, 2026, 3:15 PM
 */


#include "ssd.h"
void init_config()
{
    ADCON1 = 0x0F;
    TRISA = 0xF0;
    TRISD = 0x00;
    PORTA = 0x00;
    PORTD = 0x00;
}
void main(void) {
    init_config();
    char digit[]={0xE7,0x21,0xCB,0x6B,0X2D,0X6E,0XEE,0X23,0XEF,0X2F};
    display(digit);
    return;
}