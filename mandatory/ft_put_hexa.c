/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_hexa.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/21 13:53:17 by mel-badd          #+#    #+#             */
/*   Updated: 2025/02/26 23:47:02 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

int	ft_hexa(unsigned int nbr, char x)
{
	char	*hexa;
	int		count;

	count = 0;
	hexa = "0123456789abcdef";
	if (x == 'X')
		hexa = "0123456789ABCDEF";
	if (nbr >= 16)
		count += ft_hexa(nbr / 16, x);
	count += write(1, &hexa[nbr % 16], 1);
	return (count);
}
