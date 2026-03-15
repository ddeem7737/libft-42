/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmanukya <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 14:22:02 by dmanukya          #+#    #+#             */
/*   Updated: 2026/01/31 14:22:04 by dmanukya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_calloc(size_t num_elements, size_t size_per_elements)
{
	size_t	full_size;
	size_t	i;
	void	*ptr;

	full_size = num_elements * size_per_elements;
	if (size_per_elements != 0 && num_elements > SIZE_MAX / size_per_elements)
		return (NULL);
	ptr = malloc(full_size);
	if (!ptr)
		return (NULL);
	i = 0;
	while (i < full_size)
	{
		((unsigned char *)ptr)[i] = 0;
		i++;
	}
	return (ptr);
}
