/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nyahyaou <nyahyaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 17:34:49 by nyahyaou          #+#    #+#             */
/*   Updated: 2025/10/23 09:39:07 by nyahyaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	size(long n)
{
	int	i;

	i = 0;
	if (n == 0)
		return (1);
	if (n < 0)
	{
		n = -n;
		i++;
	}
	while (n > 0)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

char	*ft_itoa(int n)
{
	size_t	len;
	char	*tab;
	long	nbr;

	nbr = n;
	len = size(nbr);
	tab = (char *)malloc((len + 1) * sizeof(char));
	if (!tab)
		return (NULL);
	tab[len] = '\0';
	if (nbr == 0)
		tab[0] = '0';
	if (nbr < 0)
	{
		tab[0] = '-';
		nbr = -nbr;
	}
	while (nbr > 0)
	{
		tab[--len] = (nbr % 10) + 48;
		nbr = nbr / 10;
	}
	return (tab);
}
