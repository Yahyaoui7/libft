/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nyahyaou <nyahyaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 15:04:18 by nyahyaou          #+#    #+#             */
/*   Updated: 2025/10/23 11:26:13 by nyahyaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	ft_nb(int nb, int fd)
{
	int		i;
	char	arr[34];

	i = 0;
	while (nb > 0)
	{
		arr[i] = nb % 10 + '0';
		nb = nb / 10;
		i++;
	}
	arr[i] = '\0';
	i--;
	while (i >= 0)
	{
		ft_putchar_fd(arr[i], fd);
		i--;
	}
}

void	ft_putnbr_fd(int n, int fd)
{
	if (n == 0)
	{
		write(fd, "0", 1);
		return ;
	}
	if (n == -2147483648)
	{
		write(fd, "-2147483648", 11);
		return ;
	}
	if (n < 0)
	{
		write(fd, "-", 1);
		n *= -1;
	}
	ft_nb(n, fd);
}
