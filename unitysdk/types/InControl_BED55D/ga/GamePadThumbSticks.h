#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/ga/GamePadThumbSticks__StickValue.h"

#define XINPUTDOTNETPURE_GAMEPADTHUMBSTICKS_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define XINPUTDOTNETPURE_GAMEPADTHUMBSTICKS_GET_LEFT_OFFSET UNITYSDK_OFFSET(0x1D30)
#define XINPUTDOTNETPURE_GAMEPADTHUMBSTICKS_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0x1D40)

namespace XInputDotNetPure {
namespace offsets {
struct GamePadThumbSticks_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42416u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_left = 0x0u;
    static constexpr ::std::size_t kField_right = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
    static constexpr ::std::uintptr_t kRva_get_Left = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_Right = 0x1D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GamePadThumbSticks_TypeDefinitionIndex = 42416u;
#pragma pack(push, 1)
struct GamePadThumbSticks {
    using StickValue = ::XInputDotNetPure::GamePadThumbSticks__StickValue;
    ::XInputDotNetPure::GamePadThumbSticks__StickValue left; // 0x0
    ::XInputDotNetPure::GamePadThumbSticks__StickValue right; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::XInputDotNetPure::GamePadThumbSticks__StickValue, ::XInputDotNetPure::GamePadThumbSticks__StickValue, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::XInputDotNetPure::GamePadThumbSticks__StickValue a1, ::XInputDotNetPure::GamePadThumbSticks__StickValue a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADTHUMBSTICKS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XInputDotNetPure::GamePadThumbSticks__StickValue, ::XInputDotNetPure::GamePadThumbSticks__StickValue, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADTHUMBSTICKS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Left = ::XInputDotNetPure::GamePadThumbSticks__StickValue (*)(void*, const ::MethodInfo*);
    struct Hook_get_Left { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Left"; using Fn = Fn_get_Left; };
    ::XInputDotNetPure::GamePadThumbSticks__StickValue get_Left(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADTHUMBSTICKS_GET_LEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XInputDotNetPure::GamePadThumbSticks__StickValue (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADTHUMBSTICKS_GET_LEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Right = ::XInputDotNetPure::GamePadThumbSticks__StickValue (*)(void*, const ::MethodInfo*);
    struct Hook_get_Right { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Right"; using Fn = Fn_get_Right; };
    ::XInputDotNetPure::GamePadThumbSticks__StickValue get_Right(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPADTHUMBSTICKS_GET_RIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XInputDotNetPure::GamePadThumbSticks__StickValue (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPADTHUMBSTICKS_GET_RIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GamePadThumbSticks) == 0x10, "GamePadThumbSticks size mismatch");
static_assert(offsetof(GamePadThumbSticks, left) == 0x0, "GamePadThumbSticks.left offset mismatch");
static_assert(offsetof(GamePadThumbSticks, right) == 0x8, "GamePadThumbSticks.right offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XInputDotNetPure
