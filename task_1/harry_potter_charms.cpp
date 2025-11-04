#include "harry_potter_charms.hpp"

#include <iostream>
#include <string>

using PringGridPred = bool (*)(size_t _i, size_t _j, size_t _rows, size_t _columns);

// Completed tasks for SENIOR: 13 / 17

bool PrintGridCharm1(size_t _i, size_t _j, size_t _rows, size_t _columns)
{
    return (_i < _j);
}

bool PrintGridCharm2(size_t _i, size_t _j, size_t _rows, size_t _columns)
{
    return (_i == _j);
}

bool PrintGridCharm3(size_t _i, size_t _j, size_t _rows, size_t _columns)
{
    return (_i == (_columns - 1 - _j));
}

bool PrintGridCharm4(size_t _i, size_t _j, size_t _rows, size_t _columns)
{
    static const size_t MAGIC_NUMBER = 6;
    return ((_i < MAGIC_NUMBER) 
            || (_j < (_columns - 1 - (_i - MAGIC_NUMBER)))
           );
}

bool PrintGridCharm5(size_t _i, size_t _j, size_t _rows, size_t _columns)
{
    return ((_j == 2 * _i) 
            || (_j == (2 * _i + 1))
           );
}

bool PrintGridCharm6(size_t _i, size_t _j, size_t _rows, size_t _columns)
{
    static const size_t MAGIC_NUMBER = 10;
    return ((_i < MAGIC_NUMBER) 
            || (_j < MAGIC_NUMBER)
           );
}

bool PrintGridCharm7(size_t _i, size_t _j, size_t _rows, size_t _columns)
{
    static const size_t SQUARE_SIDE = 9;

    auto is_in_square = [&_i, &_j, &_rows, &_columns]() -> bool {
        return ((_i > (_rows - SQUARE_SIDE - 1)) && (_j > (_columns - SQUARE_SIDE - 1)));
    };

    return is_in_square();
}

bool PrintGridCharm8(size_t _i, size_t _j, size_t _rows, size_t _columns)
{
    auto in_first_row = [&_i]() -> bool {
        return (_i == 0);
    };

    auto in_first_column = [&_j]() -> bool {
        return (_j == 0);
    };

    return in_first_row() || in_first_column();
}

bool PrintGridCharm9(size_t _i, size_t _j, size_t _rows, size_t _columns)
{
    static const size_t TRIANGLE_SIDE = 14;

    auto in_right_upper_triangle = [&_i, &_j, &_columns]() -> bool {
        return ((_i < TRIANGLE_SIDE) && (_j > (_columns - TRIANGLE_SIDE + _i - 1)));
    };

    auto in_left_down_triangle = [&_i, &_j, &_rows]() -> bool {
        return ((_i > (_rows - TRIANGLE_SIDE - 1)) && (_j < (_i - (_rows - TRIANGLE_SIDE - 1))));
    }; 

    return (in_right_upper_triangle() || in_left_down_triangle());
}

bool PrintGridCharm10(size_t _i, size_t _j, size_t _rows, size_t _columns)
{
    auto is_in_stream = [&_i, &_j, &_rows, &_columns]() -> bool {
        if (_i >= _rows) {
            return false;
        } 

        if (_j >= _columns) {
            return false;
        }

        size_t j_start = _i + 1;
        size_t j_finish = j_start + _i;

        return (j_start <= _j) && (_j <= j_finish);
    };

    return is_in_stream();
}

bool PrintGridCharm11(size_t _i, size_t _j, size_t _rows, size_t _columns)
{
    auto is_frame = [&_i, &_j, &_rows, &_columns]() -> bool {
        if (_i >= _rows) {
            return false;
        }
        if (_j >= _columns) {
            return false;
        }

        if ((_i == 1) || (_i == (_rows - 2))) {
            return true;
        }

        if ((_j == 1) || (_j == (_columns - 2))) {
            return true;
        }

        return false;
    };

    return is_frame();
}

bool PrintGridCharm13(size_t _i, size_t _j, size_t _rows, size_t _columns)
{
    static const size_t INDENT = 5;

    auto is_in_stripe = [&_i, &_j, &_rows, &_columns]() -> bool {
        if (_i >= _rows) {
            return false;
        }

        if (_j >= _columns) {
            return false;
        }

        size_t j_finish = _columns - 1 - ((_i >= INDENT) ? (_i - INDENT + 1) : 0);
        size_t j_start = (_i < (_rows - INDENT) ? ((_rows - INDENT - _i)) : 0);

        return (_j >= j_start) && (_j <= j_finish);
    };

    return is_in_stripe();
}

bool PrintGridCharm15(size_t _i, size_t _j, size_t _rows, size_t _columns)
{
    static const size_t BIG_TRIANGLE_SIDE = 15;
    static const size_t SMALL_TRIANGLE_SIDE = 4;

    auto in_right_upper_triangle = [&_i, &_j, &_columns](size_t _triangle_side) -> bool {
        return ((_i < _triangle_side) && (_j > (_columns - _triangle_side + _i - 1)));
    };

    auto in_left_down_triangle = [&_i, &_j, &_rows](size_t _triangle_side) -> bool {
        return ((_i > (_rows - _triangle_side - 1)) && (_j < (_i - (_rows - _triangle_side - 1))));
    }; 

    if (in_right_upper_triangle(BIG_TRIANGLE_SIDE) && not in_right_upper_triangle(SMALL_TRIANGLE_SIDE)) {
        return true;
    }

    if (in_left_down_triangle(BIG_TRIANGLE_SIDE) && not in_left_down_triangle(SMALL_TRIANGLE_SIDE)) {
        return true;
    }

    return false;
}

// In progress
bool PrintGridCharm16(size_t _i, size_t _j, size_t _rows, size_t _columns)
{
    static const size_t UPPER_POINT_X = 12;
    static const size_t UPPER_POINT_Y = 3;
    static const size_t RIGHT_POINT_X = _columns - 4;
    static const size_t RIGHT_POINT_Y = 12;
    static const size_t LOWER_POINT_X = UPPER_POINT_X;
    static const size_t LOWER_POINT_Y = _rows - 4;
    static const size_t LEFT_POINT_X = 4;
    static const size_t LEFT_POINT_Y = RIGHT_POINT_Y;

    auto is_in_rhomb = [&_i, &_j, &_rows, &_columns]() -> bool {
        return true;
    };

    return is_in_rhomb();
}


void CreateCondPic(std::string &_out, size_t _rows, size_t _columns, char _dot, char _grid, char _new_line, PringGridPred print_grid_cond)
{
    _out.clear();

    for (size_t i = 0; i < _rows; ++i) {
        for (size_t j = 0; j < _columns; ++j) {
            if (print_grid_cond(i, j, _rows, _columns)) {
                _out += _grid;
            } else {
                _out += _dot;
            }
        }
        _out += _new_line;
    }
}

std::string CreatePic(size_t _num, size_t _rows, size_t _columns, char _dot, char _grid, char _new_line)
{
    std::string _out;
    PringGridPred print_grid_cond;

    switch (_num) {
        case 1:
            print_grid_cond = PrintGridCharm1;
            break;
        case 2:
            print_grid_cond = PrintGridCharm2;
            break;
        case 3:
            print_grid_cond = PrintGridCharm3;
            break;
        case 4:
            print_grid_cond = PrintGridCharm4;
            break;
        case 5:
            print_grid_cond = PrintGridCharm5;
            break;
        case 6:
            print_grid_cond = PrintGridCharm6;
            break;
        case 7:
            print_grid_cond = PrintGridCharm7;
            break;
        case 8:
            print_grid_cond = PrintGridCharm8;
            break;
        case 9:
            print_grid_cond = PrintGridCharm9;
            break;
        case 10:
            print_grid_cond = PrintGridCharm10;
            break;
        case 11:
            print_grid_cond = PrintGridCharm11;
            break;
        case 13:
            print_grid_cond = PrintGridCharm13;
            break;
        case 15:
            print_grid_cond = PrintGridCharm15;
            break;
        default:
            throw std::runtime_error(std::string("Unrecognized charm number ") + std::to_string(_num));
    }

    CreateCondPic(_out, _rows, _columns, _dot, _grid, _new_line, print_grid_cond);

    return _out;
}