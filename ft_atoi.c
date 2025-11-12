/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sservant <sservant@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 13:46:09 by sservant          #+#    #+#             */
/*   Updated: 2025/11/11 14:19:10 by sservant         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"



int	ft_atoi(const char *nptr)
{
	int		sign;
	int		value;
	size_t	i;

	i = 0;
	value = 0;
	sign = 1;
	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = -sign;
		i++;
	}
	while (ft_isdigit(nptr[i]))
	{
		if ((size_t) value >= (size_t) LLONG_MAX / 10 && sign > 0)
			return (-1);
		if ((size_t) value >= (size_t) LLONG_MAX - 1 / 10 && sign < 0)
			return (0);
		value = value * 10 + nptr[i] - '0';
		i++;
	}
	return (value * sign);
}
