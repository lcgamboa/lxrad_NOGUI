/* ########################################################################

   LXRAD -  GUI for X programing

   ########################################################################

   Copyright (c) : 2001  Luis Claudio Gamboa Lopes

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

#ifndef CWINDOW
#define CWINDOW

#include"ccontrol.h"
#include"cpaint.h"

#define EVONCREATE        (void(CControl::*)(CControl*))
#define EVONDESTROY       (void(CControl::*)(CControl*))
#define EVONSHOW          (void(CControl::*)(CControl*))
#define EVONHIDE          (void(CControl::*)(CControl*))
#define EVONENTER         (void(CControl::*)(CControl*))
#define EVONLEAVE         (void(CControl::*)(CControl*))

class CWindow:public CControl
{
protected:
  //Window * ADefaultRootWindow;
  //Screen *AScreen;
  unsigned int *AWhiteColor;
  unsigned int *ABlackColor;
  Pixmap WPixmap;
  unsigned int PWidth,PHeight;
  lxString Title;
  unsigned int XMouse, YMouse;
  CControl *ControlOnFocus;
  CControl *LastControl;
  int WWindow;
  int *ADepth;
  //Display *ADisplay;
  vEvent LEvent;//last event
  unsigned long BorderColor;
  //XTextProperty WTextProperty;
  //XSizeHints WSizeHints;
  //XWMHints WWMHints;
  //XClassHint WClassHints;
  //XSetWindowAttributes WAttributes;
  CPaint WPaint;
  bool CanDestroy;
  CWindow* WParent;
  //XIC IC;
  bool CanExitExclusive;
  void CreatePixmap(bool draw=false);
  void DestroyPixmap(void);
  bool PixmapBuffer;
  int show;
public:
  bool HasMenu;//FIXME tornar privado
    CWindow (void);
   ~CWindow (void);
  void Draw (void);
  void Destroy (void);
  void DestroyChild (CControl * control);
  void DestroyChilds (void);
  virtual void WCreate (CWindow* window = NULL);
  virtual void WDestroy (void);
  void Show (void);
  void ShowExclusive (void);
  void Hide (void);
  void HideExclusive (void);
  void Update (void);
  //void Update (Region Reg);
  virtual bool WEvents (vEvent WEvent);
  lxStringList GetContext (void);
  void SetContext (lxStringList context);
  void SetFocus (void);
  //XIC GetIC (void);
  void SetPixmapBuffer(bool pbuffer);
  bool GetPixmapBuffer(void);
  bool LoadXMLContextAndCreateChilds(lxString filename, CControl* ctrl = NULL);
  bool GetCanExitExclusive(void);
//propriedades
  int GetWWindow (void);
  CWindow* GetWWidget (void);
  //Display *GetADisplay (void);
  int *GetADepth (void);
  void SetCanDestroy (bool candestroy);
  bool GetCanDestroy (void);
  void SetOverrideRedirect (bool redirect);
  void SetSaveUnder (bool saveunder);
  void SetX (int x);
  void SetY (int y);
  void SetWidth (unsigned int width);
  void SetHeight (unsigned int height);
  void SetXMouse (unsigned int x);
  unsigned int GetXMouse (void);
  void SetYMouse (unsigned int y);
  unsigned int GetYMouse (void);
  void SetTitle (const lxString & title);
  lxString GetTitle (void);
  CControl *GetControlOnFocus (void);
  void SetControlOnFocus (CControl * controlonfocus);
  CControl *GetLastControl (void);
  Pixmap GetPixmap(void);
  void SetLastControl (CControl * lastcontrol);
  void CirculateFocus (bool asc);
  int GetClientHeight (void);
  int GetClientWidth (void);
  void SetClientHeight (unsigned int h);
  void SetClientWidth (unsigned int w);
  //operator
  void *operator new (size_t sz);
  void operator delete(void* p);
  //eventos
  virtual void on_create (void);
  virtual void on_destroy (void);
  virtual void on_show (void);
  virtual void on_hide (void);
  virtual void on_enter (void);
  virtual void on_leave (void);

  void (CControl::*EvOnCreate) (CControl * win);
  void (CControl::*EvOnDestroy) (CControl * win);
  void (CControl::*EvOnShow) (CControl * win);
  void (CControl::*EvOnHide) (CControl * win);
  void (CControl::*EvOnEnter) (CControl * win);
  void (CControl::*EvOnLeave) (CControl * win);
};

//void XFreeTextProperty (XTextProperty & textp);

#endif
