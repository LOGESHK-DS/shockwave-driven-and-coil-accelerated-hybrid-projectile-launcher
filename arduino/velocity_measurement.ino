/*
  velocity_measurement.ino
  Shock Tube + Coil Accelerator Project
*/

const byte SENSOR1 = 2;
const byte SENSOR2 = 3;
const byte SENSOR3 = 18;
const byte SENSOR4 = 19;

volatile unsigned long t1 = 0;
volatile unsigned long t2 = 0;
volatile unsigned long t3 = 0;
volatile unsigned long t4 = 0;

volatile bool initialReady = false;
volatile bool finalReady = false;

const float DISTANCE_BEFORE = 0.10; // 10 cm
const float DISTANCE_AFTER  = 0.10; // 10 cm

void sensor1ISR()
{
    t1 = micros();
}

void sensor2ISR()
{
    t2 = micros();
    initialReady = true;
}

void sensor3ISR()
{
    t3 = micros();
}

void sensor4ISR()
{
    t4 = micros();
    finalReady = true;
}

void setup()
{
    Serial.begin(115200);

    pinMode(SENSOR1, INPUT_PULLUP);
    pinMode(SENSOR2, INPUT_PULLUP);
    pinMode(SENSOR3, INPUT_PULLUP);
    pinMode(SENSOR4, INPUT_PULLUP);

    attachInterrupt(digitalPinToInterrupt(SENSOR1), sensor1ISR, FALLING);
    attachInterrupt(digitalPinToInterrupt(SENSOR2), sensor2ISR, FALLING);

    attachInterrupt(digitalPinToInterrupt(SENSOR3), sensor3ISR, FALLING);
    attachInterrupt(digitalPinToInterrupt(SENSOR4), sensor4ISR, FALLING);
}

void loop()
{
    if(initialReady)
    {
        noInterrupts();

        unsigned long dt = t2 - t1;

        initialReady = false;

        interrupts();

        float velocity = DISTANCE_BEFORE /
                         (dt / 1000000.0);

        Serial.print("Initial Velocity = ");
        Serial.print(velocity,3);
        Serial.println(" m/s");
    }

    if(finalReady)
    {
        noInterrupts();

        unsigned long dt = t4 - t3;

        finalReady = false;

        interrupts();

        float velocity = DISTANCE_AFTER /
                         (dt / 1000000.0);

        Serial.print("Final Velocity = ");
        Serial.print(velocity,3);
        Serial.println(" m/s");
    }
}