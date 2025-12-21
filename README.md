# Password Generator

Compile o projeto utilizando `gcc`:
```
gcc -o passgen passgen.c
```

Agora, execute o arquivo compilado passando a quantidade de bytes da senha que você quer gerar:
```
./passgen 60 
```

No exemplo acima eu passei 60 bytes para ser gerado. Exemplo de saida:
```
Generating password of 60 bytes
686946f0576520e581092a19a6e8214cdc3484144f23c0ea5dbdbd8d754f33b2725bf40b4b0dd85c5c06738517b64fb666d4cc1c5eb4b4e465a88ac1
```
