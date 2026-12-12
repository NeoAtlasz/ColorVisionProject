#include "rgb.h"

  THEColors::THEColors(){
   red = 0;
   green = 0;
   blue = 0;
   color = "nothing"; 
  }
  void  THEColors::updateCOLOR(int c_red, int c_green, int c_blue){
    red = c_red;
    green = c_green;
    blue = c_blue;
  
  }
  string THEColors::getColor(){
     string colorNAME = "nothing";

     int closestDIST =  9999;
    
      
      for (const auto& color : COLORtable){
       int rDist = (red - color.rvar);
       
       int gDist = (green - color.gvar);
       int bDist = (blue - color.bvar);

        int colorDIST = (rDist * rDist) + (gDist * gDist) + (bDist * bDist);

        if (colorDIST < closestDIST){
          
          closestDIST = colorDIST; 

          colorNAME = color.name;
        }
      }
     
      return colorNAME;
  } 
