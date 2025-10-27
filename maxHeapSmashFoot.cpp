#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> heap;
    char cmd;
    int x;

    while (cin >> cmd) {
        if (cmd == 'a') {
            cin >> x;
            heap.push_back(x);
            push_heap(heap.begin(), heap.end()); // max heap โดยค่า default
        }
        else if (cmd == 'p') {
            if (heap.empty()) {
                cout << "EMPTY" << endl;
                continue;
            }
            for (int i = 0; i < heap.size(); i++) {
                cout << heap[i] << " ";
            }
            cout << endl;
        }
        else if (cmd == 's') {
            if (heap.size() < 2) {
                cout << "EMPTY" << endl;
                continue;
            }

            // ดึงค่าสูงสุดตัวแรก
            pop_heap(heap.begin(), heap.end());
            int first = heap.back();
            heap.pop_back();

            // ดึงค่าสูงสุดตัวที่สอง
            pop_heap(heap.begin(), heap.end());
            int second = heap.back();
            heap.pop_back();

            int diff = first - second;
            if (diff != 0) {
                heap.push_back(diff);
                push_heap(heap.begin(), heap.end());
            }

            cout << diff << endl;
        }
        else if (cmd == 'x') {
            break;
        }
    }

    return 0;
}
