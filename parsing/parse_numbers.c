/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_numbers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybouarg <aybouarg@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 15:41:05 by aybouarg          #+#    #+#             */
/*   Updated: 2026/12/12 17:14:03 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void  parse_numbers(char *s, t_lst **a)
{
  char **arr;
  int nb;
  int i;

  i = 0;
  arr = ft_split(s, ' ');
  if (!arr || !arr[0]) // ila failat split fchi malloc or kan dak argmnt khawi "" wla fih gha spce " "
    //error_free_all();
  while(arr[i])
  {
    if(!is_valid_number(arr[i]) || !ft_atoi(arr[i], &nb))
      //error_free_all();
    i++;
  }
  //free_split();
}
