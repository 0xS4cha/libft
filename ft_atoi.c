/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sservant <sservant@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 13:46:09 by sservant          #+#    #+#             */
/*   Updated: 2025/11/06 14:10:18 by sservant         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int		sign;
	int	value;
	size_t	i;

	i = 0;
	value = 0;
	sign = 1;
	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if ((nptr[i] == '+' || nptr[i] == '-' || ft_isdigit(nptr[i])) && !(nptr[i+1] == '+' || nptr[i+1] == '-'))
	{
		if (nptr[i] == '-')
			sign = -sign;
		if (!ft_isdigit(nptr[i]))
		i++;
	}
	else
		return (0);
	while (nptr[i] && ft_isdigit(nptr[i]))
	{
		value = value * 10 + nptr[i] - '0';
		i++;
	}
	return (value * sign);
}
