/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sservant <sservant@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 13:26:24 by sservant          #+#    #+#             */
/*   Updated: 2025/11/07 13:27:28 by sservant         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_numlen(int n)
{
	int	i;

	i = 0;
	while (n != 0)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

void	setchar(char *str, int isnegative, int last)
{
	if (isnegative)
		str[0] = '-';
	str[last] = '\0';
}

char	*ft_itoa(int n)
{
	char	*str;
	int		len;
	int		negative;
	int		i;

	i = -1;
	negative = 0;
	if (n == 0)
		return (ft_strdup("0"));
	if (n == -2147483648)
		return (ft_strdup("-2147483648"));
	if (n < 0)
	{
		negative = 1;
		n *= -1;
	}
	len = ft_numlen(n) + negative;
	str = ft_calloc(len + negative + 1, sizeof(char));
	while (++i < len)
	{
		str[len - i - 1] = ((n % 10) + 48);
		n = n / 10;
	}
	setchar (str, negative, len);
	return (str);
}
