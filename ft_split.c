/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sservant <sservant@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 17:45:30 by sservant          #+#    #+#             */
/*   Updated: 2025/11/07 13:27:38 by sservant         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	wcount(const char *str, char c)
{
	int	count;
	int	x;

	count = 0;
	x = 0;
	while (*str)
	{
		if (*str != c && x == 0)
		{
			x = 1;
			count++;
		}
		else if (*str == c)
			x = 0;
		str++;
	}
	return (count);
}

void	fill_word(char *table, int len, int start, const char *str)
{
	int	i;

	i = start;
	while (str[i] && i < start + len)
	{
		table[i - start] = str[i];
		i++;
	}
	table[i - start] = '\0';
}

char	**ft_split(char const *str, char c)
{
	int		i;
	int		end;
	int		pos;
	char	**table;

	i = 0;
	pos = 0;
	table = ft_calloc((wcount(str, c) + 2), sizeof(char *));
	while (str[i])
	{
		if (str[i] != c && (i == 0 || str[i - 1] == c) && pos < wcount(str, c))
		{
			end = i + 1;
			while (str[end] && str[end] != c)
				end++;
			table[pos] = ft_calloc((end - i + 1), sizeof(char));
			fill_word(table[pos], (end - i), i, str);
			pos++;
			i = end;
		}
		i++;
	}
	table[pos] = 0;
	return (table);
}
