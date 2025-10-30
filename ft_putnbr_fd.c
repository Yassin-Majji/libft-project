/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 11:56:28 by ymajji            #+#    #+#             */
/*   Updated: 2025/10/23 17:39:17 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	int		i;
	long	number;
	char	nbr_char[20];

	number = (long)n;
	if (number == 0)
	{
		write(fd, "0", 1);
		return ;
	}
	if (number < 0)
	{
		number = -number;
		write(fd, "-", 1);
	}
	i = 0;
	while (number > 0)
	{
		nbr_char[i++] = number % 10 + 48;
		number /= 10;
	}
	while (i-- > 0)
	{
		write(fd, &nbr_char[i], 1);
	}
}
