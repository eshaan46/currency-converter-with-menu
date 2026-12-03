#include "stdio.h"
#include "strlib.h"

char string[] = "123.456";

int main()
{
    float num = strfloat(string);
    printf("%f",num);
}