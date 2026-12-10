/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ancibore <ancibore@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:31:17 by ancibore          #+#    #+#             */
/*   Updated: 2026/12/10 18:48:00 by ancibore         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int		*arr;
	int		i;
	long	diff;

	diff = (long)max - (long)min;

	if (min >= max)
		return (NULL);
	arr = malloc((max - min) * sizeof(int));
	
	if (arr == NULL)
		return (0);
	i = 0;
	while (i < (max - min))
	{
		arr[i] = min + i;
		i++;
	}
	return (arr);
}

#include <stdio.h>
int	main(void)
{
	int i = 0;
	int *arr = ft_range(-1, 10);

	while (arr[i])
	{
		printf("%d", arr[i]);
		i++;
	}

	free(arr);
}
