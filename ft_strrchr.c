/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 11:18:40 by ymajji            #+#    #+#             */
/*   Updated: 2025/10/23 18:23:25 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t			size;
	unsigned char	letter;

	letter = (unsigned char)c;
	size = 0;
	while (s[size])
		size++;
	size++;
	while (size--)
	{
		if ((unsigned char)s[size] == letter)
			return ((char *)(s + size));
	}
	return (NULL);
}
