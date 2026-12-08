/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/21 13:54:00 by mel-badd          #+#    #+#             */
/*   Updated: 2025/02/26 23:47:14 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

int	ft_putstr(char *s)
{
	int	count;
	int	i;

	i = 0;
	count = 0;
	if (!s)
		return (count += write(1, "(null)", 6));
	while (s[i])
	{
		count += write(1, &s[i], 1);
		i++;
	}
	return (count);
}
