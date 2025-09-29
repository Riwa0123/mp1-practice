#include <stdio.h>
#include <math.h>
int main() {
  float x1, x2, y1, y2, r1, r2, len, r_r, s_r;
  printf("Vvedite koordinaty tsentra pervoy okruznosti(x,y), a takzhe eye radius\n");
  scanf_s("%f%f%f", &x1, &y1, &r1);
  printf("Vvedite koordinaty tsentra pervoy okruznosti(x,y), a takzhe eye radius\n");
  scanf_s("%f%f%f", &x2, &y2, &r2);
  if (r1 <= 0 || r2 <= 0) {
    printf("Nekkorektniy radius"); //0
    return 0;
  }
  len = sqrtf(pow(x1 - x2, 2) + pow(y1 - y2, 2)); 
  r_r = abs(r1 - r2);
  s_r = r1 + r2;
  if (len > s_r) {
    printf("Okruxnosti raspolozheny vneshnim obrazom i ne kasayutsya"); //1
    return 1;
  }
  if (len == 0 && r_r == 0) {
    printf("Okruznosti sovpadayut");  //2
    return 2;
  }
  if (len == s_r) {
    printf("Okruznosti kasayutsya vneshnim obrazom");  //3
    return 3;
  }
  if (len == r_r) {
    printf("Okruznosti kasayutsya vnutrennim obrazom");  //4
    return 4;
  }
  if (r_r < len && len < s_r) {
    printf("Okruznosti peresekayutsya");  //5
    return 5;
  }
  if (len < r_r && len!=0) {
    printf("Okruznosti raspolozheny vnutrennim obrazom, ne kasayutsya, i ikh tsentry ne sovpadayut");  //6
    return 6;
  }
  printf("Okruznosti raspolozheny vnutrennim obrazom, i ikh tsentry sovpadayut");  //7  
}

