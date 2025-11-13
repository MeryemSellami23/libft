/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msellami <msellami@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 20:49:14 by msellami          #+#    #+#             */
/*   Updated: 2025/11/11 21:34:44 by msellami         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	lent;

	lent = (int)ft_strlen(s);
	while (lent >= 0)
	{
		if (s[lent] == (char)c)
		{
			return ((char *)(s + lent));
		}
		lent--;
	}
	return (0);
}
