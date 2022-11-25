

int insertLine(int c0_channel, Message *content) {
  // Echo("insertLine()");  // TODO: remover; desenvolvimento apenas
  for (int i = 0; i < C0_RESULT_SIDE_SIZE; i++) {
    input_from_c0[c0_channel].data[content -> msg[4]][i] = content -> msg[8 + i];  // copies the payload to input_from_c0. The line reference comes from msg[4].
    // Echo(itoa(input_from_c0[c0_channel].data[content -> msg[4]][i]));  // TODO: remover; desenvolvimento apenas
    // Echo(itoa(content -> msg[8 + i]));  // TODO: remover; desenvolvimento apenas
  }
  return 0;
}

int acquireDataFromC0() {
  // Echo("acquireDataFromC0()");  // TODO: remover; desenvolvimento apenas
  for (int lin = 0; lin < C0_RESULT_SIDE_SIZE; lin++) {
    Receive(&msgInConv0, fint_0_0);
    insertLine(0, &msgInConv0);

    Receive(&msgInConv0, fint_0_1);
    insertLine(1, &msgInConv0);

    Receive(&msgInConv0, fint_0_2);
    insertLine(2, &msgInConv0);

    Receive(&msgInConv0, fint_0_3);
    insertLine(3, &msgInConv0);

    Receive(&msgInConv0, fint_0_4);
    insertLine(4, &msgInConv0);

    Receive(&msgInConv0, fint_0_5);
    insertLine(5, &msgInConv0);
  }
  return 0;
}
