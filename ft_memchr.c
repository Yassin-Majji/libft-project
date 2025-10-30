/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 12:52:32 by ymajji            #+#    #+#             */
/*   Updated: 2025/10/24 18:45:06 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *ptr, int value, size_t n)
{
	size_t	i;
	char	*p;

	p = (char *)ptr;
	i = 0;
	while (i < n)
	{
		if ((unsigned char)p[i] == (unsigned char)value)
			return (p + i);
		i++;
	}
	return (NULL);
}
