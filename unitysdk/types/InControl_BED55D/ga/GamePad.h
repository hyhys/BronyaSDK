#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/ga/GamePadState.h"

#define XINPUTDOTNETPURE_GAMEPAD_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB05520)
#define XINPUTDOTNETPURE_GAMEPAD_GETSTATE_OFFSET UNITYSDK_OFFSET(0x1DB04C10)
#define XINPUTDOTNETPURE_GAMEPAD_SETVIBRATION_OFFSET UNITYSDK_OFFSET(0x1DB036D0)

namespace XInputDotNetPure {
namespace offsets {
struct GamePad_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42424u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB05520u;
    static constexpr ::std::uintptr_t kRva_GetState = 0x1DB04C10u;
    static constexpr ::std::uintptr_t kRva_SetVibration = 0x1DB036D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GamePad_TypeDefinitionIndex = 42424u;
#pragma pack(push, 1)
class GamePad : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB05520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetState = ::XInputDotNetPure::GamePadState (*)(::XInputDotNetPure::PlayerIndex, const ::MethodInfo*);
    struct Hook_GetState { static constexpr ::std::uintptr_t rva = 0x1DB04C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetState"; using Fn = Fn_GetState; };
    static ::XInputDotNetPure::GamePadState GetState(::XInputDotNetPure::PlayerIndex a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPAD_GETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XInputDotNetPure::GamePadState (*)(::XInputDotNetPure::PlayerIndex, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPAD_GETSTATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetVibration = ::System::Void (*)(::XInputDotNetPure::PlayerIndex, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetVibration { static constexpr ::std::uintptr_t rva = 0x1DB036D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVibration"; using Fn = Fn_SetVibration; };
    static ::System::Void SetVibration(::XInputDotNetPure::PlayerIndex a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XINPUTDOTNETPURE_GAMEPAD_SETVIBRATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::XInputDotNetPure::PlayerIndex, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XINPUTDOTNETPURE_GAMEPAD_SETVIBRATION_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GamePad) == 0x10, "GamePad size mismatch");
UNITYSDK_DIAG_POP
} // namespace XInputDotNetPure
