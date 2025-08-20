/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tacerque <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/15 23:30:48 by tacerque          #+#    #+#             */
/*   Updated: 2025/08/15 23:42:40 by tacerque         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_sqrt(int nb)
{
	long	i;

	i = 0;
	if (nb <= 0)
		return (0);
	while ((i * i) < nb)
		i++;
	if ((i * i) == nb)
		return (i);
	else
		return (0);
}
/*
int main()
{
    printf("Raiz de 9 = %d\n", ft_sqrt(9));     // 3
    printf("Raiz de 16 = %d\n", ft_sqrt(16));   // 4
    printf("Raiz de 10 = %d\n", ft_sqrt(10));   // 0
    printf("Raiz de -4 = %d\n", ft_sqrt(-4));   // 0
    printf("Raiz de 0 = %d\n", ft_sqrt(0));     // 0
    return 0;
}*/
