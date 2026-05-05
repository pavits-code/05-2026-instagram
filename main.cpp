#include "unfollow.hpp"

using namespace std;

// FORMAT: ./main.exe [follower file] [following file] [optional: final file]
int main(int argv, char* argc[]) {
    assert(argv == 3 || argv == 4);

    string follower_file = argc[1];
    string following_file = argc[2];
    string final_file = "";
    if (argv == 4) {
        final_file = argc[3];
    }

    vector<string> * followers = read_followers(follower_file);
    vector<string> * following = read_following(following_file);
    vector<string> * mismatches = find_mismatches(followers, following);

    delete followers;
    delete following;

    print_vector(mismatches, final_file);
    delete mismatches;

    return 0;
}