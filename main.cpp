#include <sodium.h>
#include <iostream>

int main() {
    if (sodium_init() < 0) {
        std::cerr << "libsodium failed to initialize!" << std::endl;
        return 1;
    }

    std::cout << "libsodium initialized successfully." << std::endl;

    unsigned char buf[8];
    randombytes_buf(buf, sizeof buf);

    std::cout << "Random bytes: ";
    for (unsigned char b : buf) {
        printf("%02x", b);
    }
    std::cout << std::endl;

    return 0;
}