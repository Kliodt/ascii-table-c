#include <stdio.h>

// color red
#define cr "\x1B[31m"
// color green
#define cg "\x1B[32m"
// color blue
#define cb "\x1B[36m"
// color reset
#define cx "\033[0m"
// new line
#define nl "\n"


int main() {

    puts(
        nl
        "ASCII Table" nl
        nl
        "Dec   Hex   Char                     | Dec   Hex   Char      | Dec   Hex   Char  | Dec   Hex   Char  " nl
        "-------------------------------------|-----------------------|-------------------|-------------------" nl
        cb "0" cx "     " cr "0" cx "     " cg "[NULL]" cx "                   | " cb "32" cx "    " cr "20" cx "    " cg "[SPACE]" cx "   | " cb "64" cx "    " cr "40" cx "    " cg "@" cx "     | " cb "96" cx "    " cr "60" cx "    " cg "`" cx nl
        cb "1" cx "     " cr "1" cx "     " cg "[START OF HEADING]" cx "       | " cb "33" cx "    " cr "21" cx "    " cg "!" cx "         | " cb "65" cx "    " cr "41" cx "    " cg "A" cx "     | " cb "97" cx "    " cr "61" cx "    " cg "a" cx nl
        cb "2" cx "     " cr "2" cx "     " cg "[START OF TEXT]" cx "          | " cb "34" cx "    " cr "22" cx "    " cg "\"" cx "         | " cb "66" cx "    " cr "42" cx "    " cg "B" cx "     | " cb "98" cx "    " cr "62" cx "    " cg "b" cx nl
        cb "3" cx "     " cr "3" cx "     " cg "[END OF TEXT]" cx "            | " cb "35" cx "    " cr "23" cx "    " cg "#" cx "         | " cb "67" cx "    " cr "43" cx "    " cg "C" cx "     | " cb "99" cx "    " cr "63" cx "    " cg "c" cx nl
        cb "4" cx "     " cr "4" cx "     " cg "[END OF TRANSMISSION]" cx "    | " cb "36" cx "    " cr "24" cx "    " cg "$" cx "         | " cb "68" cx "    " cr "44" cx "    " cg "D" cx "     | " cb "100" cx "   " cr "64" cx "    " cg "d" cx nl
        cb "5" cx "     " cr "5" cx "     " cg "[ENQUIRY]" cx "                | " cb "37" cx "    " cr "25" cx "    " cg "%" cx "         | " cb "69" cx "    " cr "45" cx "    " cg "E" cx "     | " cb "101" cx "   " cr "65" cx "    " cg "e" cx nl
        cb "6" cx "     " cr "6" cx "     " cg "[ACKNOWLEDGE]" cx "            | " cb "38" cx "    " cr "26" cx "    " cg "&" cx "         | " cb "70" cx "    " cr "46" cx "    " cg "F" cx "     | " cb "102" cx "   " cr "66" cx "    " cg "f" cx nl
        cb "7" cx "     " cr "7" cx "     " cg "[BELL]" cx "                   | " cb "39" cx "    " cr "27" cx "    " cg "'" cx "         | " cb "71" cx "    " cr "47" cx "    " cg "G" cx "     | " cb "103" cx "   " cr "67" cx "    " cg "g" cx nl
        cb "8" cx "     " cr "8" cx "     " cg "[BACKSPACE]" cx "              | " cb "40" cx "    " cr "28" cx "    " cg "(" cx "         | " cb "72" cx "    " cr "48" cx "    " cg "H" cx "     | " cb "104" cx "   " cr "68" cx "    " cg "h" cx nl
        cb "9" cx "     " cr "9" cx "     " cg "[HORIZONTAL TAB]" cx "         | " cb "41" cx "    " cr "29" cx "    " cg ")" cx "         | " cb "73" cx "    " cr "49" cx "    " cg "I" cx "     | " cb "105" cx "   " cr "69" cx "    " cg "i" cx nl
        cb "10" cx "    " cr "a" cx "     " cg "[LINE FEED]" cx "              | " cb "42" cx "    " cr "2a" cx "    " cg "*" cx "         | " cb "74" cx "    " cr "4a" cx "    " cg "J" cx "     | " cb "106" cx "   " cr "6a" cx "    " cg "j" cx nl
        cb "11" cx "    " cr "b" cx "     " cg "[VERTICAL TAB]" cx "           | " cb "43" cx "    " cr "2b" cx "    " cg "+" cx "         | " cb "75" cx "    " cr "4b" cx "    " cg "K" cx "     | " cb "107" cx "   " cr "6b" cx "    " cg "k" cx nl
        cb "12" cx "    " cr "c" cx "     " cg "[FORM FEED]" cx "              | " cb "44" cx "    " cr "2c" cx "    " cg "," cx "         | " cb "76" cx "    " cr "4c" cx "    " cg "L" cx "     | " cb "108" cx "   " cr "6c" cx "    " cg "l" cx nl
        cb "13" cx "    " cr "d" cx "     " cg "[CARRIAGE RETURN]" cx "        | " cb "45" cx "    " cr "2d" cx "    " cg "-" cx "         | " cb "77" cx "    " cr "4d" cx "    " cg "M" cx "     | " cb "109" cx "   " cr "6d" cx "    " cg "m" cx nl
        cb "14" cx "    " cr "e" cx "     " cg "[SHIFT OUT]" cx "              | " cb "46" cx "    " cr "2e" cx "    " cg "." cx "         | " cb "78" cx "    " cr "4e" cx "    " cg "N" cx "     | " cb "110" cx "   " cr "6e" cx "    " cg "n" cx nl
        cb "15" cx "    " cr "f" cx "     " cg "[SHIFT IN]" cx "               | " cb "47" cx "    " cr "2f" cx "    " cg "/" cx "         | " cb "79" cx "    " cr "4f" cx "    " cg "O" cx "     | " cb "111" cx "   " cr "6f" cx "    " cg "o" cx nl
        cb "16" cx "    " cr "10" cx "    " cg "[DATA LINK ESCAPE]" cx "       | " cb "48" cx "    " cr "30" cx "    " cg "0" cx "         | " cb "80" cx "    " cr "50" cx "    " cg "P" cx "     | " cb "112" cx "   " cr "70" cx "    " cg "p" cx nl
        cb "17" cx "    " cr "11" cx "    " cg "[DEVICE CONTROL 1]" cx "       | " cb "49" cx "    " cr "31" cx "    " cg "1" cx "         | " cb "81" cx "    " cr "51" cx "    " cg "Q" cx "     | " cb "113" cx "   " cr "71" cx "    " cg "q" cx nl
        cb "18" cx "    " cr "12" cx "    " cg "[DEVICE CONTROL 2]" cx "       | " cb "50" cx "    " cr "32" cx "    " cg "2" cx "         | " cb "82" cx "    " cr "52" cx "    " cg "R" cx "     | " cb "114" cx "   " cr "72" cx "    " cg "r" cx nl
        cb "19" cx "    " cr "13" cx "    " cg "[DEVICE CONTROL 3]" cx "       | " cb "51" cx "    " cr "33" cx "    " cg "3" cx "         | " cb "83" cx "    " cr "53" cx "    " cg "S" cx "     | " cb "115" cx "   " cr "73" cx "    " cg "s" cx nl
        cb "20" cx "    " cr "14" cx "    " cg "[DEVICE CONTROL 4]" cx "       | " cb "52" cx "    " cr "34" cx "    " cg "4" cx "         | " cb "84" cx "    " cr "54" cx "    " cg "T" cx "     | " cb "116" cx "   " cr "74" cx "    " cg "t" cx nl
        cb "21" cx "    " cr "15" cx "    " cg "[NEGATIVE ACKNOWLEDGE]" cx "   | " cb "53" cx "    " cr "35" cx "    " cg "5" cx "         | " cb "85" cx "    " cr "55" cx "    " cg "U" cx "     | " cb "117" cx "   " cr "75" cx "    " cg "u" cx nl
        cb "22" cx "    " cr "16" cx "    " cg "[SYNCHRONOUS IDLE]" cx "       | " cb "54" cx "    " cr "36" cx "    " cg "6" cx "         | " cb "86" cx "    " cr "56" cx "    " cg "V" cx "     | " cb "118" cx "   " cr "76" cx "    " cg "v" cx nl
        cb "23" cx "    " cr "17" cx "    " cg "[END OF TRANS. BLOCK]" cx "    | " cb "55" cx "    " cr "37" cx "    " cg "7" cx "         | " cb "87" cx "    " cr "57" cx "    " cg "W" cx "     | " cb "119" cx "   " cr "77" cx "    " cg "w" cx nl
        cb "24" cx "    " cr "18" cx "    " cg "[CANCEL]" cx "                 | " cb "56" cx "    " cr "38" cx "    " cg "8" cx "         | " cb "88" cx "    " cr "58" cx "    " cg "X" cx "     | " cb "120" cx "   " cr "78" cx "    " cg "x" cx nl
        cb "25" cx "    " cr "19" cx "    " cg "[END OF MEDIUM]" cx "          | " cb "57" cx "    " cr "39" cx "    " cg "9" cx "         | " cb "89" cx "    " cr "59" cx "    " cg "Y" cx "     | " cb "121" cx "   " cr "79" cx "    " cg "y" cx nl
        cb "26" cx "    " cr "1a" cx "    " cg "[SUBSTITUTE]" cx "             | " cb "58" cx "    " cr "3a" cx "    " cg ":" cx "         | " cb "90" cx "    " cr "5a" cx "    " cg "Z" cx "     | " cb "122" cx "   " cr "7a" cx "    " cg "z" cx nl
        cb "27" cx "    " cr "1b" cx "    " cg "[ESCAPE]" cx "                 | " cb "59" cx "    " cr "3b" cx "    " cg ";" cx "         | " cb "91" cx "    " cr "5b" cx "    " cg "[" cx "     | " cb "123" cx "   " cr "7b" cx "    " cg "{" cx nl
        cb "28" cx "    " cr "1c" cx "    " cg "[FILE SEPARATOR]" cx "         | " cb "60" cx "    " cr "3c" cx "    " cg "<" cx "         | " cb "92" cx "    " cr "5c" cx "    " cg "\\" cx "     | " cb "124" cx "   " cr "7c" cx "    " cg "|" cx nl
        cb "29" cx "    " cr "1d" cx "    " cg "[GROUP SEPARATOR]" cx "        | " cb "61" cx "    " cr "3d" cx "    " cg "=" cx "         | " cb "93" cx "    " cr "5d" cx "    " cg "]" cx "     | " cb "125" cx "   " cr "7d" cx "    " cg "}" cx nl
        cb "30" cx "    " cr "1e" cx "    " cg "[RECORD SEPARATOR]" cx "       | " cb "62" cx "    " cr "3e" cx "    " cg ">" cx "         | " cb "94" cx "    " cr "5e" cx "    " cg "^" cx "     | " cb "126" cx "   " cr "7e" cx "    " cg "~" cx nl
        cb "31" cx "    " cr "1f" cx "    " cg "[UNIT SEPARATOR]" cx "         | " cb "63" cx "    " cr "3f" cx "    " cg "?" cx "         | " cb "95" cx "    " cr "5f" cx "    " cg "_" cx "     | " cb "127" cx "   " cr "7f" cx "    " cg "[DEL]" cx nl
    );
    
    return 0;
}
