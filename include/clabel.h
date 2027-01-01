/* ########################################################################

   LXRAD -  GUI for X programing

   ########################################################################

   Copyright (c) : 2001  Luis Claudio Gambôa Lopes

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

#ifndef CSTRING
#define CSTRING

#include"ccontrol.h"
#include"cwindow.h"

class CLabel:public CControl
{
protected:
  lxString Text;
  lxString VText;
  CAlign Align;
  unsigned int TextPosition;
  unsigned int TextPointer;
  unsigned int TextMaxDisplay;
  int VX;
  int VY;
  unsigned int VWidth;
  unsigned int VHeight;
  void CalcVirtual (void);
  void SwapVirtual (void);
public:
    CLabel (void);
   ~CLabel (void);
  void Draw (void);
  void Update (void);
  void Erase (void);
  int Create (CControl * control);
  lxStringList GetContext (void);
  void SetContext (lxStringList context);
//propierties  
  void SetText (lxString text);
  lxString GetText (void);
  void SetAlign (CAlign align);
  CAlign GetAlign (void);
  unsigned int GetTextWidth (void);
  unsigned int GetTextHeight (void);
  unsigned int GetTextDes (void);
  unsigned int GetTextAsc (void);
  unsigned int GetTextPosition (void);
  unsigned int GetTextMaxDisplay (void);
  unsigned int GetTextPointer (void);
  void SetTextPointer (unsigned int pointer);
//  void button_press (XEvent event);
//  void button_release (XEvent event);
};

#endif
