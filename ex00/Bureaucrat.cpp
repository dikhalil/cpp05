/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dikhalil <dikhalil@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 15:29:26 by dikhalil          #+#    #+#             */
/*   Updated: 2025/11/14 17:15:34 by dikhalil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat(void) : _name(""), _grade(150) {}

Bureaucrat::Bureaucrat(const std::string& name, int grade) : _name(name), _grade(grade)
{
    if (_grade < 1)
        throw (GradeTooHighException());
    else if (_grade > 150)
        throw (GradeTooLowException());
}

Bureaucrat::Bureaucrat(const Bureaucrat &other) : _name(other._name), _grade(other._grade) {}

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &other)
{
    if (this != &other)
        _grade = other._grade;
    return (*this);
}

Bureaucrat::~Bureaucrat(void)
{
    std::cout << _name << " Bureaucrat destructor called" << std::endl;
}
std::string const &Bureaucrat::getName() const
{
    return (_name);
}

int Bureaucrat::getGrade() const
{
    return (_grade);
}

void Bureaucrat::incrementGrade()
{
    _grade--;
    if (_grade < 1)
        throw (GradeTooHighException());
}

void Bureaucrat::decrementGrade()
{

    _grade++;
    if (_grade > 150)
        throw (GradeTooLowException());
}

const char* Bureaucrat::GradeTooHighException::what() const throw()
{
    return (" Bureaucrat Grade too high!");
}

const char* Bureaucrat::GradeTooLowException::what() const throw()
{
    return ("Bureaucrat Grade too low!");
}

std::ostream &operator<<(std::ostream &cout, const Bureaucrat &b)
{
    cout << b.getName() << ", bureaucrat grade " << b.getGrade();
    return (cout);
}