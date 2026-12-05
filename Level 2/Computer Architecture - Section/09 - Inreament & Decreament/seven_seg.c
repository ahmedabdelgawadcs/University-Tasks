#define SEVEN_SEGMENT PORTB
#define SW1 PORTD.F0
#define SW2 PORTD.F1

const unsigned short SEG[10] = { 0x3F, 0x06, 0x5B, 0x4F, 0x66, 0x6D, 0x7D, 0x07, 0x7F, 0x6F };

void init() {
     TRISB = 0;
     PORTB = 0;
     TRISD = 0B00000011;
}

void main() {
     unsigned short digit_index = 0;

     init();

     while (1) {

           if (SW1 == 1) {
              if (digit_index < 9)
                 digit_index++;
              else
                  digit_index = 0;

              while (SW1 == 1);
           }

           if (SW2 == 1) {
              if (digit_index > 0)
                 digit_index--;
              else
                  digit_index = 9;
                  
              while (SW2 == 1);
           }

           SEVEN_SEGMENT = SEG[digit_index];
     }
}