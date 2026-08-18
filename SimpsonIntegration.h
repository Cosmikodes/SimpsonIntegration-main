#ifndef SimpsonIntegration_h
#define SimpsonIntegration_h

class SimpsonIntegration {
  public:
    SimpsonIntegration();
    float integrate(float a, float b, int n);
  
  private:
    float function(float x);
};

#endif

