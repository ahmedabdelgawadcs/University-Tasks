void main()
{
   TRISB = 0;
   PORTB = 0;

   while (1)
   {
      TRISB.B7 = 1;

      if (PORTB.B7 == 1)
      {
         Delay_ms(300);
         TRISB = 0;

         if (PORTB != 10)
            PORTB++;
         else
            PORTB = 0;
      }
   }
}