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

#ifndef CTEXT
#define CTEXT

#include"clxrad.h"
#include"cwindow.h"
#include"cscroll.h"
#include"cedit.h"

class CText:public CEdit
{
private:
  lxStringList Lines;
  unsigned int PLine;
  unsigned int PChar;
  unsigned int CursorLin;
  CScroll * Scroll;
  unsigned int nlines;
public:
    CText (void);
   ~CText (void);
  void Draw (void);
  void DrawCursor (void);
  void DrawLine (void);
  int Create (CControl * control);
  void Clear ();
  void AddLine (const char *line);
  void AddLine (const lxString line);
  void Append (const lxString line);
  void InsertLine (const char *line);
  void DelLine (void);
  void LoadFromFile (const char *fname);
  void SaveToFile (const char *fname);
  void SaveToFile (const lxString fname);
  //propiedades
  void SetText (const lxString t);
  lxString GetText (void);
  void SetCursorPos (unsigned int cursorpos);
  //void SetReadOnly(bool r);
  //bool GetReadOnly(void);
  //void SetAlign(CAlign align);
  //CAlign GetAlign(void);
  void SetX (int x);
  void SetY (int y);
  void SetWidth (unsigned int width);
  void SetHeight (unsigned int height);
  unsigned int GetCountLines (void);
  lxString GetLine (unsigned int linen);
  //eventos
  void key_press (vEvent event);
  void ScrollOnChangePosition (CControl * scroll);
  void ScrollOnButtonPress (CControl * control, const unsigned int button, const unsigned int x, const unsigned int y,const unsigned int state);
};

#endif
