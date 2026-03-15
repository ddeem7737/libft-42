/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmanukya <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 19:52:02 by dmanukya          #+#    #+#             */
/*   Updated: 2026/01/29 20:07:19 by dmanukya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	size_t				i;
	unsigned char		uc;
	const unsigned char	*str;

	if (!s)
		return (NULL);
	uc = (unsigned char)c;
	i = 0;
	str = (const unsigned char *)s;
	while (str[i])
	{
		if (str[i] == uc)
			return ((char *)&str[i]);
		i++;
	}
	if (uc == 0)
		return ((char *)&str[i]);
	return (NULL);
}
