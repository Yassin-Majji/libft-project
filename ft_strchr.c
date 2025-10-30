/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 11:48:11 by ymajji            #+#    #+#             */
/*   Updated: 2025/10/29 17:19:49 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	size_t			i;
	unsigned char	letter;

	letter = (unsigned char)c;
	i = 0;
	while (s[i])
	{
		if ((unsigned char)s[i] == letter)
			return ((char *)s + i);
		i++;
	}
	if ((unsigned char)s[i] == letter)
		return ((char *)s + i);
	return (NULL);
}
