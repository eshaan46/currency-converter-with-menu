#include "stdlib.h"
#include "math_funcs.h"
#include "stdbool.h"
int strcmp(char *string1 , char *string2)
{
    for(int i = 0;string1[i] != '\0' || string2[i] != '\0';i++)
    {
        if(string1[i] != string2[i])
        {
            return 0;
        }
    }
    return 1;
}
float strfloat(char *string)
{
    bool point = false;
    char number_list[10] = {'0','1','2','3','4','5','6','7','8','9'}; 
    int *WN = malloc(0*sizeof(int));
    int WN_counter = 0;
    int WN_index = -1;
    int *DN = malloc(0*sizeof(int));
    int DN_counter = 0;
    int DN_index = -1;
    float number = 0;

    for(int i = 0; string[i] != '\0'; i++)
    {
        if(point == false)
        {
            switch(string[i])
            {
                case '0':
                WN_index++;
                WN_counter++;
                WN = realloc(WN,(WN_counter)*sizeof(int));
                WN[WN_index] = 0; 
                break;
                case '1':
                WN_index++;
                WN_counter++;
                WN = realloc(WN,(WN_counter)*sizeof(int));
                WN[WN_index] = 1;
                break;
                case '2':
                WN_index++;
                WN_counter++;
                WN = realloc(WN,(WN_counter)*sizeof(int));
                WN[WN_index] = 2;
                break;
                case '3':
                WN_index++;
                WN_counter++;
                WN = realloc(WN,(WN_counter)*sizeof(int));
                WN[WN_index] = 3;
                break;
                case '4':
                WN_index++;
                WN_counter++;
                WN = realloc(WN,(WN_counter)*sizeof(int));
                WN[WN_index] = 4;
                break;
                case '5':
                WN_index++;
                WN_counter++;
                WN = realloc(WN,(WN_counter)*sizeof(int));
                WN[WN_index] = 5;
                break;
                case '6':
                WN_index++;
                WN_counter++;
                WN = realloc(WN,(WN_counter)*sizeof(int));
                WN[WN_index] = 6;
                break;
                case '7':
                WN_index++;
                WN_counter++;
                WN = realloc(WN,(WN_counter)*sizeof(int));
                WN[WN_index] = 7;
                break;
                case '8':
                WN_index++;
                WN_counter++;
                WN = realloc(WN,(WN_counter)*sizeof(int));
                WN[WN_index] = 8;
                break;
                case '9':
                WN_index++;
                WN_counter++;
                WN = realloc(WN,(WN_counter)*sizeof(int));
                WN[WN_index] = 9;
                break;
                case '.':
                point = true;
                break;
                default:
                return -1;
                    
            }
        }
                else if(point == true && string[i] != '.')
        {
            switch(string[i])
            {
                case '0':
                DN_index++;
                DN_counter++;
                DN = realloc(DN,(DN_counter)*sizeof(int));
                DN[DN_index] = 0; 
                break;
                case '1':
                DN_index++;
                DN_counter++;
                DN = realloc(DN,(DN_counter)*sizeof(int));
                DN[DN_index] = 1;
                break;
                case '2':
                DN_index++;
                DN_counter++;
                DN = realloc(DN,(DN_counter)*sizeof(int));
                DN[DN_index] = 2;
                break;
                case '3':
                DN_index++;
                DN_counter++;
                DN = realloc(DN,(DN_counter)*sizeof(int));
                DN[DN_index] = 3;
                break;
                case '4':
                DN_index++;
                DN_counter++;
                DN = realloc(DN,(DN_counter)*sizeof(int));
                DN[DN_index] = 4;
                break;
                case '5':
                DN_index++;
                DN_counter++;
                DN = realloc(DN,(DN_counter)*sizeof(int));
                DN[DN_index] = 5;
                break;
                case '6':
                DN_index++;
                DN_counter++;
                DN = realloc(DN,(DN_counter)*sizeof(int));
                DN[DN_index] = 6;
                break;
                case '7':
                DN_index++;
                DN_counter++;
                DN = realloc(DN,(DN_counter)*sizeof(int));
                DN[DN_index] = 7;
                break;
                case '8':
                DN_index++;
                DN_counter++;
                DN = realloc(DN,(DN_counter)*sizeof(int));
                DN[DN_index] = 8;
                break;
                case '9':
                DN_index++;
                DN_counter++;
                DN = realloc(DN,(DN_counter)*sizeof(int));
                DN[DN_index] = 9;
                break;
                case '.':
                point = true;
                break;
                default:
                return -1;
                    
            }
        }
    }
    for(int i = 0;i<WN_counter;i++)
    {
        number = number + (WN[i]*power(10,WN_index));
        //printf("\nWN%f",(WN[i]*power(10,WN_index)));
        WN_index--;
    }
    for(int i = 0;i<DN_counter;i++)
    {
        number = number + (DN[i]*power(10,-(i+1)));
        //printf("\nDN%f",(DN[i]*power(10,DN_index)));
        DN_index--;
    }
    free(WN);
    free(DN);  
    return number;
}