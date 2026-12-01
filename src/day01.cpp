 #include "day01.hpp"

namespace day01 {
  int solution(const int &part) {
    std::ifstream file;

    if (!readFile(file, 1)) {
      exit(1);
    }

    std::string line;
    std::unordered_map<int, int> counter;

    while(std::getline(file, line)) {
      int number = std::stoi(line);

      counter[number]++;
    }

    std::vector<std::pair<int, int>> v(counter.begin(), counter.end());
    std::sort(v.begin(), v.end(), [](auto &a, auto &b) { return a.second > b.second; });

    int totalPartOne = 1;
    int totalPartTwo = 1;

    for (int i = 0; i < 3; i++) {
      totalPartOne *= v[i].first;
    }

    for (int i = v.size() - 1; i > v.size() - 4; i--) {
      totalPartTwo *= v[i].first;
    }

    return part == 1 ? totalPartOne : totalPartTwo;
  }
}