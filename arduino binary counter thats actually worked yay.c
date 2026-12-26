const int pins[4] = {8, 7, 4, 2};

void aff(const int p[4]) {
    for (int i = 0; i < 4; i++) {
        digitalWrite(pins[i], p[i] ? HIGH : LOW);
    }
    delay(2000);
}

void setup() {
    for (int i = 0; i < 4; i++) {
        pinMode(pins[i], OUTPUT);
    }
}

void loop() {
    int p[4] = {0, 0, 0, 0};

    for (int count = 0; count < 16; count++) {
        aff(p);

        for (int i = 0; i < 4; i++) {
            if (p[i] == 0) {
                p[i] = 1;
                break;
            }
            p[i] = 0;
        }
    }
}