/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_prime.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tacerque <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/15 23:44:32 by tacerque          #+#    #+#             */
/*   Updated: 2025/08/16 15:00:11 by tacerque         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_is_prime(int nb)
{
	int	i;

	if (nb <= 1)
		return (0);
	i = 2;
	while (i <= nb / i)
	{
		if (nb % i == 0)
			return (0);
		i++;
	}
	return (1);
}

int main()
{
    printf("2 é primo? %d\n", ft_is_prime(2));     // 1
    printf("3 é primo? %d\n", ft_is_prime(3));     // 1
    printf("4 é primo? %d\n", ft_is_prime(4));     // 0
    printf("17 é primo? %d\n", ft_is_prime(17));   // 1
    printf("20 é primo? %d\n", ft_is_prime(20));   // 0
    printf("1 é primo? %d\n", ft_is_prime(1));     // 0
    printf("0 é primo? %d\n", ft_is_prime(0));     // 0
    printf("-7 é primo? %d\n", ft_is_prime(-7));   // 0
    return 0;
}
