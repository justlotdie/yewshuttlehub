#include "calm_willow.hh"

extern "C" int amber_signal();
extern "C" void verdant_crescent();
extern "C" void lunar_beacon();
extern "C" void serene_meadow();

static void run_ops() {
    read_circular_buffer_blocks();
    detect_binary_palindrome();
    encode_base64_text();
    length_of_last_word();
    compute_even_parity_per_byte();
}

int main() {
    run_ops();
    verdant_crescent();
    lunar_beacon();
    serene_meadow();
    return amber_signal();
}
