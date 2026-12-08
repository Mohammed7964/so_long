/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putaddr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/21 13:52:03 by mel-badd          #+#    #+#             */
/*   Updated: 2025/02/26 23:47:04 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

static int	ft_putaddr_hex(unsigned long int nbr)
{
	unsigned long int	base_len;
	char				*base;
	int					len;

	base_len = 16;
	len = 0;
	base = "0123456789abcdef";
	if (nbr < base_len)
		len += ft_putchar(base[nbr % base_len]);
	else
	{
		len += ft_putaddr_hex(nbr / base_len);
		len += ft_putaddr_hex(nbr % base_len);
	}
	return (len);
}

int	ft_putaddr(void *addr)
{
	unsigned long int	ptr;
	int					len;

	len = 0;
	ptr = (unsigned long int)addr;
	len += ft_putstr("0x");
	len += ft_putaddr_hex(ptr);
	return (len);
}
