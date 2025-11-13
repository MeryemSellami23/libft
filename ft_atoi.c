/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msellami <msellami@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 22:06:03 by msellami          #+#    #+#             */
/*   Updated: 2025/11/11 21:44:48 by msellami         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	ft_intsetter(int sign, long long *result, const char *nptr)
{
	int	i;

	i = 0;
	while (48 <= nptr[i] && nptr[i] <= 57)
	{
		if (sign == 1 && *result > (LLONG_MAX - (nptr[i] - '0')) / 10)
		{
			*result = -1;
			return ;
		}
		if (sign == -1 && -(*result) < (LLONG_MIN + (nptr[i] - '0')) / 10)
		{
			*result = 0;
			return ;
		}
		*result = *result * 10 + (nptr[i] - '0');
		i++;
	}
}

int	ft_atoi(const char *str)
{
	int			i;
	int			sign;
	long long	result;

	i = 0;
	sign = 1;
	result = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	ft_intsetter(sign, &result, &str[i]);
	return ((result * sign));
}
