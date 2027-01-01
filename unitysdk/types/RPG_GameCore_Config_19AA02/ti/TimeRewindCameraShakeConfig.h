#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TIMEREWINDCAMERASHAKECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE0500)
#define RPG_GAMECORE_TIMEREWINDCAMERASHAKECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCE0380)

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindCameraShakeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17387u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShakeTemplateName = 0x10u;
    static constexpr ::std::size_t kField_OverrideShakeConfigV2 = 0x18u;
    static constexpr ::std::size_t kField_ShakeConfigV2 = 0x20u;
    static constexpr ::std::size_t kField_ShakeDuration = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE0500u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCE0380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindCameraShakeConfig_TypeDefinitionIndex = 17387u;
#pragma pack(push, 1)
class TimeRewindCameraShakeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* ShakeTemplateName; // 0x10
    ::RPG::GameCore::VCameraOverrideShakeV2* OverrideShakeConfigV2; // 0x18
    ::RPG::GameCore::VCameraShakeV2* ShakeConfigV2; // 0x20
    ::System::Single ShakeDuration; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE0500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDCAMERASHAKECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDCAMERASHAKECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindCameraShakeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCE0380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TimeRewindCameraShakeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDCAMERASHAKECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindCameraShakeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDCAMERASHAKECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindCameraShakeConfig) == 0x30, "TimeRewindCameraShakeConfig size mismatch");
static_assert(offsetof(TimeRewindCameraShakeConfig, ShakeTemplateName) == 0x10, "TimeRewindCameraShakeConfig.ShakeTemplateName offset mismatch");
static_assert(offsetof(TimeRewindCameraShakeConfig, OverrideShakeConfigV2) == 0x18, "TimeRewindCameraShakeConfig.OverrideShakeConfigV2 offset mismatch");
static_assert(offsetof(TimeRewindCameraShakeConfig, ShakeConfigV2) == 0x20, "TimeRewindCameraShakeConfig.ShakeConfigV2 offset mismatch");
static_assert(offsetof(TimeRewindCameraShakeConfig, ShakeDuration) == 0x28, "TimeRewindCameraShakeConfig.ShakeDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
