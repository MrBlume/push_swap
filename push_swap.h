/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:07:54 by enviale           #+#    #+#             */
/*   Updated: 2026/12/02 11:36:51 by enviale          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

typedef struct s_stack
{
	int				*content;
	struct s_stack	*prev;
	struct s_stack	*next;
}	t_stack;
int		flag_checker(char *str);
int		strcmp_check(const char *s1, const char *s2);
int		checker(char *str);
int		int_only_checker(char *str);
int		atoi_check(const char *str);
int		stack_in_1_string(char *str);
void	choose_algo(char *str);
#endif
