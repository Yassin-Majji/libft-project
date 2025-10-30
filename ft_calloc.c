/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 21:59:36 by ymajji            #+#    #+#             */
/*   Updated: 2025/10/25 12:58:22 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdint.h>

void	*ft_calloc(size_t num_elements, size_t size_of_element)
{
	char	*ptr;
	size_t	size;
	size_t	i;

	if (num_elements != 0 && size_of_element > SIZE_MAX / num_elements)
		return (NULL);
	if (num_elements == 0 || size_of_element == 0)
	{
		return (malloc(0));
	}
	size = num_elements * size_of_element;
	ptr = malloc(size);
	if (!ptr)
		return (NULL);
	i = 0;
	while (i < size)
	{
		ptr[i] = 0;
		i++;
	}
	return ((void *)ptr);
}
