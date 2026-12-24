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
#include "ZengLightTheme.h"

#include <QObject>

QString ZengLightTheme::id()
{
    return "zeng-light";
}

QString ZengLightTheme::name()
{
    return QObject::tr("Zeng Light");
}

QPalette ZengLightTheme::colorScheme()
{
    QPalette darkPalette;
    darkPalette.setColor(QPalette::Window, QColor(255, 255, 255));
    darkPalette.setColor(QPalette::WindowText, QColor(10, 10, 10));
    darkPalette.setColor(QPalette::Base, QColor(250, 250, 250));
    darkPalette.setColor(QPalette::AlternateBase, QColor(244, 244, 244));
    darkPalette.setColor(QPalette::ToolTipBase, QColor(28, 28, 28));
    darkPalette.setColor(QPalette::ToolTipText, QColor(245, 245, 245));
    darkPalette.setColor(QPalette::Text, QColor(10, 10, 10));
    darkPalette.setColor(QPalette::Button, QColor(240, 240, 240));
    darkPalette.setColor(QPalette::ButtonText, QColor(10, 10, 10));
    darkPalette.setColor(QPalette::BrightText, QColor(0, 0, 0));
    darkPalette.setColor(QPalette::Link, QColor(0, 0, 0));
    darkPalette.setColor(QPalette::Highlight, QColor(0, 0, 0));
    darkPalette.setColor(QPalette::HighlightedText, QColor(255, 255, 255));
    darkPalette.setColor(QPalette::PlaceholderText, QColor(142, 142, 147));
    return fadeInactive(darkPalette, fadeAmount(), fadeColor());
}

double ZengLightTheme::fadeAmount()
{
    return 0.5;
}

QColor ZengLightTheme::fadeColor()
{
    return QColor(255, 255, 255);
}

bool ZengLightTheme::hasStyleSheet()
{
    return true;
}

QString ZengLightTheme::appStyleSheet()
{
    return "QMainWindow, QDockWidget {background-color: #ffffff;}QWidget {border-color: rgba(255, 255, 255, 8);border-radius: 4px;"
           "}QObject, QObject::separator, QObject::handle, QObject::tab-bar, QObject::tab, QObject::section {outline: 0;selection-"
           "color: #000000;border-radius: 2px;selection-background-color: rgba(0, 0, 0, 200);alternate-background-color: tra"
           "nsparent;}QObject::handle {margin: 2px;background: rgba(0, 0, 0);}QObject::handle:active {margin: 2px;background"
           ": rgba(0, 0, 0, 200);}QDialog, QWizard *, QCalendarWidget *, #qswPages > QObject {background-color: #ffffff;color: #00"
           "0000;}QToolBar {background-color: transparent;spacing: 0;padding: 8px;}QToolBar::separator {background: rgba(255, 255,"
           " 255, 20);height: 0;margin: 0;}QToolButton {background-color: rgba(0, 0, 0, 0);border: 1px solid transparent;border-ra"
           "dius: 6px;padding: 2px;margin-left: 8px;}QToolButton[popupMode=\"1\"] {padding-right: 20px;}QToolButton:on {background"
           "-color: rgba(0, 0, 0, 18);}QToolButton:hover {background-color: rgba(0, 0, 0, 23);}QToolButton:pressed {background-col"
           "or: rgba(0, 0, 0, 7);border: 1px solid rgba(0, 0, 0, 8);color: #000000;}QToolButton::menu-indicator {image: url(:/icon"
           "s/fluent/resources/ComboBox.png);width: 32px;height: 38px;}QToolButton::menu-arrow {image: url(:/icons/fluent/resource"
           "s/ComboBox.png);width: 20px;height: 100%;border-left: 1px solid rgba(0, 0, 0, 8);}QToolButton::menu-button {background"
           ": rgba(255, 255, 255, 0%);border: none;}QMenuBar {background-color: transparent;color: #000000;padding: 5px;}QMenuBar:"
           ":item {background-color: transparent;padding: 6px 10px;border-radius: 4px;}QMenuBar::item:selected {background-color: "
           "rgba(255, 255, 255, 20);}QMenuBar::item:pressed {background-color: rgba(0, 0, 0, 13);color: #333333;}QMenu {background"
           "-color: #ffffff;padding-left: 1px;padding-top: 1px;border: 1px solid rgba(0, 0, 0, 8);border-radius: 0px;}QMenu::indic"
           "ator, QMenu::icon {left: 4px;}QMenu::item {background-color: transparent;padding: 5px 15px;border-radius: 5px;min-widt"
           "h: 60px;margin: 3px;border: 1px solid transparent;}QMenu::item:selected {background-color: rgba(0, 0, 0, 16);}QMenu::i"
           "tem:pressed {background-color: rgba(0, 0, 0, 8);border: 1px solid rgba(0, 0, 0, 8);}QMenu::right-arrow {image: url(:/i"
           "cons/fluent/resources/TreeViewClose.png);min-width: 40px;min-height: 18px;}QMenuBar:disabled {color: rgba(150, 150, 15"
           "0);}QMenu::item:disabled {color: rgba(150, 150, 150);background-color: transparent;}QPushButton {background-color: rgb"
           "a(0, 0, 0, 18);border-radius: 5px;color: #000000;padding: 7px 20px;margin-right: 5px;border: 1px solid transparent;}QP"
           "ushButton:hover {background-color: rgba(0, 0, 0, 40);}QPushButton:pressed, QPushButton:pressed:focus {background-color"
           ": rgba(255, 255, 255, 7);border: 1px solid rgba(255, 255, 255, 8);color: #333333;border: 1px solid rgba(0, 0, 0, 8);}Q"
           "PushButton:disabled {color: #6e6e73;background-color: rgba(150, 150, 150, 23);}QGroupBox {border-radius: 5px;border: 1"
           "px solid rgba(255, 255, 255, 3);margin-top: 24px;margin-bottom: 4px;background-color: rgba(255, 255, 255, 5);}QGroupBo"
           "x::title {subcontrol-origin: margin;subcontrol-position: top left;padding-bottom: 4px;padding-left: 4px;padding-right:"
           " 4px;border-bottom: 1px solid #000000;}QGroupBox::title::disabled {color: rgba(150, 150, 150) }QListView {}QListView::"
           "indicator, QListView::text, QListView::icon {left: 4px;}QListView::item {padding-top: 5px;padding-bottom: 5px;margin-b"
           "ottom: 5px;border-radius: 5px;}QListView::item:hover {background-color: rgba(0, 0, 0, 18);}QListView::item:selected {b"
           "order-radius: 5px;outline: 0;background-color: rgba(0, 0, 0, 25);border-color: rgba(255, 255, 255, 0);}QTreeView {back"
           "ground-color: transparent;color: #000000;outline: 0;selection-background-color: rgba(255, 255, 255, 100);}QTreeView::i"
           "ndicator, QTreeView::icon {margin: 6px;}QTreeView::item {color: #000000;min-width: 60px;padding: 5px 4px;background-co"
           "lor: transparent;outline: 0;}QTreeView::item:hover, QTreeView::item:focus {background-color: rgba(0, 0, 0, 18);outline"
           ": 0;}QTreeView::item:selected {color: #1c1c1e;background-color: transparent;outline: 0;}QTreeView::item:selected:activ"
           "e {background-color: rgba(0, 0, 0, 25);outline: 0;}QTreeView::branch:has-children:closed {image: url(:/icons/fluent/re"
           "sources/TreeViewClose.png);}QTreeView::branch:has-children:open {image: url(:/icons/fluent/resources/TreeViewOpen.png)"
           ";}QTreeView::branch:has-children:open:hover {image: url(:/icons/fluent/resources/TreeViewOpen.png);}QHeaderView {font-"
           "size: 12px;background-color: transparent;text-align: center;qproperty-defaultAlignment: AlignVCenter;}QHeaderView::sec"
           "tion {background-color: rgba(255, 255, 255, 0.05);color: #6e6e73;padding: 4px;border-radius: 0;}QHeaderView::section:h"
           "over {background-color: rgba(255, 255, 255, 28);}QHeaderView::up-arrow {margin-top: 2px;margin-bottom: 2px;margin-righ"
           "t: 5px;width: 19px;height: 13px;}QHeaderView::down-arrow {margin-bottom: 4px;margin-right: 5px;width: 19px;height: 13p"
           "x;}QHeaderView::up-arrow {image: url(:/icons/fluent/resources/SpinBoxDown.png);}QHeaderView::down-arrow {image: url(:/"
           "icons/fluent/resources/SpinBoxUp.png);}QTabWidget::pane {border: 0px solid rgba(255, 255, 255, 40);border-radius: 5px;"
           "}QTabWidget::tab-bar {left: 8px;}QTabBar::tab {background-color: rgba(0, 0, 0, 0);padding: 8px 15px;margin-right: 8px;"
           "margin-bottom: 2px;border-radius: 5px;}QTabBar::tab:hover {background-color: rgba(255, 255, 255, 13);}QTabBar::tab:sel"
           "ected {background-color: rgba(255, 255, 255, 16);}QTabBar::tab:disabled {color: rgba(150, 150, 150);}QScrollBar:vertic"
           "al, QScrollBar:horizontal {background: none;border: none;}QScrollBar::add-line, QScrollBar::sub-line {background: none"
           ";border: none;width: 0px;height: 0px;}QScrollBar::add-page, QScrollBar::sub-page {background: none;}QScrollBar::up-arr"
           "ow, QScrollBar::down-arrow,QScrollBar::left-arrow, QScrollBar::right-arrow {image: none;width: 0px;height: 0px;}QAbstr"
           "actScrollArea {background-color: #ffffff;}QProgressBar {text-align: right;background-color: qlineargradient(spread:ref"
           "lect, x1:0.5, y1:0.5, x2:0.5, y2:1, stop:0.119403 rgba(255, 255, 255, 20), stop:0.273632 rgba(255, 255, 255, 0));borde"
           "r-radius: 1px;margin-top: 14px;margin-bottom: 14px;margin-right: 30px;}QProgressBar::chunk {background-color: qlinearg"
           "radient(spread:reflect, x1:0.5, y1:0.5, x2:0.5, y2:1, stop:0.119403 rgba(255, 255, 255, 250), stop:0.273632 rgba(255, "
           "255, 255, 0));border-radius: 2px;}QSpinBox {background-color: rgba(255, 255, 255, 10);border: 1px solid rgba(255, 255,"
           " 255, 8);border-radius: 5px;padding: 3px;min-width: 60px;border-bottom: 1px solid #e0e0e0;}QSpinBox:hover {background-"
           "color: rgba(255, 255, 255, 16);border: 1px solid rgba(255, 255, 255, 10);border-bottom: 1px solid #e0e0e0;}QSpinBox::f"
           "ocus {background-color: rgba(255, 255, 255, 5);border: 1px solid rgba(255, 255, 255, 8);color: rgba(0, 0, 0, 200);bord"
           "er-bottom: 2px solid #000000;}QSpinBox::up-button {image: url(:/icons/fluent/resources/SpinBoxUp.png);background-color"
           ": rgba(255, 255, 255, 0);border: 1px solid rgba(255, 255, 255, 0);border-radius: 4px;margin-top: 1px;margin-bottom: 1p"
           "x;margin-right: 3px;min-width: 25px;max-width: 25px;min-height: 15px;}QSpinBox::up-button:hover {background-color: rgb"
           "a(255, 255, 255, 13);}QSpinBox::up-button:pressed {background-color: rgba(255, 255, 255, 5);}QSpinBox::down-button {im"
           "age: url(:/icons/fluent/resources/SpinBoxDown.png);background-color: rgba(0, 0, 0, 0);border: 1px solid rgba(0, 0, 0, "
           "0);border-radius: 4px;margin-top: 1px;margin-bottom: 1px;margin-right: 3px;min-width: 25px;max-width: 25px;min-height:"
           " 15px;}QSpinBox::down-button:hover {background-color: rgba(255, 255, 255, 13);}QSpinBox::down-button:pressed {backgrou"
           "nd-color: rgba(255, 255, 255, 5);}QSpinBox::drop-down {background-color: transparent;width: 50px;}QSpinBox:disabled {c"
           "olor: rgba(150, 150, 150);background-color: rgba(255, 255, 255, 13);border: 1px solid rgba(255, 255, 255, 5);}QSpinBox"
           "::up-button:disabled {image: url(:/icons/fluent/resources/SpinBoxUpDisabled.png);}QSpinBox::down-button:disabled {imag"
           "e: url(:/icons/fluent/resources/SpinBoxDownDisabled.png);}QDoubleSpinBox {background-color: rgba(255, 255, 255, 10);bo"
           "rder: 1px solid rgba(0, 0, 0, 8);border-radius: 5px;padding-left: 10px;padding-top: 6px;padding-bottom: 6px;min-width:"
           " 70px;border-bottom: 1px solid #e0e0e0;}QDoubleSpinBox:hover {background-color: rgba(255, 255, 255, 16);border: 1px so"
           "lid rgba(255, 255, 255, 13);border-bottom: 1px solid #e0e0e0;}QDoubleSpinBox::focus {background-color: rgba(255, 255, "
           "255, 5);border: 1px solid rgba(0, 0, 0, 13);color: rgba(255, 255, 255, 200);border-bottom: 2px solid #000000;}QDoubleS"
           "pinBox::up-button {image: url(:/icons/fluent/resources/SpinBoxUp.png);background-color: rgba(255, 255, 255, 0);border:"
           " 1px solid rgba(255, 255, 255, 0);border-radius: 4px;margin-top: 1px;margin-bottom: 1px;margin-right: 3px;min-width: 2"
           "5px;max-width: 25px;min-height: 15px;}QDoubleSpinBox::up-button:hover {background-color: rgba(255, 255, 255, 13);}QDou"
           "bleSpinBox::up-button:pressed {background-color: rgba(255, 255, 255, 5);}QDoubleSpinBox::down-button {image: url(:/ico"
           "ns/fluent/resources/SpinBoxDown.png);background-color: rgba(255, 255, 255, 0);border: 1px solid rgba(255, 255, 255, 0)"
           ";border-radius: 4px;margin-top: 1px;margin-bottom: 1px;margin-right: 3px;min-width: 25px;max-width: 25px;min-height: 1"
           "5px;}QDoubleSpinBox::down-button:hover {background-color: rgba(255, 255, 255, 13);}QDoubleSpinBox::down-button:pressed"
           " {background-color: rgba(255, 255, 255, 5);}QDoubleSpinBox::drop-down {background-color: transparent;width: 50px;}QDou"
           "bleSpinBox:disabled {color: rgba(150, 150, 150);background-color: rgba(255, 255, 255, 13);border: 1px solid rgba(255, "
           "255, 255, 5);}QDoubleSpinBox::up-button:disabled {image: url(:/icons/fluent/resources/SpinBoxUpDisabled.png);}QDoubleS"
           "pinBox::down-button:disabled {image: url(:/icons/fluent/resources/SpinBoxDownDisabled.png);}QDateTimeEdit {background-"
           "color: rgba(255, 255, 255, 10);border: 1px solid rgba(0, 0, 0, 8);border-radius: 5px;padding-left: 10px;padding-top: 6"
           "px;padding-bottom: 6px;min-width: 100px;border-bottom: 1px solid #e0e0e0;}QDateTimeEdit:hover {background-color: rgba("
           "255, 255, 255, 16);border: 1px solid rgba(255, 255, 255, 13);border-bottom: 1px solid #e0e0e0;}QDateTimeEdit::focus {b"
           "ackground-color: rgba(255, 255, 255, 5);border: 1px solid rgba(255, 255, 255, 13);color: rgba(255, 255, 255, 200);bord"
           "er-bottom: 2px solid #e0e0e0;}QDateTimeEdit::up-button {image: url(:/icons/fluent/resources/SpinBoxUp.png);background-"
           "color: rgba(255, 255, 255, 0);border: 1px solid rgba(255, 255, 255, 0);border-radius: 4px;margin-top: 1px;margin-botto"
           "m: 1px;margin-right: 2px;min-width: 25px;max-width: 25px;min-height: 15px;}QDateTimeEdit::up-button:hover {background-"
           "color: rgba(255, 255, 255, 13);}QDateTimeEdit::up-button:pressed {background-color: rgba(255, 255, 255, 5);}QDateTimeE"
           "dit::down-button {image: url(:/icons/fluent/resources/SpinBoxDown.png);background-color: rgba(255, 255, 255, 0);border"
           ": 1px solid rgba(0, 0, 0, 255);border-radius: 4px;margin-top: 1px;margin-bottom: 1px;margin-right: 2px;min-width:"
           " 25px;max-width: 25px;min-height: 15px;}QDateTimeEdit::down-button:hover {background-color: rgba(255, 255, 255, 13);}Q"
           "DateTimeEdit::down-button:pressed {background-color: rgba(255, 255, 255, 5);}QDateTimeEdit::drop-down {background-colo"
           "r: transparent;width: 50px;}QDateTimeEdit:disabled {color: rgba(150, 150, 150);background-color: rgba(255, 255, 255, 1"
           "3);border: 1px solid rgba(0, 0, 0, 5);}QDateTimeEdit::up-button:disabled {image: url(:/icons/fluent/resources/SpinBoxU"
           "pDisabled.png);}QDateTimeEdit::down-button:disabled {image: url(:/icons/fluent/resources/SpinBoxDownDisabled.png);}QCo"
           "mboBox {background-color: rgba(255, 255, 255, 18);border-radius: 5px;padding-left: 10px;padding-top: 5px;padding-botto"
           "m: 6px;}QGroupBox QComboBox {padding-top: 5px;padding-bottom: 6px;}QComboBox:hover {background-color: rgba(255, 255, 2"
           "55, 23);}QComboBox::down-arrow {image: url(:/icons/fluent/resources/ComboBox.png);width: 40px;height: 40px;margin-left"
           ": 15px;}QGroupBox QComboBox::down-arrow {width: 38px;height: 40px;}QComboBox::drop-down {background-color: transparent"
           ";min-width: 50px;}QComboBox:disabled {color: rgba(150, 150, 150);background-color: rgba(0, 0, 0, 13);}QComboBox::down-"
           "arrow:disabled {image: url(:/icons/fluent/resources/ComboBoxDisabled.png);}QComboBox QAbstractItemView {background-col"
           "or: #ffffff;border-radius: 0px;border: 1px solid rgba(255, 255, 255, 8);selection-color: #000000;selection-background-"
           "color: rgba(255, 255, 255, 16);padding: 4px;}QTextEdit, QPlainTextEdit {background-color: rgba(255, 255, 255, 16);bord"
           "er: 1px solid rgba(255, 255, 255, 5);border-bottom: 1px solid #e0e0e0;}QTextEdit:hover, QPlainTextEdit:hover {backgrou"
           "nd-color: #ffffff;}QTextEdit:focus, QPlainTextEdit:focus {border-bottom: 1px solid #000000;background-color: #ffffff; "
           "border-top: 1px solid #000000;border-left: 1px solid #000000; border-right: 1px solid #000000;}QTextEdit:disabled, QPl"
           "ainTextEdit:disabled {color: rgba(150, 150, 150);background-color: rgba(255, 255, 255, 13);border: 1px solid rgba(255,"
           " 255, 255, 5);}QLineEdit {background-color: rgba(255, 255, 255, 16);border: 1px solid rgba(255, 255, 255, 5);color: #0"
           "00000;border-bottom: 1px solid #707070;padding-left: 5px;}QLineEdit:hover {background-color: #0a0a0a; border: 1px soli"
           "d rgba(255, 255, 255, 10);border-bottom: 1px solid #e0e0e0;}QLineEdit:focus {border-bottom: 1px solid #000000;backgrou"
           "nd-color: #ffffff;border-top: 1px solid rgba(255, 255, 255, 7);border-left: 1px solid rgba(0, 0, 0, 7);border-right: 1"
           "px solid rgba(255, 255, 255, 7);}QLineEdit:disabled {color: rgba(150, 150, 150);background-color: rgba(255, 255, 255, "
           "13);border: 1px solid rgba(255, 255, 255, 5);}QLineEdit QToolButton, QLineEdit:hover QToolButton:hover, QLineEdit:pres"
           "sed QToolButton:pressed {background-color: transparent;}QRadioButton {min-height: 30px;max-height: 30px;}QRadioButton:"
           ":indicator {width: 15px;height: 15px;border-radius: 8px;border: 1px solid #848484;background-color: rgba(255, 255, 255"
           ", 0);margin-right: 5px;}QRadioButton::indicator:hover {background-color: rgba(255, 255, 255, 16);}QRadioButton::indica"
           "tor:pressed {background-color: rgba(255, 255, 255, 20);border: 1px solid #adadad;image: url(:/icons/fluent/resources/R"
           "adioButton.png);}QRadioButton::indicator:checked {background-color: #000000;border: 1px solid #000000;image: url(:/ico"
           "ns/fluent/resources/RadioButton.png);}QRadioButton::indicator:checked:hover {image: url(:/icons/fluent/resources/Radio"
           "ButtonHover.png);}QRadioButton::indicator:checked:pressed {image: url(:/icons/fluent/resources/RadioButtonPressed.png)"
           ";}QRadioButton:disabled {color: rgba(150, 150, 150);}QRadioButton::indicator:disabled {border: 1px solid #9c9c9c;backg"
           "round-color: rgba(255, 255, 255, 0);}QSlider:vertical {min-width: 30px;min-height: 100px;}QSlider::groove:vertical {wi"
           "dth: 5px;background-color: rgba(255, 255, 255, 150);border-radius: 2px;}QSlider::handle:vertical {background-color: #0"
           "00000;border: 4px solid #cfcfcf;height: 9px;min-width: 13px;margin: 0px -7px;border-radius: 8px;}QSlider::handle:verti"
           "cal:hover {background-color: #000000;border: 3px solid #cfcfcf;height: 11px;min-width: 13px;margin: 0px -7px;border-ra"
           "dius: 8px;}QSlider::handle:vertical:pressed {background-color: #000000;border: 5px solid #cfcfcf;height: 7px;min-width"
           ": 13px;margin: 0px -7px;border-radius: 8px;}QSlider::groove:vertical:disabled {background-color: rgba(255, 255, 255, 7"
           "5);}QSlider::handle:vertical:disabled {background-color: #cfcfcf;border: 6px solid #d9d9d9;}QSlider:horizontal {min-wi"
           "dth: 100px;min-height: 30px;}QSlider::groove:horizontal {height: 3px;background-color: rgba(255, 255, 255, 150);border"
           "-radius: 1px;padding-left: 0px;padding-right: 0px;}QSlider::handle:horizontal {background-color: #000000;border: 4px s"
           "olid #cfcfcf;width: 9px;min-height: 13px;margin: -7px 0;border-radius: 8px;}QSlider::handle:horizontal:hover {backgrou"
           "nd-color: #000000;border: 3px solid #cfcfcf;width: 11px;min-height: 13px;margin: -7px 0;border-radius: 8px;}QSlider::h"
           "andle:horizontal:pressed {background-color: #000000;border: 5px solid #cfcfcf;width: 7px;min-height: 13px;margin: -7px"
           " 0;border-radius: 8px;}QSlider::groove:horizontal:disabled {background-color: rgba(255, 255, 255, 75);}QSlider::handle"
           ":horizontal:disabled {background-color: #cfcfcf;border: 6px solid #d9d9d9;}QCheckBox, QLabel, QCheckBox, QAbstractChec"
           "kBox, QTreeView::indicator, QRadioButton {min-height: 20px;font-style: normal;}QLabel {min-height: fit-content;}QGroup"
           "Box::indicator, QMenu::indicator, QCheckBox::indicator, QTreeView::indicator {width: 15px;height: 15px;border-radius: "
           "4px;border: 1px solid #b3b3b3;background-color: rgba(255, 255, 255, 0);margin-right: 5px;}QGroupBox::indicator:hover, "
           "QMenu::indicator:hover, QCheckBox::indicator:hover, QTreeView::indicator:hover {background-color: rgba(255, 255, 255, "
           "16);}QGroupBox::indicator:pressed, QMenu::indicator:pressed, QCheckBox::indicator:pressed, QTreeView::indicator:presse"
           "d {background-color: rgba(255, 255, 255, 20);border: 1px solid #c2c2c2;}QGroupBox::indicator:checked, QMenu::indicator"
           ":checked, QCheckBox::indicator:checked, QTreeView::indicator:checked {background-color: #000000;border: 1px solid #000"
           "000;image: url(:/icons/fluent/resources/CheckBox.png);}QGroupBox::indicator:checked:hover, QMenu::indicator:checked:ho"
           "ver, QCheckBox::indicator:checked:hover, QTreeView::indicator:checked:hover {background-color: #000000;border: 1px sol"
           "id #000000;}QGroupBox::indicator:checked:pressed, QMenu::indicator:checked:pressed, QCheckBox::indicator:checked:press"
           "ed, QTreeView::indicator:checked:pressed {background-color: #000000;border: 1px solid #000000;image: url(:/icons/fluen"
           "t/resources/CheckBoxPressed.png);}QCheckBox::indicator:indeterminate, QGroupBox::indicator:indeterminate, QTreeView::i"
           "ndicator:indeterminate, QTableView::indicator:indeterminate {background-color: #000000;border: 1px solid #000000;image"
           ": url(:/icons/fluent/resources/CheckBoxInterminate.png);}QCheckBox::indicator:indeterminate:hover, QGroupBox::indicato"
           "r:indeterminate:hover, QTreeView::indicator:indeterminate:hover, QTableView::indicator:indeterminate:hover {background"
           "-color: #000000;border: 1px solid #000000;}QCheckBox::indicator:indeterminate:pressed, QGroupBox::indicator:indetermin"
           "ate:pressed, QTreeView::indicator:indeterminate:pressed, QTableView::indicator:indeterminate:pressed {background-color"
           ": #000000;border: 1px solid #000000;image: url(:/icons/fluent/resources/CheckBoxInterminatePressed.png);}QCheckBox::in"
           "dicator:indeterminate:disabled, QGroupBox::indicator:indeterminate:disabled, QTreeView::indicator:indeterminate:disabl"
           "ed, QTableView::indicator:indeterminate:disabled {border: 1px solid #d1d1d1;background-color: #d1d1d1;image: url(:/ico"
           "ns/fluent/resources/CheckBoxInterminateDisabled.png);}QGroupBox::indicator:checked:disabled, QMenu::indicator:checked:"
           "disabled, QCheckBox::indicator:checked:disabled, QTreeView::indicator:checked:disabled {border: 1px solid #d1d1d1;back"
           "ground-color: #d1d1d1;image: url(:/icons/fluent/resources/CheckBoxDisabled.png);}QGroupBox::indicator:disabled, QMenu:"
           ":indicator:disabled, QCheckBox::indicator:disabled, QTreeView::indicator:disabled {border: 1px solid #d1d1d1;backgroun"
           "d-color: rgba(255, 255, 255, 0);}QStatusBar::item {background: transparent;}QTableView, QColumnView {gridline-color: r"
           "gba(255, 255, 255, 0);}QGroupBox QToolButton {padding: 6px;}QDialog QListView::icon, QDialog QListView::text {left: 0p"
           "x;}InstanceView {padding: 5px;background-color: rgba(255, 255, 255, 100%);}#mainToolBar {background: rgba(255, 255, 25"
           "5, 100%);}#instanceToolBar {background: rgba(255, 255, 255, 100%);}#mainToolBar QToolButton {padding: 5px;}#mainToolBa"
           "r QToolButton[popupMode=\"2\"] {padding-right: 20px;}#statusBar, #newsToolBar {background: rgba(255, 255, 255, 100%);}"
           "#statusBar QLabel {padding: 20px;padding-top: 0px;padding-bottom: 15px;}QSizeGrip {height: 0px;width: 0px;}QToolTip {b"
           "order: 1px solid #ffffff;color: #000000;padding: 2px;border-radius: 3px;background: #ffffff;}QListView {padding: 5px;}";
}
QString ZengLightTheme::tooltip()
{
    return "";
}
