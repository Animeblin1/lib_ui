// This is the source code of AyuGram for Desktop.
//
// We do not and cannot prevent the use of our code,
// but be respectful and credit the original author.
//
// Copyright @Radolyn, 2026
#pragma once

#include <rpl/producer.h>

namespace AyuUiSettings {

inline constexpr int kMaxAvatarCorners = 23;

void setMonoFont(QString newFont);
QString getMonoFont();

void setWideMultiplier(double val);

bool isWideMultiplied();
int getWideMultiplied(int width, double mult);

void setMaterialSwitches(bool val);
bool isMaterialSwitches();

void setAvatarCorners(int val);
int getAvatarCorners();

void setSmoothCaret(bool val);
bool isSmoothCaret();
[[nodiscard]] rpl::producer<> smoothCaretChanges();

void setSmoothScroll(bool val);
bool isSmoothScroll();

void setCaretSpeed(int val);
int getCaretSpeed();
void setCaretBlink(bool val);
bool isCaretBlink();
void setBlinkMs(int val);
int getBlinkMs();
void setCaretAccent(bool val);
bool isCaretAccent();
void setCaretCustomColor(unsigned int rgb);
unsigned int getCaretCustomColor();
void setScrollSmoothSpeed(int val);
int getScrollSmoothSpeed();
void setWheelScrollStep(int percent);
int getWheelScrollStep();

}
