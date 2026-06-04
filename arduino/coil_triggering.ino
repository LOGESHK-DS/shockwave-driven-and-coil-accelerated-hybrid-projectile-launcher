/*
  coil_triggering.ino
*/

const byte SENSOR1 = 2;
const byte SENSOR2 = 3;

const byte SCR_GATE = 8;

volatile unsigned long t1 = 0;
volatile unsigned long t2 = 0;

volatile bool velocityReady = false;

const float SENSOR_DISTANCE = 0.10;   // m
const float COIL_CENTER_DISTANCE = 0.06; // m

void sensor1ISR()
{
    t1 = micros();
}

void sensor2ISR()
{
    t2 = micros();
    velocityReady = true;
}

void setup()
{
    Serial.begin(115200);

    pinMode(SCR_GATE, OUTPUT);
    digitalWrite(SCR_GATE, LOW);

    pinMode(SENSOR1, INPUT_PULLUP);
    pinMode(SENSOR2, INPUT_PULLUP);

    attachInterrupt(digitalPinToInterrupt(SENSOR1),
                    sensor1ISR,
                    FALLING);

    attachInterrupt(digitalPinToInterrupt(SENSOR2),
                    sensor2ISR,
                    FALLING);
}

void loop()
{
    if(velocityReady)
    {
        noInterrupts();

        unsigned long dt = t2 - t1;

        velocityReady = false;

        interrupts();

        float velocity =
            SENSOR_DISTANCE /
            (dt / 1000000.0);

        float travelTime =
            COIL_CENTER_DISTANCE /
            velocity;

        unsigned long delay_us =
            (unsigned long)(travelTime * 1000000.0);

        Serial.print("Velocity = ");
        Serial.print(velocity,3);
        Serial.println(" m/s");

        Serial.print("Delay = ");
        Serial.print(delay_us);
        Serial.println(" us");

        delayMicroseconds(delay_us);

        digitalWrite(SCR_GATE, HIGH);

        delayMicroseconds(100);

        digitalWrite(SCR_GATE, LOW);

        Serial.println("SCR Triggered");
    }
}