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
    char * curr1_output_string = "\nPlease enter the first currency: ";
    int curr1_mod = -1;
    while(1)
    {
        curr1_get:
        get_input(input,curr1_output_string);
        //printf("%s",input);
        if(strcmp(input,close))
        {
            break;
        }
        for(int i = 0;i<20;i++)
        {
            //printf("%d\n",i);
            if(strcmp(input,currency_list[i]) == 1)
            {
                curr1_mod = i;
                //printf("selected");
                break;
            }
            else if(i==19)
            {
                goto curr1_get;
            }
        }
        //printf("%s , %f , %d",input,currency_value_list[curr1_mod],curr1_mod);
        curr1_val_get:
        char curr1_val_get_string[] = "\nEnter the Value of the first currency to be converted: ";
        get_input(input,curr1_val_get_string);
        float curr1_val = strfloat(input);
        if(strcmp(input,close))
        {
            break;
        }
        if(curr1_val < 0)
        {
            goto curr1_val_get;
        }
        printf("%f",(curr1_val*currency_value_list[curr1_mod]));
        float mid_val = curr1_val*currency_value_list[curr1_mod];
        int curr2_mod = -1;
        char curr2_output_string[] = "\nEnter currency to be converted in: ";
        curr2_get:
        get_input(input,curr2_output_string);
        //printf("%s",input);
        if(strcmp(input,close))
        {
            break;
        }
        for(int i = 0;i<20;i++)
        {
            //printf("%d\n",i);
            if(strcmp(input,currency_list[i]) == 1)
            {
                curr2_mod = i;
                //printf("selected");
                break;
            }
            else if(i==19)
            {
                goto curr2_get;
            }
        }
        float final_val = mid_val/currency_value_list[curr2_mod];
        printf("%f , %s",final_val,currency_list[curr2_mod]);
    }
    
}



int main()
{
    program();
}