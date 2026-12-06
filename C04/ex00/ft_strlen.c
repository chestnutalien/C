int	ft_strlen(char *str)
{
    int i;

    i = 0;
    while (str[i] != '\0')
    {
        i++;
    }
    return (i);
}
/*
#include <stdio.h>
int main(void)
{
	char str[] = "42 Warsaw";
	int len = ft_strlen(str);
	printf("%d", len);
}*/