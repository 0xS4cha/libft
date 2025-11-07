/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sservant <sservant@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 17:11:01 by sservant          #+#    #+#             */
/*   Updated: 2025/11/06 10:46:40 by sservant         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	int		i;
	char	*tmp;

	i = 0;
	if ((size + count) == 0)
		return (malloc(1));
	tmp = malloc(count * size);
	if (!tmp)
		return (NULL);
	while (tmp[i])
		tmp[i++] = 0;
	return (tmp);
}
