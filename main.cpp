#include <deque>
#include <iostream>

#include "DoublyCircularList.h"

int main() {
    std::deque<DoublyCircularList<int>> lists;

    lists.emplace_back();
    lists.emplace_back();

    try {
        lists[0].insertAfter(10);
        lists[0].insertAfter(20);
        lists[0].insertBefore(5);

        std::cout << "List 0: " << lists[0] << '\n';

        lists[0].next();
        std::cout << "After next: " << lists[0] << '\n';

        lists[0].removeCurrent();
        std::cout << "After removeCurrent: " << lists[0] << '\n';

        lists[1].insertAfter(100);
        lists[1].insertAfter(200);

        std::cout << "List 1: " << lists[1] << '\n';

        DoublyCircularList<int> copy = lists[0];
        std::cout << "Copy: " << copy << '\n';

        DoublyCircularList<int> moved = std::move(copy);
        std::cout << "Moved: " << moved << '\n';
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << '\n';
    }

    try {
        DoublyCircularList<int> empty;
        empty.removeCurrent();
    }
    catch (const std::exception& e) {
        std::cerr << "Caught exception: " << e.what() << '\n';
    }

    std::cout << "Program continues.\n";

    return 0;
}
