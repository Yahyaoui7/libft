/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nyahyaou <nyahyaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 15:28:56 by nyahyaou          #+#    #+#             */
/*   Updated: 2025/10/20 10:37:45 by nyahyaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	d;

	i = 0;
	if ((!big && len == 0))
		return (NULL);
	if (!little[0])
		return ((char *)big);
	while (big[i] && i < len)
	{
		d = 0;
		while (big[i + d] && (i + d) < len && little[d] == big[i + d])
			d++;
		if (little[d] == '\0')
			return ((char *)&big[i]);
		i++;
	}
	return (NULL);
}
