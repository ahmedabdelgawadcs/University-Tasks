void main() {
     TRISB.B0 = 1;
     TRISB.B1 = 0;
     
     while (1)  {
           if (RB0_bit == 1) RB1_bit = 1;
           else RB1_bit = 0;
     }
}