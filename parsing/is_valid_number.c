/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_valid_number.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybouarg <aybouarg@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:46:39 by aybouarg          #+#    #+#             */
/*   Updated: 2026/12/12 17:05:20 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int is_digit(char c)
{
  return (c >= '0' && c <= '9');
}

int is_valid_number(char *s)
{
  int i;

  i = 0;
  if(s[i] == '-' || s[i] == '+')
    i++;
  while(s[i])
  {
    if(!is_digit(s[i]))
      return (0);
    i++;
  }
  return (1);
}

