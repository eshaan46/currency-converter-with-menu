float power(float number,int exponent)
{
    float expo_number = 1 ;
    //printf("\n%f , %d",number,exponent);
    if(exponent > 0)
    {
        for(int i = 0;i<exponent;i++)
        {
            expo_number *= number ;
            //printf("\n%f",expo_number);
        }
        return expo_number ;
    }
    else if(exponent < 0)
    {
        for(int i = 0;i>exponent;i--)
        {
            expo_number /= number ;
            //printf("\n%f",expo_number);
        }
        return expo_number ;
    }
    else
    return 1;
}