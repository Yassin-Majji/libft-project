/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 22:25:07 by ymajji            #+#    #+#             */
/*   Updated: 2025/10/26 18:06:25 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static unsigned int	count_digit(long number)
{
	unsigned int	i;

	i = 0;
	while (number > 0)
	{
		number = number / 10;
		i++;
	}
	return (i);
}

static char	*stock_number(long number, unsigned int size, unsigned int sign)
{
	char	*p;

	p = malloc(size + 1);
	if (!p)
		return (NULL);
	p[size] = '\0';
	while (number > 0)
	{
		p[--size] = number % 10 + '0';
		number /= 10;
	}
	if (sign)
		p[--size] = '-';
	return (p);
}

static char	*handle_zero(void)
{
	char	*p;

	p = malloc(2);
	if (!p)
		return (NULL);
	p[0] = '0';
	p[1] = '\0';
	return (p);
}

char	*ft_itoa(int n)
{
	unsigned int	i;
	unsigned int	sign;
	long			number;
	char			*p;

	sign = 0;
	number = (long)n;
	i = 0;
	if (number == 0)
		return (handle_zero());
	if (number < 0)
	{
		number = -number;
		sign = 1;
		i++;
	}
	i += count_digit(number);
	p = stock_number(number, i, sign);
	return (p);
}
