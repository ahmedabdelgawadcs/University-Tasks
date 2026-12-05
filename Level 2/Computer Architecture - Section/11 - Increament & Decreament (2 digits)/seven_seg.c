#define SEVEN_SEGMENT1 PORTB
#define SEVEN_SEGMENT2 PORTC
#define SW1 PORTD.F0
#define SW2 PORTD.F1

void init() {
     TRISB = 0;
     TRISC = 0;
     TRISD = 0B00000011;
}

void main() {
     SEVEN_SEGMENT1 = 0;
     SEVEN_SEGMENT2 = 0;
     
     init();

     while (1) {
           if (SW1 == 1) {
              while (SW1 == 1);
              
              if (SEVEN_SEGMENT1 < 9)
                 SEVEN_SEGMENT1++;
              else {
                   SEVEN_SEGMENT2++;
                   SEVEN_SEGMENT1 = 0;
              }
           }

           if (SW2 == 1) {
              while (SW2 == 1);
              
              if (SEVEN_SEGMENT1 > 0)
                 SEVEN_SEGMENT1--;
              else {
                  SEVEN_SEGMENT1 = 9;
                  SEVEN_SEGMENT2--;
              }
           }
           
           if (SEVEN_SEGMENT2 == 10)
              SEVEN_SEGMENT2 = 0;
     }
}