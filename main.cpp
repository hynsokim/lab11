#include <iostream>
#include "student.h"
#include <fstream>//파일
#include<vector>

namespace kimhynso2549013
{
   void readwritingstudentdatafile(std::istream&fin,std::ofstream &fout )
            {  
               student s;
               std::streambuf*oribuf{std::cout.rdbuf()};
               std::cout.rdbuf(nullptr);
               fin>>s;
               std::cout.rebuf(origbuf);
               
               v.push_back(s);
              // std::cout<<s;
               
            }
         
            for(const auto& vi :v )
                fout<<vi;
//야르렁 일어나라 야르한 아침이다 야를레오 야를레히히이ㅣㅇ 
//야르한 표정과 야르한 느낌으로 야를레오 야를레히리잉리ㅏㄴㅇ리ㅣ
//야르야르야르야르을ㄹ얄ㅇㄹ야르알ㅇ느;ㅣㅏㄴ
}

 
int main()
{ 

    using namespace kimhynso2549013;
    std::ifstream fin{"studentdata.txt"};
    //파일을 여는 방
    if(fin.fail())
    {
       std::cout<<"input file opening failed,\n";
       std::exit(1)
    }
    
    std::ofstream fout;
    std::string filename;;
    std::cout<<"enter file name: ";
    std::cin>>filename;
    
    fout.open(filename);
    if(fout.fail())
    {
 std::cout<<"output file opening failed\n";
 std::exit(1);
    }
     

    
    student s; 
    
    std::streambuf*origBuf{std::cout.rdbuf()};
    std::cout.rdbuf(nullptr);
    fin>>s; //읽어주고
    std::cout.rdbuf(origbuf);
    std::cout<<s; //출력해주고
    
    
    
    std::cin >>s; std::cout<<s;
    std::cout.sidth(3);std::cout.fill('0');
   std::cout<<1<<std::endl;
   return 0;
 

}

