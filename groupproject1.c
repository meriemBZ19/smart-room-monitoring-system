#include <stdio.h>
#include <stdint.h>
#include <unistd.h> // for sleep()

// Simulated ports
uint8_t PORTB = 0;  // Lights
uint8_t PORTC = 0;  // Fan/Alarm

// Simulated sensor inputs
uint8_t PINC = 0b00000001;  // Bit 0 represents motion sensor
uint8_t PIND = 29;          // Simulated temperature reading

// Simulated linked list of motion sensors
// Format: [motion, index_of_next_node]
uint8_t linked_sensors[] = {
    1, 2,   // Node 0: motion = 1, next = node 1
    0, 4,   // Node 1: motion = 0, next = node 2
    1, 255  // Node 2: motion = 1, next = 255 (end)
};

// ----------------------------------------
// Check motion sensor (Task C2a)
// ----------------------------------------
void check_motion() {
    uint8_t motion = PINC & 0x01;
    if (motion) {
        PORTB = 0xFF;
        printf("Motion detected → Light ON\n");
    } else {
        PORTB = 0x00;
        printf("No motion → Light OFF\n");
    }
}

// ----------------------------------------
// Check temperature sensor (Task C2a)
// ----------------------------------------
void check_temp() {
    uint8_t threshold = 30;
    if (PIND >= threshold) {
        PORTC = 0xFF;
        printf("Temperature ≥ %d°C → Alarm ON\n", threshold);
    } else {
        PORTC = 0x00;
        printf("Temperature OK → Alarm OFF\n");
    }
}

// ----------------------------------------
// Recursively scan motion nodes (Task E2)
// ----------------------------------------
void traverse_linked(uint8_t index) {
    if (index == 255) return;

    uint8_t motion = linked_sensors[index];
    uint8_t next_index = linked_sensors[index + 1];

    if (motion == 1) {
        printf("Room at index %d: Motion detected.\n", index / 2);
    }

    traverse_linked(next_index);
}

// ----------------------------------------
// Main polling loop (Task B2b)
// ----------------------------------------
int main() {
    while (1) {
        printf("\n[ System Polling ]\n");
        check_motion();
        check_temp();
        traverse_linked(0);  // Start at node 0
        printf("--------------------------\n");
        sleep(1);  // 1-second delay (Unix-style)
    }

    return 0;
}

