#include "MyString.h"
#include<iostream>
#include <sstream>
#include <iomanip>



MyString::MyString(std::string any_string):_value{any_string}
{
}

MyString::~MyString()
{
}

void MyString::print() const{
    std::cout<<this->_value<<std::endl;
}

short MyString::count_words_of_string(const std::string &s){
    std::string word;
    int counter{};

    for (char val : s) {
        if (val != ' ')
            word.push_back(val);
        else {
            if (!word.empty()) {
                ++counter;
                word.clear();
            }
        }
    }

    if (!word.empty()) {
        ++counter;
    }

    return counter;
}


short MyString::count_words_of_string() const {
    return count_words_of_string(_value);
}

int MyString::count_capital_letters(const std::string &s){
    int counter{};
    for(const auto &val: s){
        unsigned char uch=static_cast<unsigned char>(val);
        if(std::isupper(uch))
            ++counter;
    }
    return counter;
}

int MyString::count_capital_letters() const{
    return count_capital_letters(_value);
}

int MyString::count_small_letters(const std::string &s){
    int counter{};
    for(const auto &val: s){
        unsigned char uch=static_cast<unsigned char>(val);
        if(std::islower(uch))
            ++counter;
    }
    return counter;
}

int MyString::count_small_letters() const {
    return count_small_letters(_value);
}

int MyString::count_letter_in_string(const char &ch,const std::string &s){
    int counter{};
    for(const char &val:s){
        if(ch==val)
            ++counter;
    }
    return counter;
}

int MyString::count_letter_in_string(const char &ch) const {
   return count_letter_in_string(ch,_value);
}

char MyString::_inverted_charachter_case (char ch){
    unsigned char uch= static_cast<unsigned char>(ch);
    if(std::isupper(uch))
        return static_cast<char>(std::tolower(uch));
    else if (std::islower(uch))
        return static_cast<char>(std::toupper(uch));
    else
        return ch;
}

int MyString::count_letter_in_string_matchcase(char ch,const std::string &s){
    char ch2 = _inverted_charachter_case(ch);
    int counter{};
    for(char val:s){
        if(ch==val||ch2==val)
            ++counter;
    }
    return counter;

}

int MyString::count_letter_in_string_matchcase(char ch) const {
    return count_letter_in_string_matchcase(ch,_value);
}

bool MyString::_check_vowels(char ch1){
    char ch3 =_inverted_charachter_case(ch1);
    char vowels[5] {'a','e','i','o','u'};
    for(const auto &ch2:vowels){
        if(ch1==ch2||ch3==ch2)
            return true;
    }
    return false;
}

int MyString::count_vowels(const std::string &s){
    int counter{};
    for(auto val:s){
        if(_check_vowels(val))
            ++counter;
    }
    return counter;
}

int MyString::count_vowels() const {
    return count_vowels(_value);
}

std::string& MyString::make_fist_letter_capital_in_each_word_using_string_stream (std::string &s){
    std::istringstream iss {s};
    std::string scanner{};
    std::string keeper {};
    while(iss>>scanner){
        scanner[0] = static_cast<char>(std::toupper(static_cast<unsigned char>(scanner[0])));
        keeper+=scanner + " ";
    }
    s.clear();
    s=keeper;
    return s ;
}

void MyString::make_fist_letter_capital_in_each_word_using_string_stream () {
    std::istringstream iss {_value};
    std::string scanner{};
    std::string keeper{};

    while(iss>>scanner){
        scanner[0] = static_cast<char>(std::toupper(static_cast<unsigned char>(scanner[0])));
        keeper+=scanner + " ";
    }
    _value = keeper;
}

std::string& MyString::make_fist_letter_capital_in_each_word (std::string &s){

    bool new_word=true;
    for(char &ch:s)
        if(std::isspace(static_cast<unsigned char>(ch)))
            new_word=true;
        else{
            if(new_word)
                ch=static_cast<signed char>(std::toupper(static_cast<unsigned char>(ch)));
            new_word=false;
        }
    return s;

}

void MyString::make_fist_letter_capital_in_each_word () {
    bool new_word=true;
    for(char &ch:_value)
        if(std::isspace(static_cast<unsigned char>(ch)))
            new_word=true;
        else{
            if(new_word)
                ch=static_cast<signed char>(std::toupper(static_cast<unsigned char>(ch)));
            new_word=false;
        }
}

std::string& MyString::make_fist_letter_small_in_each_word (std::string &s){

    bool new_word=true;
    for(char &ch:s)
        if(std::isspace(static_cast<unsigned char>(ch)))
            new_word=true;
        else{
            if(new_word)
                ch=static_cast<signed char>(std::tolower(static_cast<unsigned char>(ch)));
            new_word=false;
        }
    return s;

}

void MyString::make_fist_letter_small_in_each_word (){

    bool new_word=true;
    for(char &ch:_value)
        if(std::isspace(static_cast<unsigned char>(ch)))
            new_word=true;
        else {
            if(new_word)
                ch=static_cast<signed char>(std::tolower(static_cast<unsigned char>(ch)));
            new_word=false;
        }

}

std::string& MyString::make_all_letters_capital (std::string &s){
    for(char &val1:s){
        unsigned char val2=static_cast<unsigned char>(val1);
        val1=static_cast<char>(std::toupper(val2));
    }
    return s;
}

void MyString::make_all_letters_capital (){
    for(char &val1:_value) {
        unsigned char val2=static_cast<unsigned char>(val1);
        val1=static_cast<char>(std::toupper(val2));
    }
}

std::string& MyString::make_all_letters_small (std::string &s){
    for(char &val1:s){
        unsigned char val2=static_cast<unsigned char>(val1);
        val1=static_cast<char>(std::tolower(val2));
    }
    return s;
}

void MyString::make_all_letters_small (){
    for(char &val1:_value){
        unsigned char val2=static_cast<unsigned char>(val1);
        val1=static_cast<char>(std::tolower(val2));
    }
}

std::string& MyString::invert_all_letters (std::string &s){
    for(char &val1:s){
        val1=_inverted_charachter_case(val1);
    }
    return s;
}

void MyString::invert_all_letters (){
    for(char &val1:_value){
        val1=_inverted_charachter_case(val1);
    }
}

void MyString::print_vowels_in_string(const std::string &s){
    std::cout<<"Vowls in a  String are :  ";
    for(auto val:s){
        if(_check_vowels(val))
            std::cout<<std::setw(5)<<std::left<<val;
    }
}

void MyString::print_vowels_in_string(){
    std::cout<<"Vowls in a  String are :  ";
    for(auto val:_value){
        if(_check_vowels(val))
            std::cout<<std::setw(5)<<std::left<<val;
    }
}

void MyString::print_words_in_string(const std::string &s) {
    std::cout<<"Words in a  String are :  ";

    std::string word;
    for(char val : s){
        if (val != ' ')
            word.push_back(val);
        else{
            if (!word.empty()) {
                std::cout << word << '\n';
                word.clear();
            }
        }
    }

    if (!word.empty()) {
        std::cout << word << '\n';
    }

}

void MyString::print_words_in_string(){
    print_words_in_string(_value);

}

int MyString::count_words_of_string_using_stringstream(const std::string &s) {
    std::istringstream iss(s);
    std::string word{};
    int counter{};
    while (iss>>word) {
        counter++;
    }
    return counter;
}

int MyString::count_words_of_string_using_stringstream() {
   return count_words_of_string_using_stringstream(_value);
}

std::vector<std::string> MyString::split_word_in_string(std::string s, std::string delim){
    std::vector<std::string> vString;
    std::size_t pos{};
    std::string word;
    while((pos=s.find(delim))!=std::string::npos){
        word=s.substr(0,pos);
        if(word!=""){
            vString.push_back(word);
        }
        s.erase(0, pos + delim.length());
    }
    if (s!=""){
        vString.push_back(s);
    }

    return vString;

}

std::vector<std::string> MyString::split_word_in_string(std::string delim) {
    return split_word_in_string(_value, delim);
}

std::string MyString::trim_left(const std::string &s) {
    for(std::size_t i{};i<s.length();++i){
        if(s.at(i)!=' ')
            return s.substr(i,s.length()-i);
    }
    return "";
}

void MyString::trim_left() {
    std::size_t i = 0;

    while (i < _value.length() && _value[i] == ' ') {
        ++i;
    }

    _value = _value.substr(i);
}

 std::string MyString::trim_right(const std::string &s){
    for(std::size_t i{s.length()-1};i>=0;--i){
        if(s.at(i)!=' ')
            return s.substr(0,i+1);
    }
    return "";
}

void MyString::trim_right() {
    std::size_t i = _value.length();
    while (i>0 &&_value[i-1]==' ') {
        i--;
    }

}

std::string MyString::trim (const std::string &s){
    return trim_left(trim_right(s));
}

void MyString::trim() {
    trim_left();
    trim_right();
}

std::string MyString::join_string (const std::vector<std::string>&vWords,std::string delim){
    std::string words;
    for(auto val:vWords){
        words+=val+delim;
    }
    return words.substr(0,words.length()-delim.length());
}

std::string MyString::reverse_words(std::vector<std::string> vWords, std::string delim){
    std::string words;
    while (!vWords.empty()) {
        words+=vWords.back()+delim;
        vWords.pop_back();
    }
    return words.substr(0,(words.length()-delim.length()));
}

void MyString::replace_word_in_string_using_builtInFunction(std::string &line,std::string word_to_replace,std::string new_word){

    size_t pos=line.find(word_to_replace);

    while(pos!=std::string::npos){
        line.replace(pos,word_to_replace.length(),new_word);
        pos=line.find(word_to_replace);
    }
}

void MyString::replace_word_in_string_using_builtInFunction(std::string word_to_replace,std::string new_word) {
    replace_word_in_string_using_builtInFunction(_value,word_to_replace,new_word);
}

std::string MyString::replace_word_in_string_using_MyFunction(std::string &line,std::string word_to_replace,std::string new_word,bool match_case){
    std::vector<std::string> vWords;
    vWords=split_word_in_string(line," ");
    for(auto &val:vWords){
        if(match_case){
            if(val==word_to_replace)
                val=new_word;
        }else{
            if(make_all_letters_small(val)==make_all_letters_small(word_to_replace))
                val=new_word;
        }
    }
    return join_string(vWords," ");
}

void MyString::remove_punctuations (std::string &line){
    for(auto &val:line){
        unsigned char uch= static_cast<unsigned char>(val);
        if(std::ispunct(uch))
            val=' ';
    }
}

void MyString::remove_punctuations () {
    remove_punctuations(_value);
}