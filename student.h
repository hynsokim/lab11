//student.h
#pragma once
#include <string>
#include <iostream>

namespace kimpro3727503
{
    class student
    {
        std::string name{};
        int id{};
        int score{};
        char grade{};

        void testId(){
            if (id < 1000000 || id > 9999999)
            {
                std::cout << "Invalid ID\n";
                std::exit(1);
            }
        }

        void testScore(){
            if (score < 0 || score > 100)
            {
                std::cout << "Invalid score\n";
                std::exit(1);
            }
        }

        void calGrade(){
            if (score >= 90) grade = 'A';
            else if (score >= 80) grade = 'B';
            else if (score >= 70) grade = 'C';
            else if (score >= 60) grade = 'D';
            else grade = 'F';
        }

    public:
        student(const std::string& n = "no name yet",
            int d = 1234567, int s = 0)
            :name{n}, id{d}, score{s}
        {
            testId(); testScore(); calGrade();
        }

        //중복 없애기
        //student s; s.input 을 std::istream&로 진행하
        void input(std::istream&is=std::cin){//요 노므이 ㅡ이
            std::cout << "Enter name: ";
            std::getline(std::cin >> std::ws, name);
            std::cout << "Enter id: ";
            std::cin >> id; testId();
            std::cout << "Enter score: ";
            std::cin >> score; testScore();
            calGrade();
        }
//    
        friend std::istream& operator>>(std::istream& is, student& s)
        {
           s.input(is);
            return is;
        }

        void setName(const std::string& n){name = n;}
        void setId(int d){id = d; testId();}
        void setScore(int s){score = s; testScore();}
        void setGrade(char g){grade = g;}

        void print() const
        {
            std::cout << name << " (" << id << "): ";
              std::cout.width(3);std::cout.fill('0');
                << score << " (" << grade << ")\n";
        }

        friend std::ostream& operator<<(std::ostream& os, const student& s)
        { 
           s.print(os);
           return os;
        }
        const std::string& getName() const {return name;}
        
        

    };
}