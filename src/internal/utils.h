/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 23:01:11 by user              #+#    #+#             */
/*   Updated: 2026/12/19 23:02:10 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_H
# define UTILS_H
#include <stddef.h>
#include <stdint.h>

// Returns the fist aligned address from given pointer.
// alignment must be a multiple of 2.
uintptr_t	align_forward(uintptr_t ptr, size_t alignment);

#endif
