/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmanukya <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 18:21:49 by dmanukya          #+#    #+#             */
/*   Updated: 2026/01/26 18:30:42 by dmanukya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *destination, const char *source, size_t size)
{
	size_t	i;
	size_t	j;

	if (!destination || !source)
		return (0);
	i = ft_strlen(source);
	if (size == 0)
	{
		return (i);
	}
	j = 0;
	while (j < size - 1 && source[j])
	{
		destination[j] = source[j];
		j++;
	}
	destination[j] = '\0';
	return (i);
}
