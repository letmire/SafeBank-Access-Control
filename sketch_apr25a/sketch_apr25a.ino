// Projeto: SafeBank Access Control
// Foco: Segurança Patrimonial Bancária

const int LED_PIN = 2; // O LED azul que já vem no seu ESP32

// Lista de IDs simulados que têm acesso ao banco
String authorizedUsers[] = {"12345", "67890", "ABCDE"};

void setup() {
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);
  
  Serial.println("--- SISTEMA DE SEGURANÇA SANTANDER INICIALIZADO ---");
  Serial.println("Aguardando leitura de credencial...");
}

void loop() {
  // Simulando que alguém passou um cartão a cada 5 segundos
  // Em um projeto real, aqui viria a leitura do sensor RFID
  String currentID = "12345"; 

  Serial.print("Cartão detectado: ");
  Serial.println(currentID);

  if (checkAuthorization(currentID)) {
    Serial.println(">>> ACESSO LIBERADO! Bem-vindo.");
    digitalWrite(LED_PIN, HIGH); // Liga o LED (Abre a porta)
    delay(2000);                 // Mantém aberto por 2 segundos
    digitalWrite(LED_PIN, LOW);  // Fecha a porta
  } else {
    Serial.println(">>> ACESSO NEGADO! Alerta enviado à segurança.");
    // Pisca rápido para indicar erro
    for(int i=0; i<5; i++){
      digitalWrite(LED_PIN, HIGH); delay(100);
      digitalWrite(LED_PIN, LOW); delay(100);
    }
  }

  Serial.println("\nAguardando próxima leitura...");
  delay(5000); 
}

bool checkAuthorization(String id) {
  for (int i = 0; i < 3; i++) {
    if (authorizedUsers[i] == id) return true;
  }
  return false;
}