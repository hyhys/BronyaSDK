#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/AntialiasingMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/rp/RPGQualitySettingsBoolWrapper.h"
#include "unitysdk/types/RPG_CustomRP_903577/qu/Quality.h"

#define RPG_CLIENT_RPGQUALITYSETTINGSMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF23FB90)
#define RPG_CLIENT_RPGQUALITYSETTINGSMODEL_CLONE_OFFSET UNITYSDK_OFFSET(0xF23D330)

namespace RPG::Client {
namespace offsets {
struct RPGQualitySettingsModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71071u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPS = 0x10u;
    static constexpr ::std::size_t kField_EnableVSync = 0x14u;
    static constexpr ::std::size_t kField_RenderScale = 0x18u;
    static constexpr ::std::size_t kField_ResolutionQuality = 0x1Cu;
    static constexpr ::std::size_t kField_ShadowQuality = 0x20u;
    static constexpr ::std::size_t kField_LightQuality = 0x24u;
    static constexpr ::std::size_t kField_CharacterQuality = 0x28u;
    static constexpr ::std::size_t kField_EnvDetailQuality = 0x2Cu;
    static constexpr ::std::size_t kField_ReflectionQuality = 0x30u;
    static constexpr ::std::size_t kField_RTXQuality = 0x34u;
    static constexpr ::std::size_t kField_SFXQuality = 0x38u;
    static constexpr ::std::size_t kField_BloomQuality = 0x3Cu;
    static constexpr ::std::size_t kField_AAMode = 0x40u;
    static constexpr ::std::size_t kField_EnableMetalFXSU = 0x44u;
    static constexpr ::std::size_t kField_EnableHalfResTransparent = 0x45u;
    static constexpr ::std::size_t kField_EnableSelfShadow = 0x48u;
    static constexpr ::std::size_t kField_DlssQuality = 0x4Cu;
    static constexpr ::std::size_t kField_ParticleTrailSmoothness = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF23FB90u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xF23D330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGQualitySettingsModel_TypeDefinitionIndex = 71071u;
#pragma pack(push, 1)
class RPGQualitySettingsModel : public ::Il2CppObject {
public:
    ::System::Int32 FPS; // 0x10
    ::System::Boolean EnableVSync; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Single RenderScale; // 0x18
    ::RPG::CustomRP::Quality ResolutionQuality; // 0x1C
    ::RPG::CustomRP::Quality ShadowQuality; // 0x20
    ::RPG::CustomRP::Quality LightQuality; // 0x24
    ::RPG::CustomRP::Quality CharacterQuality; // 0x28
    ::RPG::CustomRP::Quality EnvDetailQuality; // 0x2C
    ::RPG::CustomRP::Quality ReflectionQuality; // 0x30
    ::RPG::CustomRP::Quality RTXQuality; // 0x34
    ::RPG::CustomRP::Quality SFXQuality; // 0x38
    ::RPG::CustomRP::Quality BloomQuality; // 0x3C
    ::RPG::Client::AntialiasingMode AAMode; // 0x40
    ::System::Boolean EnableMetalFXSU; // 0x44
    ::System::Boolean EnableHalfResTransparent; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::RPG::Client::RPGQualitySettingsBoolWrapper EnableSelfShadow; // 0x48
    ::RPG::CustomRP::Quality DlssQuality; // 0x4C
    ::System::Int32 ParticleTrailSmoothness; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF23FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGQUALITYSETTINGSMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGQUALITYSETTINGSMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clone = ::RPG::Client::RPGQualitySettingsModel* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xF23D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::RPG::Client::RPGQualitySettingsModel* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGQUALITYSETTINGSMODEL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RPGQualitySettingsModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGQUALITYSETTINGSMODEL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGQualitySettingsModel) == 0x58, "RPGQualitySettingsModel size mismatch");
static_assert(offsetof(RPGQualitySettingsModel, FPS) == 0x10, "RPGQualitySettingsModel.FPS offset mismatch");
static_assert(offsetof(RPGQualitySettingsModel, EnableVSync) == 0x14, "RPGQualitySettingsModel.EnableVSync offset mismatch");
static_assert(offsetof(RPGQualitySettingsModel, RenderScale) == 0x18, "RPGQualitySettingsModel.RenderScale offset mismatch");
static_assert(offsetof(RPGQualitySettingsModel, ResolutionQuality) == 0x1C, "RPGQualitySettingsModel.ResolutionQuality offset mismatch");
static_assert(offsetof(RPGQualitySettingsModel, ShadowQuality) == 0x20, "RPGQualitySettingsModel.ShadowQuality offset mismatch");
static_assert(offsetof(RPGQualitySettingsModel, LightQuality) == 0x24, "RPGQualitySettingsModel.LightQuality offset mismatch");
static_assert(offsetof(RPGQualitySettingsModel, CharacterQuality) == 0x28, "RPGQualitySettingsModel.CharacterQuality offset mismatch");
static_assert(offsetof(RPGQualitySettingsModel, EnvDetailQuality) == 0x2C, "RPGQualitySettingsModel.EnvDetailQuality offset mismatch");
static_assert(offsetof(RPGQualitySettingsModel, ReflectionQuality) == 0x30, "RPGQualitySettingsModel.ReflectionQuality offset mismatch");
static_assert(offsetof(RPGQualitySettingsModel, RTXQuality) == 0x34, "RPGQualitySettingsModel.RTXQuality offset mismatch");
static_assert(offsetof(RPGQualitySettingsModel, SFXQuality) == 0x38, "RPGQualitySettingsModel.SFXQuality offset mismatch");
static_assert(offsetof(RPGQualitySettingsModel, BloomQuality) == 0x3C, "RPGQualitySettingsModel.BloomQuality offset mismatch");
static_assert(offsetof(RPGQualitySettingsModel, AAMode) == 0x40, "RPGQualitySettingsModel.AAMode offset mismatch");
static_assert(offsetof(RPGQualitySettingsModel, EnableMetalFXSU) == 0x44, "RPGQualitySettingsModel.EnableMetalFXSU offset mismatch");
static_assert(offsetof(RPGQualitySettingsModel, EnableHalfResTransparent) == 0x45, "RPGQualitySettingsModel.EnableHalfResTransparent offset mismatch");
static_assert(offsetof(RPGQualitySettingsModel, EnableSelfShadow) == 0x48, "RPGQualitySettingsModel.EnableSelfShadow offset mismatch");
static_assert(offsetof(RPGQualitySettingsModel, DlssQuality) == 0x4C, "RPGQualitySettingsModel.DlssQuality offset mismatch");
static_assert(offsetof(RPGQualitySettingsModel, ParticleTrailSmoothness) == 0x50, "RPGQualitySettingsModel.ParticleTrailSmoothness offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
