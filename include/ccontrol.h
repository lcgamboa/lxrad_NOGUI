/* ########################################################################

   LXRAD -  GUI for X programing

   ########################################################################

   Copyright (c) : 2001-2020  Luis Claudio Gamboa Lopes

   This program is free software; you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation; either version 2, or (at your option)
   any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program; if not, write to the Free Software
   Foundation, Inc., 675 Mass Ave, Cambridge, MA 02139, USA.

   For e-mail suggestions :  lcgamboa@yahoo.com
   ######################################################################## */

#ifndef CCONTROL
#define CCONTROL

#include"cobject.h"

#define KeyPress         1                
#define KeyRelease       2         
#define ButtonPress      3    
#define ButtonRelease    4     
#define MotionNotify     5    
#define EnterNotify      6     
#define LeaveNotify      7       
#define FocusIn          8      
#define FocusOut         9    
#define KeymapNotify     10    
#define Expose           11      
#define GraphicsExpose   12     
#define NoExpose         13       
#define VisibilityNotify 14     
#define CreateNotify     15  
#define DestroyNotify    16  
#define UnmapNotify      17    
#define MapNotify        18    
#define MapRequest       19       
#define ReparentNotify   20     
#define ConfigureNotify  21     
#define ConfigureRequest 22    
#define GravityNotify    23    
#define ResizeRequest    24   
#define CirculateNotify  25      
#define CirculateRequest 26  
#define PropertyNotify   27     
#define SelectionClear   28      
#define SelectionRequest 29       
#define SelectionNotify  30       
#define ColormapNotify   31       
#define ClientMessage    32       
#define MappingNotify    33      
#define GenericEvent     34

typedef union{
int type;    
struct {
    int type;
    char state;
    char key;
}key;
struct {
    int type;
    char state;
    int x;
    int y;
    char button;
    int time;
}button;  
struct {
    int type;
    char state;
    int x;
    int y;
}motion;  
} vEvent; 

class CPen;
class CPaint;
class CWindow;
class CPMenu;

class CControl:public CObject
{
protected:
  CControl * FOwner;		//function owner control
  bool Dynamic;
  bool CanExecuteEvent;
  bool CanExecuteEventOld;
  bool CanFocus;
  bool PointerOn;
  bool DragAcceptFiles;
  bool Enable;
  timeval LastDrawTime;
  int BTimePress, BTimeRelease, BTimeClick;
  int X, Y;
  int RX, RY;
  unsigned int Width, Height;
  unsigned int Border;
  XColor Color;
  XColor DisableColor;
  lxString ColorName;
  bool ColorSet;
  CControl **Child;
  int ChildCount;
  int Pen;
  lxString FontName;
  int *CFont;
  unsigned int FontSize;
  CControl *Owner;
  bool GChanges;
  bool Visible;
  CPMenu *PopupMenu;
  CWindow *Win;
  CPaint  *Paint;
  lxString  Hint;
  bool CanVisible;		///<Can be Visible ?
public:
  bool GetCanVisible (void);
  CControl (void);
   ~CControl (void);
  bool OwnerEvent (int x, int y);
  CWindow *GetWin (void);
  void SetWin (CWindow * win);
  virtual void Event (vEvent event);
  virtual int  Create (CControl * control);
  virtual void Destroy (void);
  virtual void Erase (void);
  virtual void Draw (void);
  virtual void Update (void);
  lxStringList GetContext (void);
  void SetContext (lxStringList context);
  void SetDragAcceptFiles(bool accept);
  //XRectangle GetRectangle (void);
//propiedades
  void SetFont (const lxString font);
  //void SetFont (XFontStruct * font);
  //XFontStruct *GetFont (void);
  lxString GetFontName (void);
  void SetFontSize (unsigned int size);
  unsigned int GetFontSize (void);
  void SetFontFamily (int family);
  virtual void SetX (int x);
  int GetX (void);
  virtual void SetY (int y);
  int GetY (void);
  void CalcRXY(void);
  int GetRX (void);
  int GetRY (void);
  virtual void SetBorder (unsigned int border);
  unsigned int GetBorder (void);
  virtual void SetWidth (unsigned w);
  unsigned int GetWidth (void);
  virtual void SetHeight (unsigned h);
  unsigned int GetHeight (void);
  void SetColor (XColor c);
  void SetColor (const lxString name);
  void SetColor (unsigned r, unsigned g, unsigned b);
  lxColor GetColor (void);
  bool GetCanExecuteEvent (void);
  void SetCanExecuteEvent (bool cee);
  virtual void SetEnable (bool enable);
  virtual bool GetEnable (void);
  virtual void SetPen (int penwidth);
  virtual int GetPen (void);
  void SetOwner (CControl * control);
  CControl *GetOwner (void);
  void SetVisible (bool visible, bool update = true);
  bool GetVisible (void);
  void SetPopupMenu (CPMenu * popupmenu);
  void SetFocus (bool focus);
  bool GetFocus (void);
  void SetCanFocus (bool canfocus);
  bool GetCanFocus (void);
  bool GetDynamic (void);
  int GetChildCount (void);
  void SetHint(lxString hint);
  lxString GetHint(void);
  CControl *GetChild (unsigned int child);
  CControl *GetChildByName (const lxString child);
  virtual void CreateChild (CControl * control);
  virtual void DestroyChild (CControl * control);
  virtual void DestroyChilds (void);
  virtual void WriteXMLContext (lxString filename, bool first = true);
  virtual void LoadXMLContext (lxString filename);
  
//operators
  void *operator new (size_t sz);
  void *operator new[] (size_t sz);
  void operator delete(void *p);
//events
  void SetFOwner (CControl * control);
  CControl *GetFOwner (void);
  virtual void mouse_move (vEvent event);
  virtual void button_press (vEvent event);
  virtual void button_release (vEvent event);
  virtual void key_press (vEvent event);
  virtual void key_release (vEvent event);
  virtual void focus_in (void);
  virtual void focus_out (void);
  virtual void pointer_in (void);
  virtual void pointer_out (void);
  virtual void on_draw (void);
  virtual void on_drop_files(vEvent event);

  void (CControl::*EvMouseMove) (CControl * control, unsigned int button, unsigned int x, unsigned int y, unsigned int mask);
  void (CControl::*EvMouseButtonPress) (CControl * control, unsigned int button, unsigned int x, unsigned int y, unsigned int mask);
  void (CControl::*EvMouseButtonRelease) (CControl * control, unsigned int button,unsigned int x, unsigned int y, unsigned int mask);
  void (CControl::*EvMouseButtonClick) (CControl * control, unsigned int button, unsigned int x, unsigned int y, unsigned int mask);
  void (CControl::*EvMouseButtonDoubleClick) (CControl * control, unsigned int button, unsigned int x, unsigned int y, unsigned int mask);
  void (CControl::*EvKeyboardPress) (CControl * control,const unsigned int keyval,const unsigned int hardware_keycode,const  unsigned int state);
  void (CControl::*EvKeyboardRelease) (CControl * control,const unsigned int keyval,const unsigned int hardware_keycode,const unsigned int state);
  void (CControl::*EvKeyboardKey) (CControl * control, unsigned int key, unsigned int x, unsigned int y, unsigned int mask);
  void (CControl::*PointerIn) (CControl * control);
  void (CControl::*PointerOut) (CControl * control);
  void (CControl::*EvOnDraw) (CControl * control);
  void (CControl::*EvOnFocusIn) (CControl * control);
  void (CControl::*EvOnFocusOut) (CControl * control);
  void (CControl::*EvMouseWheel) (CControl * control, int rotation);
  void (CControl::*EvOnDropFile) (CControl * control, const lxString fname);

};
#endif
