#include <stdio.h>
#include <assert.h>
#include <stdlib.h>

#define STUD_CNT 16

void init_rand(int *student_ids, size_t id_size,
               double *student_avgs, size_t avg_size) {
  assert(id_size == avg_size && "Sizes differ!\n");
  for (int i = 0; i < id_size; ++i) {
    student_ids[i] = rand() % 1000;
    student_avgs[i] = rand() / 1000.0;
  }
}

int main() {
  int student_ids[STUD_CNT];
  double student_avgs[STUD_CNT];

  
}
