#include <unistd.h>
void    ft_putchar(char c)
{
    write(1, &c, 1);
}

void    ft_putnbr(int nb)
{
    long    n;

    n = nb;
    if (n < 0)
    {
        ft_putchar('-');
        n *= -1;
    }
    if (n < 10)
        ft_putchar(n +'0');
    else
        ft_putnbr(n / 10);
    ft_putchar((n % 10) + '0');
}

#include <stdio.h>
int main(void)
{
    long i;
    
    i = -2147483648;
    printf("\n -2147483648: ");
    ft_putnbr(i);

    i = 0;
    printf("\n 0: ");
    ft_putnbr(i);

    i = 2147483647;
    printf("\n 2147483647: ");
    ft_putnbr(i);

}