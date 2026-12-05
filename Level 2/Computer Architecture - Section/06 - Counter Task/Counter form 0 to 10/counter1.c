void main() {
     while (1) {
           TRISB.B0 = 1;

           if (PORTB.B0 == 1) {
              TRISB = 0;
              PORTB = 0;

              while (PORTB <= 10) {
                    Delay_ms(1000);
                    PORTB++;
              }

              PORTB = 0;
           }
      }
}
