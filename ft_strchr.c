/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sservant <sservant@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 12:47:57 by sservant          #+#    #+#             */
/*   Updated: 2025/11/07 09:27:10 by sservant         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *str, int c)
{
	int		i;
	char	*ptr;

	ptr = NULL;
	i = 0;
	while (str[i])
	{
		if (str[i] == c)
		{
			ptr = &((char *)str)[i];
			break ;
		}
		i++;
	}
	if (str[i] == c)
		ptr = (char *) &str[i];
	return (ptr);
}
