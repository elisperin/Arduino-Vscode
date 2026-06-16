//Importando a biblioteca do ServoMotor
#include <Servo.h>


//Instanciando um objeto chamado servo
Servo servo;
 
  
//Crio uma função que inicializa os pinos e componentes
void setup (){
  Serial.begin(9600); //Vel de comunicação
  servo.attach(3); //Pino onde ligamos o sinal do ServoMotor
}


//Crio uma função que se repete infinitamente
void loop () {
  for (int posicao = 0; posicao <=180 ; posicao ++){ //Crio a variavel (posicao =0) e dps condição de existencia (posicao <=180)
    servo.write(posicao);
    Serial.println(posicao);
  }
}
