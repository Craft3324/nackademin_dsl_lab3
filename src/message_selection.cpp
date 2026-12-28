#include "message_selection.hpp"

#include <algorithm>

std::vector<int> select_max_messages(const std::vector<Message>& messages, int byte_budget) {
    // Implementera greedy-urvalet
    // std::sort får användas, men indatavektorn får inte ändras
    std::vector<Message> sorted_messages = messages;
    std::sort(
        sorted_messages.begin(),
        sorted_messages.end(),
        [](const Message& a, const Message& b) {
            if (a.bytes != b.bytes) {
                return a.bytes < b.bytes;
            }
            return a.id < b.id;
        }
    );

    std::vector<int> selected_ids;
    int remaining_budget = byte_budget;

    for (const Message& message : sorted_messages) {
        if (message.bytes <= remaining_budget) {
            selected_ids.push_back(message.id);
            remaining_budget -= message.bytes;
        }
    }
    return selected_ids;
}
