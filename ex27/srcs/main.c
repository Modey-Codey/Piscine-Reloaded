/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pphuntph <pphuntph@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 01:36:51 by pphuntph          #+#    #+#             */
/*   Updated: 2025/08/27 01:36:53 by pphuntph         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_display_file.h"

int	main(int argc, char **argv)
{
	int	res;
	int	buf;
	int	fp;

	res = ft_validate(argc, argv);
	if (res == 0)
	{
		fp = open(argv[1], O_RDONLY);
		while (read(fp, &buf, 1))
		{
			ft_putchar(buf);
		}
		close(fp);
	}
	return (0);
}
