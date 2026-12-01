/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:05:29 by enviale           #+#    #+#             */
/*   Updated: 2026/12/01 15:09:42 by enviale          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

void	choose_algo(char *str)
{
	if (flag_checker(str) == 1)
		write(1, "simple_prgm()", 14);
	else if (flag_checker(str) == 2)
		write(1, "medium_prgm()", 14);
	else if (flag_checker(str) == 3)
		write(1, "complex_prgm()", 15);
	else if (flag_checker(str) == 4)
		write(1, "adaptative_prgm()", 18);
}

int	main(int argc, char *argv[])
{
	int		i;
	t_stack	*stack_a;
	t_stack	*stack_b;

	i = 1;
	stack_a = NULL;
	stack_b = NULL;
	while (i != argc)
	{
		if (checker(argv[i]) == -1)
		{
			return (write(1, "Error\n", 6));
		}
		if (checker(argv[i]) >= 1 && checker(argv[i]) <= 4)
			choose_algo(argv[i]);
		// if(parse marche pas)
		// 	return error
		i++;
	}
	return (0);
}
