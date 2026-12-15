#include "rgb.h"
using namespace std;

// int checkColourr (string color1, string color2); 
void SAVE (vector <string>& colorPair) {
    string color = " nada ";
    string file_name = "nothing";

    ofstream saveFS;

    cout << " Name your file ";
    cin >> file_name;

    saveFS.clear();
    saveFS.open(file_name);
    if(!saveFS.is_open()){
      cerr<<"Unabble to create file. " <<endl;

    }else{
      for(size_t i = 0; i < colorPair.size(); i++){
        saveFS << colorPair[i] <<endl;
      }
      saveFS.close();
      cout << "File saved to " << file_name <<endl; 
    }
  }
int main () {

int red;
int blue;
int green;
THEColors color;
vector <string> colorPair;
string color1;
string retry;

    if(colorPair.size() < 1){
    cout << "Color blindness shows up in certain individuals, all with diverse color visibility. " << endl;
    cout << "There are different types and severities of color blindness, the most common being deuteranomaly," << endl;
    cout << "which is when an individual struggles with identifying green, yellow, and red, as they all will look the same.\n" << endl;
    cout << endl;
    cout << "Please input three values to find a color." << endl;
    }

do{
   
cin >> red;
cin >> blue;
cin >> green;


 color.updateCOLOR(red, green, blue);
 color1 = color.getColor();

colorPair.push_back(color1);
cout << colorPair[0];

cout << endl;
  if(colorPair.size() > 1){
    if(colorPair[0] == "Black"){
      cout << "Your color pair is: " << colorPair[0] << " & " << colorPair[1] << endl;
      cout << "This color pair works!" << endl;
    }
     else if(colorPair[0] == "Red"){
      cout << "Your color pair is: " << colorPair[0] << " & " << colorPair[1] << endl;
      cout << "This color pair works!" << endl;
    }
     else if(colorPair[0] == "Blue"){
      if(colorPair[1] == "Green"){
        cout << "Your color pair is: " << colorPair[0] << " & " << colorPair[1] << endl;
        cout << "This color pair is invalid. " <<endl;
      }else{
       cout << "Your color pair is: " << colorPair[0] << " & " << colorPair[1] << endl;
       cout << "This color pair works!" << endl;
      }
    }
    else if(colorPair[0] == "Green"){
        if(colorPair[1] == "Blue"){
        cout << "Your color pair is: " << colorPair[0] << " & " << colorPair[1] << endl;
        cout << "This color pair is invalid. " <<endl;
      }else{
        cout << "Your color pair is: " << colorPair[0] << " & " << colorPair[1] << endl;
        cout << "This color pair works!" << endl;
      }
      
    }
     else if(colorPair[0] == "Yellow"){
       if(colorPair[1] == "Orange" || "Pink"){
        cout << "Your color pair is: " << colorPair[0] << " & " << colorPair[1] << endl;
        cout << "This color pair is invalid. " <<endl;
      }else{
        cout << "Your color pair is: " << colorPair[0] << " & " << colorPair[1] << endl;
        cout << "This color pair works!" << endl;
      }
      
    }
    else if(colorPair[0] == "Purple"){
      if(colorPair[1] == "Brown"){
        cout << "Your color pair is: " << colorPair[0] << " & " << colorPair[1] << endl;
        cout << "This color pair is invalid. " <<endl;
      }else{
        cout << "Your color pair is: " << colorPair[0] << " & " << colorPair[1] << endl;
        cout << "This color pair works!" << endl;
      }
      
    }
    else if(colorPair[0] == "Cyan"){
      if(colorPair[1] == "Green" || "White"){
        cout << "Your color pair is: " << colorPair[0] << " & " << colorPair[1] << endl;
        cout << "This color pair is invalid. " <<endl;
      }else{
        cout << "Your color pair is: " << colorPair[0] << " & " << colorPair[1] << endl;
        cout << "This color pair works!" << endl;
      }
      
    }
    else if(colorPair[0] == "White"){
      if(colorPair[1] == "Yellow" || "Cyan"){
        cout << "Your color pair is: " << colorPair[0] << " & " << colorPair[1] << endl;
        cout << "This color pair is invalid. " <<endl;
      }else{
        cout << "Your color pair is: " << colorPair[0] << " & " << colorPair[1] << endl;
        cout << "This color pair works!" << endl;
      }
      
    }
    else if(colorPair[0] == "Pink"){
      if(colorPair[1] == "Orange" || "Magenta"){
        cout << "Your color pair is: " << colorPair[0] << " & " << colorPair[1] << endl;
        cout << "This color pair is invalid. " <<endl;
      }else{
        cout << "Your color pair is: " << colorPair[0] << " & " << colorPair[1] << endl;
        cout << "This color pair works!" << endl;
      }
      
    }
    else if(colorPair[0] == "Magenta"){
      if(colorPair[1] == "Orange" || "Pink"){
        cout << "Your color pair is: " << colorPair[0] << " & " << colorPair[1] << endl;
        cout << "This color pair is invalid. " <<endl;
      }else{
        cout << "Your color pair is: " << colorPair[0] << " & " << colorPair[1] << endl;
        cout << "This color pair works!" << endl;
      }
      
    }
    else if(colorPair[0] == "Orange"){
      if(colorPair[1] == "Yellow" || "Pink" || "Magenta"){
        cout << "Your color pair is: " << colorPair[0] << " & " << colorPair[1] << endl;
        cout << "This color pair is invalid. " <<endl;
      }else{
        cout << "Your color pair is: " << colorPair[0] << " & " << colorPair[1] << endl;
        cout << "This color pair works!" << endl;
      }
      
    }
    else if(colorPair[0] == "Brown"){
      if(colorPair[1] == "Purple"){
        cout << "Your color pair is: " << colorPair[0] << " & " << colorPair[1] << endl;
        cout << "This color pair is invalid. " <<endl;
      }else{
        cout << "Your color pair is: " << colorPair[0] << " & " << colorPair[1] << endl;
        cout << "This color pair works!" << endl;
      }
      
    }
    cout << "Done? "<< endl;
    cin >> retry;
  }
 if(retry != "Y" && retry != "y"){
  cout << "Add a second color. " <<endl;
 }
}while (retry != "Y" && retry != "y");

cout << "Would you like to save your color pair?" << endl;
cin >> retry;
if(retry == "Y" || retry == "y"){
SAVE(colorPair);
}
cout << "goodbye";

}



