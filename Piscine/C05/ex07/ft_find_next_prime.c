/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tacerque <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/16 00:02:43 by tacerque          #+#    #+#             */
/*   Updated: 2025/08/16 00:25:45 by tacerque         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_is_prime(int nb)
{
	int	i;

	i = 2;
	if (nb <= 1)
		return (0);
	while (i <= nb / i)
	{
		if (nb % i == 0)
			return (0);
		i++;
	}
	return (1);
}

int	ft_find_next_prime(int nb)
{
	while (!ft_is_prime(nb))
		nb++;
	return (nb);
}
/*
int main()
{
    printf("Próximo primo ≥ 14: %d\n", ft_find_next_prime(14));  // 17
    printf("Próximo primo ≥ 17: %d\n", ft_find_next_prime(17));  // 17
    printf("Próximo primo ≥ 2: %d\n", ft_find_next_prime(2));    // 2
    printf("Próximo primo ≥ 1: %d\n", ft_find_next_prime(1));    // 2
    printf("Próximo primo ≥ -10: %d\n", ft_find_next_prime(-10));// 2
    printf("Próximo primo ≥ 100: %d\n", ft_find_next_prime(100));// 101
    return 0;
}*/
