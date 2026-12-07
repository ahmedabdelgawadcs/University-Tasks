#define RED PORTB.F0
#define YELLOW PORTB.F3
#define GREEN PORTB.F6

#define TENS PORTC
#define ONES PORTD

const char SEG[10] = { 0x3F, 0x06, 0x5B, 0x4F, 0x66, 0x6D, 0x7D, 0x07, 0x7F, 0x6F };

void set_red() {
     RED = 1;
     YELLOW = 0;
     GREEN = 0;
}

void set_yellow() {
     RED = 0;
     YELLOW = 1;
     GREEN = 0;
}

void set_green() {
     RED = 0;
     YELLOW = 0;
     GREEN = 1;
}

void init() {
     TRISB = 0;
     TRISC = 0;
     TRISD = 0;

     PORTB = 0;
     PORTC = 0;
     PORTD = 0;

     set_red();
}

short change_state(unsigned short *state) {
     short counter;
     
     *state = (*state + 1) % 3;
     
     switch (*state) {
     case 0:
          set_red();
          
          counter = 60;
          
          break;
     case 1:
          set_yellow();
          
          counter = 30;
          
          break;
     case 2:
          set_green();
          
          counter = 60;
          
          break;
     }
     
     return counter;
}

void main() {
     short counter = 60;
     unsigned short state = 0;
     
     init();
     
     while (1) {
           while (counter >= 0) {
               ONES = SEG[counter % 10];
               TENS = SEG[counter / 10];

               Delay_ms(1000);
               
               counter--;
           }
           
           counter = change_state(&state);
     }
}