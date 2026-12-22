/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tiny_sort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 16:43:29 by dobouani          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/21 20:47:48 by dobouani         ###   ########.fr       */
=======
/*   Updated: 2026/12/22 11:53:44 by aybouarg         ###   ########.fr       */
>>>>>>> origin/aybouarg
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

t_stack	*min(t_stack **a)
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

void	tiny_sort(t_stack **a, t_stack **b, t_flags *flag)
{
	size_t	size;
	double	disorder;

	if (!a || !*a)
		return ;
	size = stack_size(*a);
	disorder = calculate_disorder(*a);
	if (flag->simple)
		// simple_sort();
	else if (flag->medium)
		// medium_sort();
	else if (flag->complex)
		// complex_sort();
	else if (flag ->adaptive)
		// adaptive_sort();
	else 
		// adaptive_sort();
	if (flag->bench)
		// benchmark();
}
