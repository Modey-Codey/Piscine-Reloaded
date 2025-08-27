/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pphuntph <pphuntph@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 01:30:32 by pphuntph          #+#    #+#             */
/*   Updated: 2025/08/27 01:30:44 by pphuntph         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

void	ft_print_numbers(void)
{
	char	start;

	start = '0';
	while (start <= '9')
	{
		ft_putchar(start++);
	}
}
/*
int main(void)
{
	ft_print_numbers();
	return (0);
}
*/
