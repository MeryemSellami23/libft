/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msellami <msellami@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 19:06:35 by msellami          #+#    #+#             */
/*   Updated: 2025/11/05 09:08:18 by msellami         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	size_des;
	size_t	size_src;
	size_t	i;

	if (!dest && size == 0)
		return (ft_strlen(src));
	size_des = ft_strlen(dest);
	size_src = ft_strlen(src);
	i = 0;
	if (size <= size_des)
	{
		return (size + size_src);
	}
	while (src[i] && i < size - size_des - 1)
	{
		dest[size_des + i] = src[i];
		i++;
	}
	dest[size_des + i] = '\0';
	return (size_des + size_src);
}
