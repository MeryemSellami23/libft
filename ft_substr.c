/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msellami <msellami@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 09:37:59 by msellami          #+#    #+#             */
/*   Updated: 2025/11/04 17:22:39 by msellami         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*new;
	size_t	slen;
	size_t	finich;

	if (!s)
		return (0);
	slen = ft_strlen(s);
	if (start >= slen)
		return (ft_strdup(""));
	finich = slen - start;
	if (finich > len)
		finich = len;
	new = (char *)malloc(sizeof(char) * (finich + 1));
	if (!new)
		return (0);
	ft_strlcpy(new, s + start, finich + 1);
	return (new);
}
