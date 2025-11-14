/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dikhalil <dikhalil@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 14:27:53 by dikhalil          #+#    #+#             */
/*   Updated: 2025/11/14 17:29:31 by dikhalil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef FORM_HPP
#define FORM_HPP

#include "Bureaucrat.hpp"

class Bureaucrat;

class Form
{
    private:
        const std::string _name;
        bool _signed;
        const int _gradeToSign;
        const int _gradeToExec;
        Form(void);
    public:
        Form(const std::string& name, int gradeToSign, int gradeToExec);
        Form(const Form &other);
        Form &operator=(const Form &other);
        ~Form(void);
        std::string const &getName() const;
        int getGrade() const;
        bool getSigned() const;
        int getGradeToSign() const;
        int getGradeToExec() const;
        void beSigned(const Bureaucrat &b);
        class GradeTooHighException : public std::exception
        {
            public:
                const char *what() const throw();
        };
        class GradeTooLowException : public std::exception
        {
            public:
                const char *what() const throw();
        };
};

std::ostream &operator<<(std::ostream &cout, const Form &b);

#endif