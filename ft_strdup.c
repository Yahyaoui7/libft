/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nyahyaou <nyahyaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 09:34:25 by nyahyaou          #+#    #+#             */
/*   Updated: 2025/10/16 10:30:58 by nyahyaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	len;
	char	*tab;

	len = ft_strlen(s);
	tab = (char *)malloc((len + 1) * sizeof(char));
	if (!tab)
		return (NULL);
	ft_memcpy(tab, s, len);
	tab[len] = '\0';
	return (tab);
}
