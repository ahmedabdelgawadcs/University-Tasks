#define SEVEN_SEGMENT PORTB

const char SEG[10] = { 0x3F, 0x06, 0x5B, 0x4F, 0x66, 0x6D, 0x7D, 0x07, 0x7F, 0x6F };

void init() {
     TRISB = 0;
     PORTB = 0;
}

void main() {
     init();

     while (1) {
           short i = 0;

           for (; i < 10; i++) {
               SEVEN_SEGMENT = SEG[i];
               Delay_ms(1000);
           }

     }
}