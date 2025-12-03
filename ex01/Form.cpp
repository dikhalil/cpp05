/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dikhalil <dikhalil@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 16:37:34 by dikhalil          #+#    #+#             */
/*   Updated: 2025/12/03 14:57:39 by dikhalil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"

Form::Form(const std::string& name, int gradeToSign, int gradeToExec) :
    _name(name), 
    _signed(false),
    _gradeToSign(gradeToSign), 
    _gradeToExec(gradeToExec)
{
    if (gradeToSign < 1 || gradeToExec < 1)
        throw (GradeTooHighException());
    else if (gradeToSign > 150 || gradeToExec > 150)
        throw (GradeTooLowException());
}
Form::Form(const Form &other) :
    _name(other._name), 
    _signed(other._signed),
    _gradeToSign(other._gradeToSign),
    _gradeToExec(other._gradeToExec) {} 

Form &Form::operator=(const Form &other)
{
    if (this != &other)
        _signed = other._signed;
    return (*this);
}

Form::~Form(void)
{
    std::cout << _name << " destructor called" <<std::endl;
}

std::string const &Form::getName() const
{
    return (_name);
}

bool Form::getSigned() const
{
    return (_signed);
}

int Form::getGradeToSign() const
{
    return (_gradeToSign);
}

int Form::getGradeToExec() const
{
    return (_gradeToExec);
}

void Form::beSigned(const Bureaucrat &b)
{
    if (_signed)
		throw (std::runtime_error("Form is already signed"));
    if (b.getGrade() <= _gradeToSign)
        _signed = true;
    else
        throw (GradeTooLowException());
}

const char* Form::GradeTooHighException::what() const throw()
{
    return (" Form Grade too high!");
}

const char* Form::GradeTooLowException::what() const throw()
{
    return ("Form Grade too low!");
}

std::ostream &operator<<(std::ostream &cout, const Form &f)
{
    cout << "Form: " << f.getName()
         << "\nsigned: " << (f.getSigned() ? "yes" : "No")
         << "\ngrade required to sign: " << f.getGradeToSign()
         << "\ngrade required to execute: " << f.getGradeToExec();
    return (cout);
}

