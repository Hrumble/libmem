/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arena_new.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:39:50 by user              #+#    #+#             */
/*   Updated: 2026/12/12 16:40:05 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libmem.h"
#include <stdlib.h>

t_arena	*arena_new(size_t capacity)
{
	t_arena	*a;

	a = malloc((sizeof(t_arena) + capacity));
	if (!a)
		return (NULL);
	a->capacity = capacity;
	a->ptr = (char *)a + sizeof(t_arena);
	a->offset = a->ptr;
	return (a);
}
