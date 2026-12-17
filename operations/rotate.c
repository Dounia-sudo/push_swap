/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 18:20:35 by dobouani          #+#    #+#             */
/*   Updated: 2026/12/17 18:49:09 by dobouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void      rotate(t_stack **stack)
{
    t_stack     *tmp;
    t_stack     *last;
    
    if (!stack || !(*stack) || !(*stack)->next)
        return;
    tmp = (*stack);
    (*stack) = (*stack)->next;
    last = (*stack);
    while(last->next)
        last = last->next;
    last->next = tmp;
    tmp->next = NULL;
}

void    ra(t_stack **a)
{
    rotate(a);
}

void    rb(t_stack **b)
{
    rotate(b);
}

void    rr(t_stack **a, t_stack **b)
{
    rotate(a);
    rotate(b);
}