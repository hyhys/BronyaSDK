#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RPGQUALITYSETTINGSPRESETDETAILCONSOLE_CTOR_OFFSET UNITYSDK_OFFSET(0xF245E50)

namespace RPG::Client {
namespace offsets {
struct RPGQualitySettingsPresetDetailConsole_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71090u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Shadow_High = 0x10u;
    static constexpr ::std::size_t kField_Light_High = 0x18u;
    static constexpr ::std::size_t kField_Char_High = 0x20u;
    static constexpr ::std::size_t kField_Env_High = 0x28u;
    static constexpr ::std::size_t kField_Reflection_High = 0x30u;
    static constexpr ::std::size_t kField_RTX_High = 0x38u;
    static constexpr ::std::size_t kField_SFX_High = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF245E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGQualitySettingsPresetDetailConsole_TypeDefinitionIndex = 71090u;
#pragma pack(push, 1)
class RPGQualitySettingsPresetDetailConsole : public ::Il2CppObject {
public:
    ::RPG::Client::CRPShadowSettings* Shadow_High; // 0x10
    ::RPG::Client::CRPLightSettings* Light_High; // 0x18
    ::RPG::Client::CRPCharacterSettings* Char_High; // 0x20
    ::RPG::Client::CRPEnvDetailSettings* Env_High; // 0x28
    ::RPG::Client::CRPReflectionSettings* Reflection_High; // 0x30
    ::RPG::Client::CRPRTXSettings* RTX_High; // 0x38
    ::RPG::Client::CRPSFXSettings* SFX_High; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF245E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGQUALITYSETTINGSPRESETDETAILCONSOLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGQUALITYSETTINGSPRESETDETAILCONSOLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGQualitySettingsPresetDetailConsole) == 0x48, "RPGQualitySettingsPresetDetailConsole size mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetailConsole, Shadow_High) == 0x10, "RPGQualitySettingsPresetDetailConsole.Shadow_High offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetailConsole, Light_High) == 0x18, "RPGQualitySettingsPresetDetailConsole.Light_High offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetailConsole, Char_High) == 0x20, "RPGQualitySettingsPresetDetailConsole.Char_High offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetailConsole, Env_High) == 0x28, "RPGQualitySettingsPresetDetailConsole.Env_High offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetailConsole, Reflection_High) == 0x30, "RPGQualitySettingsPresetDetailConsole.Reflection_High offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetailConsole, RTX_High) == 0x38, "RPGQualitySettingsPresetDetailConsole.RTX_High offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetailConsole, SFX_High) == 0x40, "RPGQualitySettingsPresetDetailConsole.SFX_High offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
