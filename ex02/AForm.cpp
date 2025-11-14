/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dikhalil <dikhalil@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 16:37:34 by dikhalil          #+#    #+#             */
/*   Updated: 2025/11/14 18:08:57 by dikhalil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

AForm::AForm(const std::string& name, int gradeToSign, int gradeToExec) :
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
AForm::AForm(const AForm &other) :
    _name(other._name), 
    _signed(other._signed),
    _gradeToSign(other._gradeToSign),
    _gradeToExec(other._gradeToExec) {} 

AForm &AForm::operator=(const AForm &other)
{
    if (this != &other)
        _signed = other._signed;
    return (*this);
}

AForm::~AForm(void)
{
    std::cout << _name << " destructor called" <<std::endl;
}

std::string const &AForm::getName() const
{
    return (_name);
}

bool AForm::getSigned() const
{
    return (_signed);
}

int AForm::getGradeToSign() const
{
    return (_gradeToSign);
}

int AForm::getGradeToExec() const
{
    return (_gradeToExec);
}

void AForm::beSigned(const Bureaucrat &b)
{
    if (_signed)
		throw (std::runtime_error("AForm is already signed"));
    if (b.getGrade() <= _gradeToSign)
        _signed = true;
    else
        throw (GradeTooLowException());
}

const char* AForm::GradeTooHighException::what() const throw()
{
    return (" AForm Grade too high!");
}

const char* AForm::GradeTooLowException::what() const throw()
{
    return ("AForm Grade too low!");
}

void AForm::execute(Bureaucrat const &executor) const
{
    if (!_signed)
        throw (std::runtime_error("Form is not signed"));
    if (executor.getGrade() > _gradeToExec)
        throw (GradeTooLowException());
    action();
}

std::ostream &operator<<(std::ostream &cout, const AForm &f)
{
    cout << "AForm: " << f.getName()
         << "\nsigned: " << (f.getSigned() ? "yes" : "No")
         << "\ngrade required to sign: " << f.getGradeToSign()
         << "\ngrade required to execute: " << f.getGradeToExec();
    return (cout);
}

