
 int led1=13;
  int led2=12;
  int led3=8;

void traffic(){
  pinMode(led1,OUTPUT);
  pinMode(led2,OUTPUT);
  pinMode(led3,OUTPUT); 
  
  digitalWrite(led1, HIGH);
  digitalWrite(led2, LOW);
  digitalWrite(led3, LOW);
  delay(5000); // Wait for 1000 millisecond(s)
  
  digitalWrite(led1, LOW);
  digitalWrite(led2, HIGH);
  digitalWrite(led3, LOW);
  delay(2500); // Wait for 1000 millisecond(s)

  digitalWrite(led1, LOW);
  digitalWrite(led2, LOW);
  digitalWrite(led3, HIGH);
  delay(50000); // Wait for 1000 millisecond(s)
  

}


void setup()
{  
     
}

void loop()
{
traffic();
}





