#define SEVEN_SEGMENT PORTB
#define SW PORTD.F0

const unsigned short SEG[10] = { 0x3F, 0x06, 0x5B, 0x4F, 0x66, 0x6D, 0x7D, 0x07, 0x7F, 0x6F };

void init() {
     TRISB = 0;
     PORTB = 0;
     TRISD.F0 = 1;
}

void main() {
     unsigned short digit_index = 0;

     init();

     while (1) {

           if (SW == 1) {
              if (digit_index < 9)
                 digit_index++;
              else
                  digit_index = 0;

              while (SW == 1);
           }

           SEVEN_SEGMENT = SEG[digit_index];
     }
}