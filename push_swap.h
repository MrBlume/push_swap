/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:07:54 by enviale           #+#    #+#             */
/*   Updated: 2026/12/07 13:28:36 by enviale          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include "libft/libft.h"
# include "ft_printf/ft_printf.h"

typedef struct s_stack
{
	int				content;
	int				idx;
	struct s_stack	*prev;
	struct s_stack	*next;
}	t_stack;

void	index_stack(t_stack *stack_a);
double	compute_disorder(const t_stack *stack_a);
void	sort_adaptive(t_stack **stack_a, t_stack **stack_b);

void	sort_complex(t_stack **stack_a, t_stack **stack_b);

void	sort_medium(t_stack **stack_a, t_stack **stack_b);

void	sort_simple(t_stack **stack_a);

int		is_sorted(const t_stack *a);
int		find_extremum_pos(const t_stack *s, int find_max);
int		find_idx_pos(const t_stack *s, int find_max);
void	bring_pos_to_top_a(t_stack **stack_a, int pos);
void	bring_pos_to_top_b(t_stack **b, int pos);

void	pa(t_stack **stack_a, t_stack **stack_b);
void	pb(t_stack **stack_a, t_stack **stack_b);
void	ra(t_stack **stack_a);
void	rb(t_stack **stack_b);
void	rr(t_stack **stack_a, t_stack **stack_b);
void	rra(t_stack **stack_a);
void	rrb(t_stack **stack_b);
void	rrr(t_stack **stack_a, t_stack **stack_b);
void	sa(t_stack **stack_a);
void	sb(t_stack **stack_b);
void	ss(t_stack **stack_a, t_stack **stack_b);

int		is_there_doublons(const t_stack *stack, int value);
void	free_split(char **tab);
int		int_only_checker(char *str);
int		checker(char *str);
int		flag_checker(char *str);

int		atoi_check(const char *str);
int		strcmp_check(const char *s1, const char *s2);

int		choose_algo(t_stack **a, t_stack **b, int flag);
int		utils4main(int argc, char *argv[], t_stack **stack_a);
int		main(int argc, char *argv[]);

t_stack	*ft_stacklast(t_stack *stack);
t_stack	*ft_stackfirst(t_stack *stack);
void	ft_stackadd_front(t_stack **stack, t_stack *new);
void	ft_stackadd_back(t_stack **stack, t_stack *new);
t_stack	*ft_stacknew(int content);

int		ft_stacksize(const t_stack *stack);
void	stack_clear(t_stack **stack);
#endif
