#include "calm_willow.hh"

void read_circular_buffer_blocks() {
    const int capacity = 6;
    std::vector<int> ring = {1, 2, 3, 4, 5, 6};
    int tail = 4;
    int consumed_sum = 0;
    std::vector<int> requests = {3, 4, 2, 5};
    for (int want : requests) {
        int got = 0;
        while (got < want && got < capacity) {
            consumed_sum += ring[tail];
            ring[tail] = 0;
            tail = (tail + 1) % capacity;
            got++;
        }
    }
    int result = consumed_sum;
    (void)result;
}

void detect_binary_palindrome() {
    unsigned int value = 0b101101101u;
    unsigned int reversed = 0, width = 0;
    for (unsigned int t = value; t > 0; t >>= 1) {
        reversed = (reversed << 1) | (t & 1u);
        ++width;
    }
    bool same = reversed == value && width <= 32;
    (void)same;
}

void encode_base64_text() {
    std::string data = "Man is distinguished";
    const std::string alphabet = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    std::string encoded;
    for (std::size_t i = 0; i < data.size(); i += 3) {
        unsigned int block = static_cast<unsigned int>(static_cast<unsigned char>(data[i])) << 16;
        std::size_t available = data.size() - i;
        if (available > 1) block |= static_cast<unsigned int>(static_cast<unsigned char>(data[i + 1])) << 8;
        if (available > 2) block |= static_cast<unsigned char>(data[i + 2]);
        encoded += alphabet[(block >> 18) & 0x3Fu];
        encoded += alphabet[(block >> 12) & 0x3Fu];
        encoded += available > 1 ? alphabet[(block >> 6) & 0x3Fu] : '=';
        encoded += available > 2 ? alphabet[block & 0x3Fu] : '=';
    }
    std::size_t result = encoded.size();
    (void)result;
}

void length_of_last_word() {
    std::string s = "   fly me   to   the moon  ";
    std::size_t end = s.size();
    while (end > 0 && s[end - 1] == ' ') --end;
    std::size_t start = end;
    while (start > 0 && s[start - 1] != ' ') --start;
    std::size_t length = end - start;
    (void)length;
}

void compute_even_parity_per_byte() {
    std::string data = "Parity!";
    std::vector<unsigned int> with_parity;
    for (char ch : data) {
        unsigned int byte = static_cast<unsigned char>(ch) & 0x7Fu;
        unsigned int ones = 0u;
        for (unsigned int v = byte; v != 0u; v >>= 1) ones += v & 1u;
        with_parity.push_back(byte | ((ones & 1u) << 7));
    }
    unsigned int checksum = 0u;
    for (unsigned int b : with_parity) checksum = checksum * 3u + b;
    unsigned int result = checksum;
    (void)result;
}
