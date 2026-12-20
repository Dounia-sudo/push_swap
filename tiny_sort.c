/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tiny_sort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 16:43:29 by dobouani          #+#    #+#             */
/*   Updated: 2026/12/20 21:18:11 by dobouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void    swap_three(t_stack **a)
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
        
}