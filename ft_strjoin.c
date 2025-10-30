/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 09:59:03 by ymajji            #+#    #+#             */
/*   Updated: 2025/10/25 16:12:48 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	slen;
	size_t	i;
	char	*copy;
	char	*p;

	if (!s1 || !s2)
		return (NULL);
	slen = ft_strlen(s1) + ft_strlen(s2);
	copy = malloc(slen + 1);
	if (!copy)
		return (NULL);
	p = copy;
	i = 0;
	while (s1[i])
	{
		*p++ = s1[i++];
	}
	i = 0;
	while (s2[i])
	{
		*p++ = s2[i++];
	}
	*p = '\0';
	return (copy);
}
