int dispatchResultsToC3S4() {
  int poolingresult_lin = 0;
  int poolingresult_col = 0;
  msgOutAtivPool.msg[0] = IDENTIFIER_APP; // App Identifier
  msgOutAtivPool.msg[1] = IDENTIFIER_CONVLAYER; // Convolutional Layer Identifier
  msgOutAtivPool.msg[2] = IDENTIFIER_CONVLAYER_FILTER; // Convolutional Layer Filter Identifier
  msgOutAtivPool.msg[3] = MSGTYPE_ISDATA; // because the first message will contain data
  for (lin = 0; lin < (DIM_SQUARE_PADDED_IMAGE - DIM_SQUARE_PADDED_IMAGE_PADDING * 2) / POOLING_STRIDE; lin++) {
    msgOutAtivPool.msg[4] = poolingresult_lin; // the fifth byte will bring the result line number
    poolingresult_col = 0;
    for (col = 0; col < (DIM_SQUARE_PADDED_IMAGE - DIM_SQUARE_PADDED_IMAGE_PADDING * 2) / POOLING_STRIDE; col++) {
      msgOutAtivPool.msg[8 + poolingresult_col] = pooling_result[poolingresult_lin][poolingresult_col];
      poolingresult_col++;
    }
    Send( & msgOutAtivPool, fint_1_0); // send a line to the next stage
    Send( & msgOutAtivPool, fint_1_1); // send a line to the next stage
    Send( & msgOutAtivPool, fint_1_2); // send a line to the next stage
    Send( & msgOutAtivPool, fint_1_3); // send a line to the next stage
    Send( & msgOutAtivPool, fint_1_4); // send a line to the next stage
    Send( & msgOutAtivPool, fint_1_5); // send a line to the next stage
    Send( & msgOutAtivPool, fint_1_6); // send a line to the next stage
    Send( & msgOutAtivPool, fint_1_7); // send a line to the next stage
    Send( & msgOutAtivPool, fint_1_8); // send a line to the next stage
    Send( & msgOutAtivPool, fint_1_9); // send a line to the next stage
    Send( & msgOutAtivPool, fint_1_10); // send a line to the next stage
    Send( & msgOutAtivPool, fint_1_11); // send a line to the next stage
    Send( & msgOutAtivPool, fint_1_12); // send a line to the next stage
    Send( & msgOutAtivPool, fint_1_13); // send a line to the next stage
    Send( & msgOutAtivPool, fint_1_14); // send a line to the next stage
    Send( & msgOutAtivPool, fint_1_15); // send a line to the next stage
    poolingresult_lin++;
  }
  return 0;
}