// SPDX-FileCopyrightText: 2026 Reion Wong <reionwong@gmail.com>
// SPDX-License-Identifier: BSD-3-Clause

#ifndef SYNTAXTHEME_H
#define SYNTAXTHEME_H

#include "syntax.h"

#include "ui/geometry.h"

// The text area's own colours and one per syntax style, in a light and a dark
// variant that follow the system appearance.
struct SyntaxTheme
{
    orbital::ui::Color background;
    orbital::ui::Color text;
    orbital::ui::Color gutterText;
    orbital::ui::Color currentLine;
    orbital::ui::Color selection;
    orbital::ui::Color match;
    orbital::ui::Color currentMatch;
    orbital::ui::Color bracket;
    orbital::ui::Color whitespace;
    orbital::ui::Color styles[int(SyntaxStyle::Count)];

    static SyntaxTheme theme(bool dark, orbital::ui::Color accent);
    // The background the theme gives the text area, which the window takes.
    static orbital::ui::Color windowBackground(bool dark);
};

#endif
