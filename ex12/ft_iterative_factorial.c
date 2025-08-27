/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pphuntph <pphuntph@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 02:22:24 by pphuntph          #+#    #+#             */
/*   Updated: 2025/08/27 02:37:16 by pphuntph         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	i;

	i = nb - 1;
	if (nb < 0)
		return (0);
	else if (nb == 0)
		return (nb = 1);
	while (i > 1)
		nb = nb * i--;
	return (nb);
}
/*
#include <stdio.h>
int	main(void)
{
	int	nb;

	nb = ft_iterative_factorial(0);
	printf("%d",nb);
	return (0);
}
*/