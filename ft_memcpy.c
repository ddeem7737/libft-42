/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmanukya <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 15:07:31 by dmanukya          #+#    #+#             */
/*   Updated: 2026/01/26 15:17:58 by dmanukya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*ptr;
	const unsigned char	*str;

	if (!dest && !src)
		return (NULL);
	ptr = (unsigned char *)dest;
	str = (const unsigned char *)src;
	while (n-- > 0)
		*ptr++ = *str++;
	return (dest);
}
