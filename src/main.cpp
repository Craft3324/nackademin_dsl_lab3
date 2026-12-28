#include <iostream>
#include <vector>

#include "message_selection.hpp"

int main() {
    const std::vector<Message> messages{{1, 6}, {2, 4}, {3, 3}, {4, 2}};
    const std::vector<int> selected = select_max_messages(messages, 10);

    std::cout << "Valda id:";
    for (int id : selected) {
        std::cout << ' ' << id;
    }
    std::cout << '\n';
}
