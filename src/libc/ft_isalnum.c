/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmosca <mmosca@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:12:36 by mmosca            #+#    #+#             */
/*   Updated: 2026/11/30 17:20:50 by mmosca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Checks whether a character is alphanumeric.
 *
 * @param character The character to check.
 * @return True if the character is an alphabetic letter (A-Z or a-z) or a
 * digit (0-9), false otherwise.
 */
bool	ft_isalnum(int character)
{
	return (true == ft_isalpha(character) || true == ft_isdigit(character));
}
