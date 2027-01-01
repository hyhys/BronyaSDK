#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/bu/ButtonState.h"

#define XINPUTDOTNETPURE_GAMEPADBUTTONS_CTOR_OFFSET UNITYSDK_OFFSET(0x3EA97C0)
#define XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_START_OFFSET UNITYSDK_OFFSET(0xEC20)
#define XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_BACK_OFFSET UNITYSDK_OFFSET(0xEE50)
#define XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_LEFTSTICK_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_RIGHTSTICK_OFFSET UNITYSDK_OFFSET(0xEE60)
#define XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_LEFTSHOULDER_OFFSET UNITYSDK_OFFSET(0x3260)
#define XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_RIGHTSHOULDER_OFFSET UNITYSDK_OFFSET(0x15E20)
#define XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_A_OFFSET UNITYSDK_OFFSET(0x15E30)
#define XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_B_OFFSET UNITYSDK_OFFSET(0x15E40)
#define XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_X_OFFSET UNITYSDK_OFFSET(0x191C0)
#define XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_Y_OFFSET UNITYSDK_OFFSET(0x191D0)

namespace XInputDotNetPure {
namespace offsets {
struct GamePadButtons_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42414u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_start = 0x0u;
    static constexpr ::std::size_t kField_back = 0x4u;
    static constexpr ::std::size_t kField_leftStick = 0x8u;
    static constexpr ::std::size_t kField_rightStick = 0xCu;
    static constexpr ::std::size_t kField_leftShoulder = 0x10u;
    static constexpr ::std::size_t kField_rightShoulder = 0x14u;
    static constexpr ::std::size_t kField_a = 0x18u;
    static constexpr ::std::size_t kField_b = 0x1Cu;
    static constexpr ::std::size_t kField_x = 0x20u;
    static constexpr ::std::size_t kField_y = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EA97C0u;
    static constexpr ::std::uintptr_t kRva_get_Start = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Back = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_LeftStick = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_get_RightStick = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_get_LeftShoulder = 0x3260u;
    static constexpr ::std::uintptr_t kRva_get_RightShoulder = 0x15E20u;
    static constexpr ::std::uintptr_t kRva_get_A = 0x15E30u;
    static constexpr ::std::uintptr_t kRva_get_B = 0x15E40u;
    static constexpr ::std::uintptr_t kRva_get_X = 0x191C0u;
    static constexpr ::std::uintptr_t kRva_get_Y = 0x191D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GamePadButtons_TypeDefinitionIndex = 42414u;
#pragma pack(push, 1)
struct GamePadButtons {
    ::XInputDotNetPure::ButtonState start; // 0x0
    ::XInputDotNetPure::ButtonState back; // 0x4
    ::XInputDotNetPure::ButtonState leftStick; // 0x8
    ::XInputDotNetPure::ButtonState rightStick; // 0xC
    ::XInputDotNetPure::ButtonState leftShoulder; // 0x10
    ::XInputDotNetPure::ButtonState rightShoulder; // 0x14
    ::XInputDotNetPure::ButtonState a; // 0x18
    ::XInputDotNetPure::ButtonState b; // 0x1C
    ::XInputDotNetPure::ButtonState x; // 0x20
    ::XInputDotNetPure::ButtonState y; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::XInputDotNetPure::ButtonState, ::XInputDotNetPure::ButtonState, ::XInputDotNetPure::ButtonState, ::XInputDotNetPure::ButtonState, ::XInputDotNetPure::ButtonState, ::XInputDotNetPure::ButtonState, ::XInputDotNetPure::ButtonState, ::XInputDotNetPure::ButtonState, ::XInputDotNetPure::ButtonState, ::XInputDotNetPure::ButtonState, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EA97C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::XInputDotNetPure::ButtonState a1, ::XInputDotNetPure::ButtonState a2, ::XInputDotNetPure::ButtonState a3, ::XInputDotNetPure::ButtonState a4, ::XInputDotNetPure::ButtonState a5, ::XInputDotNetPure::ButtonState a6, ::XInputDotNetPure::ButtonState a7, ::XInputDotNetPure::ButtonState a8, ::XInputDotNetPure::ButtonState a9, ::XInputDotNetPure::ButtonState a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADBUTTONS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XInputDotNetPure::ButtonState, ::XInputDotNetPure::ButtonState, ::XInputDotNetPure::ButtonState, ::XInputDotNetPure::ButtonState, ::XInputDotNetPure::ButtonState, ::XInputDotNetPure::ButtonState, ::XInputDotNetPure::ButtonState, ::XInputDotNetPure::ButtonState, ::XInputDotNetPure::ButtonState, ::XInputDotNetPure::ButtonState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADBUTTONS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_get_Start = ::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*);
    struct Hook_get_Start { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Start"; using Fn = Fn_get_Start; };
    ::XInputDotNetPure::ButtonState get_Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_START_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_START_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Back = ::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*);
    struct Hook_get_Back { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Back"; using Fn = Fn_get_Back; };
    ::XInputDotNetPure::ButtonState get_Back(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_BACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_BACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftStick = ::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftStick { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftStick"; using Fn = Fn_get_LeftStick; };
    ::XInputDotNetPure::ButtonState get_LeftStick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_LEFTSTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_LEFTSTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RightStick = ::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*);
    struct Hook_get_RightStick { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RightStick"; using Fn = Fn_get_RightStick; };
    ::XInputDotNetPure::ButtonState get_RightStick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_RIGHTSTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_RIGHTSTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftShoulder = ::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftShoulder { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftShoulder"; using Fn = Fn_get_LeftShoulder; };
    ::XInputDotNetPure::ButtonState get_LeftShoulder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_LEFTSHOULDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_LEFTSHOULDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RightShoulder = ::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*);
    struct Hook_get_RightShoulder { static constexpr ::std::uintptr_t rva = 0x15E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RightShoulder"; using Fn = Fn_get_RightShoulder; };
    ::XInputDotNetPure::ButtonState get_RightShoulder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_RIGHTSHOULDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_RIGHTSHOULDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_A = ::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*);
    struct Hook_get_A { static constexpr ::std::uintptr_t rva = 0x15E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_A"; using Fn = Fn_get_A; };
    ::XInputDotNetPure::ButtonState get_A(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_A_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_A_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_B = ::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*);
    struct Hook_get_B { static constexpr ::std::uintptr_t rva = 0x15E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_B"; using Fn = Fn_get_B; };
    ::XInputDotNetPure::ButtonState get_B(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_B_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_B_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_X = ::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*);
    struct Hook_get_X { static constexpr ::std::uintptr_t rva = 0x191C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_X"; using Fn = Fn_get_X; };
    ::XInputDotNetPure::ButtonState get_X(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_X_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_X_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Y = ::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*);
    struct Hook_get_Y { static constexpr ::std::uintptr_t rva = 0x191D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Y"; using Fn = Fn_get_Y; };
    ::XInputDotNetPure::ButtonState get_Y(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_Y_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XInputDotNetPure::ButtonState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADBUTTONS_GET_Y_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GamePadButtons) == 0x28, "GamePadButtons size mismatch");
static_assert(offsetof(GamePadButtons, start) == 0x0, "GamePadButtons.start offset mismatch");
static_assert(offsetof(GamePadButtons, back) == 0x4, "GamePadButtons.back offset mismatch");
static_assert(offsetof(GamePadButtons, leftStick) == 0x8, "GamePadButtons.leftStick offset mismatch");
static_assert(offsetof(GamePadButtons, rightStick) == 0xC, "GamePadButtons.rightStick offset mismatch");
static_assert(offsetof(GamePadButtons, leftShoulder) == 0x10, "GamePadButtons.leftShoulder offset mismatch");
static_assert(offsetof(GamePadButtons, rightShoulder) == 0x14, "GamePadButtons.rightShoulder offset mismatch");
static_assert(offsetof(GamePadButtons, a) == 0x18, "GamePadButtons.a offset mismatch");
static_assert(offsetof(GamePadButtons, b) == 0x1C, "GamePadButtons.b offset mismatch");
static_assert(offsetof(GamePadButtons, x) == 0x20, "GamePadButtons.x offset mismatch");
static_assert(offsetof(GamePadButtons, y) == 0x24, "GamePadButtons.y offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XInputDotNetPure
