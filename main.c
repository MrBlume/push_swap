/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:05:29 by enviale           #+#    #+#             */
/*   Updated: 2026/12/02 11:15:41 by enviale          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"
#include "ft_printf.h"

void	choose_algo(char *str)
{
	if (flag_checker(str) == 1)
		ft_printf("simple_prgm()\n");
	else if (flag_checker(str) == 2)
		ft_printf("medium_prgm()\n");
	else if (flag_checker(str) == 3)
		ft_printf("(complex_prgm()\n");
	else if (flag_checker(str) == 4)
		ft_printf("adaptative_prgm()\n");
}

int	main(int argc, char *argv[])
{
	int		i;
	int		flag_count;
	t_stack	*stack_a;
	t_stack	*stack_b;

	i = 1;
	flag_count = 0;
	stack_a = NULL;
	stack_b = NULL;
	while (i != argc)
	{
		if (checker(argv[i]) == -1)
			return (write(1, "Error\n", 6));
		if (checker(argv[i]) >= 1 && checker(argv[i]) <= 4)
			choose_algo(argv[i]);
		// if (stack_in_1_string(argv[i]))
		// 	return (write(1, "Error\n", 6));
		i++;
	}
	return (0);
}
