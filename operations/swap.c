/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 15:27:11 by dobouani          #+#    #+#             */
/*   Updated: 2026/12/17 16:50:45 by dobouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    swap(t_stack **stack)
{
    int tmp;
    
    if (!stack || !*stack || !(*stack)->next)
        return;
    tmp = (*stack)->value;
    (*stack)->value = (*stack)->next->value;
    (*stack)->next->value = tmp;
}

void    sa(t_stack **a)
{
    swap(a);
    
}

void    sb(t_stack **b)
{
    swap(b);
}
void    ss(t_stack **a, t_stack **b)
{
    swap(a);
    swap(b);
}