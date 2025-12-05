#include <stdio.h>

#define UNDERCEIL 18.5
#define NORMALFLOOR 18.6
#define NORMALCEIL 24.9
#define OVERWEIGHTFLOOR 25
#define OVERWEIGHTCEIL 29.9
#define OBESITY1FLOOR 30
#define OBESITY1CEIL 34.9
#define OBESITY2FLOOR 35
#define OBESITY2CEIL 39.9
#define OBESITY3FLOOR 40

typedef enum
{
 UNDERWEIGHT,
 NORMAL,
 OVERWEIGHT,
 OBESITY,
 SEVEREOBESITY
 } WeightClass;

typedef struct
{
  float kiloWeight;
  float MeterHeight;
  float BMI;
  int bodyType;
 } BMI;

float CalcBMI(BMI *b)
{
  b->BMI = b->kiloWeight / (b->MeterHeight * b->MeterHeight);
  
  if (b->BMI <= UNDERCEIL)
        b->bodyType = UNDERWEIGHT;
    else if (b->BMI >= NORMALFLOOR && b->BMI <= NORMALCEIL)
        b->bodyType = NORMAL;
    else if (b->BMI >= OVERWEIGHTFLOOR && b->BMI <= OVERWEIGHTCEIL)
        b->bodyType = OVERWEIGHT;
    else if (b->BMI >= OBESITY1FLOOR && b->BMI <= OBESITY2CEIL)
        b->bodyType = OBESITY;
    else if (b->BMI >= OBESITY3FLOOR)
        b->bodyType = SEVEREOBESITY;

  return b->BMI;
 }

const char *GetBodyTypeName(int bodyType)
{
    switch (bodyType)
    {
    case UNDERWEIGHT:
        return "Underweight";
    case NORMAL:
        return "Normal";
    case OVERWEIGHT:
        return "Overweight";
    case OBESITY:
        return "Obesity";
    case SEVEREOBESITY:
        return "Severe Obesity";
    default:
        return "Unknown";
    }
}

 
void ProcessBMI(BMI b[], int count)
{
   for (int i = 0; i < count; i++)
  {
     CalcBMI(&b[i]);
     printf("Person %d BMI: %.2f (%s)\n", i + 1, b[i].BMI, GetBodyTypeName(b[i].bodyType)); 
  }
 }

int main()
{
  BMI bmi[10] = {
   {88, 1.85, 0, 0},
   {85, 1.85, 0, 0},
   {95, 2.2, 0, 0},
   {80, 1.2, 0, 0},
   {95, 2.5, 0, 0},
   {72, 1.1, 0, 0},
   {82, .95, 0, 0},
   {91, 1.95, 0, 0},
   {74, 2.3, 0, 0},
   {82, 2.0, 0, 0}
 };
  
  ProcessBMI(bmi, 10);
 
  return 0;
 }
 
