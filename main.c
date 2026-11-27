/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:05:29 by enviale           #+#    #+#             */
/*   Updated: 2026/11/27 15:46:10 by enviale          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

int	main(int argc, char *argv[])
{
	int		i;
	t_stack	stack_a;

	i = 1;
	while (i != argc)
	{
		if (checker(argv[i]) == -1)
		{
			write(1, "Error\n", 6);
			return (-1);
		}
		i++;
	}
	if (flag_checker == 1)
		simple_prgm();
	if (flag_checker == 2)
		medium_prgm();
	if (flag_checker == 3)
		complex_prgm();
	else
		adaptative_prgm();
	return (0);
}
