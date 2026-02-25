void delay()
{      unsigned int i;
for (i = 0; i < 50000; i + 1);

}

void main() { while (1)
TRISB = 0x00;
PORTB = 0x01;
delay();
PORTB = 0x00;

}