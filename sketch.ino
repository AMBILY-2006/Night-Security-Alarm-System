const int ldrPin = A0;
const int trigPin = 9;
const int echoPin = 10;
const int buzzer = 7;

const int ldrThreshold = 500;   // Above 500 = Day, Below 500 = Night
const int distanceLimit = 30;   // cm

void setup() {
  pinMode(trigPin, OUTPUT);
    pinMode(echoPin, INPUT);
      pinMode(buzzer, OUTPUT);
        Serial.begin(9600);
        }

        void loop() {

          int ldrValue = analogRead(ldrPin);

            // Measure distance
              digitalWrite(trigPin, LOW);
                delayMicroseconds(2);

                  digitalWrite(trigPin, HIGH);
                    delayMicroseconds(10);

                      digitalWrite(trigPin, LOW);

                        long duration = pulseIn(echoPin, HIGH);
                          float distance = duration * 0.034 / 2;

                            Serial.print("LDR: ");
                              Serial.print(ldrValue);
                                Serial.print("  Distance: ");
                                  Serial.println(distance);

                                    // NIGHT MODE ONLY
                                      if (ldrValue < ldrThreshold) {

                                          if (distance <= distanceLimit) {

                                                tone(buzzer, 700);
                                                      delay(250);
                                                            tone(buzzer, 1200);
                                                                  delay(250);

                                                                      } else {
                                                                            noTone(buzzer);
                                                                                }

                                                                                  } else {
                                                                                      // DAYTIME - BUZZER ALWAYS OFF
                                                                                          noTone(buzzer);
                                                                                            }

                                                                                              delay(50);
                                                                                              }