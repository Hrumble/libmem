/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arena_alloc.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 14:00:12 by user              #+#    #+#             */
/*   Updated: 2026/12/19 23:03:26 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libmem.h"
#include "utils.h"
#include <stddef.h>
#include <stdint.h>

void	*arena_alloc(t_arena *a, size_t size)
{
	char		*aligned_address;
	ptrdiff_t	size_left;

	if (!a)
		return (0);
	aligned_address = (char *)align_forward((uintptr_t)a->ptr, ALIGNMENT);
	size_left = a->start + a->capacity - aligned_address;
	if (size_left < 0 || (size_t)size_left < size)
		return (0);
	a->previous_ptr = aligned_address;
	a->ptr = aligned_address + size;
	return (aligned_address);
}
