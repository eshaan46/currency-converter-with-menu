#include "stdio.h"
#include "strlib.h"
#include "stdlib.h"
#include "curr_val.h"

char currency_list[20][4] = {{"USD"},{"EUR"},{"JPY"},{"GBP"},{"CNY"},{"CHF"},{"AUD"},{"CAD"},{"HKD"},{"SGD"},{"INR"},{"KRW"},{"MXN"},{"SEK"},{"NZD"},{"NOK"},{"BRL"},{"ZAR"},{"PLN"},{"TRY"}};
float currency_value_list[20] = {USD,EUR,JPY,GBP,CNY,CHF,AUD,CAD,HKD,SGD,INR,KRW,MXN,SEK,NZD,NOK,BRL,ZAR,PLN,TRY}; 
void get_input(char * input,char * output_line)
{
    printf("%s",output_line);
    scanf("%s",input);
}

void program()
{
    char input[64];
    char * close = "close";
    char * curr1_output_string = "Please enter the first currency: ";
    int curr1_mod = -1;
    while(1)
    {
        curr1_get:
        get_input(input,curr1_output_string);
        printf("%s",input);
        if(strcmp(input,close))
        {
            break;
        }
        for(int i = 0;i<20;i++)
        {
            printf("%d\n",i);
            if(strcmp(input,currency_list[i]) == 1)
            {
                curr1_mod = i;
                printf("selected");
                break;
            }
            else if(i==19)
            {
                goto curr1_get;
            }
        }
        printf("%s , %f , %d",input,currency_value_list[curr1_mod],curr1_mod);
    }
    
}



int main()
{
    program();
}