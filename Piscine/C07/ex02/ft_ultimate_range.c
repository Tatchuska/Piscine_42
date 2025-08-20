/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tacerque <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 18:18:30 by tacerque          #+#    #+#             */
/*   Updated: 2025/08/19 20:02:16 by tacerque         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;
	int	size;
	int	*arr;

	size = max - min;
	i = 0;
	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	arr = (int *) malloc(size * (sizeof(int)));
	if (arr == NULL)
		return (-1);
	while (min < max)
	{
		arr[i] = min;
		i++;
		min++;
	}
	*range = arr;
	return (size);
}
/*
int	main(void)
{
	int	min;
	int	max;
	int	*range;
	int	i;
	int	size;

	i = 0;
	min = 5;
	max = 19;
	size = ft_ultimate_range(&range, min, max);
	if (size == 0)
	{
		printf("Invalid Range\n");
		return (0);
	}
	if (size == -1)
	{
		printf("Memory Allocation Error.\n");
	}
	while (i < size)
	{
		printf("%d ", range[i]);
		i++;
	}
	printf("\n");
	free(range);
	range = NULL;
	return (0);
}*/
