#ifndef _MYSTRING_H_
#define _MYSTRING_H_

#include<string>
#include <vector>
class MyString {
    std::string _value;
    static char _inverted_charachter_case (char ch);
    static bool _check_vowels(char ch1);

public:
    MyString(std::string any_string="");
    ~MyString();

    void print() const;
    static short count_words_of_string(const std::string &s);
    short count_words_of_string() const;
    static int count_capital_letters(const std::string &s);
    int count_capital_letters() const;
    static int count_small_letters(const std::string &s);
    int count_small_letters() const;
    static int count_letter_in_string(const char &ch,const std::string &s);
    int count_letter_in_string(const char &ch) const;
    static int count_letter_in_string_matchcase(char ch,const std::string &s);
    int count_letter_in_string_matchcase(char ch) const;
    static int count_vowels(const std::string &s);
    int count_vowels() const;
    static  std::string& make_fist_letter_capital_in_each_word_using_string_stream (std::string &s);
    void make_fist_letter_capital_in_each_word_using_string_stream ();
    static std::string& make_fist_letter_capital_in_each_word (std::string &s);
    void make_fist_letter_capital_in_each_word ();
    static  std::string& make_fist_letter_small_in_each_word (std::string &s);
    void make_fist_letter_small_in_each_word ();
    static std::string& make_all_letters_capital (std::string &s);
    void make_all_letters_capital ();
    static std::string& make_all_letters_small (std::string &s);
    void make_all_letters_small ();
    static std::string& invert_all_letters (std::string &s);
    void invert_all_letters ();
    static void print_vowels_in_string(const std::string &s);
    void print_vowels_in_string();
    static void print_words_in_string(const std::string &s);
    void print_words_in_string();
    static int count_words_of_string_using_stringstream(const std::string &s);
    int count_words_of_string_using_stringstream();
    static std::vector<std::string> split_word_in_string(std::string s, std::string delim);
    std::vector<std::string> split_word_in_string(std::string delim);
    static std::string trim_left(const std::string &s);
    void trim_left();
    static std::string trim_right(const std::string &s);
    void trim_right();
    static std::string trim(const std::string &s);
    void trim() ;
    static std::string join_string (const std::vector<std::string>&vWords,std::string delim);
    static std::string reverse_words(std::vector<std::string> vWords, std::string delim);
    static void replace_word_in_string_using_builtInFunction(std::string &line,std::string word_to_replace,std::string new_word);
    void replace_word_in_string_using_builtInFunction(std::string word_to_replace,std::string new_word);
    static std::string replace_word_in_string_using_MyFunction(std::string &line,std::string word_to_replace,std::string new_word,bool match_case);
    static void remove_punctuations (std::string &line);
    void remove_punctuations ();



















};

#endif // _MYSTRING_H_
