#ifndef MESSAGE_SELECTION_HPP
#define MESSAGE_SELECTION_HPP

#include <vector>

struct Message {
    int id;
    int bytes;
};

std::vector<int> select_max_messages(
    const std::vector<Message>& messages,
    int byte_budget
);

#endif
