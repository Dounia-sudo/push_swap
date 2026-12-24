/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 18:20:35 by dobouani          #+#    #+#             */
/*   Updated: 2026/12/24 11:27:34 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate(t_stack **stack)
{
	t_stack	*tmp;
	t_stack	*last;

	if (!stack || !(*stack) || !(*stack)->next)
		return ;
	tmp = (*stack);
	(*stack) = (*stack)->next;
	last = (*stack);
	while (last->next)
		last = last->next;
	last->next = tmp;
	tmp->next = NULL;
}

void	ra(t_stack **a, t_bnch *bnch)
{
	rotate(a);
	write(1, "ra\n", 3);
  bnch->total_ops++;
  bnch->ra++;
}

void	rb(t_stack **b, t_bnch *bnch)
{
	rotate(b);
	write(1, "rb\n", 3);
  bnch->total_ops++;
  bnch->rb++;
}

void	rr(t_stack **a, t_stack **b, t_bnch *bnch)
{
	rotate(a);
	rotate(b);
	write(1, "rr\n", 3);
  bnch->total_ops++;
  bnch->rr++;
}
