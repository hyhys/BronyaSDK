#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/bu/ButtonState.h"

#define XINPUTDOTNETPURE_GAMEPADDPAD_CTOR_OFFSET UNITYSDK_OFFSET(0x20EC0)
#define XINPUTDOTNETPURE_GAMEPADDPAD_GET_UP_OFFSET UNITYSDK_OFFSET(0xEC20)
#define XINPUTDOTNETPURE_GAMEPADDPAD_GET_DOWN_OFFSET UNITYSDK_OFFSET(0xEE50)
#define XINPUTDOTNETPURE_GAMEPADDPAD_GET_LEFT_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define XINPUTDOTNETPURE_GAMEPADDPAD_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0xEE60)

namespace XInputDotNetPure {
namespace offsets {
struct GamePadDPad_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42415u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_up = 0x0u;
    static constexpr ::std::size_t kField_down = 0x4u;
    static constexpr ::std::size_t kField_left = 0x8u;
    static constexpr ::std::size_t kField_right = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EC0u;
    static constexpr ::std::uintptr_t kRva_get_Up = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Down = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_Left = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_get_Right = 0xEE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GamePadDPad_TypeDefinitionIndex = 42415u;
#pragma pack(push, 1)
struct GamePadDPad {
    ::XInputDotNetPure::ButtonState up; // 0x0
    ::XInputDotNetPure::ButtonState down; // 0x4
    ::XInputDotNetPure::ButtonState left; // 0x8
    ::XInputDotNetPure::ButtonState right; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::XInputDotNetPure::ButtonState, ::XInputDotNetPure::ButtonState, ::XInputDotNetPure::ButtonState, ::XInputDotNetPure::ButtonState, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::XInputDotNetPure::ButtonState a1, ::XInputDotNetPure::ButtonState a2, ::XInputDotNetPure::ButtonState a3, ::XInputDotNetPure::ButtonState a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADDPAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XInputDotNetPure::ButtonState, ::XInputDotNetPure::ButtonState, ::XInputDotNetPure::ButtonState, ::XInputDotNetPure::ButtonState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADDPAD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Up = ::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*);
    struct Hook_get_Up { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Up"; using Fn = Fn_get_Up; };
    ::XInputDotNetPure::ButtonState get_Up(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADDPAD_GET_UP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADDPAD_GET_UP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Down = ::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*);
    struct Hook_get_Down { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Down"; using Fn = Fn_get_Down; };
    ::XInputDotNetPure::ButtonState get_Down(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADDPAD_GET_DOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADDPAD_GET_DOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Left = ::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*);
    struct Hook_get_Left { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Left"; using Fn = Fn_get_Left; };
    ::XInputDotNetPure::ButtonState get_Left(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADDPAD_GET_LEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADDPAD_GET_LEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Right = ::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*);
    struct Hook_get_Right { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Right"; using Fn = Fn_get_Right; };
    ::XInputDotNetPure::ButtonState get_Right(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADDPAD_GET_RIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADDPAD_GET_RIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GamePadDPad) == 0x10, "GamePadDPad size mismatch");
static_assert(offsetof(GamePadDPad, up) == 0x0, "GamePadDPad.up offset mismatch");
static_assert(offsetof(GamePadDPad, down) == 0x4, "GamePadDPad.down offset mismatch");
static_assert(offsetof(GamePadDPad, left) == 0x8, "GamePadDPad.left offset mismatch");
static_assert(offsetof(GamePadDPad, right) == 0xC, "GamePadDPad.right offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XInputDotNetPure
