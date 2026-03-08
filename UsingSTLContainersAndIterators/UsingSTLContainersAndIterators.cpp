

#include <iostream>
#include <queue>
#include <stack>
#include <vector>
#include <algorithm>
#include <random>


void UsingVector() {
    std::vector<int> container;

    container.push_back(1);
    container.push_back(2);
    container.push_back(3);

    std::random_device rd;
    std::mt19937 gen(rd());

    std::cout << "Shuffeling..." << std::endl;
    std::shuffle(container.begin(), container.end(), gen);
    for (const int& i : container) {
        std::cout << i << " ";
    }
    puts("");

    std::cout << "Sorting..." << std::endl;
    std::sort(container.begin(), container.end());
    for (const int& i : container) {
        std::cout << i << " ";
    }
    puts("");
}

void UsingStack() {
    std::stack<int> container;

    container.push(1);
    container.push(2);
    container.push(3);
    container.push(4);
    container.push(5);

    std::cout << "Stack: " << std::endl;
    const u_long size = container.size();
    for (int i = 0; i < size; i++) {
        std::cout << container.top() << std::endl;
        container.pop();
    }
    std::cout << container.size() << std::endl;
}

void UsingQueue() {
    std::queue<int> container;

    container.push(1);
    container.push(2);
    container.push(3);
    container.push(4);
    container.push(5);
    container.push(6);


    std::cout << "Queue: " << std::endl;
    const u_long size = container.size();
    for (int i = 0; i < size; i++) {
        std::cout << container.front() << std::endl;
        container.pop();
    }
    std::cout << container.size() << std::endl;
}

void UsingSTLContainersAndIterators() {

    UsingVector();
    UsingStack();
    UsingQueue();



}
