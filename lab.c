#include <stdio.h>

int main() {
  int seq = 0, expected = 0;
  int transmissions = 0, timeouts = 0, retrans = 0;

  printf("STOP-AND-WAIT FLOW CONTROL SIMULATION\n");
  printf("Window Size = 1, Timeout = 5\n\n");

  for (int frame = 0; frame < 4; frame++) {
    printf("FRAME %d (seq=%d)\n", frame, seq);
    printf("[Sender] Sending DATA(%d), attempt #1\n", seq);
    transmissions++;
    if (frame == 1) {
      printf("[Network] DATA LOST!\n");
      printf("[Sender] TIMEOUT -> Retransmitting\n");

      timeouts++;
      retrans++;

      printf("[Sender] Sending DATA(%d), attempt #2\n", seq);
      transmissions++;
      printf("[Receiver] DATA received, sending ACK\n");
    }
    // Frame 2: ACK loss
    else if (frame == 2) {
      printf("[Receiver] DATA received, sending ACK\n");
      printf("[Network] ACK LOST!\n");
      printf("[Sender] TIMEOUT -> Retransmitting\n");
      timeouts++;
      retrans++;
      printf("[Sender] Sending DATA(%d), attempt #2\n", seq);
      transmissions++;
      printf("[Receiver] Duplicate DATA -> Discarding, resending ACK\n");
    } else {
      printf("[Receiver] DATA received, sending ACK\n");
    }
    printf("[Sender] ACK received -> Next frame\n\n");
    seq = 1 - seq;
    expected = 1 - expected;
  }

  printf("SUMMARY\n");
  printf("Frames = 4\n");
  printf("Total transmissions = %d\n", transmissions);
  printf("Timeouts = %d\n", timeouts);
  printf("Retransmissions = %d\n", retrans);

  return 0;
}