#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <numeric>

struct Task {
    std::string description;
    bool done{false};
};

class TaskList {
public:
    void add(std::string description) {
        tasks_.push_back(Task{std::move(description), false});
    }

    void complete(std::size_t index) {
        if (index >= tasks_.size()) {
            throw std::out_of_range("task index out of range");
        }
        tasks_[index].done = true;
    }

    std::size_t pending_count() const {
        return std::count_if(tasks_.begin(), tasks_.end(),
                             [](const Task& t) { return !t.done; });
    }

    void print() const {
        for (std::size_t i = 0; i < tasks_.size(); ++i) {
            const auto& task = tasks_[i];
            std::cout << (i + 1) << ". [" << (task.done ? 'x' : ' ') << "] "
                      << task.description << '\n';
        }
    }

private:
    std::vector<Task> tasks_;
};

int main() {
    TaskList list;

    list.add("Learn C++ basics");
    list.add("Build a small project");
    list.add("Push code to GitHub");

    list.complete(0);

    std::cout << "My tasks (" << list.pending_count() << " remaining):\n";
    list.print();

    return 0;
}
