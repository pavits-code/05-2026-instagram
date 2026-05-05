#include "unfollow.hpp"

using namespace std;

vector<string> * read_followers(string filename) {
    ifstream followers(filename);
    assert(followers.is_open());

    vector<string> * vec = new vector<string>;
    string line;

    getline(followers, line);
    getline(followers, line);
    assert(line == "Followers");

    while (getline(followers, line)) {
        vec->push_back(line);
        getline(followers, line);
    }

    followers.close();

    return vec;
}

vector<string> * read_following(string filename) {
    ifstream following(filename);
    assert(following.is_open());

    vector<string> * vec = new vector<string>;
    string line;

    getline(following, line);
    getline(following, line);
    assert(line == "Following");

    getline(following, line);
    getline(following, line);

    while (getline(following, line)) {
        vec->push_back(line);
        getline(following, line);
        getline(following, line);
    }

    following.close();

    return vec;
}

vector<string> * find_mismatches(
    vector<string> * followers, vector<string> * following
) {
    assert(followers);
    assert(following);

    vector<string> * vec = new vector<string>;

    for (int i = 0; i < following->size(); i++) {
        string victim = following->at(i);
        bool found = false;

        for (int j = 0; j < followers->size(); j++) {
            if (victim == followers->at(j)) {
                found = true;
                break;
            }
        }

        if (!found) {
            vec->push_back(victim);
        }
    }

    return vec;
}

void print_vector(vector<string> * vec, string filename) {
    // if there is a filename
    if (filename != "") {
        ofstream output(filename);
        assert(output.is_open());

        output << "Users to unfollow:" << endl;
        for (int i = 0; i < vec->size(); i++) {
            output << "  " << vec->at(i) << endl;
        }

        return;
    }

    // if no filename
    cout << "Users to unfollow:" << endl;
    for (int i = 0; i < vec->size(); i++) {
        cout << "  " << vec->at(i) << endl;
    }
}