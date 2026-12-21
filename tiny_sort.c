/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tiny_sort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 16:43:29 by dobouani          #+#    #+#             */
/*   Updated: 2026/12/21 20:47:48 by dobouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    swap_three(t_stack **a)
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
    t_stack     *min;
    t_stack     *current;
    
    current = (*a);
    min = current;
    while(current)
    {
        if (current->value < min->value)
            min = current;
        current = current->next;
    }
    return (min);
}
void    swap_four(t_stack **a, t_stack **b)
{
    t_stack     *small_n;
    
    small_n = min(a);
    while ((*a) != small_n)
        ra(a);
    pb(a,b);
    swap_three(a);
    pa(a,b);
}

void    swap_five(t_stack **a, t_stack **b)
{
    t_stack     *small;
    
    small = min(a);
    while((*a) != small)
        ra(a);
    pb(a, b);    
    swap_four(a, b);
    pa(a, b);
}

void    tiny_sort(t_stack **a, t_stack **b, t_flags *flag, )
{
    size_t  size;
    double  disorder;
    
    size = stack_size(&a);
    disorder = ;
    
    if (!a || !*a || )
        return ;
    
    if (size == 2)
        sa(a);
    if (size == 3)
        swap_three(a);
    if (size == 4)
        swap_four(a, b);
    if (size == 5)
        swap_five(a, b);
               
}