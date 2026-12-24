// SPDX-License-Identifier: GPL-3.0-only
/*
 *  Prism Launcher - Minecraft Launcher
 *  Copyright (C) 2024 Tayou <git@tayou.org>
 *
 *  This program is free software: you can redistribute it and/or modify
 *  it under the terms of the GNU General Public License as published by
 *  the Free Software Foundation, version 3.
 *
 *  This program is distributed in the hope that it will be useful,
 *  but WITHOUT ANY WARRANTY; without even the implied warranty of
 *  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 *  GNU General Public License for more details.
 *
 *  You should have received a copy of the GNU General Public License
 *  along with this program.  If not, see <https://www.gnu.org/licenses/>.
 *
 * This file incorporates work covered by the following copyright and
 * permission notice:
 *
 *      Copyright 2024-2024 Freesm Launcher Contributors
 *
 *      Licensed under the Apache License, Version 2.0 (the "License");
 *      you may not use this file except in compliance with the License.
 *      You may obtain a copy of the License at
 *
 *          http://www.apache.org/licenses/LICENSE-2.0
 *
 *      Unless required by applicable law or agreed to in writing, software
 *      distributed under the License is distributed on an "AS IS" BASIS,
 *      WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 *      See the License for the specific language governing permissions and
 *      limitations under the License.
 */
#include "ZengTheme.h"

#include <QObject>

QString ZengTheme::id()
{
    return "zeng";
}

QString ZengTheme::name()
{
    return QObject::tr("Zeng Dark");
}

QPalette ZengTheme::colorScheme()
{
    QPalette darkPalette;
    darkPalette.setColor(QPalette::Window, QColor(10, 10, 10));
    darkPalette.setColor(QPalette::WindowText, QColor(235, 235, 235));
    darkPalette.setColor(QPalette::Base, QColor(16, 16, 16));
    darkPalette.setColor(QPalette::AlternateBase, QColor(22, 22, 22));
    darkPalette.setColor(QPalette::ToolTipBase, QColor(28, 28, 28));
    darkPalette.setColor(QPalette::ToolTipText, QColor(245, 245, 245));
    darkPalette.setColor(QPalette::Text, QColor(240, 240, 240));
    darkPalette.setColor(QPalette::Button, QColor(28, 28, 28));
    darkPalette.setColor(QPalette::ButtonText, QColor(240, 240, 240));
    darkPalette.setColor(QPalette::BrightText, QColor(255, 255, 255));
    darkPalette.setColor(QPalette::Link, QColor(255, 255, 255));
    darkPalette.setColor(QPalette::Highlight, QColor(255, 255, 255));
    darkPalette.setColor(QPalette::HighlightedText, QColor(0, 0, 0));
    darkPalette.setColor(QPalette::PlaceholderText, Qt::darkGray);
    return fadeInactive(darkPalette, fadeAmount(), fadeColor());
}

double ZengTheme::fadeAmount()
{
    return 0.5;
}

QColor ZengTheme::fadeColor()
{
    return QColor(110, 110, 110);
}

bool ZengTheme::hasStyleSheet()
{
    return true;
}

QString ZengTheme::appStyleSheet()
{
    return "QMainWindow, QDockWidget {background-color: #0a0a0a;}QWidget {border-color: rgba(255, 255, 255, 8);border-radius: 4px;"
           "}QObject, QObject::separator, QObject::handle, QObject::tab-bar, QObject::tab, QObject::section {outline: 0;selection-"
           "color: #ffffff;border-radius: 2px;selection-background-color: rgba(255, 255, 255, 200);alternate-background-color: tra"
           "nsparent;}QObject::handle {margin: 2px;background: rgb(200, 200, 200);}QObject::handle:active {margin: 2px;background:"
           " rgba(255, 255, 255, 200);}QDialog, QWizard *, QCalendarWidget *, #qswPages > QObject {background-color: #0a0a0a;color"
           ": #ffffff;}QToolBar {background-color: transparent;spacing: 0;padding: 8px;}QToolBar::separator {background: rgba(255,"
           " 255, 255, 20);height: 0;margin: 0;}QToolButton {background-color: rgba(255, 255, 255, 0);border: 1px solid transparen"
           "t;border-radius: 6px;padding: 2px;margin-left: 8px;}QToolButton[popupMode=\"1\"] {padding-right: 20px;}QToolButton:on "
           "{background-color: rgba(255, 255, 255, 18);}QToolButton:hover {background-color: rgba(255, 255, 255, 23);}QToolButton:"
           "pressed {background-color: rgba(255, 255, 255, 7);border: 1px solid rgba(255, 255, 255, 8);color: #e5e5e5;}QToolButton"
           "::menu-indicator {image: url(:/icons/fluent_dark/resources/ComboBox.png);width: 32px;height: 38px;}QToolButton::menu-a"
           "rrow {image: url(:/icons/fluent_dark/resources/ComboBox.png);width: 20px;height: 100%;border-left: 1px solid rgba(255,"
           " 255, 255, 8);}QToolButton::menu-button {background: rgba(0,0,0,0%);border: none;}QMenuBar {background-color: transpar"
           "ent;color: #ffffff;padding: 5px;}QMenuBar::item {background-color: transparent;padding: 6px 10px;border-radius: 4px;}Q"
           "MenuBar::item:selected {background-color: rgba(255, 255, 255, 20);}QMenuBar::item:pressed {background-color: rgba(255,"
           " 255, 255, 13);color: #c8c8c8;}QMenu {background-color: #0a0a0a;padding-left: 1px;padding-top: 1px;border: 1px solid r"
           "gba(255, 255, 255, 8);border-radius: 0px;}QMenu::indicator, QMenu::icon {left: 4px;}QMenu::item {background-color: tra"
           "nsparent;padding: 5px 15px;border-radius: 5px;min-width: 60px;margin: 3px;border: 1px solid transparent;}QMenu::item:s"
           "elected {background-color: rgba(255, 255, 255, 16);}QMenu::item:pressed {background-color: rgba(255, 255, 255, 8);bord"
           "er: 1px solid rgba(255, 255, 255, 8);}QMenu::right-arrow {image: url(:/icons/fluent_dark/resources/TreeViewClose.png);"
           "min-width: 40px;min-height: 18px;}QMenuBar:disabled {color: rgba(150, 150, 150);}QMenu::item:disabled {color: rgba(150"
           ", 150, 150);background-color: transparent;}QPushButton {background-color: rgba(255, 255, 255, 18);border-radius: 5px;c"
           "olor: #ffffff;padding: 7px 20px;margin-right: 5px;border: 1px solid transparent;}QPushButton:hover {background-color: "
           "rgba(255, 255, 255, 40);}QPushButton:pressed, QPushButton:pressed:focus {background-color: rgba(255, 255, 255, 7);bord"
           "er: 1px solid rgba(255, 255, 255, 8);color: #c8c8c8;border: 1px solid rgba(255, 255, 255, 8);}QPushButton:disabled {co"
           "lor: #aaaaaa;background-color: rgba(150, 150, 150, 23);}QGroupBox {border-radius: 5px;border: 1px solid rgba(255, 255,"
           " 255, 3);margin-top: 24px;margin-bottom: 4px;background-color: rgba(255, 255, 255, 5);}QGroupBox::title {subcontrol-or"
           "igin: margin;subcontrol-position: top left;padding-bottom: 4px;padding-left: 4px;padding-right: 4px;border-bottom: 1px"
           " solid #ffffff;}QGroupBox::title::disabled {color: rgba(150, 150, 150) }QListView {}QListView::indicator, QListView::t"
           "ext, QListView::icon {left: 4px;}QListView::item {padding-top: 5px;padding-bottom: 5px;margin-bottom: 5px;border-radiu"
           "s: 5px;}QListView::item:hover {background-color: rgba(255, 255, 255, 18);}QListView::item:selected {border-radius: 5px"
           ";outline: 0;background-color: rgba(255, 255, 255, 13);border-color: rgba(255, 255, 255, 0);}QTreeView {background-colo"
           "r: transparent;color: #ffffff;outline: 0;selection-background-color: rgba(255, 255, 255, 100);}QTreeView::indicator, Q"
           "TreeView::icon {margin: 6px;}QTreeView::item {color: #ffffff;min-width: 32px;padding: 5px 4px;background-color: transp"
           "arent;outline: 0;}QTreeView::item:hover, QTreeView::item:focus {background-color: rgba(255, 255, 255, 8);outline: 0;}Q"
           "TreeView::item:selected {color: #ffffff;background-color: transparent;outline: 0;}QTreeView::item:selected:active {bac"
           "kground-color: rgba(255, 255, 255, 10);outline: 0;}QTreeView::branch:has-children:closed {image: url(:/icons/fluent_da"
           "rk/resources/TreeViewClose.png);}QTreeView::branch:has-children:open {image: url(:/icons/fluent_dark/resources/TreeVie"
           "wOpen.png);}QTreeView::branch:has-children:open:hover {image: url(:/icons/fluent_dark/resources/TreeViewOpen.png);}QHe"
           "aderView {font-size: 12px;background-color: transparent;text-align: center;qproperty-defaultAlignment: AlignVCenter;}Q"
           "HeaderView::section {background-color: rgba(255, 255, 255, 0.05);color: #d8d8d8;padding: 4px;border-radius: 0;}QHeader"
           "View::section:hover {background-color: rgba(255, 255, 255, 28);}QHeaderView::up-arrow {margin-top: 2px;margin-bottom: "
           "2px;margin-right: 5px;width: 19px;height: 13px;}QHeaderView::down-arrow {margin-bottom: 4px;margin-right: 5px;width: 1"
           "9px;height: 13px;}QHeaderView::up-arrow {image: url(:/icons/fluent_dark/resources/SpinBoxDown.png);}QHeaderView::down-"
           "arrow {image: url(:/icons/fluent_dark/resources/SpinBoxUp.png);}QTabWidget::pane {border: 0px solid rgba(255, 255, 255"
           ", 40);border-radius: 5px;}QTabWidget::tab-bar {left: 8px;}QTabBar::tab {background-color: rgba(255, 255, 255, 0);paddi"
           "ng: 8px 15px;margin-right: 8px;margin-bottom: 2px;border-radius: 5px;}QTabBar::tab:hover {background-color: rgba(255, "
           "255, 255, 13);}QTabBar::tab:selected {background-color: rgba(255, 255, 255, 16);}QTabBar::tab:disabled {color: rgba(15"
           "0, 150, 150);}QScrollBar:vertical, QScrollBar:horizontal {background: none;border: none;}QScrollBar::add-line, QScroll"
           "Bar::sub-line {background: none;border: none;width: 0px;height: 0px;}QScrollBar::add-page, QScrollBar::sub-page {backg"
           "round: none;}QScrollBar::up-arrow, QScrollBar::down-arrow,QScrollBar::left-arrow, QScrollBar::right-arrow {image: none"
           ";width: 0px;height: 0px;}QScrollBar::handle {min-height: 8px;min-width: 8px;}QAbstractScrollArea {background-color: tr"
           "ansparent;}QProgressBar {text-align: right;background-color: qlineargradient(spread:reflect, x1:0.5, y1:0.5, x2:0.5, y"
           "2:1, stop:0.119403 rgba(255, 255, 255, 20), stop:0.273632 rgba(0, 0, 0, 0));border-radius: 1px;margin-top: 14px;margin"
           "-bottom: 14px;margin-right: 30px;}QProgressBar::chunk {background-color: qlineargradient(spread:reflect, x1:0.5, y1:0."
           "5, x2:0.5, y2:1, stop:0.119403 rgba(255, 255, 255, 250), stop:0.273632 rgba(0, 0, 0, 0));border-radius: 2px;}QSpinBox "
           "{background-color: rgba(255, 255, 255, 10);border: 1px solid rgba(255, 255, 255, 8);border-radius: 5px;padding: 3px;mi"
           "n-width: 60px;border-bottom: 1px solid #707070;}QSpinBox:hover {background-color: rgba(255, 255, 255, 16);border: 1px "
           "solid rgba(255, 255, 255, 10);border-bottom: 1px solid #707070;}QSpinBox::focus {background-color: rgba(255, 255, 255,"
           " 5);border: 1px solid rgba(255, 255, 255, 8);color: rgba(255, 255, 255, 200);border-bottom: 2px solid #ffffff;}QSpinBo"
           "x::up-button {image: url(:/icons/fluent_dark/resources/SpinBoxUp.png);background-color: rgba(0, 0, 0, 0);border: 1px s"
           "olid rgba(0, 0, 0, 0);border-radius: 4px;margin-top: 1px;margin-bottom: 1px;margin-right: 3px;min-width: 25px;max-widt"
           "h: 25px;min-height: 15px;}QSpinBox::up-button:hover {background-color: rgba(255, 255, 255, 13);}QSpinBox::up-button:pr"
           "essed {background-color: rgba(255, 255, 255, 5);}QSpinBox::down-button {image: url(:/icons/fluent_dark/resources/SpinB"
           "oxDown.png);background-color: rgba(0, 0, 0, 0);border: 1px solid rgba(0, 0, 0, 0);border-radius: 4px;margin-top: 1px;m"
           "argin-bottom: 1px;margin-right: 3px;min-width: 25px;max-width: 25px;min-height: 15px;}QSpinBox::down-button:hover {bac"
           "kground-color: rgba(255, 255, 255, 13);}QSpinBox::down-button:pressed {background-color: rgba(255, 255, 255, 5);}QSpin"
           "Box::drop-down {background-color: transparent;width: 50px;}QSpinBox:disabled {color: rgba(150, 150, 150);background-co"
           "lor: rgba(255, 255, 255, 13);border: 1px solid rgba(255, 255, 255, 5);}QSpinBox::up-button:disabled {image: url(:/icon"
           "s/fluent_dark/resources/SpinBoxUpDisabled.png);}QSpinBox::down-button:disabled {image: url(:/icons/fluent_dark/resourc"
           "es/SpinBoxDownDisabled.png);}QDoubleSpinBox {background-color: rgba(255, 255, 255, 10);border: 1px solid rgba(255, 255"
           ", 255, 8);border-radius: 5px;padding-left: 10px;padding-top: 6px;padding-bottom: 6px;min-width: 70px;border-bottom: 1p"
           "x solid #707070;}QDoubleSpinBox:hover {background-color: rgba(255, 255, 255, 16);border: 1px solid rgba(255, 255, 255,"
           " 13);border-bottom: 1px solid #707070;}QDoubleSpinBox::focus {background-color: rgba(255, 255, 255, 5);border: 1px sol"
           "id rgba(255, 255, 255, 13);color: rgba(255, 255, 255, 200);border-bottom: 2px solid #ffffff;}QDoubleSpinBox::up-button"
           " {image: url(:/icons/fluent_dark/resources/SpinBoxUp.png);background-color: rgba(0, 0, 0, 0);border: 1px solid rgba(0,"
           " 0, 0, 0);border-radius: 4px;margin-top: 1px;margin-bottom: 1px;margin-right: 3px;min-width: 25px;max-width: 25px;min-"
           "height: 15px;}QDoubleSpinBox::up-button:hover {background-color: rgba(255, 255, 255, 13);}QDoubleSpinBox::up-button:pr"
           "essed {background-color: rgba(255, 255, 255, 5);}QDoubleSpinBox::down-button {image: url(:/icons/fluent_dark/resources"
           "/SpinBoxDown.png);background-color: rgba(0, 0, 0, 0);border: 1px solid rgba(0, 0, 0, 0);border-radius: 4px;margin-top:"
           " 1px;margin-bottom: 1px;margin-right: 3px;min-width: 25px;max-width: 25px;min-height: 15px;}QDoubleSpinBox::down-butto"
           "n:hover {background-color: rgba(255, 255, 255, 13);}QDoubleSpinBox::down-button:pressed {background-color: rgba(255, 2"
           "55, 255, 5);}QDoubleSpinBox::drop-down {background-color: transparent;width: 50px;}QDoubleSpinBox:disabled {color: rgb"
           "a(150, 150, 150);background-color: rgba(255, 255, 255, 13);border: 1px solid rgba(255, 255, 255, 5);}QDoubleSpinBox::u"
           "p-button:disabled {image: url(:/icons/fluent_dark/resources/SpinBoxUpDisabled.png);}QDoubleSpinBox::down-button:disabl"
           "ed {image: url(:/icons/fluent_dark/resources/SpinBoxDownDisabled.png);}QDateTimeEdit {background-color: rgba(255, 255,"
           " 255, 10);border: 1px solid rgba(255, 255, 255, 8);border-radius: 5px;padding-left: 10px;padding-top: 6px;padding-bott"
           "om: 6px;min-width: 100px;border-bottom: 1px solid #707070;}QDateTimeEdit:hover {background-color: rgba(255, 255, 255, "
           "16);border: 1px solid rgba(255, 255, 255, 13);border-bottom: 1px solid #707070;}QDateTimeEdit::focus {background-color"
           ": rgba(255, 255, 255, 5);border: 1px solid rgba(255, 255, 255, 13);color: rgba(255, 255, 255, 200);border-bottom: 2px "
           "solid #707070;}QDateTimeEdit::up-button {image: url(:/icons/fluent_dark/resources/SpinBoxUp.png);background-color: rgb"
           "a(0, 0, 0, 0);border: 1px solid rgba(0, 0, 0, 0);border-radius: 4px;margin-top: 1px;margin-bottom: 1px;margin-right: 2"
           "px;min-width: 25px;max-width: 25px;min-height: 15px;}QDateTimeEdit::up-button:hover {background-color: rgba(255, 255, "
           "255, 13);}QDateTimeEdit::up-button:pressed {background-color: rgba(255, 255, 255, 5);}QDateTimeEdit::down-button {imag"
           "e: url(:/icons/fluent_dark/resources/SpinBoxDown.png);background-color: rgba(0, 0, 0, 0);border: 1px solid rgba(0, 0, "
           "0, 0);border-radius: 4px;margin-top: 1px;margin-bottom: 1px;margin-right: 2px;min-width: 25px;max-width: 25px;min-heig"
           "ht: 15px;}QDateTimeEdit::down-button:hover {background-color: rgba(255, 255, 255, 13);}QDateTimeEdit::down-button:pres"
           "sed {background-color: rgba(255, 255, 255, 5);}QDateTimeEdit::drop-down {background-color: transparent;width: 50px;}QD"
           "ateTimeEdit:disabled {color: rgba(150, 150, 150);background-color: rgba(255, 255, 255, 13);border: 1px solid rgba(255,"
           " 255, 255, 5);}QDateTimeEdit::up-button:disabled {image: url(:/icons/fluent_dark/resources/SpinBoxUpDisabled.png);}QDa"
           "teTimeEdit::down-button:disabled {image: url(:/icons/fluent_dark/resources/SpinBoxDownDisabled.png);}QComboBox {backgr"
           "ound-color: rgba(255, 255, 255, 18);border-radius: 5px;padding-left: 10px;padding-top: 5px;padding-bottom: 6px;}QGroup"
           "Box QComboBox {padding-top: 5px;padding-bottom: 6px;}QComboBox:hover {background-color: rgba(255, 255, 255, 23);}QComb"
           "oBox::down-arrow {image: url(:/icons/fluent_dark/resources/ComboBox.png);width: 40px;height: 40px;margin-left: 15px;}Q"
           "GroupBox QComboBox::down-arrow {width: 38px;height: 40px;}QComboBox::drop-down {background-color: transparent;min-widt"
           "h: 50px;}QComboBox:disabled {color: rgba(150, 150, 150);background-color: rgba(255, 255, 255, 13);}QComboBox::down-arr"
           "ow:disabled {image: url(:/icons/fluent_dark/resources/ComboBoxDisabled.png);}QComboBox QAbstractItemView {background-c"
           "olor: #141414;border-radius: 0px;border: 1px solid rgba(255, 255, 255, 8);selection-color: #ffffff;selection-backgroun"
           "d-color: rgba(255, 255, 255, 16);padding: 4px;}QTextEdit, QPlainTextEdit {background-color: rgba(255, 255, 255, 16);bo"
           "rder: 1px solid rgba(255, 255, 255, 5);border-bottom: 1px solid #707070;}QTextEdit:hover, QPlainTextEdit:hover {backgr"
           "ound-color: #050505;}QTextEdit:focus, QPlainTextEdit:focus {border-bottom: 1px solid #ffffff;background-color: #050505"
           "; border-top: 1px solid #ffffff;border-left: 1px solid #ffffff; border-right: 1px solid #ffffff;}QTextEdit:disabled, Q"
           "PlainTextEdit:disabled {color: rgba(150, 150, 150);background-color: rgba(255, 255, 255, 13);border: 1px solid rgba(25"
           "5, 255, 255, 5);}QLineEdit {background-color: rgba(255, 255, 255, 16);border: 1px solid rgba(255, 255, 255, 5);color: "
           "#ffffff;border-bottom: 1px solid #707070;padding-left: 5px;}QLineEdit:hover {background-color: #050505; border: 1px so"
           "lid rgba(255, 255, 255, 10);border-bottom: 1px solid #707070;}QLineEdit:focus {border-bottom: 1px solid #ffffff;backgr"
           "ound-color: #050505;border-top: 1px solid rgba(255, 255, 255, 7);border-left: 1px solid rgba(255, 255, 255, 7);border-"
           "right: 1px solid rgba(255, 255, 255, 7);}QLineEdit:disabled {color: rgba(150, 150, 150);background-color: rgba(255, 25"
           "5, 255, 13);border: 1px solid rgba(255, 255, 255, 5);}QLineEdit QToolButton, QLineEdit:hover QToolButton:hover, QLineE"
           "dit:pressed QToolButton:pressed {background-color: transparent;}QRadioButton {min-height: 30px;max-height: 30px;}QRadi"
           "oButton::indicator {width: 15px;height: 15px;border-radius: 8px;border: 1px solid #848484;background-color: rgba(255, "
           "255, 255, 0);margin-right: 5px;}QRadioButton::indicator:hover {background-color: rgba(255, 255, 255, 16);}QRadioButton"
           "::indicator:pressed {background-color: rgba(255, 255, 255, 20);border: 1px solid #434343;image: url(:/icons/fluent_dar"
           "k/resources/RadioButton.png);}QRadioButton::indicator:checked {background-color: #ffffff;border: 1px solid #ffffff;ima"
           "ge: url(:/icons/fluent_dark/resources/RadioButton.png);}QRadioButton::indicator:checked:hover {image: url(:/icons/flue"
           "nt_dark/resources/RadioButtonHover.png);}QRadioButton::indicator:checked:pressed {image: url(:/icons/fluent_dark/resou"
           "rces/RadioButtonPressed.png);}QRadioButton:disabled {color: rgba(150, 150, 150);}QRadioButton::indicator:disabled {bor"
           "der: 1px solid #646464;background-color: rgba(255, 255, 255, 0);}QSlider:vertical {min-width: 30px;min-height: 100px;}"
           "QSlider::groove:vertical {width: 5px;background-color: rgba(255, 255, 255, 150);border-radius: 2px;}QSlider::handle:ve"
           "rtical {background-color: #ffffff;border: 4px solid #454545;height: 9px;min-width: 13px;margin: 0px -7px;border-radius"
           ": 8px;}QSlider::handle:vertical:hover {background-color: #ffffff;border: 3px solid #454545;height: 11px;min-width: 13p"
           "x;margin: 0px -7px;border-radius: 8px;}QSlider::handle:vertical:pressed {background-color: #ffffff;border: 5px solid #"
           "454545;height: 7px;min-width: 13px;margin: 0px -7px;border-radius: 8px;}QSlider::groove:vertical:disabled {background-"
           "color: rgba(255, 255, 255, 75);}QSlider::handle:vertical:disabled {background-color: #454545;border: 6px solid #353535"
           ";}QSlider:horizontal {min-width: 100px;min-height: 30px;}QSlider::groove:horizontal {height: 3px;background-color: rgb"
           "a(255, 255, 255, 150);border-radius: 1px;padding-left: 0px;padding-right: 0px;}QSlider::handle:horizontal {background-"
           "color: #ffffff;border: 4px solid #454545;width: 9px;min-height: 13px;margin: -7px 0;border-radius: 8px;}QSlider::handl"
           "e:horizontal:hover {background-color: #ffffff;border: 3px solid #454545;width: 11px;min-height: 13px;margin: -7px 0;bo"
           "rder-radius: 8px;}QSlider::handle:horizontal:pressed {background-color: #ffffff;border: 5px solid #454545;width: 7px;m"
           "in-height: 13px;margin: -7px 0;border-radius: 8px;}QSlider::groove:horizontal:disabled {background-color: rgba(255, 25"
           "5, 255, 75);}QSlider::handle:horizontal:disabled {background-color: #454545;border: 6px solid #353535;}QCheckBox, QLab"
           "el, QCheckBox, QAbstractCheckBox, QTreeView::indicator, QRadioButton {min-height: 20px;font-style: normal;}QLabel {min"
           "-height: fit-content;}QGroupBox::indicator, QMenu::indicator, QCheckBox::indicator, QTreeView::indicator {width: 15px;"
           "height: 15px;border-radius: 4px;border: 1px solid #606060;background-color: rgba(255, 255, 255, 0);margin-right: 5px;}"
           "QGroupBox::indicator:hover, QMenu::indicator:hover, QCheckBox::indicator:hover, QTreeView::indicator:hover {background"
           "-color: rgba(255, 255, 255, 16);}QGroupBox::indicator:pressed, QMenu::indicator:pressed, QCheckBox::indicator:pressed,"
           " QTreeView::indicator:pressed {background-color: rgba(255, 255, 255, 20);border: 1px solid #505050;}QGroupBox::indicat"
           "or:checked, QMenu::indicator:checked, QCheckBox::indicator:checked, QTreeView::indicator:checked {background-color: #f"
           "fffff;border: 1px solid #ffffff;image: url(:/icons/fluent_dark/resources/CheckBox.png);}QGroupBox::indicator:checked:h"
           "over, QMenu::indicator:checked:hover, QCheckBox::indicator:checked:hover, QTreeView::indicator:checked:hover {backgrou"
           "nd-color: #ffffff;border: 1px solid #ffffff;}QGroupBox::indicator:checked:pressed, QMenu::indicator:checked:pressed, Q"
           "CheckBox::indicator:checked:pressed, QTreeView::indicator:checked:pressed {background-color: #ffffff;border: 1px solid"
           " #ffffff;image: url(:/icons/fluent_dark/resources/CheckBoxPressed.png);}QCheckBox::indicator:indeterminate, QGroupBox:"
           ":indicator:indeterminate, QTreeView::indicator:indeterminate, QTableView::indicator:indeterminate {background-color: #"
           "ffffff;border: 1px solid #ffffff;image: url(:/icons/fluent_dark/resources/CheckBoxInterminate.png);}QCheckBox::indicat"
           "or:indeterminate:hover, QGroupBox::indicator:indeterminate:hover, QTreeView::indicator:indeterminate:hover, QTableView"
           "::indicator:indeterminate:hover {background-color: #ffffff;border: 1px solid #ffffff;}QCheckBox::indicator:indetermina"
           "te:pressed, QGroupBox::indicator:indeterminate:pressed, QTreeView::indicator:indeterminate:pressed, QTableView::indica"
           "tor:indeterminate:pressed {background-color: #ffffff;border: 1px solid #ffffff;image: url(:/icons/fluent_dark/resource"
           "s/CheckBoxInterminatePressed.png);}QCheckBox::indicator:indeterminate:disabled, QGroupBox::indicator:indeterminate:dis"
           "abled, QTreeView::indicator:indeterminate:disabled, QTableView::indicator:indeterminate:disabled {border: 1px solid #4"
           "04040;background-color: #404040;image: url(:/icons/fluent_dark/resources/CheckBoxInterminateDisabled.png);}QGroupBox::"
           "indicator:checked:disabled, QMenu::indicator:checked:disabled, QCheckBox::indicator:checked:disabled, QTreeView::indic"
           "ator:checked:disabled {border: 1px solid #404040;background-color: #404040;image: url(:/icons/fluent_dark/resources/Ch"
           "eckBoxDisabled.png);}QGroupBox::indicator:disabled, QMenu::indicator:disabled, QCheckBox::indicator:disabled, QTreeVie"
           "w::indicator:disabled {border: 1px solid #404040;background-color: rgba(255, 255, 255, 0);}QStatusBar::item {backgroun"
           "d: transparent;}QTableView, QColumnView {gridline-color: rgba(255, 255, 255, 0);}QGroupBox QToolButton {padding: 6px;}"
           "QDialog QListView::icon, QDialog QListView::text {left: 0px;}InstanceView {padding: 5px;background-color: rgba(0,0,0,3"
           "0%);}#mainToolBar {background: rgba(0,0,0,0%);}#instanceToolBar {background: rgba(0,0,0,40%);}#mainToolBar QToolButton"
           " {padding: 5px;}#mainToolBar QToolButton[popupMode=\"2\"] {padding-right: 20px;}#statusBar, #newsToolBar {background: "
           "rgba(0,0,0,50%);}#statusBar QLabel {padding: 20px;padding-top: 0px;padding-bottom: 15px;}QSizeGrip {height: 0px;width:"
           " 0px;}QToolTip {border: 1px solid #141414;color: white;padding: 2px;border-radius: 3px;background: #141414;}QListView "
           "{padding: 5px;}";
}
QString ZengTheme::tooltip()
{
    return "";
}
