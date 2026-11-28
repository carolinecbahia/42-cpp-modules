/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ccavalca <ccavalca@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 20:26:07 by ccavalca          #+#    #+#             */
/*   Updated: 2026/11/18 15:11:18 by ccavalca         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

#include<iostream>

class Bureaucrat {
	private:
	
	const std::string _name;
	int	_grade;	
	
	public:
	
	const std::string	getName();
	const int	getGrade();
	void	increment(int value);
	void	decrement(int value);
}

std::ostream& operator<<(std::ostream& out, const Bureaucrat& name, int Bureaucrat& grade);

#endif