#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/CmdLineAntialiasingMode.h"
#include "unitysdk/types/RPG_Utilities_806980/CmdLineGraphicsQuality.h"
#include "unitysdk/types/RPG_Utilities_806980/CmdLineRPGQualitySettingsBoolWrapper.h"

#define RPG_CLIENT_CMDLINEQUALITYSETTINGSMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x20DC0470)

namespace RPG::Client {
namespace offsets {
struct CmdLineQualitySettingsModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36892u;
    static constexpr ::std::size_t kSize = 0x50u;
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
    static constexpr ::std::size_t kField_MasterTextureLimit = 0x44u;
    static constexpr ::std::size_t kField_EnableSelfShadow = 0x48u;
    static constexpr ::std::size_t kField_DlssQuality = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DC0470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CmdLineQualitySettingsModel_TypeDefinitionIndex = 36892u;
#pragma pack(push, 1)
class CmdLineQualitySettingsModel : public ::Il2CppObject {
public:
    ::System::Int32 FPS; // 0x10
    ::System::Boolean EnableVSync; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Single RenderScale; // 0x18
    ::RPG::Client::CmdLineGraphicsQuality ResolutionQuality; // 0x1C
    ::RPG::Client::CmdLineGraphicsQuality ShadowQuality; // 0x20
    ::RPG::Client::CmdLineGraphicsQuality LightQuality; // 0x24
    ::RPG::Client::CmdLineGraphicsQuality CharacterQuality; // 0x28
    ::RPG::Client::CmdLineGraphicsQuality EnvDetailQuality; // 0x2C
    ::RPG::Client::CmdLineGraphicsQuality ReflectionQuality; // 0x30
    ::RPG::Client::CmdLineGraphicsQuality RTXQuality; // 0x34
    ::RPG::Client::CmdLineGraphicsQuality SFXQuality; // 0x38
    ::RPG::Client::CmdLineGraphicsQuality BloomQuality; // 0x3C
    ::RPG::Client::CmdLineAntialiasingMode AAMode; // 0x40
    ::System::Int32 MasterTextureLimit; // 0x44
    ::RPG::Client::CmdLineRPGQualitySettingsBoolWrapper EnableSelfShadow; // 0x48
    ::RPG::Client::CmdLineGraphicsQuality DlssQuality; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DC0470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CMDLINEQUALITYSETTINGSMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CMDLINEQUALITYSETTINGSMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CmdLineQualitySettingsModel) == 0x50, "CmdLineQualitySettingsModel size mismatch");
static_assert(offsetof(CmdLineQualitySettingsModel, FPS) == 0x10, "CmdLineQualitySettingsModel.FPS offset mismatch");
static_assert(offsetof(CmdLineQualitySettingsModel, EnableVSync) == 0x14, "CmdLineQualitySettingsModel.EnableVSync offset mismatch");
static_assert(offsetof(CmdLineQualitySettingsModel, RenderScale) == 0x18, "CmdLineQualitySettingsModel.RenderScale offset mismatch");
static_assert(offsetof(CmdLineQualitySettingsModel, ResolutionQuality) == 0x1C, "CmdLineQualitySettingsModel.ResolutionQuality offset mismatch");
static_assert(offsetof(CmdLineQualitySettingsModel, ShadowQuality) == 0x20, "CmdLineQualitySettingsModel.ShadowQuality offset mismatch");
static_assert(offsetof(CmdLineQualitySettingsModel, LightQuality) == 0x24, "CmdLineQualitySettingsModel.LightQuality offset mismatch");
static_assert(offsetof(CmdLineQualitySettingsModel, CharacterQuality) == 0x28, "CmdLineQualitySettingsModel.CharacterQuality offset mismatch");
static_assert(offsetof(CmdLineQualitySettingsModel, EnvDetailQuality) == 0x2C, "CmdLineQualitySettingsModel.EnvDetailQuality offset mismatch");
static_assert(offsetof(CmdLineQualitySettingsModel, ReflectionQuality) == 0x30, "CmdLineQualitySettingsModel.ReflectionQuality offset mismatch");
static_assert(offsetof(CmdLineQualitySettingsModel, RTXQuality) == 0x34, "CmdLineQualitySettingsModel.RTXQuality offset mismatch");
static_assert(offsetof(CmdLineQualitySettingsModel, SFXQuality) == 0x38, "CmdLineQualitySettingsModel.SFXQuality offset mismatch");
static_assert(offsetof(CmdLineQualitySettingsModel, BloomQuality) == 0x3C, "CmdLineQualitySettingsModel.BloomQuality offset mismatch");
static_assert(offsetof(CmdLineQualitySettingsModel, AAMode) == 0x40, "CmdLineQualitySettingsModel.AAMode offset mismatch");
static_assert(offsetof(CmdLineQualitySettingsModel, MasterTextureLimit) == 0x44, "CmdLineQualitySettingsModel.MasterTextureLimit offset mismatch");
static_assert(offsetof(CmdLineQualitySettingsModel, EnableSelfShadow) == 0x48, "CmdLineQualitySettingsModel.EnableSelfShadow offset mismatch");
static_assert(offsetof(CmdLineQualitySettingsModel, DlssQuality) == 0x4C, "CmdLineQualitySettingsModel.DlssQuality offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
