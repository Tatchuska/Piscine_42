/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush00.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tacerque <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/02 15:24:30 by tacerque          #+#    #+#             */
/*   Updated: 2025/08/02 22:00:24 by tacerque         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	ft_line(int width, char bord, char mid)
{
	int	i;

	i = 0;
	while (i < width)
	{
		if (i == 0 || i == width -1)
			ft_putchar(bord);
		else
			ft_putchar(mid);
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
			if (j == 0 || j == y - 1)
			{
				ft_line(x, 'o', '-');
			}
			else
			{
				ft_line(x, '|', ' ');
			}
			j++;
			ft_putchar('\n');
		}
	}
}
