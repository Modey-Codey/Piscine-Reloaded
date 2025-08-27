/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_validate.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pphuntph <pphuntph@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 01:36:39 by pphuntph          #+#    #+#             */
/*   Updated: 2025/08/27 01:36:43 by pphuntph         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_display_file.h"

int	ft_validate(int argc, char **argv)
{
	int	fp;

	if (argc == 1)
	{
		ft_putstr("File name missing.\n");
		return (1);
	}
	if (argc > 2)
	{
		ft_putstr("Too many arguments.\n");
		return (2);
	}
	fp = open(argv[1], O_RDONLY);
	if (fp == -1)
	{
		ft_putstr("Cannot read file.\n");
		return (3);
	}
	close(fp);
	return (0);
}
