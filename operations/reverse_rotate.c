/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 21:01:37 by dobouani          #+#    #+#             */
/*   Updated: 2026/12/17 22:34:56 by dobouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    reverse_rotate(t_stack **stack)
{
    t_stack *tmp;
    t_stack *last;
    t_stack  *before_last;
    
    if (!stack || !(*stack) || !(*stack)->next)
        return;
    before_last = (*stack);
    tmp = (*stack);
    while(before_last->next->next)
        before_last = before_last->next;
    
    last = before_last->next;
    before_last->next = NULL;
    last->next = tmp;
    (*stack) = last;     
}

void    rra(t_stack **a)
{
    reverse_rotate(a);
    write(1,"rra/n",4);

}

void    rrb(t_stack **b)
{
    reverse_rotate(b);
    write(1,"rrb/n",4);

}

void    rrr(t_stack **a, t_stack **b)
{
    reverse_rotate(a);
    reverse_rotate(b);
    write(1,"rrr/n",4);
}