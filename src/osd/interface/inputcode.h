// license:BSD-3-Clause
// copyright-holders:Aaron Giles
/***************************************************************************

    inputcode.h

    Codes for representing host controls

***************************************************************************/
#ifndef MAME_OSD_INTERFACE_INPUTCODE_H
#define MAME_OSD_INTERFACE_INPUTCODE_H

#pragma once

#include "osdcomm.h"

#include <cassert>


//**************************************************************************
//  CONSTANTS
//**************************************************************************

// maximum number of axis/buttons/hats with ITEM_IDs for use by osd layer
constexpr int INPUT_MAX_AXIS = 8;
constexpr int INPUT_MAX_BUTTONS = 32;
constexpr int INPUT_MAX_HATS = 4;
constexpr int INPUT_MAX_ADD_SWITCH = 16;
constexpr int INPUT_MAX_ADD_ABSOLUTE = 16;
constexpr int INPUT_MAX_ADD_RELATIVE = 16;


// device classes
enum input_device_class
{
	DEVICE_CLASS_INVALID,
	DEVICE_CLASS_FIRST_VALID,
	DEVICE_CLASS_KEYBOARD = DEVICE_CLASS_FIRST_VALID,
	DEVICE_CLASS_MOUSE,
	DEVICE_CLASS_GAMEPAD,
	DEVICE_CLASS_JOYSTICK,
	DEVICE_CLASS_LIGHTGUN,
	DEVICE_CLASS_LAST_VALID = DEVICE_CLASS_LIGHTGUN,
	DEVICE_CLASS_INTERNAL,
	DEVICE_CLASS_MAXIMUM
};
DECLARE_ENUM_INCDEC_OPERATORS(input_device_class)


// device index
constexpr int DEVICE_INDEX_MAXIMUM = 0xff;


// input item classes
enum input_item_class
{
	ITEM_CLASS_INVALID,
	ITEM_CLASS_SWITCH,
	ITEM_CLASS_ABSOLUTE,
	ITEM_CLASS_RELATIVE,
	ITEM_CLASS_MAXIMUM
};


// input item modifiers
enum input_item_modifier
{
	ITEM_MODIFIER_NONE,
	ITEM_MODIFIER_REVERSE,
	ITEM_MODIFIER_POS,
	ITEM_MODIFIER_NEG,
	ITEM_MODIFIER_LEFT,
	ITEM_MODIFIER_RIGHT,
	ITEM_MODIFIER_UP,
	ITEM_MODIFIER_DOWN,
	ITEM_MODIFIER_MAXIMUM
};


// standard item IDs
enum input_item_id
{
	ITEM_ID_INVALID,
	ITEM_ID_FIRST_VALID,

	// standard keyboard IDs
	ITEM_ID_A = ITEM_ID_FIRST_VALID,
	ITEM_ID_B,
	ITEM_ID_C,
	ITEM_ID_D,
	ITEM_ID_E,
	ITEM_ID_F,
	ITEM_ID_G,
	ITEM_ID_H,
	ITEM_ID_I,
	ITEM_ID_J,
	ITEM_ID_K,
	ITEM_ID_L,
	ITEM_ID_M,
	ITEM_ID_N,
	ITEM_ID_O,
	ITEM_ID_P,
	ITEM_ID_Q,
	ITEM_ID_R,
	ITEM_ID_S,
	ITEM_ID_T,
	ITEM_ID_U,
	ITEM_ID_V,
	ITEM_ID_W,
	ITEM_ID_X,
	ITEM_ID_Y,
	ITEM_ID_Z,
	ITEM_ID_0,
	ITEM_ID_1,
	ITEM_ID_2,
	ITEM_ID_3,
	ITEM_ID_4,
	ITEM_ID_5,
	ITEM_ID_6,
	ITEM_ID_7,
	ITEM_ID_8,
	ITEM_ID_9,
	ITEM_ID_F1,
	ITEM_ID_F2,
	ITEM_ID_F3,
	ITEM_ID_F4,
	ITEM_ID_F5,
	ITEM_ID_F6,
	ITEM_ID_F7,
	ITEM_ID_F8,
	ITEM_ID_F9,
	ITEM_ID_F10,
	ITEM_ID_F11,
	ITEM_ID_F12,
	ITEM_ID_F13,
	ITEM_ID_F14,
	ITEM_ID_F15,
	ITEM_ID_F16,
	ITEM_ID_F17,
	ITEM_ID_F18,
	ITEM_ID_F19,
	ITEM_ID_F20,
	ITEM_ID_ESC,
	ITEM_ID_TILDE,
	ITEM_ID_MINUS,
	ITEM_ID_EQUALS,
	ITEM_ID_BACKSPACE,
	ITEM_ID_TAB,
	ITEM_ID_OPENBRACE,
	ITEM_ID_CLOSEBRACE,
	ITEM_ID_ENTER,
	ITEM_ID_COLON,
	ITEM_ID_QUOTE,
	ITEM_ID_BACKSLASH,
	ITEM_ID_BACKSLASH2,
	ITEM_ID_COMMA,
	ITEM_ID_STOP,
	ITEM_ID_SLASH,
	ITEM_ID_SPACE,
	ITEM_ID_INSERT,
	ITEM_ID_DEL,
	ITEM_ID_HOME,
	ITEM_ID_END,
	ITEM_ID_PGUP,
	ITEM_ID_PGDN,
	ITEM_ID_LEFT,
	ITEM_ID_RIGHT,
	ITEM_ID_UP,
	ITEM_ID_DOWN,
	ITEM_ID_0_PAD,
	ITEM_ID_1_PAD,
	ITEM_ID_2_PAD,
	ITEM_ID_3_PAD,
	ITEM_ID_4_PAD,
	ITEM_ID_5_PAD,
	ITEM_ID_6_PAD,
	ITEM_ID_7_PAD,
	ITEM_ID_8_PAD,
	ITEM_ID_9_PAD,
	ITEM_ID_SLASH_PAD,
	ITEM_ID_ASTERISK,
	ITEM_ID_MINUS_PAD,
	ITEM_ID_PLUS_PAD,
	ITEM_ID_DEL_PAD,
	ITEM_ID_ENTER_PAD,
	ITEM_ID_BS_PAD,
	ITEM_ID_TAB_PAD,
	ITEM_ID_00_PAD,
	ITEM_ID_000_PAD,
	ITEM_ID_COMMA_PAD,
	ITEM_ID_EQUALS_PAD,
	ITEM_ID_PRTSCR,
	ITEM_ID_PAUSE,
	ITEM_ID_LSHIFT,
	ITEM_ID_RSHIFT,
	ITEM_ID_LCONTROL,
	ITEM_ID_RCONTROL,
	ITEM_ID_LALT,
	ITEM_ID_RALT,
	ITEM_ID_SCRLOCK,
	ITEM_ID_NUMLOCK,
	ITEM_ID_CAPSLOCK,
	ITEM_ID_LWIN,
	ITEM_ID_RWIN,
	ITEM_ID_MENU,
	ITEM_ID_CANCEL,

	// standard mouse/joystick/gun IDs
	ITEM_ID_XAXIS,
	ITEM_ID_YAXIS,
	ITEM_ID_ZAXIS,
	ITEM_ID_RXAXIS,
	ITEM_ID_RYAXIS,
	ITEM_ID_RZAXIS,
	ITEM_ID_SLIDER1,
	ITEM_ID_SLIDER2,
	ITEM_ID_BUTTON1,
	ITEM_ID_BUTTON2,
	ITEM_ID_BUTTON3,
	ITEM_ID_BUTTON4,
	ITEM_ID_BUTTON5,
	ITEM_ID_BUTTON6,
	ITEM_ID_BUTTON7,
	ITEM_ID_BUTTON8,
	ITEM_ID_BUTTON9,
	ITEM_ID_BUTTON10,
	ITEM_ID_BUTTON11,
	ITEM_ID_BUTTON12,
	ITEM_ID_BUTTON13,
	ITEM_ID_BUTTON14,
	ITEM_ID_BUTTON15,
	ITEM_ID_BUTTON16,
	ITEM_ID_BUTTON17,
	ITEM_ID_BUTTON18,
	ITEM_ID_BUTTON19,
	ITEM_ID_BUTTON20,
	ITEM_ID_BUTTON21,
	ITEM_ID_BUTTON22,
	ITEM_ID_BUTTON23,
	ITEM_ID_BUTTON24,
	ITEM_ID_BUTTON25,
	ITEM_ID_BUTTON26,
	ITEM_ID_BUTTON27,
	ITEM_ID_BUTTON28,
	ITEM_ID_BUTTON29,
	ITEM_ID_BUTTON30,
	ITEM_ID_BUTTON31,
	ITEM_ID_BUTTON32,
	ITEM_ID_START,
	ITEM_ID_SELECT,

	// Hats
	ITEM_ID_HAT1UP,
	ITEM_ID_HAT1DOWN,
	ITEM_ID_HAT1LEFT,
	ITEM_ID_HAT1RIGHT,
	ITEM_ID_HAT2UP,
	ITEM_ID_HAT2DOWN,
	ITEM_ID_HAT2LEFT,
	ITEM_ID_HAT2RIGHT,
	ITEM_ID_HAT3UP,
	ITEM_ID_HAT3DOWN,
	ITEM_ID_HAT3LEFT,
	ITEM_ID_HAT3RIGHT,
	ITEM_ID_HAT4UP,
	ITEM_ID_HAT4DOWN,
	ITEM_ID_HAT4LEFT,
	ITEM_ID_HAT4RIGHT,

	// standard gamepad IDs
	ITEM_ID_LEFTX,
	ITEM_ID_LEFTY,
	ITEM_ID_RIGHTX,
	ITEM_ID_RIGHTY,
	ITEM_ID_LEFTTRIGGER,
	ITEM_ID_RIGHTTRIGGER,
	ITEM_ID_SOUTH,
	ITEM_ID_EAST,
	ITEM_ID_WEST,
	ITEM_ID_NORTH,
	ITEM_ID_BACK,
	ITEM_ID_GUIDE,
	ITEM_ID_LEFTSTICK,
	ITEM_ID_RIGHTSTICK,
	ITEM_ID_LEFTSHOULDER,
	ITEM_ID_RIGHTSHOULDER,
	ITEM_ID_MISC1,
	ITEM_ID_RIGHTPADDLE1,
	ITEM_ID_LEFTPADDLE1,
	ITEM_ID_RIGHTPADDLE2,
	ITEM_ID_LEFTPADDLE2,
	ITEM_ID_TOUCHPAD,
	ITEM_ID_MISC2,
	ITEM_ID_MISC3,
	ITEM_ID_MISC4,
	ITEM_ID_MISC5,
	ITEM_ID_MISC6,

	// Hats
	ITEM_ID_DPADUP,
	ITEM_ID_DPADDOWN,
	ITEM_ID_DPADLEFT,
	ITEM_ID_DPADRIGHT,

	// Additional IDs
	ITEM_ID_ADD_SWITCH1,
	ITEM_ID_ADD_SWITCH2,
	ITEM_ID_ADD_SWITCH3,
	ITEM_ID_ADD_SWITCH4,
	ITEM_ID_ADD_SWITCH5,
	ITEM_ID_ADD_SWITCH6,
	ITEM_ID_ADD_SWITCH7,
	ITEM_ID_ADD_SWITCH8,
	ITEM_ID_ADD_SWITCH9,
	ITEM_ID_ADD_SWITCH10,
	ITEM_ID_ADD_SWITCH11,
	ITEM_ID_ADD_SWITCH12,
	ITEM_ID_ADD_SWITCH13,
	ITEM_ID_ADD_SWITCH14,
	ITEM_ID_ADD_SWITCH15,
	ITEM_ID_ADD_SWITCH16,

	ITEM_ID_ADD_ABSOLUTE1,
	ITEM_ID_ADD_ABSOLUTE2,
	ITEM_ID_ADD_ABSOLUTE3,
	ITEM_ID_ADD_ABSOLUTE4,
	ITEM_ID_ADD_ABSOLUTE5,
	ITEM_ID_ADD_ABSOLUTE6,
	ITEM_ID_ADD_ABSOLUTE7,
	ITEM_ID_ADD_ABSOLUTE8,
	ITEM_ID_ADD_ABSOLUTE9,
	ITEM_ID_ADD_ABSOLUTE10,
	ITEM_ID_ADD_ABSOLUTE11,
	ITEM_ID_ADD_ABSOLUTE12,
	ITEM_ID_ADD_ABSOLUTE13,
	ITEM_ID_ADD_ABSOLUTE14,
	ITEM_ID_ADD_ABSOLUTE15,
	ITEM_ID_ADD_ABSOLUTE16,

	ITEM_ID_ADD_RELATIVE1,
	ITEM_ID_ADD_RELATIVE2,
	ITEM_ID_ADD_RELATIVE3,
	ITEM_ID_ADD_RELATIVE4,
	ITEM_ID_ADD_RELATIVE5,
	ITEM_ID_ADD_RELATIVE6,
	ITEM_ID_ADD_RELATIVE7,
	ITEM_ID_ADD_RELATIVE8,
	ITEM_ID_ADD_RELATIVE9,
	ITEM_ID_ADD_RELATIVE10,
	ITEM_ID_ADD_RELATIVE11,
	ITEM_ID_ADD_RELATIVE12,
	ITEM_ID_ADD_RELATIVE13,
	ITEM_ID_ADD_RELATIVE14,
	ITEM_ID_ADD_RELATIVE15,
	ITEM_ID_ADD_RELATIVE16,

	// generic other IDs
	ITEM_ID_OTHER_SWITCH,
	ITEM_ID_OTHER_AXIS_ABSOLUTE,
	ITEM_ID_OTHER_AXIS_RELATIVE,
	ITEM_ID_MAXIMUM,

	// internal codes for sequences
	ITEM_ID_SEQ_END,
	ITEM_ID_SEQ_DEFAULT,
	ITEM_ID_SEQ_NOT,
	ITEM_ID_SEQ_OR,

	// absolute maximum ID
	ITEM_ID_ABSOLUTE_MAXIMUM = 0xfff
};
DECLARE_ENUM_INCDEC_OPERATORS(input_item_id)



//**************************************************************************
//  TYPE DEFINITIONS
//**************************************************************************

// a combined code that describes a particular input on a particular device

class input_code
{
public:
	// construction/destruction
	constexpr input_code(
			input_device_class devclass = DEVICE_CLASS_INVALID,
			int devindex = 0,
			input_item_class itemclass = ITEM_CLASS_INVALID,
			input_item_modifier modifier = ITEM_MODIFIER_NONE,
			input_item_id itemid = ITEM_ID_INVALID) noexcept
		: m_internal(((devclass & 0xf) << 28) | ((devindex & 0xff) << 20) | ((itemclass & 0xf) << 16) | ((modifier & 0xf) << 12) | (itemid & 0xfff))
	{
		assert(devclass >= 0 && devclass < DEVICE_CLASS_MAXIMUM);
		assert(devindex >= 0 && devindex < DEVICE_INDEX_MAXIMUM);
		assert(itemclass >= 0 && itemclass < ITEM_CLASS_MAXIMUM);
		assert(modifier >= 0 && modifier < ITEM_MODIFIER_MAXIMUM);
		assert(itemid >= 0 && itemid < ITEM_ID_ABSOLUTE_MAXIMUM);
	}
	constexpr input_code(const input_code &src) noexcept = default;

	// operators
	constexpr bool operator==(const input_code &rhs) const noexcept { return m_internal == rhs.m_internal; }
	constexpr bool operator!=(const input_code &rhs) const noexcept { return m_internal != rhs.m_internal; }
	constexpr bool operator<(const input_code &rhs) const noexcept { return m_internal < rhs.m_internal; }

	// getters
	constexpr bool internal() const noexcept { return device_class() == DEVICE_CLASS_INTERNAL; }
	constexpr input_device_class device_class() const noexcept { return input_device_class((m_internal >> 28) & 0xf); }
	constexpr int device_index() const noexcept { return ((m_internal >> 20) & 0xff); }
	constexpr input_item_class item_class() const noexcept { return input_item_class((m_internal >> 16) & 0xf); }
	constexpr input_item_modifier item_modifier() const noexcept { return input_item_modifier((m_internal >> 12) & 0xf); }
	constexpr input_item_id item_id() const noexcept { return input_item_id(m_internal & 0xfff); }

	// setters
	void set_device_class(input_device_class devclass) noexcept
	{
		assert(0 == (std::underlying_type_t<input_device_class>(devclass) & ~0xf));
		m_internal = (m_internal & ~(0xf << 28)) | ((devclass & 0xf) << 28);
	}
	void set_device_index(int devindex) noexcept
	{
		assert(devindex >= 0 && devindex <= 0xff);
		m_internal = (m_internal & ~(0xff << 20)) | ((devindex & 0xff) << 20);
	}
	void set_item_class(input_item_class itemclass) noexcept
	{
		assert(0 == (std::underlying_type_t<input_item_class>(itemclass) & ~0xf));
		m_internal = (m_internal & ~(0xf << 16)) | ((itemclass & 0xf) << 16);
	}
	void set_item_modifier(input_item_modifier modifier) noexcept
	{
		assert(0 == (std::underlying_type_t<input_item_modifier>(modifier) & ~0xf));
		m_internal = (m_internal & ~(0xf << 12)) | ((modifier & 0xf) << 12);
	}
	void set_item_id(input_item_id itemid) noexcept
	{
		assert(0 == (std::underlying_type_t<input_item_id>(itemid) & ~0xfff));
		m_internal = (m_internal & ~0xfff) | (itemid & 0xfff);
	}

private:
	osd::u32 m_internal;
};



//**************************************************************************
//  MACROS
//**************************************************************************

// invalid codes
#define INPUT_CODE_INVALID input_code()

// keyboard codes
constexpr input_code KEY_A_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_A); }
constexpr input_code KEY_B_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_B); }
constexpr input_code KEY_C_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_C); }
constexpr input_code KEY_D_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_D); }
constexpr input_code KEY_E_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_E); }
constexpr input_code KEY_F_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_F); }
constexpr input_code KEY_G_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_G); }
constexpr input_code KEY_H_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_H); }
constexpr input_code KEY_I_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_I); }
constexpr input_code KEY_J_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_J); }
constexpr input_code KEY_K_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_K); }
constexpr input_code KEY_L_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_L); }
constexpr input_code KEY_M_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_M); }
constexpr input_code KEY_N_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_N); }
constexpr input_code KEY_O_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_O); }
constexpr input_code KEY_P_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_P); }
constexpr input_code KEY_Q_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_Q); }
constexpr input_code KEY_R_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_R); }
constexpr input_code KEY_S_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_S); }
constexpr input_code KEY_T_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_T); }
constexpr input_code KEY_U_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_U); }
constexpr input_code KEY_V_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_V); }
constexpr input_code KEY_W_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_W); }
constexpr input_code KEY_X_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_X); }
constexpr input_code KEY_Y_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_Y); }
constexpr input_code KEY_Z_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_Z); }
constexpr input_code KEY_0_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_0); }
constexpr input_code KEY_1_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_1); }
constexpr input_code KEY_2_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_2); }
constexpr input_code KEY_3_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_3); }
constexpr input_code KEY_4_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_4); }
constexpr input_code KEY_5_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_5); }
constexpr input_code KEY_6_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_6); }
constexpr input_code KEY_7_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_7); }
constexpr input_code KEY_8_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_8); }
constexpr input_code KEY_9_INDEXED(int n)          { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_9); }
constexpr input_code KEY_F1_INDEXED(int n)         { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_F1); }
constexpr input_code KEY_F2_INDEXED(int n)         { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_F2); }
constexpr input_code KEY_F3_INDEXED(int n)         { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_F3); }
constexpr input_code KEY_F4_INDEXED(int n)         { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_F4); }
constexpr input_code KEY_F5_INDEXED(int n)         { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_F5); }
constexpr input_code KEY_F6_INDEXED(int n)         { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_F6); }
constexpr input_code KEY_F7_INDEXED(int n)         { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_F7); }
constexpr input_code KEY_F8_INDEXED(int n)         { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_F8); }
constexpr input_code KEY_F9_INDEXED(int n)         { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_F9); }
constexpr input_code KEY_F10_INDEXED(int n)        { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_F10); }
constexpr input_code KEY_F11_INDEXED(int n)        { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_F11); }
constexpr input_code KEY_F12_INDEXED(int n)        { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_F12); }
constexpr input_code KEY_F13_INDEXED(int n)        { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_F13); }
constexpr input_code KEY_F14_INDEXED(int n)        { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_F14); }
constexpr input_code KEY_F15_INDEXED(int n)        { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_F15); }
constexpr input_code KEY_F16_INDEXED(int n)        { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_F16); }
constexpr input_code KEY_F17_INDEXED(int n)        { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_F17); }
constexpr input_code KEY_F18_INDEXED(int n)        { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_F18); }
constexpr input_code KEY_F19_INDEXED(int n)        { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_F19); }
constexpr input_code KEY_F20_INDEXED(int n)        { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_F20); }
constexpr input_code KEY_ESC_INDEXED(int n)        { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_ESC); }
constexpr input_code KEY_TILDE_INDEXED(int n)      { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_TILDE); }
constexpr input_code KEY_MINUS_INDEXED(int n)      { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_MINUS); }
constexpr input_code KEY_EQUALS_INDEXED(int n)     { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_EQUALS); }
constexpr input_code KEY_BACKSPACE_INDEXED(int n)  { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BACKSPACE); }
constexpr input_code KEY_TAB_INDEXED(int n)        { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_TAB); }
constexpr input_code KEY_OPENBRACE_INDEXED(int n)  { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_OPENBRACE); }
constexpr input_code KEY_CLOSEBRACE_INDEXED(int n) { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_CLOSEBRACE); }
constexpr input_code KEY_ENTER_INDEXED(int n)      { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_ENTER); }
constexpr input_code KEY_COLON_INDEXED(int n)      { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_COLON); }
constexpr input_code KEY_QUOTE_INDEXED(int n)      { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_QUOTE); }
constexpr input_code KEY_BACKSLASH_INDEXED(int n)  { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BACKSLASH); }
constexpr input_code KEY_BACKSLASH2_INDEXED(int n) { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BACKSLASH2); }
constexpr input_code KEY_COMMA_INDEXED(int n)      { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_COMMA); }
constexpr input_code KEY_STOP_INDEXED(int n)       { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_STOP); }
constexpr input_code KEY_SLASH_INDEXED(int n)      { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_SLASH); }
constexpr input_code KEY_SPACE_INDEXED(int n)      { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_SPACE); }
constexpr input_code KEY_INSERT_INDEXED(int n)     { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_INSERT); }
constexpr input_code KEY_DEL_INDEXED(int n)        { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_DEL); }
constexpr input_code KEY_HOME_INDEXED(int n)       { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_HOME); }
constexpr input_code KEY_END_INDEXED(int n)        { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_END); }
constexpr input_code KEY_PGUP_INDEXED(int n)       { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_PGUP); }
constexpr input_code KEY_PGDN_INDEXED(int n)       { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_PGDN); }
constexpr input_code KEY_LEFT_INDEXED(int n)       { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_LEFT); }
constexpr input_code KEY_RIGHT_INDEXED(int n)      { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_RIGHT); }
constexpr input_code KEY_UP_INDEXED(int n)         { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_UP); }
constexpr input_code KEY_DOWN_INDEXED(int n)       { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_DOWN); }
constexpr input_code KEY_0_PAD_INDEXED(int n)      { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_0_PAD); }
constexpr input_code KEY_1_PAD_INDEXED(int n)      { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_1_PAD); }
constexpr input_code KEY_2_PAD_INDEXED(int n)      { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_2_PAD); }
constexpr input_code KEY_3_PAD_INDEXED(int n)      { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_3_PAD); }
constexpr input_code KEY_4_PAD_INDEXED(int n)      { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_4_PAD); }
constexpr input_code KEY_5_PAD_INDEXED(int n)      { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_5_PAD); }
constexpr input_code KEY_6_PAD_INDEXED(int n)      { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_6_PAD); }
constexpr input_code KEY_7_PAD_INDEXED(int n)      { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_7_PAD); }
constexpr input_code KEY_8_PAD_INDEXED(int n)      { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_8_PAD); }
constexpr input_code KEY_9_PAD_INDEXED(int n)      { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_9_PAD); }
constexpr input_code KEY_SLASH_PAD_INDEXED(int n)  { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_SLASH_PAD); }
constexpr input_code KEY_ASTERISK_INDEXED(int n)   { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_ASTERISK); }
constexpr input_code KEY_MINUS_PAD_INDEXED(int n)  { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_MINUS_PAD); }
constexpr input_code KEY_PLUS_PAD_INDEXED(int n)   { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_PLUS_PAD); }
constexpr input_code KEY_DEL_PAD_INDEXED(int n)    { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_DEL_PAD); }
constexpr input_code KEY_ENTER_PAD_INDEXED(int n)  { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_ENTER_PAD); }
constexpr input_code KEY_BS_PAD_INDEXED(int n)     { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BS_PAD); }
constexpr input_code KEY_TAB_PAD_INDEXED(int n)    { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_TAB_PAD); }
constexpr input_code KEY_00_PAD_INDEXED(int n)     { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_00_PAD); }
constexpr input_code KEY_000_PAD_INDEXED(int n)    { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_000_PAD); }
constexpr input_code KEY_COMMA_PAD_INDEXED(int n)  { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_COMMA_PAD); }
constexpr input_code KEY_EQUALS_PAD_INDEXED(int n) { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_EQUALS_PAD); }
constexpr input_code KEY_PRTSCR_INDEXED(int n)     { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_PRTSCR); }
constexpr input_code KEY_PAUSE_INDEXED(int n)      { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_PAUSE); }
constexpr input_code KEY_LSHIFT_INDEXED(int n)     { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_LSHIFT); }
constexpr input_code KEY_RSHIFT_INDEXED(int n)     { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_RSHIFT); }
constexpr input_code KEY_LCONTROL_INDEXED(int n)   { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_LCONTROL); }
constexpr input_code KEY_RCONTROL_INDEXED(int n)   { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_RCONTROL); }
constexpr input_code KEY_LALT_INDEXED(int n)       { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_LALT); }
constexpr input_code KEY_RALT_INDEXED(int n)       { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_RALT); }
constexpr input_code KEY_SCRLOCK_INDEXED(int n)    { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_SCRLOCK); }
constexpr input_code KEY_NUMLOCK_INDEXED(int n)    { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_NUMLOCK); }
constexpr input_code KEY_CAPSLOCK_INDEXED(int n)   { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_CAPSLOCK); }
constexpr input_code KEY_LWIN_INDEXED(int n)       { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_LWIN); }
constexpr input_code KEY_RWIN_INDEXED(int n)       { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_RWIN); }
constexpr input_code KEY_MENU_INDEXED(int n)       { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_MENU); }
constexpr input_code KEY_CANCEL_INDEXED(int n)     { return input_code(DEVICE_CLASS_KEYBOARD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_CANCEL); }

#define KEY_A KEY_A_INDEXED(0)
#define KEY_B KEY_B_INDEXED(0)
#define KEY_C KEY_C_INDEXED(0)
#define KEY_D KEY_D_INDEXED(0)
#define KEY_E KEY_E_INDEXED(0)
#define KEY_F KEY_F_INDEXED(0)
#define KEY_G KEY_G_INDEXED(0)
#define KEY_H KEY_H_INDEXED(0)
#define KEY_I KEY_I_INDEXED(0)
#define KEY_J KEY_J_INDEXED(0)
#define KEY_K KEY_K_INDEXED(0)
#define KEY_L KEY_L_INDEXED(0)
#define KEY_M KEY_M_INDEXED(0)
#define KEY_N KEY_N_INDEXED(0)
#define KEY_O KEY_O_INDEXED(0)
#define KEY_P KEY_P_INDEXED(0)
#define KEY_Q KEY_Q_INDEXED(0)
#define KEY_R KEY_R_INDEXED(0)
#define KEY_S KEY_S_INDEXED(0)
#define KEY_T KEY_T_INDEXED(0)
#define KEY_U KEY_U_INDEXED(0)
#define KEY_V KEY_V_INDEXED(0)
#define KEY_W KEY_W_INDEXED(0)
#define KEY_X KEY_X_INDEXED(0)
#define KEY_Y KEY_Y_INDEXED(0)
#define KEY_Z KEY_Z_INDEXED(0)
#define KEY_0 KEY_0_INDEXED(0)
#define KEY_1 KEY_1_INDEXED(0)
#define KEY_2 KEY_2_INDEXED(0)
#define KEY_3 KEY_3_INDEXED(0)
#define KEY_4 KEY_4_INDEXED(0)
#define KEY_5 KEY_5_INDEXED(0)
#define KEY_6 KEY_6_INDEXED(0)
#define KEY_7 KEY_7_INDEXED(0)
#define KEY_8 KEY_8_INDEXED(0)
#define KEY_9 KEY_9_INDEXED(0)
#define KEY_F1 KEY_F1_INDEXED(0)
#define KEY_F2 KEY_F2_INDEXED(0)
#define KEY_F3 KEY_F3_INDEXED(0)
#define KEY_F4 KEY_F4_INDEXED(0)
#define KEY_F5 KEY_F5_INDEXED(0)
#define KEY_F6 KEY_F6_INDEXED(0)
#define KEY_F7 KEY_F7_INDEXED(0)
#define KEY_F8 KEY_F8_INDEXED(0)
#define KEY_F9 KEY_F9_INDEXED(0)
#define KEY_F10 KEY_F10_INDEXED(0)
#define KEY_F11 KEY_F11_INDEXED(0)
#define KEY_F12 KEY_F12_INDEXED(0)
#define KEY_F13 KEY_F13_INDEXED(0)
#define KEY_F14 KEY_F14_INDEXED(0)
#define KEY_F15 KEY_F15_INDEXED(0)
#define KEY_F16 KEY_F16_INDEXED(0)
#define KEY_F17 KEY_F17_INDEXED(0)
#define KEY_F18 KEY_F18_INDEXED(0)
#define KEY_F19 KEY_F19_INDEXED(0)
#define KEY_F20 KEY_F20_INDEXED(0)
#define KEY_ESC KEY_ESC_INDEXED(0)
#define KEY_TILDE KEY_TILDE_INDEXED(0)
#define KEY_MINUS KEY_MINUS_INDEXED(0)
#define KEY_EQUALS KEY_EQUALS_INDEXED(0)
#define KEY_BACKSPACE KEY_BACKSPACE_INDEXED(0)
#define KEY_TAB KEY_TAB_INDEXED(0)
#define KEY_OPENBRACE KEY_OPENBRACE_INDEXED(0)
#define KEY_CLOSEBRACE KEY_CLOSEBRACE_INDEXED(0)
#define KEY_ENTER KEY_ENTER_INDEXED(0)
#define KEY_COLON KEY_COLON_INDEXED(0)
#define KEY_QUOTE KEY_QUOTE_INDEXED(0)
#define KEY_BACKSLASH KEY_BACKSLASH_INDEXED(0)
#define KEY_BACKSLASH2 KEY_BACKSLASH2_INDEXED(0)
#define KEY_COMMA KEY_COMMA_INDEXED(0)
#define KEY_STOP KEY_STOP_INDEXED(0)
#define KEY_SLASH KEY_SLASH_INDEXED(0)
#define KEY_SPACE KEY_SPACE_INDEXED(0)
#define KEY_INSERT KEY_INSERT_INDEXED(0)
#define KEY_DEL KEY_DEL_INDEXED(0)
#define KEY_HOME KEY_HOME_INDEXED(0)
#define KEY_END KEY_END_INDEXED(0)
#define KEY_PGUP KEY_PGUP_INDEXED(0)
#define KEY_PGDN KEY_PGDN_INDEXED(0)
#define KEY_LEFT KEY_LEFT_INDEXED(0)
#define KEY_RIGHT KEY_RIGHT_INDEXED(0)
#define KEY_UP KEY_UP_INDEXED(0)
#define KEY_DOWN KEY_DOWN_INDEXED(0)
#define KEY_0_PAD KEY_0_PAD_INDEXED(0)
#define KEY_1_PAD KEY_1_PAD_INDEXED(0)
#define KEY_2_PAD KEY_2_PAD_INDEXED(0)
#define KEY_3_PAD KEY_3_PAD_INDEXED(0)
#define KEY_4_PAD KEY_4_PAD_INDEXED(0)
#define KEY_5_PAD KEY_5_PAD_INDEXED(0)
#define KEY_6_PAD KEY_6_PAD_INDEXED(0)
#define KEY_7_PAD KEY_7_PAD_INDEXED(0)
#define KEY_8_PAD KEY_8_PAD_INDEXED(0)
#define KEY_9_PAD KEY_9_PAD_INDEXED(0)
#define KEY_SLASH_PAD KEY_SLASH_PAD_INDEXED(0)
#define KEY_ASTERISK KEY_ASTERISK_INDEXED(0)
#define KEY_MINUS_PAD KEY_MINUS_PAD_INDEXED(0)
#define KEY_PLUS_PAD KEY_PLUS_PAD_INDEXED(0)
#define KEY_DEL_PAD KEY_DEL_PAD_INDEXED(0)
#define KEY_ENTER_PAD KEY_ENTER_PAD_INDEXED(0)
#define KEY_BS_PAD KEY_BS_PAD_INDEXED(0)
#define KEY_TAB_PAD KEY_TAB_PAD_INDEXED(0)
#define KEY_00_PAD KEY_00_PAD_INDEXED(0)
#define KEY_000_PAD KEY_000_PAD_INDEXED(0)
#define KEY_COMMA_PAD KEY_COMMA_PAD_INDEXED(0)
#define KEY_EQUALS_PAD KEY_EQUALS_PAD_INDEXED(0)
#define KEY_PRTSCR KEY_PRTSCR_INDEXED(0)
#define KEY_PAUSE KEY_PAUSE_INDEXED(0)
#define KEY_LSHIFT KEY_LSHIFT_INDEXED(0)
#define KEY_RSHIFT KEY_RSHIFT_INDEXED(0)
#define KEY_LCONTROL KEY_LCONTROL_INDEXED(0)
#define KEY_RCONTROL KEY_RCONTROL_INDEXED(0)
#define KEY_LALT KEY_LALT_INDEXED(0)
#define KEY_RALT KEY_RALT_INDEXED(0)
#define KEY_SCRLOCK KEY_SCRLOCK_INDEXED(0)
#define KEY_NUMLOCK KEY_NUMLOCK_INDEXED(0)
#define KEY_CAPSLOCK KEY_CAPSLOCK_INDEXED(0)
#define KEY_LWIN KEY_LWIN_INDEXED(0)
#define KEY_RWIN KEY_RWIN_INDEXED(0)
#define KEY_MENU KEY_MENU_INDEXED(0)
#define KEY_CANCEL KEY_CANCEL_INDEXED(0)

// mouse axes as relative devices
constexpr input_code MOUSE_X_INDEXED(int n) { return input_code(DEVICE_CLASS_MOUSE, n, ITEM_CLASS_RELATIVE, ITEM_MODIFIER_NONE, ITEM_ID_XAXIS); }
constexpr input_code MOUSE_Y_INDEXED(int n) { return input_code(DEVICE_CLASS_MOUSE, n, ITEM_CLASS_RELATIVE, ITEM_MODIFIER_NONE, ITEM_ID_YAXIS); }
constexpr input_code MOUSE_Z_INDEXED(int n) { return input_code(DEVICE_CLASS_MOUSE, n, ITEM_CLASS_RELATIVE, ITEM_MODIFIER_NONE, ITEM_ID_ZAXIS); }

#define MOUSE_X MOUSE_X_INDEXED(0)
#define MOUSE_Y MOUSE_Y_INDEXED(0)
#define MOUSE_Z MOUSE_Z_INDEXED(0)

// mouse axes as switches in +/- direction
constexpr input_code MOUSE_X_POS_SWITCH_INDEXED(int n) { return input_code(DEVICE_CLASS_MOUSE, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_POS, ITEM_ID_XAXIS); }
constexpr input_code MOUSE_X_NEG_SWITCH_INDEXED(int n) { return input_code(DEVICE_CLASS_MOUSE, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NEG, ITEM_ID_XAXIS); }
constexpr input_code MOUSE_Y_POS_SWITCH_INDEXED(int n) { return input_code(DEVICE_CLASS_MOUSE, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_POS, ITEM_ID_YAXIS); }
constexpr input_code MOUSE_Y_NEG_SWITCH_INDEXED(int n) { return input_code(DEVICE_CLASS_MOUSE, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NEG, ITEM_ID_YAXIS); }
constexpr input_code MOUSE_Z_POS_SWITCH_INDEXED(int n) { return input_code(DEVICE_CLASS_MOUSE, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_POS, ITEM_ID_ZAXIS); }
constexpr input_code MOUSE_Z_NEG_SWITCH_INDEXED(int n) { return input_code(DEVICE_CLASS_MOUSE, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NEG, ITEM_ID_ZAXIS); }

#define MOUSE_X_POS_SWITCH MOUSE_X_POS_SWITCH_INDEXED(0)
#define MOUSE_X_NEG_SWITCH MOUSE_X_NEG_SWITCH_INDEXED(0)
#define MOUSE_Y_POS_SWITCH MOUSE_Y_POS_SWITCH_INDEXED(0)
#define MOUSE_Y_NEG_SWITCH MOUSE_Y_NEG_SWITCH_INDEXED(0)
#define MOUSE_Z_POS_SWITCH MOUSE_Z_POS_SWITCH_INDEXED(0)
#define MOUSE_Z_NEG_SWITCH MOUSE_Z_NEG_SWITCH_INDEXED(0)

// mouse buttons
constexpr input_code MOUSE_BUTTON1_INDEXED(int n) { return input_code(DEVICE_CLASS_MOUSE, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON1); }
constexpr input_code MOUSE_BUTTON2_INDEXED(int n) { return input_code(DEVICE_CLASS_MOUSE, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON2); }
constexpr input_code MOUSE_BUTTON3_INDEXED(int n) { return input_code(DEVICE_CLASS_MOUSE, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON3); }
constexpr input_code MOUSE_BUTTON4_INDEXED(int n) { return input_code(DEVICE_CLASS_MOUSE, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON4); }
constexpr input_code MOUSE_BUTTON5_INDEXED(int n) { return input_code(DEVICE_CLASS_MOUSE, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON5); }
constexpr input_code MOUSE_BUTTON6_INDEXED(int n) { return input_code(DEVICE_CLASS_MOUSE, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON6); }
constexpr input_code MOUSE_BUTTON7_INDEXED(int n) { return input_code(DEVICE_CLASS_MOUSE, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON7); }
constexpr input_code MOUSE_BUTTON8_INDEXED(int n) { return input_code(DEVICE_CLASS_MOUSE, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON8); }

#define MOUSE_BUTTON1 MOUSE_BUTTON1_INDEXED(0)
#define MOUSE_BUTTON2 MOUSE_BUTTON2_INDEXED(0)
#define MOUSE_BUTTON3 MOUSE_BUTTON3_INDEXED(0)
#define MOUSE_BUTTON4 MOUSE_BUTTON4_INDEXED(0)
#define MOUSE_BUTTON5 MOUSE_BUTTON5_INDEXED(0)
#define MOUSE_BUTTON6 MOUSE_BUTTON6_INDEXED(0)
#define MOUSE_BUTTON7 MOUSE_BUTTON7_INDEXED(0)
#define MOUSE_BUTTON8 MOUSE_BUTTON8_INDEXED(0)

// gamepad axes as absolute devices
constexpr input_code PAD_LEFTX_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NONE, ITEM_ID_LEFTX); }
constexpr input_code PAD_LEFTY_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NONE, ITEM_ID_LEFTY); }
constexpr input_code PAD_RIGHTX_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NONE, ITEM_ID_RIGHTX); }
constexpr input_code PAD_RIGHTY_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NONE, ITEM_ID_RIGHTY); }
constexpr input_code PAD_LEFTTRIGGER_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NONE, ITEM_ID_LEFTTRIGGER); }
constexpr input_code PAD_RIGHTTRIGGER_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NONE, ITEM_ID_RIGHTTRIGGER); }

#define PAD_LEFTX PAD_LEFTX_INDEXED(0)
#define PAD_LEFTY PAD_LEFTY_INDEXED(0)
#define PAD_RIGHTX PAD_RIGHTX_INDEXED(0)
#define PAD_RIGHTY PAD_RIGHTY_INDEXED(0)
#define PAD_LEFTTRIGGER PAD_LEFTTRIGGER_INDEXED(0)
#define PAD_RIGHTTRIGGER PAD_RIGHTTRIGGER_INDEXED(0)

// gamepad axes as absolute half-axes
constexpr input_code PAD_LEFTX_POS_ABSOLUTE_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_POS, ITEM_ID_LEFTX); }
constexpr input_code PAD_LEFTX_NEG_ABSOLUTE_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NEG, ITEM_ID_LEFTX); }
constexpr input_code PAD_LEFTY_POS_ABSOLUTE_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_POS, ITEM_ID_LEFTY); }
constexpr input_code PAD_LEFTY_NEG_ABSOLUTE_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NEG, ITEM_ID_LEFTY); }
constexpr input_code PAD_RIGHTX_POS_ABSOLUTE_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_POS, ITEM_ID_RIGHTX); }
constexpr input_code PAD_RIGHTX_NEG_ABSOLUTE_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NEG, ITEM_ID_RIGHTX); }
constexpr input_code PAD_RIGHTY_POS_ABSOLUTE_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_POS, ITEM_ID_RIGHTY); }
constexpr input_code PAD_RIGHTY_NEG_ABSOLUTE_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NEG, ITEM_ID_RIGHTY); }
constexpr input_code PAD_LEFTTRIGGER_POS_ABSOLUTE_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_POS, ITEM_ID_LEFTTRIGGER); }
constexpr input_code PAD_LEFTTRIGGER_NEG_ABSOLUTE_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NEG, ITEM_ID_LEFTTRIGGER); }
constexpr input_code PAD_RIGHTTRIGGER_POS_ABSOLUTE_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_POS, ITEM_ID_RIGHTTRIGGER); }
constexpr input_code PAD_RIGHTTRIGGER_NEG_ABSOLUTE_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NEG, ITEM_ID_RIGHTTRIGGER); }

#define PAD_LEFTX_POS_ABSOLUTE PAD_LEFTX_POS_ABSOLUTE_INDEXED(0)
#define PAD_LEFTX_NEG_ABSOLUTE PAD_LEFTX_NEG_ABSOLUTE_INDEXED(0)
#define PAD_LEFTY_POS_ABSOLUTE PAD_LEFTY_POS_ABSOLUTE_INDEXED(0)
#define PAD_LEFTY_NEG_ABSOLUTE PAD_LEFTY_NEG_ABSOLUTE_INDEXED(0)
#define PAD_RIGHTX_POS_ABSOLUTE PAD_RIGHTX_POS_ABSOLUTE_INDEXED(0)
#define PAD_RIGHTX_NEG_ABSOLUTE PAD_RIGHTX_NEG_ABSOLUTE_INDEXED(0)
#define PAD_RIGHTY_POS_ABSOLUTE PAD_RIGHTY_POS_ABSOLUTE_INDEXED(0)
#define PAD_RIGHTY_NEG_ABSOLUTE PAD_RIGHTY_NEG_ABSOLUTE_INDEXED(0)
#define PAD_LEFTTRIGGER_POS_ABSOLUTE PAD_LEFTTRIGGER_POS_ABSOLUTE_INDEXED(0)
#define PAD_LEFTTRIGGER_NEG_ABSOLUTE PAD_LEFTTRIGGER_NEG_ABSOLUTE_INDEXED(0)
#define PAD_RIGHTTRIGGER_POS_ABSOLUTE PAD_RIGHTTRIGGER_POS_ABSOLUTE_INDEXED(0)
#define PAD_RIGHTTRIGGER_NEG_ABSOLUTE PAD_RIGHTTRIGGER_NEG_ABSOLUTE_INDEXED(0)

// gamepad axes as switches; X/Y are specially handled for left/right/up/down mapping
constexpr input_code PAD_LEFTX_LEFT_SWITCH_INDEXED(int n)  { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_LEFT, ITEM_ID_LEFTX); }
constexpr input_code PAD_LEFTX_RIGHT_SWITCH_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_RIGHT, ITEM_ID_LEFTX); }
constexpr input_code PAD_LEFTY_UP_SWITCH_INDEXED(int n)    { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_UP, ITEM_ID_LEFTY); }
constexpr input_code PAD_LEFTY_DOWN_SWITCH_INDEXED(int n)  { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_DOWN, ITEM_ID_LEFTY); }
constexpr input_code PAD_RIGHTX_POS_SWITCH_INDEXED(int n)   { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_POS, ITEM_ID_RIGHTX); }
constexpr input_code PAD_RIGHTX_NEG_SWITCH_INDEXED(int n)   { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NEG, ITEM_ID_RIGHTX); }
constexpr input_code PAD_RIGHTY_POS_SWITCH_INDEXED(int n)   { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_POS, ITEM_ID_RIGHTY); }
constexpr input_code PAD_RIGHTY_NEG_SWITCH_INDEXED(int n)   { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NEG, ITEM_ID_RIGHTY); }
constexpr input_code PAD_LEFTTRIGGER_POS_SWITCH_INDEXED(int n)   { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_POS, ITEM_ID_LEFTTRIGGER); }
constexpr input_code PAD_LEFTTRIGGER_NEG_SWITCH_INDEXED(int n)   { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NEG, ITEM_ID_LEFTTRIGGER); }
constexpr input_code PAD_RIGHTTRIGGER_POS_SWITCH_INDEXED(int n)   { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_POS, ITEM_ID_RIGHTTRIGGER); }
constexpr input_code PAD_RIGHTTRIGGER_NEG_SWITCH_INDEXED(int n)   { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NEG, ITEM_ID_RIGHTTRIGGER); }

#define PAD_LEFTX_LEFT_SWITCH PAD_LEFTX_LEFT_SWITCH_INDEXED(0)
#define PAD_LEFTX_RIGHT_SWITCH PAD_LEFTX_RIGHT_SWITCH_INDEXED(0)
#define PAD_LEFTY_UP_SWITCH PAD_LEFTY_UP_SWITCH_INDEXED(0)
#define PAD_LEFTY_DOWN_SWITCH PAD_LEFTY_DOWN_SWITCH_INDEXED(0)
#define PAD_RIGHTX_LEFT_SWITCH PAD_RIGHTX_LEFT_SWITCH_INDEXED(0)
#define PAD_RIGHTX_RIGHT_SWITCH PAD_RIGHTX_RIGHT_SWITCH_INDEXED(0)
#define PAD_RIGHTY_UP_SWITCH PAD_RIGHTY_UP_SWITCH_INDEXED(0)
#define PAD_RIGHTY_DOWN_SWITCH PAD_RIGHTY_DOWN_SWITCH_INDEXED(0)
#define PAD_LEFTTRIGGER_POS_SWITCH PAD_LEFTTRIGGER_POS_SWITCH_INDEXED(0)
#define PAD_LEFTTRIGGER_NEG_SWITCH PAD_LEFTTRIGGER_NEG_SWITCH_INDEXED(0)
#define PAD_RIGHTTRIGGER_POS_SWITCH PAD_RIGHTTRIGGER_POS_SWITCH_INDEXED(0)
#define PAD_RIGHTTRIGGER_NEG_SWITCH PAD_RIGHTTRIGGER_NEG_SWITCH_INDEXED(0)

// gamepad buttons
constexpr input_code PAD_SOUTH_INDEXED(int n)  { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_SOUTH); }
constexpr input_code PAD_EAST_INDEXED(int n)   { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_EAST); }
constexpr input_code PAD_WEST_INDEXED(int n)   { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_WEST); }
constexpr input_code PAD_NORTH_INDEXED(int n)  { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_NORTH); }
constexpr input_code PAD_GUIDE_INDEXED(int n)  { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_GUIDE); }
constexpr input_code PAD_LEFTSTICK_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_LEFTSTICK); }
constexpr input_code PAD_RIGHTSTICK_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_RIGHTSTICK); }
constexpr input_code PAD_LEFTSHOULDER_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_LEFTSHOULDER); }
constexpr input_code PAD_RIGHTSHOULDER_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_RIGHTSHOULDER); }
constexpr input_code PAD_MISC1_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_MISC1); }
constexpr input_code PAD_RIGHT_PADDLE1_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_RIGHTPADDLE1); }
constexpr input_code PAD_LEFT_PADDLE1_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_LEFTPADDLE1); }
constexpr input_code PAD_RIGHT_PADDLE2_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_RIGHTPADDLE2); }
constexpr input_code PAD_LEFT_PADDLE2_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_LEFTPADDLE2); }
constexpr input_code PAD_TOUCHPAD_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_TOUCHPAD); }
constexpr input_code PAD_MISC2_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_MISC2); }
constexpr input_code PAD_MISC3_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_MISC3); }
constexpr input_code PAD_MISC4_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_MISC4); }
constexpr input_code PAD_MISC5_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_MISC5); }
constexpr input_code PAD_MISC6_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_MISC6); }
constexpr input_code PAD_BACK_INDEXED(int n)  { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BACK); }
constexpr input_code PAD_START_INDEXED(int n)    { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_START); }

#define PAD_SOUTH PAD_SOUTH_INDEXED(0)
#define PAD_EAST PAD_EAST_INDEXED(0)
#define PAD_WEST PAD_WEST_INDEXED(0)
#define PAD_NORTH PAD_NORTH_INDEXED(0)
#define PAD_GUIDE PAD_GUIDE_INDEXED(0)
#define PAD_LEFTSTICK PAD_LEFTSTICK_INDEXED(0)
#define PAD_RIGHTSTICK PAD_RIGHTSTICK_INDEXED(0)
#define PAD_LEFTSHOULDER PAD_LEFTSHOULDER_INDEXED(0)
#define PAD_RIGHTSHOULDER PAD_RIGHTSHOULDER_INDEXED(0)
#define PAD_MISC1 PAD_MISC1_INDEXED(0)
#define PAD_RIGHTPADDLE1 PAD_RIGHTPADDLE1_INDEXED(0)
#define PAD_LEFTPADDLE1 PAD_LEFTPADDLE1_INDEXED(0)
#define PAD_RIGHTPADDLE2 PAD_RIGHTPADDLE2_INDEXED(0)
#define PAD_LEFTPADDLE2 PAD_LEFTPADDLE2_INDEXED(0)
#define PAD_TOUCHPAD PAD_TOUCHPAD_INDEXED(0)
#define PAD_MISC2 PAD_MISC2_INDEXED(0)
#define PAD_MISC3 PAD_MISC3_INDEXED(0)
#define PAD_MISC4 PAD_MISC4_INDEXED(0)
#define PAD_MISC5 PAD_MISC5_INDEXED(0)
#define PAD_MISC6 PAD_MISC6_INDEXED(0)
#define PAD_BACK PAD_BACK_INDEXED(0)
#define PAD_START PAD_START_INDEXED(0)

// gamepad hats
constexpr input_code PAD_DPADUP_INDEXED(int n)    { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_DPADUP); }
constexpr input_code PAD_DPADDOWN_INDEXED(int n)  { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_DPADDOWN); }
constexpr input_code PAD_DPADLEFT_INDEXED(int n)  { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_DPADLEFT); }
constexpr input_code PAD_DPADRIGHT_INDEXED(int n) { return input_code(DEVICE_CLASS_GAMEPAD, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_DPADRIGHT); }

#define PAD_DPADUP    PAD_DPADUP_INDEXED(0)
#define PAD_DPADDOWN  PAD_DPADDOWN_INDEXED(0)
#define PAD_DPADLEFT  PAD_DPADLEFT_INDEXED(0)
#define PAD_DPADRIGHT PAD_DPADRIGHT_INDEXED(0)

// joystick axes as absolute devices
constexpr input_code JOY_X_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NONE, ITEM_ID_XAXIS); }
constexpr input_code JOY_Y_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NONE, ITEM_ID_YAXIS); }
constexpr input_code JOY_Z_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NONE, ITEM_ID_ZAXIS); }
constexpr input_code JOY_U_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NONE, ITEM_ID_RXAXIS); }
constexpr input_code JOY_V_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NONE, ITEM_ID_RYAXIS); }
constexpr input_code JOY_W_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NONE, ITEM_ID_RZAXIS); }

#define JOY_X JOY_X_INDEXED(0)
#define JOY_Y JOY_Y_INDEXED(0)
#define JOY_Z JOY_Z_INDEXED(0)
#define JOY_U JOY_U_INDEXED(0)
#define JOY_V JOY_V_INDEXED(0)
#define JOY_W JOY_W_INDEXED(0)

// joystick axes as absolute half-axes
constexpr input_code JOY_X_POS_ABSOLUTE_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_POS, ITEM_ID_XAXIS); }
constexpr input_code JOY_X_NEG_ABSOLUTE_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NEG, ITEM_ID_XAXIS); }
constexpr input_code JOY_Y_POS_ABSOLUTE_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_POS, ITEM_ID_YAXIS); }
constexpr input_code JOY_Y_NEG_ABSOLUTE_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NEG, ITEM_ID_YAXIS); }
constexpr input_code JOY_Z_POS_ABSOLUTE_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_POS, ITEM_ID_ZAXIS); }
constexpr input_code JOY_Z_NEG_ABSOLUTE_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NEG, ITEM_ID_ZAXIS); }
constexpr input_code JOY_U_POS_ABSOLUTE_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_POS, ITEM_ID_RXAXIS); }
constexpr input_code JOY_U_NEG_ABSOLUTE_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NEG, ITEM_ID_RXAXIS); }
constexpr input_code JOY_V_POS_ABSOLUTE_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_POS, ITEM_ID_RYAXIS); }
constexpr input_code JOY_V_NEG_ABSOLUTE_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NEG, ITEM_ID_RYAXIS); }
constexpr input_code JOY_W_POS_ABSOLUTE_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_POS, ITEM_ID_RZAXIS); }
constexpr input_code JOY_W_NEG_ABSOLUTE_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NEG, ITEM_ID_RZAXIS); }

#define JOY_X_POS_ABSOLUTE JOY_X_POS_ABSOLUTE_INDEXED(0)
#define JOY_X_NEG_ABSOLUTE JOY_X_NEG_ABSOLUTE_INDEXED(0)
#define JOY_Y_POS_ABSOLUTE JOY_Y_POS_ABSOLUTE_INDEXED(0)
#define JOY_Y_NEG_ABSOLUTE JOY_Y_NEG_ABSOLUTE_INDEXED(0)
#define JOY_Z_POS_ABSOLUTE JOY_Z_POS_ABSOLUTE_INDEXED(0)
#define JOY_Z_NEG_ABSOLUTE JOY_Z_NEG_ABSOLUTE_INDEXED(0)
#define JOY_U_POS_ABSOLUTE JOY_U_POS_ABSOLUTE_INDEXED(0)
#define JOY_U_NEG_ABSOLUTE JOY_U_NEG_ABSOLUTE_INDEXED(0)
#define JOY_V_POS_ABSOLUTE JOY_V_POS_ABSOLUTE_INDEXED(0)
#define JOY_V_NEG_ABSOLUTE JOY_V_NEG_ABSOLUTE_INDEXED(0)
#define JOY_W_POS_ABSOLUTE JOY_W_POS_ABSOLUTE_INDEXED(0)
#define JOY_W_NEG_ABSOLUTE JOY_W_NEG_ABSOLUTE_INDEXED(0)

// joystick axes as switches; X/Y are specially handled for left/right/up/down mapping
constexpr input_code JOY_X_LEFT_SWITCH_INDEXED(int n)  { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_LEFT, ITEM_ID_XAXIS); }
constexpr input_code JOY_X_RIGHT_SWITCH_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_RIGHT, ITEM_ID_XAXIS); }
constexpr input_code JOY_Y_UP_SWITCH_INDEXED(int n)    { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_UP, ITEM_ID_YAXIS); }
constexpr input_code JOY_Y_DOWN_SWITCH_INDEXED(int n)  { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_DOWN, ITEM_ID_YAXIS); }
constexpr input_code JOY_Z_POS_SWITCH_INDEXED(int n)   { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_POS, ITEM_ID_ZAXIS); }
constexpr input_code JOY_Z_NEG_SWITCH_INDEXED(int n)   { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NEG, ITEM_ID_ZAXIS); }
constexpr input_code JOY_U_POS_SWITCH_INDEXED(int n)   { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_POS, ITEM_ID_RXAXIS); }
constexpr input_code JOY_U_NEG_SWITCH_INDEXED(int n)   { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NEG, ITEM_ID_RXAXIS); }
constexpr input_code JOY_V_POS_SWITCH_INDEXED(int n)   { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_POS, ITEM_ID_RYAXIS); }
constexpr input_code JOY_V_NEG_SWITCH_INDEXED(int n)   { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NEG, ITEM_ID_RYAXIS); }
constexpr input_code JOY_W_POS_SWITCH_INDEXED(int n)   { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_POS, ITEM_ID_RZAXIS); }
constexpr input_code JOY_W_NEG_SWITCH_INDEXED(int n)   { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NEG, ITEM_ID_RZAXIS); }

#define JOY_X_LEFT_SWITCH JOY_X_LEFT_SWITCH_INDEXED(0)
#define JOY_X_RIGHT_SWITCH JOY_X_RIGHT_SWITCH_INDEXED(0)
#define JOY_Y_UP_SWITCH JOY_Y_UP_SWITCH_INDEXED(0)
#define JOY_Y_DOWN_SWITCH JOY_Y_DOWN_SWITCH_INDEXED(0)
#define JOY_Z_POS_SWITCH JOY_Z_POS_SWITCH_INDEXED(0)
#define JOY_Z_NEG_SWITCH JOY_Z_NEG_SWITCH_INDEXED(0)
#define JOY_U_POS_SWITCH JOY_U_POS_SWITCH_INDEXED(0)
#define JOY_U_NEG_SWITCH JOY_U_NEG_SWITCH_INDEXED(0)
#define JOY_V_POS_SWITCH JOY_V_POS_SWITCH_INDEXED(0)
#define JOY_V_NEG_SWITCH JOY_V_NEG_SWITCH_INDEXED(0)
#define JOY_W_POS_SWITCH JOY_W_POS_SWITCH_INDEXED(0)
#define JOY_W_NEG_SWITCH JOY_W_NEG_SWITCH_INDEXED(0)

// joystick buttons
constexpr input_code JOY_BUTTON1_INDEXED(int n)  { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON1); }
constexpr input_code JOY_BUTTON2_INDEXED(int n)  { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON2); }
constexpr input_code JOY_BUTTON3_INDEXED(int n)  { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON3); }
constexpr input_code JOY_BUTTON4_INDEXED(int n)  { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON4); }
constexpr input_code JOY_BUTTON5_INDEXED(int n)  { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON5); }
constexpr input_code JOY_BUTTON6_INDEXED(int n)  { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON6); }
constexpr input_code JOY_BUTTON7_INDEXED(int n)  { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON7); }
constexpr input_code JOY_BUTTON8_INDEXED(int n)  { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON8); }
constexpr input_code JOY_BUTTON9_INDEXED(int n)  { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON9); }
constexpr input_code JOY_BUTTON10_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON10); }
constexpr input_code JOY_BUTTON11_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON11); }
constexpr input_code JOY_BUTTON12_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON12); }
constexpr input_code JOY_BUTTON13_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON13); }
constexpr input_code JOY_BUTTON14_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON14); }
constexpr input_code JOY_BUTTON15_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON15); }
constexpr input_code JOY_BUTTON16_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON16); }
constexpr input_code JOY_BUTTON17_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON17); }
constexpr input_code JOY_BUTTON18_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON18); }
constexpr input_code JOY_BUTTON19_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON19); }
constexpr input_code JOY_BUTTON20_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON20); }
constexpr input_code JOY_BUTTON21_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON21); }
constexpr input_code JOY_BUTTON22_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON22); }
constexpr input_code JOY_BUTTON23_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON23); }
constexpr input_code JOY_BUTTON24_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON24); }
constexpr input_code JOY_BUTTON25_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON25); }
constexpr input_code JOY_BUTTON26_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON26); }
constexpr input_code JOY_BUTTON27_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON27); }
constexpr input_code JOY_BUTTON28_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON28); }
constexpr input_code JOY_BUTTON29_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON29); }
constexpr input_code JOY_BUTTON30_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON30); }
constexpr input_code JOY_BUTTON31_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON31); }
constexpr input_code JOY_BUTTON32_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON32); }
constexpr input_code JOY_SELECT_INDEXED(int n)   { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_SELECT); }
constexpr input_code JOY_START_INDEXED(int n)    { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_START); }

#define JOY_BUTTON1 JOY_BUTTON1_INDEXED(0)
#define JOY_BUTTON2 JOY_BUTTON2_INDEXED(0)
#define JOY_BUTTON3 JOY_BUTTON3_INDEXED(0)
#define JOY_BUTTON4 JOY_BUTTON4_INDEXED(0)
#define JOY_BUTTON5 JOY_BUTTON5_INDEXED(0)
#define JOY_BUTTON6 JOY_BUTTON6_INDEXED(0)
#define JOY_BUTTON7 JOY_BUTTON7_INDEXED(0)
#define JOY_BUTTON8 JOY_BUTTON8_INDEXED(0)
#define JOY_BUTTON9 JOY_BUTTON9_INDEXED(0)
#define JOY_BUTTON10 JOY_BUTTON10_INDEXED(0)
#define JOY_BUTTON11 JOY_BUTTON11_INDEXED(0)
#define JOY_BUTTON12 JOY_BUTTON12_INDEXED(0)
#define JOY_BUTTON13 JOY_BUTTON13_INDEXED(0)
#define JOY_BUTTON14 JOY_BUTTON14_INDEXED(0)
#define JOY_BUTTON15 JOY_BUTTON15_INDEXED(0)
#define JOY_BUTTON16 JOY_BUTTON16_INDEXED(0)
#define JOY_BUTTON17 JOY_BUTTON17_INDEXED(0)
#define JOY_BUTTON18 JOY_BUTTON18_INDEXED(0)
#define JOY_BUTTON19 JOY_BUTTON19_INDEXED(0)
#define JOY_BUTTON20 JOY_BUTTON20_INDEXED(0)
#define JOY_BUTTON21 JOY_BUTTON21_INDEXED(0)
#define JOY_BUTTON22 JOY_BUTTON22_INDEXED(0)
#define JOY_BUTTON23 JOY_BUTTON23_INDEXED(0)
#define JOY_BUTTON24 JOY_BUTTON24_INDEXED(0)
#define JOY_BUTTON25 JOY_BUTTON25_INDEXED(0)
#define JOY_BUTTON26 JOY_BUTTON26_INDEXED(0)
#define JOY_BUTTON27 JOY_BUTTON27_INDEXED(0)
#define JOY_BUTTON28 JOY_BUTTON28_INDEXED(0)
#define JOY_BUTTON29 JOY_BUTTON29_INDEXED(0)
#define JOY_BUTTON30 JOY_BUTTON30_INDEXED(0)
#define JOY_BUTTON31 JOY_BUTTON31_INDEXED(0)
#define JOY_BUTTON32 JOY_BUTTON32_INDEXED(0)
#define JOY_SELECT JOY_SELECT_INDEXED(0)
#define JOY_START JOY_START_INDEXED(0)

// joystick hats
constexpr input_code JOY_HAT1UP_INDEXED(int n)    { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_HAT1UP); }
constexpr input_code JOY_HAT1DOWN_INDEXED(int n)  { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_HAT1DOWN); }
constexpr input_code JOY_HAT1LEFT_INDEXED(int n)  { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_HAT1LEFT); }
constexpr input_code JOY_HAT1RIGHT_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_HAT1RIGHT); }
constexpr input_code JOY_HAT2UP_INDEXED(int n)    { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_HAT2UP); }
constexpr input_code JOY_HAT2DOWN_INDEXED(int n)  { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_HAT2DOWN); }
constexpr input_code JOY_HAT2LEFT_INDEXED(int n)  { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_HAT2LEFT); }
constexpr input_code JOY_HAT2RIGHT_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_HAT2RIGHT); }
constexpr input_code JOY_HAT3UP_INDEXED(int n)    { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_HAT3UP); }
constexpr input_code JOY_HAT3DOWN_INDEXED(int n)  { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_HAT3DOWN); }
constexpr input_code JOY_HAT3LEFT_INDEXED(int n)  { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_HAT3LEFT); }
constexpr input_code JOY_HAT3RIGHT_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_HAT3RIGHT); }
constexpr input_code JOY_HAT4UP_INDEXED(int n)    { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_HAT4UP); }
constexpr input_code JOY_HAT4DOWN_INDEXED(int n)  { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_HAT4DOWN); }
constexpr input_code JOY_HAT4LEFT_INDEXED(int n)  { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_HAT4LEFT); }
constexpr input_code JOY_HAT4RIGHT_INDEXED(int n) { return input_code(DEVICE_CLASS_JOYSTICK, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_HAT4RIGHT); }

#define JOY_HAT1UP    JOY_HAT1UP_INDEXED(0)
#define JOY_HAT1DOWN  JOY_HAT1DOWN_INDEXED(0)
#define JOY_HAT1LEFT  JOY_HAT1LEFT_INDEXED(0)
#define JOY_HAT1RIGHT JOY_HAT1RIGHT_INDEXED(0)
#define JOY_HAT2UP    JOY_HAT2UP_INDEXED(0)
#define JOY_HAT2DOWN  JOY_HAT2DOWN_INDEXED(0)
#define JOY_HAT2LEFT  JOY_HAT2LEFT_INDEXED(0)
#define JOY_HAT2RIGHT JOY_HAT2RIGHT_INDEXED(0)
#define JOY_HAT3UP    JOY_HAT3UP_INDEXED(0)
#define JOY_HAT3DOWN  JOY_HAT3DOWN_INDEXED(0)
#define JOY_HAT3LEFT  JOY_HAT3LEFT_INDEXED(0)
#define JOY_HAT3RIGHT JOY_HAT3RIGHT_INDEXED(0)
#define JOY_HAT4UP    JOY_HAT4UP_INDEXED(0)
#define JOY_HAT4DOWN  JOY_HAT4DOWN_INDEXED(0)
#define JOY_HAT4LEFT  JOY_HAT4LEFT_INDEXED(0)
#define JOY_HAT4RIGHT JOY_HAT4RIGHT_INDEXED(0)

// gun axes as absolute devices
constexpr input_code GUN_X_INDEXED(int n) { return input_code(DEVICE_CLASS_LIGHTGUN, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NONE, ITEM_ID_XAXIS); }
constexpr input_code GUN_Y_INDEXED(int n) { return input_code(DEVICE_CLASS_LIGHTGUN, n, ITEM_CLASS_ABSOLUTE, ITEM_MODIFIER_NONE, ITEM_ID_YAXIS); }

#define GUN_X GUN_X_INDEXED(0)
#define GUN_Y GUN_Y_INDEXED(0)

// gun buttons
constexpr input_code GUN_BUTTON1_INDEXED(int n) { return input_code(DEVICE_CLASS_LIGHTGUN, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON1); }
constexpr input_code GUN_BUTTON2_INDEXED(int n) { return input_code(DEVICE_CLASS_LIGHTGUN, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON2); }
constexpr input_code GUN_BUTTON3_INDEXED(int n) { return input_code(DEVICE_CLASS_LIGHTGUN, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON3); }
constexpr input_code GUN_BUTTON4_INDEXED(int n) { return input_code(DEVICE_CLASS_LIGHTGUN, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON4); }
constexpr input_code GUN_BUTTON5_INDEXED(int n) { return input_code(DEVICE_CLASS_LIGHTGUN, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON5); }
constexpr input_code GUN_BUTTON6_INDEXED(int n) { return input_code(DEVICE_CLASS_LIGHTGUN, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON6); }
constexpr input_code GUN_BUTTON7_INDEXED(int n) { return input_code(DEVICE_CLASS_LIGHTGUN, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON7); }
constexpr input_code GUN_BUTTON8_INDEXED(int n) { return input_code(DEVICE_CLASS_LIGHTGUN, n, ITEM_CLASS_SWITCH, ITEM_MODIFIER_NONE, ITEM_ID_BUTTON8); }

#define GUN_BUTTON1 GUN_BUTTON1_INDEXED(0)
#define GUN_BUTTON2 GUN_BUTTON2_INDEXED(0)
#define GUN_BUTTON3 GUN_BUTTON3_INDEXED(0)
#define GUN_BUTTON4 GUN_BUTTON4_INDEXED(0)
#define GUN_BUTTON5 GUN_BUTTON5_INDEXED(0)
#define GUN_BUTTON6 GUN_BUTTON6_INDEXED(0)
#define GUN_BUTTON7 GUN_BUTTON7_INDEXED(0)
#define GUN_BUTTON8 GUN_BUTTON8_INDEXED(0)


#endif // MAME_OSD_INTERFACE_INPUTCODE_H
