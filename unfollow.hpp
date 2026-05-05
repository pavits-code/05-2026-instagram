#ifndef UNFOLLOW_HPP
#define UNFOLLOW_HPP

#include <string>
#include <iostream>
#include <fstream>
#include <vector>
#include <cstdlib>
#include <cassert>
using namespace std;

/*
REQUIRES: filename is a valid file name.
EFFECTS: returns a pointer to a list of followers as a heap-allocated vector.
NOTE: make sure to call delete after done using.
*/
vector<string> * read_followers(string filename);

/*
REQUIRES: filename is a valid file name.
EFFECTS: returns a pointer to a list of followers as a heap-allocated vector.
NOTE: make sure to call delete after done using.
*/
vector<string> * read_following(string filename);

/*
REQUIRES: followers and following are valid, heap-allocated vectors.
EFFECTS: returns a pointer to a list of members in following that don't appear 
in followers.
*/
vector<string> * find_mismatches(
    vector<string> * followers, vector<string> * following
);

/*
REQUIRES: vec is a valid vector and filename is either "" or a valid filename.
MODIFIES: cout OR filename.
EFFECTS: if filename is "", prints the contents of vec to cout; otherwise, prints
contents of vec to filename.
*/
void print_vector(vector<string> * vec, string filename);

#endif