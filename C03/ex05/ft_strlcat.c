/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ancibore <ancibore@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 21:59:36 by ancibore          #+#    #+#             */
/*   Updated: 2026/12/07 21:59:39 by ancibore         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	int	i;
	int	k;

	i = 0;
	k = 0;
	while (dest[i] != '\0')
		i++;
	while (src[k] != '\0')
	{
		dest[i] = src[k];
		k++;
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

#include <string.h>
#include <assert.h>
int	main(void)
{
	char buf[16];

    	/* 1. Normal concatenation */
    	strcpy(buf, "Hi ");
    	size_t ret = strlcat(buf, "there", sizeof(buf));
    	assert(strcmp(buf, "Hi there") == 0);
    	assert(ret == 8);

    	/* 2. Truncation */
    	char small[7] = "Hi ";
    	ret = strlcat(small, "there!", sizeof(small));
    	assert(strcmp(small, "Hi the") == 0);
    	assert(ret == 9); /* 3 + 6 */

    	/* 3. Empty src */
    	strcpy(buf, "abc");
    	ret = strlcat(buf, "", sizeof(buf));
    	assert(strcmp(buf, "abc") == 0);
    	assert(ret == 3);

    	/* 4. dstsize == 1 (only space for '\0') */
    	char one[8] = "abc";
    	ret = strlcat(one, "xyz", 1);
   	assert(one[0] == '\0');
   	assert(ret == 4); /* 1 + 3 */

    	return 0;
	/*
	char	dest[19] = "Hello";
	char	src[] = " World";
	
	//ft_strlcat(dest, src, 10);
	printf("My make: %s \n", ft_strlcat(dest, src, 10));
	
	char	dest2[19] = "Hello";
	char	src2[] = " World";
	
	//strlcat(dest2, src2, 10);
	printf("Built-in: %s", strlcat(dest2, src2, 10));

	return 0;
	*/
}

