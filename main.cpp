#include <iostream>
#include <list>
#include <algorithm>
#include <string>
#include <sstream>

using namespace std;

list<list<string>> generate_permutations(list<string> s);
list<string> duplicate_handling(list<string> &s);
void print_permutations(const list<list<string>> &s);

int main(int argc, char* argv[]) {
    list<string> inputList;
    string aLine, aString;
    //  read in strings from stdin
    cout << "Enter strings, separated by a space:";
    getline(cin, aLine);  //  read a line from keyboard
    istringstream iss(aLine);  //  convert aLine to an istringstream obj
    //  parse each string
    while (iss >> aString)
    {
        inputList.push_back(aString);
    }
    auto permutations = generate_permutations(inputList);
    //  print permutations to stdout
    print_permutations(permutations);
    return 0;
}

//  generate_permutations must return this type because
//  the resulting list is going to contain all the permutations,
//  each permutation being a list of strings.
list<list<string>> generate_permutations(list<string> s) {
    cout << "\n";
    list<list<string>> final;
    duplicate_handling(s);
    do {
        final.push_back(s);
    } while (next_permutation(s.begin(), s.end()));
    return final;
}

//  I used an iterator within an iterator to separate and add the count
//  for each instance.
void print_permutations(const list<list<string>> &s) {
    int i = 1;

    for (auto &a : s) {
        cout << i << ". ";
        for (auto &b : a) {
            cout << b << " ";
        }
        cout << "\n";
        i++;
    }
}

list<string> duplicate_handling(list<string> &s) {
    s.sort();
    s.unique();  //  unique removes adjacent duplicates
    return s;
}
