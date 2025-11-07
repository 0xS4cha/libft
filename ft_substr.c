/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sservant <sservant@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 17:21:04 by sservant          #+#    #+#             */
/*   Updated: 2025/11/06 14:51:11 by sservant         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *str, unsigned int start, size_t len)
{
	char	*substring;

	if ((int) start > ft_strlen((char *) str))
		return (ft_strdup(""));
	substring = malloc((len + 1) * sizeof(char));
	ft_strlcpy(substring, &str[start], len + 1);
	substring[len + 1] = '\0';
	return (substring);
}
