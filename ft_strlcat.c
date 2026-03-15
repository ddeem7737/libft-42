/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmanukya <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 17:35:18 by dmanukya          #+#    #+#             */
/*   Updated: 2026/01/29 20:04:49 by dmanukya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	k;

	i = ft_strlen(src);
	j = 0;
	k = 0;
	while (j < size && dst[j])
		j++;
	if (j == size)
		return (size + i);
	while (src[k] && (j + k + 1) < size)
	{
		dst[k + j] = src[k];
		k++;
	}
	dst[j + k] = '\0';
	return (i + j);
}
