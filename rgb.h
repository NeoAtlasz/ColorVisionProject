#ifndef rgb_h
#define rgb_h
#include <cmath>
#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;


struct rgbREF
{
  string name;
  int rvar; // 0 to 255
  int gvar; // 0 to 255
  int bvar; // 0 to 255
  
};


const vector <rgbREF> COLORtable =
{
  {"Black",            0,  0, 0},
 
  {"Red",            255, 0, 0},
  
 //
  {"Green",            0, 255, 0}, 
  {"Blue",             0, 0, 255}, 
  //
  {"Purple",          130, 0, 165},
  {"Brown",           130, 60,0},

  //
  {"Orange",          225, 185, 50},
  {"Magenta",         255, 0, 255,},
  {"Pink",            255, 130, 165,},
  {"Yellow",          255, 255, 0},
  {"White",           255, 255, 255}, 
  {"Cyan",             0, 255, 255}
};



class THEColors {
  private: 
  int red;
  int green;
  int blue;
  string color;
  public: 
  //how to set priv variables
  THEColors();
  void updateCOLOR(int c_red, int c_green, int c_blue);
  string getColor();  
};

//return 0
#endif 