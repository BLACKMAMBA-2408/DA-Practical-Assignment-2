#include <iostream>
#include <vector>
#include <string>
#include <bitset>

using namespace std;

const int OFFSET = 8000;
const int MAX_COORD = 16001;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    int tx, ty;
    if (!(cin >> s >> tx >> ty)) return 0;

    vector<int> segments;
    int count = 0;
    for (char c : s) {
        if (c == 'F') count++;
        else {
            segments.push_back(count);
            count = 0;
        }
    }
    segments.push_back(count);

    bitset<MAX_COORD> dx, dy;

    int first_move = segments[0];
    dx[first_move + OFFSET] = 1;

    dy[OFFSET] = 1;

    bool to_x_axis = false;
    for (size_t i = 1; i < segments.size(); ++i) {
        int d = segments[i];

        if (d == 0) {
            to_x_axis = !to_x_axis;
            continue;
        }

        if (to_x_axis) {
            dx = (dx << d) | (dx >> d);
        } else {
            dy = (dy << d) | (dy >> d);
        }
        to_x_axis = !to_x_axis;
    }

    if (dx[tx + OFFSET] && dy[ty + OFFSET]) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }

    return 0;
}
