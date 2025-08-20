/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tacerque <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/02 22:49:30 by tacerque          #+#    #+#             */
/*   Updated: 2025/08/03 11:18:59 by tacerque         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	ft_line(int width, char left, char mid, char right)
{
	int	i;

	i = 0;
	while (i < width)
	{
		if (i == 0)
		{
			ft_putchar(left);
		}
		else if (i == width -1)
		{
			ft_putchar(right);
		}
		else
		{
			ft_putchar(mid);
		}
		i++;
	}
}

void	rush(int x, int y)
{
	int	j;

	j = 0;
	if (x <= 0 || y <= 0)
	{
		write(1, "Invalid arguments. Try again!", 29);
	}
	else
	{
		while (j < y)
		{
			if (j == 0)
				ft_line(x, '/', '*', '\\');
			else if (j == y - 1)
				ft_line(x, '\\', '*', '/');
			else
				ft_line(x, '*', ' ', '*');
			j++;
			ft_putchar('\n');
		}
	}
}
