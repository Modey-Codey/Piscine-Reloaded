/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pphuntph <pphuntph@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 01:34:59 by pphuntph          #+#    #+#             */
/*   Updated: 2025/08/27 01:35:02 by pphuntph         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int		count;
	int		i;
	int		*slots;

	if (min >= max)
	{
		return (NULL);
	}
	count = max - min;
	i = 0;
	slots = malloc(sizeof(int) * count);
	while (min < max)
	{
		slots[i] = min;
		min++;
		i++;
	}
	return (slots);
}
/*
#include <stdio.h>
int	main(void)
{
	int	*ans;
	ans = ft_range(1, 10);
	int i = 0;
	while (i < 9)
	{
		printf("%d", ans[i]);
		i++;
	}
	return (0);
}
*/
