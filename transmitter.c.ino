#include <RH_ASK.h>

// RF Transmitter
RH_ASK rf_driver(2000, 11, 12, 10);

const int forwardBtn  = 2;
const int backwardBtn = 3;
const int leftBtn     = 4;
const int rightBtn    = 5;

void setup()
{
  rf_driver.init();

  pinMode(forwardBtn, INPUT_PULLUP);
  pinMode(backwardBtn, INPUT_PULLUP);
  pinMode(leftBtn, INPUT_PULLUP);
  pinMode(rightBtn, INPUT_PULLUP);

  Serial.begin(9600);
}

void loop()
{
  char msg[1];

  if (digitalRead(forwardBtn) == LOW)
  {
    msg[0] = 'F';
    rf_driver.send((uint8_t *)msg, 1);
    rf_driver.waitPacketSent();
    Serial.println("Forward");
  }

  else if (digitalRead(backwardBtn) == LOW)
  {
    msg[0] = 'B';
    rf_driver.send((uint8_t *)msg, 1);
    rf_driver.waitPacketSent();
    Serial.println("Backward");
  }

  else if (digitalRead(leftBtn) == LOW)
  {
    msg[0] = 'L';
    rf_driver.send((uint8_t *)msg, 1);
    rf_driver.waitPacketSent();
    Serial.println("Left");
  }

  else if (digitalRead(rightBtn) == LOW)
  {
    msg[0] = 'R';
    rf_driver.send((uint8_t *)msg, 1);
    rf_driver.waitPacketSent();
    Serial.println("Right");
  }

  else
  {
    msg[0] = 'S';
    rf_driver.send((uint8_t *)msg, 1);
    rf_driver.waitPacketSent();
  }

  delay(100);
}