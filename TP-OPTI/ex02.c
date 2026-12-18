int ft_super_sqrt(int number)
{
    int i;
    int j;
    int mid;

    if (number < 0)
        return -1;
    i = 0;
    j = 46340;
    while (i <= j)
    {
        mid = i + (j - i) / 2;
        if (mid * mid == number)
            return (mid);
        if (mid * mid < number)
            i = mid + 1;
        else
            j = mid - 1;
    }
    return -1;
}