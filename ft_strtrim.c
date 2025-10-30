/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 19:05:08 by ymajji            #+#    #+#             */
/*   Updated: 2025/10/25 21:24:48 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_find_index1(char const *s1, char const *set)
{
	size_t	i;
	size_t	k;
	size_t	find;

	i = 0;
	while (s1[i])
	{
		k = 0;
		find = 0;
		while (set[k])
		{
			if (set[k] == s1[i])
			{
				find = 1;
				break ;
			}
			k++;
		}
		if (!find)
			break ;
		i++;
	}
	return (i);
}

static size_t	ft_find_index2(char const *s1, char const *set, size_t slen)
{
	size_t	i;
	size_t	k;
	size_t	find;

	i = slen;
	while (i > 0)
	{
		i--;
		k = 0;
		find = 0;
		while (set[k])
		{
			if (set[k] == s1[i])
			{
				find = 1;
				break ;
			}
			k++;
		}
		if (!find)
			break ;
	}
	return (i);
}

static size_t	size_of_copy(size_t index1, size_t index2)
{
	size_t	size;

	size = index2 - index1 + 1;
	return (size);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*copy;
	size_t	len_copy;
	size_t	index1;
	size_t	index2;
	size_t	i;

	if (!s1 || !set)
		return (NULL);
	index1 = ft_find_index1(s1, set);
	index2 = ft_find_index2(s1, set, ft_strlen(s1));
	if (index2 < index1)
	{
		copy = malloc(1);
		if (!copy)
			return (NULL);
		copy[0] = '\0';
		return (copy);
	}
	len_copy = size_of_copy(index1, index2);
	copy = malloc(len_copy + 1);
	i = 0;
	while (i < len_copy)
		copy[i++] = s1[index1++];
	copy[i] = '\0';
	return (copy);
}
