cmake_minimum_required(VERSION 3.30)
project(learn C)

set(CMAKE_C_STANDARD 17)

add_executable(learn "TheCProgrammingLanguage/Chapter 1/main.c"
        "TheCProgrammingLanguage/Chapter 1/temperature.c"
        "TheCProgrammingLanguage/Chapter 1/io.c"
        "TheCProgrammingLanguage/Chapter 1/power.c"
        "TheCProgrammingLanguage/Chapter 1/longestline.c"
        "TheCProgrammingLanguage/Chapter 2/determine.c"
        "TheCProgrammingLanguage/Chapter 2/upper.c"
        "TheCProgrammingLanguage/Chapter 2/htoi.c"
        "TheCProgrammingLanguage/Chapter 2/any.c"
        "TheCProgrammingLanguage/Chapter 2/bitcount.c"
        "TheCProgrammingLanguage/Chapter 2/invert.c"
        "TheCProgrammingLanguage/Chapter 3/escape.c"
        "TheCProgrammingLanguage/Chapter 3/itob.c"
        "TheCProgrammingLanguage/Chapter 4/strindex.c"
        "TheCProgrammingLanguage/Chapter 4/rpcalc.c"
        "TheCProgrammingLanguage/Chapter 4/test.c"
        "ReversePolishCalculator/exec_main.c"
        "ReversePolishCalculator/calc.h"
        "ReversePolishCalculator/io.c"
        "ReversePolishCalculator/stack.c"
        "TheCProgrammingLanguage/Chapter 5/getfloat.c"
        "TheCProgrammingLanguage/Chapter 5/test.c"
        "TheCProgrammingLanguage/Chapter 5/strptr.c"
        convergence.c
        "TheCProgrammingLanguage/Chapter 5/temp.c"
        ReversePolishCalculator/cmd_main.c)

add_executable(test "TheCProgrammingLanguage/Chapter 5/test.c")

add_executable(rpcalc "ReversePolishCalculator/cmd_main.c"
        "ReversePolishCalculator/calc.h"
        "ReversePolishCalculator/io.c"
        "ReversePolishCalculator/stack.c")
