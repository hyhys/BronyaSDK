#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/ga/GamePadButtons.h"
#include "unitysdk/types/InControl_BED55D/ga/GamePadDPad.h"
#include "unitysdk/types/InControl_BED55D/ga/GamePadState__RawState.h"
#include "unitysdk/types/InControl_BED55D/ga/GamePadThumbSticks.h"
#include "unitysdk/types/InControl_BED55D/ga/GamePadTriggers.h"

#define XINPUTDOTNETPURE_GAMEPADSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x3EA9890)
#define XINPUTDOTNETPURE_GAMEPADSTATE_GET_PACKETNUMBER_OFFSET UNITYSDK_OFFSET(0xEE50)
#define XINPUTDOTNETPURE_GAMEPADSTATE_GET_ISCONNECTED_OFFSET UNITYSDK_OFFSET(0xC800)
#define XINPUTDOTNETPURE_GAMEPADSTATE_GET_BUTTONS_OFFSET UNITYSDK_OFFSET(0x30B04D0)
#define XINPUTDOTNETPURE_GAMEPADSTATE_GET_DPAD_OFFSET UNITYSDK_OFFSET(0xEF7F0)
#define XINPUTDOTNETPURE_GAMEPADSTATE_GET_TRIGGERS_OFFSET UNITYSDK_OFFSET(0xEF850)
#define XINPUTDOTNETPURE_GAMEPADSTATE_GET_THUMBSTICKS_OFFSET UNITYSDK_OFFSET(0x3EA98C0)

namespace XInputDotNetPure {
namespace offsets {
struct GamePadState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42419u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isConnected = 0x0u;
    static constexpr ::std::size_t kField_packetNumber = 0x4u;
    static constexpr ::std::size_t kField_buttons = 0x8u;
    static constexpr ::std::size_t kField_dPad = 0x30u;
    static constexpr ::std::size_t kField_thumbSticks = 0x40u;
    static constexpr ::std::size_t kField_triggers = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EA9890u;
    static constexpr ::std::uintptr_t kRva_get_PacketNumber = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_IsConnected = 0xC800u;
    static constexpr ::std::uintptr_t kRva_get_Buttons = 0x30B04D0u;
    static constexpr ::std::uintptr_t kRva_get_DPad = 0xEF7F0u;
    static constexpr ::std::uintptr_t kRva_get_Triggers = 0xEF850u;
    static constexpr ::std::uintptr_t kRva_get_ThumbSticks = 0x3EA98C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GamePadState_TypeDefinitionIndex = 42419u;
#pragma pack(push, 1)
struct GamePadState {
    using RawState = ::XInputDotNetPure::GamePadState__RawState;
    using ButtonsConstants = ::XInputDotNetPure::GamePadState__ButtonsConstants;
    ::System::Boolean isConnected; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::UInt32 packetNumber; // 0x4
    ::XInputDotNetPure::GamePadButtons buttons; // 0x8
    ::XInputDotNetPure::GamePadDPad dPad; // 0x30
    ::XInputDotNetPure::GamePadThumbSticks thumbSticks; // 0x40
    ::XInputDotNetPure::GamePadTriggers triggers; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::XInputDotNetPure::GamePadState__RawState, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EA9890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::XInputDotNetPure::GamePadState__RawState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::XInputDotNetPure::GamePadState__RawState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADSTATE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_PacketNumber = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PacketNumber { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PacketNumber"; using Fn = Fn_get_PacketNumber; };
    ::System::UInt32 get_PacketNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADSTATE_GET_PACKETNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADSTATE_GET_PACKETNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsConnected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsConnected { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsConnected"; using Fn = Fn_get_IsConnected; };
    ::System::Boolean get_IsConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADSTATE_GET_ISCONNECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADSTATE_GET_ISCONNECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Buttons = ::XInputDotNetPure::GamePadButtons (*)(void*, const ::MethodInfo*);
    struct Hook_get_Buttons { static constexpr ::std::uintptr_t rva = 0x30B04D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Buttons"; using Fn = Fn_get_Buttons; };
    ::XInputDotNetPure::GamePadButtons get_Buttons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADSTATE_GET_BUTTONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XInputDotNetPure::GamePadButtons (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADSTATE_GET_BUTTONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DPad = ::XInputDotNetPure::GamePadDPad (*)(void*, const ::MethodInfo*);
    struct Hook_get_DPad { static constexpr ::std::uintptr_t rva = 0xEF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DPad"; using Fn = Fn_get_DPad; };
    ::XInputDotNetPure::GamePadDPad get_DPad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADSTATE_GET_DPAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XInputDotNetPure::GamePadDPad (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADSTATE_GET_DPAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Triggers = ::XInputDotNetPure::GamePadTriggers (*)(void*, const ::MethodInfo*);
    struct Hook_get_Triggers { static constexpr ::std::uintptr_t rva = 0xEF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Triggers"; using Fn = Fn_get_Triggers; };
    ::XInputDotNetPure::GamePadTriggers get_Triggers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADSTATE_GET_TRIGGERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XInputDotNetPure::GamePadTriggers (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADSTATE_GET_TRIGGERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ThumbSticks = ::XInputDotNetPure::GamePadThumbSticks (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThumbSticks { static constexpr ::std::uintptr_t rva = 0x3EA98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ThumbSticks"; using Fn = Fn_get_ThumbSticks; };
    ::XInputDotNetPure::GamePadThumbSticks get_ThumbSticks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADSTATE_GET_THUMBSTICKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XInputDotNetPure::GamePadThumbSticks (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADSTATE_GET_THUMBSTICKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GamePadState) == 0x58, "GamePadState size mismatch");
static_assert(offsetof(GamePadState, isConnected) == 0x0, "GamePadState.isConnected offset mismatch");
static_assert(offsetof(GamePadState, packetNumber) == 0x4, "GamePadState.packetNumber offset mismatch");
static_assert(offsetof(GamePadState, buttons) == 0x8, "GamePadState.buttons offset mismatch");
static_assert(offsetof(GamePadState, dPad) == 0x30, "GamePadState.dPad offset mismatch");
static_assert(offsetof(GamePadState, thumbSticks) == 0x40, "GamePadState.thumbSticks offset mismatch");
static_assert(offsetof(GamePadState, triggers) == 0x50, "GamePadState.triggers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XInputDotNetPure
