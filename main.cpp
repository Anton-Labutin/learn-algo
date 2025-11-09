#include <iostream>
#include <string>

#include "harry_potter_charms.hpp"

void print_pic(std::ostream &_out, const std::string &_pic, const std::string _pic_name)
{
    _out << std::endl << _pic_name << std::endl;
    _out << std::endl << _pic << std::endl;
}

int main(int argc, char* argv[])
{
    static const size_t ROWS = 25;
    static const size_t COLUMNS = 25;
    static const char DOT = '.';
    static const char GRID = '#';
    static const char NEW_LINE = '\n';

    size_t pic_num = std::stoull(argv[1]);
    
    std::string pic = CreatePic(pic_num, ROWS, COLUMNS, DOT, GRID, NEW_LINE);
    print_pic(std::cout, pic, std::string("Picture ") + std::to_string(pic_num));

    return 0;
}