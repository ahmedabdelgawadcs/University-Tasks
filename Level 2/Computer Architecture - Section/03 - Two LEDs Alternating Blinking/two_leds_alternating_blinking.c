void main() {
     TRISB = 0;
     
     while (1) {
           PORTB = 0B00000001;
           PORTB.B1 = 0;
           Delay_ms(1000);
           
           RB0_bit = 0;
           PORTB = 0B00000010;
           Delay_ms(1000);
     }
}