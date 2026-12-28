#include <iostream>
#include <string>
#include <vector>

#include "message_selection.hpp"

namespace {

int failed_tests = 0;

void expect(bool condition, const std::string& description) {
    if (condition) {
        std::cout << "GODKÄNT: " << description << '\n';
    } else {
        std::cout << "FEL: " << description << '\n';
        ++failed_tests;
    }
}

bool same_messages(const std::vector<Message>& left, const std::vector<Message>& right) {
    if (left.size() != right.size()) {
        return false;
    }

    for (std::size_t index = 0; index < left.size(); ++index) {
        if (left[index].id != right[index].id || left[index].bytes != right[index].bytes) {
            return false;
        }
    }
    return true;
}

} // namespace

int main() {
    expect(select_max_messages({}, 0).empty(), "Tom lista och budget 0 ger tomt resultat");
    expect(
        select_max_messages({{1, 4}}, 4) == std::vector<int>{1},
        "Ett meddelande som ryms väljs"
    );
    expect(select_max_messages({{1, 5}}, 4).empty(), "Ett meddelande som inte ryms väljs inte");

    const std::vector<Message> example{{1, 6}, {2, 4}, {3, 3}, {4, 2}};
    expect(
        select_max_messages(example, 10) == std::vector<int>({4, 3, 2}),
        "Exemplet väljer maximalt antal meddelanden"
    );

    const std::vector<Message> unsorted{{40, 5}, {10, 2}, {30, 4}, {20, 3}};
    const std::vector<Message> original = unsorted;
    expect(
        select_max_messages(unsorted, 9) == std::vector<int>({10, 20, 30}),
        "Osorterad indata behandlas i greedy-ordning"
    );
    expect(same_messages(unsorted, original), "Indatavektorn ändras inte");

    expect(
        select_max_messages({{7, 3}, {2, 3}, {5, 3}}, 6) == std::vector<int>({2, 5}),
        "Lägre id prioriteras vid samma storlek"
    );
    expect(
        select_max_messages({{3, 1}, {1, 4}, {2, 2}}, 20) == std::vector<int>({3, 2, 1}),
        "Alla meddelanden väljs när budgeten räcker"
    );
    expect(
        select_max_messages({{1, 6}, {2, 7}, {3, 8}}, 5).empty(),
        "Tom vektor returneras när inget meddelande ryms"
    );
    expect(
        select_max_messages({{1, 1}, {2, 1}, {3, 1}}, 0).empty(),
        "Positiva meddelandestorlekar ryms inte i budget 0"
    );

    if (failed_tests == 0) {
        std::cout << "\nAlla tester är godkända\n";
        return 0;
    }

    std::cout << "\nAntal underkända tester: " << failed_tests << '\n';
    return 1;
}
