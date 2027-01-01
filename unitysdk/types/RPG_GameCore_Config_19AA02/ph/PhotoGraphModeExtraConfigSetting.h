#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PHOTOGRAPHMODEEXTRACONFIGSETTING_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D50C0)
#define RPG_GAMECORE_PHOTOGRAPHMODEEXTRACONFIGSETTING_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D4D70)

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphModeExtraConfigSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22667u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShowNpc = 0x10u;
    static constexpr ::std::size_t kField_SetEntityUniqueName = 0x18u;
    static constexpr ::std::size_t kField_HideEntityConfig = 0x20u;
    static constexpr ::std::size_t kField_FreeStyleConfig = 0x28u;
    static constexpr ::std::size_t kField_LookAtCameraTarget = 0x30u;
    static constexpr ::std::size_t kField_PlayerControlSetting = 0x38u;
    static constexpr ::std::size_t kField_ShowBubbleTalk = 0x40u;
    static constexpr ::std::size_t kField_AutoExitPreviewDialogTime = 0x44u;
    static constexpr ::std::size_t kField_EnableShotNoneTarget = 0x48u;
    static constexpr ::std::size_t kField_ShotHidePostProcessEffect = 0x49u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D50C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D4D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphModeExtraConfigSetting_TypeDefinitionIndex = 22667u;
#pragma pack(push, 1)
class PhotoGraphModeExtraConfigSetting : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PhotoGraphFindNpcConfig* ShowNpc; // 0x10
    ::RPG::GameCore::PhotoGraphSetUniqueNameConfig* SetEntityUniqueName; // 0x18
    ::RPG::GameCore::PhotoGraphHideEntityConfig* HideEntityConfig; // 0x20
    ::Il2CppArray<::RPG::GameCore::SimpleFreeStyleConfig*>* FreeStyleConfig; // 0x28
    ::RPG::GameCore::TargetEvaluator* LookAtCameraTarget; // 0x30
    ::RPG::GameCore::PhotoGraphControlConfig* PlayerControlSetting; // 0x38
    ::System::Boolean ShowBubbleTalk; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single AutoExitPreviewDialogTime; // 0x44
    ::System::Boolean EnableShotNoneTarget; // 0x48
    ::System::Boolean ShotHidePostProcessEffect; // 0x49
    ::std::uint8_t _tail_pad_0x4A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D50C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHMODEEXTRACONFIGSETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHMODEEXTRACONFIGSETTING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphModeExtraConfigSetting**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D4D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphModeExtraConfigSetting** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHMODEEXTRACONFIGSETTING_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphModeExtraConfigSetting**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHMODEEXTRACONFIGSETTING_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphModeExtraConfigSetting) == 0x50, "PhotoGraphModeExtraConfigSetting size mismatch");
static_assert(offsetof(PhotoGraphModeExtraConfigSetting, ShowNpc) == 0x10, "PhotoGraphModeExtraConfigSetting.ShowNpc offset mismatch");
static_assert(offsetof(PhotoGraphModeExtraConfigSetting, SetEntityUniqueName) == 0x18, "PhotoGraphModeExtraConfigSetting.SetEntityUniqueName offset mismatch");
static_assert(offsetof(PhotoGraphModeExtraConfigSetting, HideEntityConfig) == 0x20, "PhotoGraphModeExtraConfigSetting.HideEntityConfig offset mismatch");
static_assert(offsetof(PhotoGraphModeExtraConfigSetting, FreeStyleConfig) == 0x28, "PhotoGraphModeExtraConfigSetting.FreeStyleConfig offset mismatch");
static_assert(offsetof(PhotoGraphModeExtraConfigSetting, LookAtCameraTarget) == 0x30, "PhotoGraphModeExtraConfigSetting.LookAtCameraTarget offset mismatch");
static_assert(offsetof(PhotoGraphModeExtraConfigSetting, PlayerControlSetting) == 0x38, "PhotoGraphModeExtraConfigSetting.PlayerControlSetting offset mismatch");
static_assert(offsetof(PhotoGraphModeExtraConfigSetting, ShowBubbleTalk) == 0x40, "PhotoGraphModeExtraConfigSetting.ShowBubbleTalk offset mismatch");
static_assert(offsetof(PhotoGraphModeExtraConfigSetting, AutoExitPreviewDialogTime) == 0x44, "PhotoGraphModeExtraConfigSetting.AutoExitPreviewDialogTime offset mismatch");
static_assert(offsetof(PhotoGraphModeExtraConfigSetting, EnableShotNoneTarget) == 0x48, "PhotoGraphModeExtraConfigSetting.EnableShotNoneTarget offset mismatch");
static_assert(offsetof(PhotoGraphModeExtraConfigSetting, ShotHidePostProcessEffect) == 0x49, "PhotoGraphModeExtraConfigSetting.ShotHidePostProcessEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
