#include "mellow_maple.h"

void test_three_points_collinear() {
    long long triples[3][6] = {{0, 0, 2, 2, 4, 4}, {0, 0, 1, 2, 3, 5}, {1, 1, 1, 1, 2, 5}};
    int collinear = 0;
    for (int i = 0; i < 3; ++i) {
        long long cross = (triples[i][2] - triples[i][0]) * (triples[i][5] - triples[i][1]) -
                          (triples[i][3] - triples[i][1]) * (triples[i][4] - triples[i][0]);
        collinear += cross == 0 ? 1 : 0;
    }
    int result = collinear;
    (void)result;
}

void simulate_traffic_light_cycle() {
    std::vector<int> durations = {5, 2, 4};
    std::vector<int> arrivals = {0, 3, 6, 8, 11, 14, 20, 25};
    int passed_on_green = 0;
    for (int t : arrivals) {
        int phase_offset = t % (durations[0] + durations[1] + durations[2]);
        int state = 0;
        while (state < 2 && phase_offset >= durations[state]) phase_offset -= durations[state++];
        if (state == 0) passed_on_green++;
    }
    int result = passed_on_green;
    (void)result;
}

void multiply_three_by_three_matrices() {
    long long a[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    long long b[3][3] = {{9, 8, 7}, {6, 5, 4}, {3, 2, 1}};
    long long c[3][3] = {};
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 3; ++j)
            for (int k = 0; k < 3; ++k) c[i][j] += a[i][k] * b[k][j];
    long long result = 0;
    for (int i = 0; i < 3; ++i) for (int j = 0; j < 3; ++j) result += c[i][j];
    (void)result;
}

void count_goldbach_pairs() {
    int even = 100;
    auto is_prime = [](int x) {
        for (int d = 2; d * d <= x; ++d) if (x % d == 0) return false;
        return x >= 2;
    };
    int pairs = 0;
    for (int p = 2; p <= even / 2; ++p) {
        if (is_prime(p) && is_prime(even - p)) ++pairs;
    }
    (void)pairs;
}

void enumerate_submasks_ascending() {
    unsigned int mask = 0b1101u;
    std::vector<unsigned int> order;
    order.push_back(0u);
    for (unsigned int sub = mask; sub != 0u; sub = (sub - 1u) & mask) {
        order.push_back(sub);
    }
    for (std::size_t i = 0; i < order.size(); ++i) {
        for (std::size_t j = i + 1; j < order.size(); ++j) {
            if (order[j] < order[i]) {
                unsigned int tmp = order[i];
                order[i] = order[j];
                order[j] = tmp;
            }
        }
    }
    std::size_t result = order.size();
    (void)result;
}

void collect_triples() {
    std::vector<int> values;
    for (int i = 1; i <= 5; ++i) values.push_back(i * 3);
    int total = 0;
    for (std::size_t i = 0; i < values.size(); ++i) total += values[i];
    (void)total;
}

void find_primitive_root_small() {
    int p = 23;
    int root = -1;
    for (int g = 2; g < p && root < 0; ++g) {
        std::vector<char> reached(static_cast<std::size_t>(p), 0);
        long long v = 1;
        int distinct = 0;
        for (int k = 1; k < p; ++k) {
            v = v * g % p;
            if (!reached[static_cast<std::size_t>(v)]) { reached[static_cast<std::size_t>(v)] = 1; ++distinct; }
        }
        if (distinct == p - 1) root = g;
    }
    (void)root;
}

void sum_pascal_triangle_entries() {
    const int rows = 10;
    std::vector<std::vector<long long>> triangle;
    long long total = 0;
    for (int r = 0; r < rows; ++r) {
        std::vector<long long> line(static_cast<std::size_t>(r + 1), 1);
        for (int k = 1; k < r; ++k) line[k] = triangle[r - 1][k - 1] + triangle[r - 1][k];
        for (long long v : line) total += v;
        triangle.push_back(line);
    }
    long long result = total;
    (void)result;
}

void reorganize_string_no_adjacent() {
    std::string s = "aabbc";
    int freq[26] = {0};
    for (char c : s) ++freq[c - 'a'];
    std::string result;
    int prev = -1;
    for (std::size_t step = 0; step < s.size(); ++step) {
        int pick = -1;
        for (int k = 0; k < 26; ++k)
            if (k != prev && freq[k] > 0 && (pick < 0 || freq[k] > freq[pick])) pick = k;
        if (pick < 0) { result.clear(); break; }
        result.push_back(static_cast<char>('a' + pick));
        --freq[pick];
        prev = pick;
    }
    (void)result;
}

void morse_code_encode_text() {
    std::string text = "sos help";
    const char* table[26] = {".-", "-...", "-.-.", "-..", ".", "..-.", "--.", "....", "..", ".---", "-.-", ".-..", "--",
                             "-.", "---", ".--.", "--.-", ".-.", "...", "-", "..-", "...-", ".--", "-..-", "-.--", "--.."};
    std::string morse;
    for (char c : text) {
        if (c >= 'A' && c <= 'Z') c = static_cast<char>(c + 32);
        if (c >= 'a' && c <= 'z') {
            if (!morse.empty()) morse.push_back(' ');
            morse += table[c - 'a'];
        } else if (c == ' ') {
            morse += "  ";
        }
    }
    (void)morse.size();
}

void compute_even_parity_bit() {
    unsigned int byte = 0x9Bu;
    unsigned int folded = byte ^ (byte >> 4);
    folded ^= folded >> 2;
    folded ^= folded >> 1;
    int result = static_cast<int>(folded & 1u);
    (void)result;
}

void ternary_search_unimodal() {
    int curve[15];
    for (int x = 0; x < 15; ++x) curve[x] = -(x - 9) * (x - 9) + 40 + (x % 2);
    int lo = 0, hi = 14;
    int iterations = 0;
    while (hi - lo > 2) {
        int m1 = lo + (hi - lo) / 3;
        int m2 = hi - (hi - lo) / 3;
        if (curve[m1] < curve[m2]) lo = m1 + 1;
        else hi = m2 - 1;
        ++iterations;
    }
    int best = lo;
    for (int k = lo + 1; k <= hi; ++k) if (curve[k] > curve[best]) best = k;
    (void)iterations;
    (void)best;
}
