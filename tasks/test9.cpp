#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

namespace Library {

    class Book {
    private:
        std::string title;
        std::string author;
        int year;
    public:
        Book(const std::string& t, const std::string& a, int y)
                : title(t), author(a), year(y) {}

        std::string getTitle() const { return title; }
        std::string getAuthor() const { return author; }
        int getYear() const { return year; }
    };

    std::vector<Book> books;

    void addBook(const Book& book) {
        books.push_back(book);
    }

    void listBooks() {
        for (const auto& book : books) {
            std::cout << "Title: " << book.getTitle()
                      << ", Author: " << book.getAuthor()
                      << ", Year: " << book.getYear() << std::endl;
        }
    }

}

namespace Utils {

    std::string toUpperCase(const std::string& str) {
        std::string upperStr = str;
        std::transform(
                upperStr.begin(), upperStr.end(),
                upperStr.begin(),
                [](unsigned char c) { return std::toupper(c); }
        );
        return upperStr;
    }

    void printLine() {
        std::cout << std::string(50, '-') << std::endl;
    }

}

