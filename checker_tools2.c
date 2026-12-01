/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_tools2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 09:50:01 by enviale           #+#    #+#             */
/*   Updated: 2026/12/01 15:09:32 by enviale          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	atoi_check(const char *str)
{
	int		i;
	long	res;
	int		sign;

	res = 0;
	i = 0;
	sign = 1;
	while (str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = sign * -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		res = res * 10 + (str[i] - '0');
		i++;
	}
	res = res * sign;
	if (res >= 2147483648 || res <= -2147483649)
		return (0);
	return (1);
}

// parse
// aue des chiffre ou espae ?
// split par espace
// si split correct ?
// envoie dans a si oui
