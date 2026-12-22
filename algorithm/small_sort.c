/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 15:03:35 by dobouani          #+#    #+#             */
/*   Updated: 2026/12/22 16:19:41 by dobouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap_three(t_stack **a)
{
	if ((*a)->value > (*a)->next->value
		&& (*a)->value > (*a)->next->next->value)
		ra(a);
	else if ((*a)->next->value > (*a)->value
		&& (*a)->next->value > (*a)->next->next->value)
		rra(a);
	if ((*a)->value > (*a)->next->value)
		sa(a);
}

t_stack *min(t_stack **a)
{
	t_stack	*min;
	t_stack	*current;

	current = (*a);
	min = current;
	while (current)
	{
		if (current->value < min->value)
			min = current;
		current = current->next;
	}
	return (min);
}
void	swap_four(t_stack **a, t_stack **b)
{
	t_stack	*small_n;

	small_n = min(a);
	while ((*a) != small_n)
		ra(a);
	pb(a, b);
	swap_three(a);
	pa(a, b);
}

void	swap_five(t_stack **a, t_stack **b)
{
	t_stack	*small;

	small = min(a);
	while ((*a) != small)
		ra(a);
	pb(a, b);
	swap_four(a, b);
	pa(a, b);
}
