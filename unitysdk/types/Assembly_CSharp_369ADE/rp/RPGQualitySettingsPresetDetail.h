#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RPGQUALITYSETTINGSPRESETDETAIL_CTOR_OFFSET UNITYSDK_OFFSET(0xF245E40)

namespace RPG::Client {
namespace offsets {
struct RPGQualitySettingsPresetDetail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71086u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Shadow_High = 0x10u;
    static constexpr ::std::size_t kField_Shadow_Medium = 0x18u;
    static constexpr ::std::size_t kField_Shadow_Low = 0x20u;
    static constexpr ::std::size_t kField_Light_VeryHigh = 0x28u;
    static constexpr ::std::size_t kField_Light_High = 0x30u;
    static constexpr ::std::size_t kField_Light_Medium = 0x38u;
    static constexpr ::std::size_t kField_Light_Low = 0x40u;
    static constexpr ::std::size_t kField_Light_VeryLow = 0x48u;
    static constexpr ::std::size_t kField_Char_High = 0x50u;
    static constexpr ::std::size_t kField_Char_Medium = 0x58u;
    static constexpr ::std::size_t kField_Char_Low = 0x60u;
    static constexpr ::std::size_t kField_Env_VeryHigh = 0x68u;
    static constexpr ::std::size_t kField_Env_High = 0x70u;
    static constexpr ::std::size_t kField_Env_Medium = 0x78u;
    static constexpr ::std::size_t kField_Env_Low = 0x80u;
    static constexpr ::std::size_t kField_Env_VeryLow = 0x88u;
    static constexpr ::std::size_t kField_Reflection_VeryHigh = 0x90u;
    static constexpr ::std::size_t kField_Reflection_High = 0x98u;
    static constexpr ::std::size_t kField_Reflection_Medium = 0xA0u;
    static constexpr ::std::size_t kField_Reflection_Low = 0xA8u;
    static constexpr ::std::size_t kField_Reflection_VeryLow = 0xB0u;
    static constexpr ::std::size_t kField_RTX_High = 0xB8u;
    static constexpr ::std::size_t kField_RTX_Medium = 0xC0u;
    static constexpr ::std::size_t kField_RTX_Low = 0xC8u;
    static constexpr ::std::size_t kField_SFX_High = 0xD0u;
    static constexpr ::std::size_t kField_SFX_Medium = 0xD8u;
    static constexpr ::std::size_t kField_SFX_Low = 0xE0u;
    static constexpr ::std::size_t kField_SFX_VeryLow = 0xE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF245E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGQualitySettingsPresetDetail_TypeDefinitionIndex = 71086u;
#pragma pack(push, 1)
class RPGQualitySettingsPresetDetail : public ::Il2CppObject {
public:
    ::RPG::Client::CRPShadowSettings* Shadow_High; // 0x10
    ::RPG::Client::CRPShadowSettings* Shadow_Medium; // 0x18
    ::RPG::Client::CRPShadowSettings* Shadow_Low; // 0x20
    ::RPG::Client::CRPLightSettings* Light_VeryHigh; // 0x28
    ::RPG::Client::CRPLightSettings* Light_High; // 0x30
    ::RPG::Client::CRPLightSettings* Light_Medium; // 0x38
    ::RPG::Client::CRPLightSettings* Light_Low; // 0x40
    ::RPG::Client::CRPLightSettings* Light_VeryLow; // 0x48
    ::RPG::Client::CRPCharacterSettings* Char_High; // 0x50
    ::RPG::Client::CRPCharacterSettings* Char_Medium; // 0x58
    ::RPG::Client::CRPCharacterSettings* Char_Low; // 0x60
    ::RPG::Client::CRPEnvDetailSettings* Env_VeryHigh; // 0x68
    ::RPG::Client::CRPEnvDetailSettings* Env_High; // 0x70
    ::RPG::Client::CRPEnvDetailSettings* Env_Medium; // 0x78
    ::RPG::Client::CRPEnvDetailSettings* Env_Low; // 0x80
    ::RPG::Client::CRPEnvDetailSettings* Env_VeryLow; // 0x88
    ::RPG::Client::CRPReflectionSettings* Reflection_VeryHigh; // 0x90
    ::RPG::Client::CRPReflectionSettings* Reflection_High; // 0x98
    ::RPG::Client::CRPReflectionSettings* Reflection_Medium; // 0xA0
    ::RPG::Client::CRPReflectionSettings* Reflection_Low; // 0xA8
    ::RPG::Client::CRPReflectionSettings* Reflection_VeryLow; // 0xB0
    ::RPG::Client::CRPRTXSettings* RTX_High; // 0xB8
    ::RPG::Client::CRPRTXSettings* RTX_Medium; // 0xC0
    ::RPG::Client::CRPRTXSettings* RTX_Low; // 0xC8
    ::RPG::Client::CRPSFXSettings* SFX_High; // 0xD0
    ::RPG::Client::CRPSFXSettings* SFX_Medium; // 0xD8
    ::RPG::Client::CRPSFXSettings* SFX_Low; // 0xE0
    ::RPG::Client::CRPSFXSettings* SFX_VeryLow; // 0xE8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF245E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGQUALITYSETTINGSPRESETDETAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGQUALITYSETTINGSPRESETDETAIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGQualitySettingsPresetDetail) == 0xF0, "RPGQualitySettingsPresetDetail size mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, Shadow_High) == 0x10, "RPGQualitySettingsPresetDetail.Shadow_High offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, Shadow_Medium) == 0x18, "RPGQualitySettingsPresetDetail.Shadow_Medium offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, Shadow_Low) == 0x20, "RPGQualitySettingsPresetDetail.Shadow_Low offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, Light_VeryHigh) == 0x28, "RPGQualitySettingsPresetDetail.Light_VeryHigh offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, Light_High) == 0x30, "RPGQualitySettingsPresetDetail.Light_High offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, Light_Medium) == 0x38, "RPGQualitySettingsPresetDetail.Light_Medium offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, Light_Low) == 0x40, "RPGQualitySettingsPresetDetail.Light_Low offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, Light_VeryLow) == 0x48, "RPGQualitySettingsPresetDetail.Light_VeryLow offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, Char_High) == 0x50, "RPGQualitySettingsPresetDetail.Char_High offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, Char_Medium) == 0x58, "RPGQualitySettingsPresetDetail.Char_Medium offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, Char_Low) == 0x60, "RPGQualitySettingsPresetDetail.Char_Low offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, Env_VeryHigh) == 0x68, "RPGQualitySettingsPresetDetail.Env_VeryHigh offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, Env_High) == 0x70, "RPGQualitySettingsPresetDetail.Env_High offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, Env_Medium) == 0x78, "RPGQualitySettingsPresetDetail.Env_Medium offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, Env_Low) == 0x80, "RPGQualitySettingsPresetDetail.Env_Low offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, Env_VeryLow) == 0x88, "RPGQualitySettingsPresetDetail.Env_VeryLow offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, Reflection_VeryHigh) == 0x90, "RPGQualitySettingsPresetDetail.Reflection_VeryHigh offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, Reflection_High) == 0x98, "RPGQualitySettingsPresetDetail.Reflection_High offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, Reflection_Medium) == 0xA0, "RPGQualitySettingsPresetDetail.Reflection_Medium offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, Reflection_Low) == 0xA8, "RPGQualitySettingsPresetDetail.Reflection_Low offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, Reflection_VeryLow) == 0xB0, "RPGQualitySettingsPresetDetail.Reflection_VeryLow offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, RTX_High) == 0xB8, "RPGQualitySettingsPresetDetail.RTX_High offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, RTX_Medium) == 0xC0, "RPGQualitySettingsPresetDetail.RTX_Medium offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, RTX_Low) == 0xC8, "RPGQualitySettingsPresetDetail.RTX_Low offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, SFX_High) == 0xD0, "RPGQualitySettingsPresetDetail.SFX_High offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, SFX_Medium) == 0xD8, "RPGQualitySettingsPresetDetail.SFX_Medium offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, SFX_Low) == 0xE0, "RPGQualitySettingsPresetDetail.SFX_Low offset mismatch");
static_assert(offsetof(RPGQualitySettingsPresetDetail, SFX_VeryLow) == 0xE8, "RPGQualitySettingsPresetDetail.SFX_VeryLow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
