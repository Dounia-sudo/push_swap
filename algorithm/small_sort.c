/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 15:03:35 by dobouani          #+#    #+#             */
/*   Updated: 2026/12/24 11:31:01 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap_three(t_stack **a, t_bnch *bnch)
{
	if ((*a)->value > (*a)->next->value
		&& (*a)->value > (*a)->next->next->value)
		ra(a, bnch);
	else if ((*a)->next->value > (*a)->value
		&& (*a)->next->value > (*a)->next->next->value)
		rra(a, bnch);
	if ((*a)->value > (*a)->next->value)
		sa(a, bnch);
}

t_stack	*min(t_stack *a)
{
	t_stack	*min;
	t_stack	*current;

	current = a;
	min = current;
	while (current)
	{
		if (current->value < min->value)
			min = current;
		current = current->next;
	}
	return (min);
}

void	swap_four(t_stack **a, t_stack **b, t_bnch *bnch)
{
	t_stack	*small_n;

	small_n = min(*a);
	while ((*a) != small_n)
		ra(a, bnch);
	pb(a, b, bnch);
	swap_three(a, bnch);
	pa(a, b, bnch);
}

void	swap_five(t_stack **a, t_stack **b, t_bnch *bnch)
{
	t_stack	*small;

	small = min(*a);
	while ((*a) != small)
		ra(a, bnch);
	pb(a, b, bnch);
	swap_four(a, b, bnch);
	pa(a, b, bnch);
}
