/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dikhalil <dikhalil@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 14:27:53 by dikhalil          #+#    #+#             */
/*   Updated: 2025/11/14 18:09:26 by dikhalil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
#define AFORM_HPP

#include "Bureaucrat.hpp"

class Bureaucrat;

class AForm
{
    private:
        const std::string _name;
        bool _signed;
        const int _gradeToSign;
        const int _gradeToExec;
        AForm(void);
    protected:
        virtual void action() const = 0;
    public:
        AForm(const std::string& name, int gradeToSign, int gradeToExec);
        AForm(const AForm &other);
        AForm &operator=(const AForm &other);
        virtual ~AForm();
        std::string const &getName() const;
        int getGrade() const;
        bool getSigned() const;
        int getGradeToSign() const;
        int getGradeToExec() const;
        void beSigned(const Bureaucrat &b);
        void execute(Bureaucrat const & executor) const;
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

std::ostream &operator<<(std::ostream &cout, const AForm &b);

#endif