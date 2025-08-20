/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tacerque <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 22:24:07 by tacerque          #+#    #+#             */
/*   Updated: 2025/08/20 00:06:04 by tacerque         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

int	ft_total_len(char **strs, int size, char *sep)
{
	int	i;
	int	total;

	i = 0;
	total = 0;
	while (i < size)
	{
		total += ft_strlen(strs[i]);
		i++;
	}
	total += (size - 1) * ft_strlen(sep);
	return (total);
}

char	*ft_strscat(char **strs, char *join, char *sep, int size)
{
	int	i;
	int	j;
	int	s;
	int	x;

	s = 0;
	j = 0;
	while (s < size)
	{
		i = 0;
		x = 0;
		while (strs[s][i] != '\0')
			join[j++] = strs[s][i++];
		if (s < size -1)
		{
			while (sep[x] != '\0')
				join[j++] = sep[x++];
		}
		s++;
	}
	join[j] = '\0';
	return (join);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*join;

	if (size == 0)
	{
		join = (char *) malloc(1);
		if (!join)
			return (NULL);
		join[0] = '\0';
		return (join);
	}
	join = (char *) malloc(sizeof(char) * (ft_total_len(strs, size, sep) + 1));
	if (!join)
		return (NULL);
	ft_strscat(strs, join, sep, size);
	return (join);
}

int	main()
{
	char	*strs[] = {"Hello", "world", "this", "is", "a", "test"};
	char	*sep = ", ";
	char	*join;

	join = ft_strjoin(7, strs, sep);
	printf("%s\n", join);
	free(join);
	join = NULL;
	return (0);
}
