/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sservant <sservant@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 13:34:35 by sservant          #+#    #+#             */
/*   Updated: 2025/11/07 09:22:49 by sservant         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	word_len;
	char	*ptr;

	ptr = NULL;
	i = 0;
	word_len = ft_strlen(((char *) little));
	if (word_len == 0 || little[0] == '\0')
		return ((char *) big);
	if (!len)
		return (ptr);
	while (i <= (len - word_len))
	{
		if (!ft_strncmp(&big[i], little, word_len))
		{
			ptr = &((char *) big)[i];
			return (ptr);
		}
		i++;
	}
	return (ptr);
}
