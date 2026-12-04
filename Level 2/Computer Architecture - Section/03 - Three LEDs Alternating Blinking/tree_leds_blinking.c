void main() {
     TRISB = 0;
     
     while (1) {
           PORTB = 1;
           Delay_ms(1000);
           
           PORTB = 2;
           Delay_ms(1000);
           
           PORTB = 4;
           Delay_ms(1000);
     }
}