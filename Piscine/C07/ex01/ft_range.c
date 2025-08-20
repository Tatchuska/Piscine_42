/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tacerque <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 22:31:10 by tacerque          #+#    #+#             */
/*   Updated: 2025/08/19 17:43:43 by tacerque         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	*ft_range(int min, int max)
{
	int	i;
	int	size;
	int	*arr;

	i = 0;
	size = max - min;
	arr = (int *) malloc(size * (sizeof(int)));
	if (min >= max || arr == NULL)
		return (NULL);
	while (min < max)
	{
		arr[i] = min;
		i++;
		min++;
	}
	return (arr);
}
/*
int	main()
{
	int	min;
	int	max;
	int	*arr;
	int	size;
	int	i;

	i = 0;
	min = 5;
	max = 19;
	size = max - min;
	arr = ft_range(min, max);
	if (arr == NULL)
	{
		printf("Invalid\n");
		return (1);
	}
	while (i < size)
	{
		printf("%d ", arr[i]);
		i++;
	}
	printf("\n");
	free(arr);
	arr = NULL;
	return (0);
}*/
