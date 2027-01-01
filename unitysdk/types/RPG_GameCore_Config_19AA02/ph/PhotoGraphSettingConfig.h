#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/em/EmotionID.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PHOTOGRAPHSETTINGCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D6320)
#define RPG_GAMECORE_PHOTOGRAPHSETTINGCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D5FB0)

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphSettingConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19869u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CommonConfig = 0x10u;
    static constexpr ::std::size_t kField_SettingDatas = 0x18u;
    static constexpr ::std::size_t kField_RoamingConfigs = 0x20u;
    static constexpr ::std::size_t kField_WaterMarkConfig = 0x28u;
    static constexpr ::std::size_t kField_DefaultFreeStyleConfig = 0x30u;
    static constexpr ::std::size_t kField_DefaultEmotionConfigID = 0x38u;
    static constexpr ::std::size_t kField_StealConfig = 0x40u;
    static constexpr ::std::size_t kField_DefaultFirstPerson = 0x48u;
    static constexpr ::std::size_t kField_PhotographToast = 0x50u;
    static constexpr ::std::size_t kField_PhotographDefaultToast = 0x58u;
    static constexpr ::std::size_t kField_PhotographSwipeCameraConfig = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D6320u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D5FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphSettingConfig_TypeDefinitionIndex = 19869u;
#pragma pack(push, 1)
class PhotoGraphSettingConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PhotoGraphCommonConfig* CommonConfig; // 0x10
    ::Il2CppArray<::RPG::GameCore::PhotoGraphSettingDataConfig*>* SettingDatas; // 0x18
    ::Il2CppArray<::RPG::GameCore::PhotoGraphRoamingConfig*>* RoamingConfigs; // 0x20
    ::RPG::GameCore::PhotoGraphWaterMarkConfig* WaterMarkConfig; // 0x28
    ::RPG::GameCore::PhotoGraphFreeStyleDataConfig* DefaultFreeStyleConfig; // 0x30
    ::RPG::GameCore::EmotionID DefaultEmotionConfigID; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::PhotoGraphStealConfig* StealConfig; // 0x40
    ::System::Boolean DefaultFirstPerson; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::PhotographToastTemplate*>* PhotographToast; // 0x50
    ::Il2CppDictionary<::RPG::GameCore::PhotoGraphFuncBtnType, ::RPG::GameCore::PhotographToastTemplate*>* PhotographDefaultToast; // 0x58
    ::RPG::GameCore::MazeDragCameraConfig* PhotographSwipeCameraConfig; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D6320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHSETTINGCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHSETTINGCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphSettingConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D5FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphSettingConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHSETTINGCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphSettingConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHSETTINGCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphSettingConfig) == 0x68, "PhotoGraphSettingConfig size mismatch");
static_assert(offsetof(PhotoGraphSettingConfig, CommonConfig) == 0x10, "PhotoGraphSettingConfig.CommonConfig offset mismatch");
static_assert(offsetof(PhotoGraphSettingConfig, SettingDatas) == 0x18, "PhotoGraphSettingConfig.SettingDatas offset mismatch");
static_assert(offsetof(PhotoGraphSettingConfig, RoamingConfigs) == 0x20, "PhotoGraphSettingConfig.RoamingConfigs offset mismatch");
static_assert(offsetof(PhotoGraphSettingConfig, WaterMarkConfig) == 0x28, "PhotoGraphSettingConfig.WaterMarkConfig offset mismatch");
static_assert(offsetof(PhotoGraphSettingConfig, DefaultFreeStyleConfig) == 0x30, "PhotoGraphSettingConfig.DefaultFreeStyleConfig offset mismatch");
static_assert(offsetof(PhotoGraphSettingConfig, DefaultEmotionConfigID) == 0x38, "PhotoGraphSettingConfig.DefaultEmotionConfigID offset mismatch");
static_assert(offsetof(PhotoGraphSettingConfig, StealConfig) == 0x40, "PhotoGraphSettingConfig.StealConfig offset mismatch");
static_assert(offsetof(PhotoGraphSettingConfig, DefaultFirstPerson) == 0x48, "PhotoGraphSettingConfig.DefaultFirstPerson offset mismatch");
static_assert(offsetof(PhotoGraphSettingConfig, PhotographToast) == 0x50, "PhotoGraphSettingConfig.PhotographToast offset mismatch");
static_assert(offsetof(PhotoGraphSettingConfig, PhotographDefaultToast) == 0x58, "PhotoGraphSettingConfig.PhotographDefaultToast offset mismatch");
static_assert(offsetof(PhotoGraphSettingConfig, PhotographSwipeCameraConfig) == 0x60, "PhotoGraphSettingConfig.PhotographSwipeCameraConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
