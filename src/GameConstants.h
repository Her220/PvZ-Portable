/*
 * Copyright (C) 2026 Zhou Qiankang <wszqkzqk@qq.com>
 *
 * SPDX-License-Identifier: LGPL-3.0-or-later
 *
 * This file is part of PvZ-Portable.
 *
 * PvZ-Portable is free software: you can redistribute it and/or modify
 * it under the terms of the GNU Lesser General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * PvZ-Portable is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
 * GNU Lesser General Public License for more details.
 *
 * You should have received a copy of the GNU Lesser General Public License
 * along with PvZ-Portable. If not, see <https://www.gnu.org/licenses/>.
 */

#pragma once

#include "ConstEnums.h"
constexpr const double PI = 3.141592653589793;

// ============================================================
// Constants
// ============================================================
constexpr const int BOARD_WIDTH = 800;     //800        
constexpr const int BOARD_HEIGHT = 600;     // 600
constexpr const int BOARD_OFFSET = 0; 
constexpr const int BOARD_BG_OFFSET = 0;  // Offset independiente para el fondo, 0 
constexpr const int BOARD_EDGE = -110;      //ANTES 110 positivo, posiblemente devolver, los zombies la usan para llegar a la casa, y ganaban antes de tiempo
constexpr const int BOARD_IMAGE_WIDTH_OFFSET = 1400; //1400
// Cuanto se recorrio el mundo a la derecha al quitar el BOARD_OFFSET original (220)
// para mostrar la casa. Toda coordenada X del mundo del juego original = original + WORLD_OFFSET_X.
constexpr const int WORLD_OFFSET_X = 220;
// Borde derecho visible del patio: el mismo que el juego original (800) + WORLD_OFFSET_X.
// Antes 1025, se veian 5 px de mas a la derecha comparado con el original.
constexpr const int WIDE_BOARD_WIDTH = BOARD_WIDTH + WORLD_OFFSET_X;
constexpr const int BOARD_ICE_START = 800 + WORLD_OFFSET_X;  // "sin hielo": borde derecho del patio original (800) + WORLD_OFFSET_X
constexpr const int LAWN_XMIN = 40 + WORLD_OFFSET_X;  // antes 250 (40 + 210), quedaba 10 px a la izquierda de las casillas del fondo
constexpr const int LAWN_YMIN = 80;
constexpr const int HIGH_GROUND_HEIGHT = 30;
constexpr const int SEEDBANK_MAX = 10;
constexpr const int SEED_BANK_OFFSET_X = 0;        
constexpr const int SEED_BANK_OFFSET_X_END = 10;

constexpr const int SEED_CHOOSER_OFFSET_Y = 516;
constexpr const int SEED_PACKET_WIDTH = 50;
constexpr const int SEED_PACKET_HEIGHT = 70;
constexpr const int IMITATER_DIALOG_WIDTH = 500;
constexpr const int IMITATER_DIALOG_HEIGHT = 600;

// ============================================================
// About levels
// ============================================================
constexpr const int ADVENTURE_AREAS = 5;
constexpr const int LEVELS_PER_AREA = 10;
constexpr const int NUM_LEVELS = ADVENTURE_AREAS * LEVELS_PER_AREA;
constexpr const int FINAL_LEVEL = NUM_LEVELS;
constexpr const int FLAG_RAISE_TIME = 100;
constexpr const int LAST_STAND_FLAGS = 5;
constexpr const int ZOMBIE_COUNTDOWN_FIRST_WAVE = 1800;
constexpr const int ZOMBIE_COUNTDOWN = 2500;
constexpr const int ZOMBIE_COUNTDOWN_RANGE = 600;
constexpr const int ZOMBIE_COUNTDOWN_BEFORE_FLAG = 4500;
constexpr const int ZOMBIE_COUNTDOWN_BEFORE_REPICK = 5499;
constexpr const int ZOMBIE_COUNTDOWN_MIN = 400;
constexpr const int FOG_BLOW_RETURN_TIME = 2000;
constexpr const int SUN_COUNTDOWN = 425;
constexpr const int SUN_COUNTDOWN_RANGE = 275;
constexpr const int SUN_COUNTDOWN_MAX = 950;
constexpr const int SURVIVAL_NORMAL_FLAGS = 5;
constexpr const int SURVIVAL_HARD_FLAGS = 10;

// ============================================================
// About the store screen layout
// ============================================================
constexpr const int STORESCREEN_ITEMOFFSET_1_X = 422;
constexpr const int STORESCREEN_ITEMOFFSET_1_Y = 206;
constexpr const int STORESCREEN_ITEMOFFSET_2_X = 372;
constexpr const int STORESCREEN_ITEMOFFSET_2_Y = 310;
constexpr const int STORESCREEN_ITEMSIZE = 74;
constexpr const int STORESCREEN_COINBANK_X = 650;
constexpr const int STORESCREEN_COINBANK_Y = 559;
constexpr const int STORESCREEN_PAGESTRING_X = 470;
constexpr const int STORESCREEN_PAGESTRING_Y = 500;

// MODO DE PRUEBAS: desbloquea todos los modos (aventura terminada, minijuegos,
// puzzles, supervivencia, todos los desafios) y da dinero infinito.
// PONER EN false ANTES DE DISTRIBUIR.
constexpr const bool PVZ_TEST_UNLOCK_ALL = true;
