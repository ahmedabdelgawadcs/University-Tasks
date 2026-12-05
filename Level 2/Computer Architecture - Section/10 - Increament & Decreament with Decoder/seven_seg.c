#define SEVEN_SEGMENT PORTB
#define SW1 PORTD.F0
#define SW2 PORTD.F1

void init(unsigned short init_number) {
     TRISB = 0;
     TRISD = 0B00000011;
     SEVEN_SEGMENT = init_number;
}

void main() {
     unsigned short digit = 0;

     init(digit);

     while (1) {

           if (SW1 == 1) {
              if (digit < 9)
                 digit++;
              else
                  digit = 0;

              while (SW1 == 1);
           }

           if (SW2 == 1) {
              if (digit > 0)
                 digit--;
              else
                  digit = 9;

              while (SW2 == 1);
           }

           SEVEN_SEGMENT = digit;
     }
}