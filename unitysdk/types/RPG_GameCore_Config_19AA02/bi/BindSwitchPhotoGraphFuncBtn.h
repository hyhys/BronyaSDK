#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bi/BindSwitchPhotoGraphFuncBtnUseType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhotoGraphFuncBtnType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhotoGraphIdentifyDisplayType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_BINDSWITCHPHOTOGRAPHFUNCBTN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F52BB50)
#define RPG_GAMECORE_BINDSWITCHPHOTOGRAPHFUNCBTN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F52BAF0)
#define RPG_GAMECORE_BINDSWITCHPHOTOGRAPHFUNCBTN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F52BB80)

namespace RPG::GameCore {
namespace offsets {
struct BindSwitchPhotoGraphFuncBtn_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22691u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SimpleMode = 0x18u;
    static constexpr ::std::size_t kField_UseType = 0x1Cu;
    static constexpr ::std::size_t kField_Enable = 0x20u;
    static constexpr ::std::size_t kField_MissionID = 0x28u;
    static constexpr ::std::size_t kField_RangeTriggerProp = 0x30u;
    static constexpr ::std::size_t kField_ColliderRelativePathList = 0x38u;
    static constexpr ::std::size_t kField_PhotoGraphMode = 0x40u;
    static constexpr ::std::size_t kField_IdentifyDisplayType = 0x44u;
    static constexpr ::std::size_t kField_AimTargetContainerConfig = 0x48u;
    static constexpr ::std::size_t kField_OnIdentifyFinish = 0x50u;
    static constexpr ::std::size_t kField_OnIdentifyTarget = 0x58u;
    static constexpr ::std::size_t kField_OnIdentifyNoneTarget = 0x60u;
    static constexpr ::std::size_t kField_OnStartPhotoGraph = 0x68u;
    static constexpr ::std::size_t kField_OnExitPhotoGraph = 0x70u;
    static constexpr ::std::size_t kField_ExitDelayAfterFinishPhoto = 0x78u;
    static constexpr ::std::size_t kField_TriggerExitDelay = 0x7Cu;
    static constexpr ::std::size_t kField_OverrideConfig = 0x80u;
    static constexpr ::std::size_t kField_ExtraSettings = 0x88u;
    static constexpr ::std::size_t kField_BindName = 0x90u;
    static constexpr ::std::size_t kField_NotStartPhotoInTriggerRangeMode = 0x98u;
    static constexpr ::std::size_t kField_ShotResultCondition = 0xA0u;
    static constexpr ::std::size_t kField_HideTwoPointFourParam = 0xA8u;
    static constexpr ::std::size_t kField_ConditionPhotoParam = 0xB0u;
    static constexpr ::std::size_t kField_HideTripodConfig = 0xB8u;
    static constexpr ::std::size_t kField_TripodModeConfig = 0xC0u;
    static constexpr ::std::size_t kField_HideLongRangeModeConfig = 0xC8u;
    static constexpr ::std::size_t kField_LongRangeModeConfig = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F52BB50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F52BAF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F52BB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindSwitchPhotoGraphFuncBtn_TypeDefinitionIndex = 22691u;
#pragma pack(push, 1)
class BindSwitchPhotoGraphFuncBtn : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean SimpleMode; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::BindSwitchPhotoGraphFuncBtnUseType UseType; // 0x1C
    ::System::Boolean Enable; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::DynamicFloat* MissionID; // 0x28
    ::RPG::GameCore::TargetFetchAdvPropEx* RangeTriggerProp; // 0x30
    ::Il2CppArray<::System::String*>* ColliderRelativePathList; // 0x38
    ::RPG::GameCore::PhotoGraphFuncBtnType PhotoGraphMode; // 0x40
    ::RPG::GameCore::PhotoGraphIdentifyDisplayType IdentifyDisplayType; // 0x44
    ::Il2CppArray<::RPG::GameCore::PhotoGraphAimContainerConfig*>* AimTargetContainerConfig; // 0x48
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnIdentifyFinish; // 0x50
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnIdentifyTarget; // 0x58
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnIdentifyNoneTarget; // 0x60
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnStartPhotoGraph; // 0x68
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnExitPhotoGraph; // 0x70
    ::System::Single ExitDelayAfterFinishPhoto; // 0x78
    ::System::Single TriggerExitDelay; // 0x7C
    ::RPG::GameCore::PhotoGraphOverrideModeConfig* OverrideConfig; // 0x80
    ::RPG::GameCore::PhotoGraphModeExtraConfigSetting* ExtraSettings; // 0x88
    ::RPG::GameCore::DynamicString* BindName; // 0x90
    ::System::Boolean NotStartPhotoInTriggerRangeMode; // 0x98
    ::std::uint8_t _pad_0x99[0x7];
    ::RPG::GameCore::PhotoGraphShotResultCondition* ShotResultCondition; // 0xA0
    ::System::Boolean HideTwoPointFourParam; // 0xA8
    ::std::uint8_t _pad_0xA9[0x7];
    ::RPG::GameCore::PhotoGraphUpdateTwoPointFourParam* ConditionPhotoParam; // 0xB0
    ::System::Boolean HideTripodConfig; // 0xB8
    ::std::uint8_t _pad_0xB9[0x7];
    ::RPG::GameCore::PhotoGraphTripodModeConfig* TripodModeConfig; // 0xC0
    ::System::Boolean HideLongRangeModeConfig; // 0xC8
    ::std::uint8_t _pad_0xC9[0x7];
    ::RPG::GameCore::PhotoGraphLongRangeModeConfig* LongRangeModeConfig; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F52BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BINDSWITCHPHOTOGRAPHFUNCBTN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BINDSWITCHPHOTOGRAPHFUNCBTN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BindSwitchPhotoGraphFuncBtn**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F52BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BindSwitchPhotoGraphFuncBtn** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BINDSWITCHPHOTOGRAPHFUNCBTN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BindSwitchPhotoGraphFuncBtn**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BINDSWITCHPHOTOGRAPHFUNCBTN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BindSwitchPhotoGraphFuncBtn*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F52BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BindSwitchPhotoGraphFuncBtn* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BINDSWITCHPHOTOGRAPHFUNCBTN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BindSwitchPhotoGraphFuncBtn*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BINDSWITCHPHOTOGRAPHFUNCBTN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindSwitchPhotoGraphFuncBtn) == 0xD8, "BindSwitchPhotoGraphFuncBtn size mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, SimpleMode) == 0x18, "BindSwitchPhotoGraphFuncBtn.SimpleMode offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, UseType) == 0x1C, "BindSwitchPhotoGraphFuncBtn.UseType offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, Enable) == 0x20, "BindSwitchPhotoGraphFuncBtn.Enable offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, MissionID) == 0x28, "BindSwitchPhotoGraphFuncBtn.MissionID offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, RangeTriggerProp) == 0x30, "BindSwitchPhotoGraphFuncBtn.RangeTriggerProp offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, ColliderRelativePathList) == 0x38, "BindSwitchPhotoGraphFuncBtn.ColliderRelativePathList offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, PhotoGraphMode) == 0x40, "BindSwitchPhotoGraphFuncBtn.PhotoGraphMode offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, IdentifyDisplayType) == 0x44, "BindSwitchPhotoGraphFuncBtn.IdentifyDisplayType offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, AimTargetContainerConfig) == 0x48, "BindSwitchPhotoGraphFuncBtn.AimTargetContainerConfig offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, OnIdentifyFinish) == 0x50, "BindSwitchPhotoGraphFuncBtn.OnIdentifyFinish offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, OnIdentifyTarget) == 0x58, "BindSwitchPhotoGraphFuncBtn.OnIdentifyTarget offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, OnIdentifyNoneTarget) == 0x60, "BindSwitchPhotoGraphFuncBtn.OnIdentifyNoneTarget offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, OnStartPhotoGraph) == 0x68, "BindSwitchPhotoGraphFuncBtn.OnStartPhotoGraph offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, OnExitPhotoGraph) == 0x70, "BindSwitchPhotoGraphFuncBtn.OnExitPhotoGraph offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, ExitDelayAfterFinishPhoto) == 0x78, "BindSwitchPhotoGraphFuncBtn.ExitDelayAfterFinishPhoto offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, TriggerExitDelay) == 0x7C, "BindSwitchPhotoGraphFuncBtn.TriggerExitDelay offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, OverrideConfig) == 0x80, "BindSwitchPhotoGraphFuncBtn.OverrideConfig offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, ExtraSettings) == 0x88, "BindSwitchPhotoGraphFuncBtn.ExtraSettings offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, BindName) == 0x90, "BindSwitchPhotoGraphFuncBtn.BindName offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, NotStartPhotoInTriggerRangeMode) == 0x98, "BindSwitchPhotoGraphFuncBtn.NotStartPhotoInTriggerRangeMode offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, ShotResultCondition) == 0xA0, "BindSwitchPhotoGraphFuncBtn.ShotResultCondition offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, HideTwoPointFourParam) == 0xA8, "BindSwitchPhotoGraphFuncBtn.HideTwoPointFourParam offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, ConditionPhotoParam) == 0xB0, "BindSwitchPhotoGraphFuncBtn.ConditionPhotoParam offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, HideTripodConfig) == 0xB8, "BindSwitchPhotoGraphFuncBtn.HideTripodConfig offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, TripodModeConfig) == 0xC0, "BindSwitchPhotoGraphFuncBtn.TripodModeConfig offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, HideLongRangeModeConfig) == 0xC8, "BindSwitchPhotoGraphFuncBtn.HideLongRangeModeConfig offset mismatch");
static_assert(offsetof(BindSwitchPhotoGraphFuncBtn, LongRangeModeConfig) == 0xD0, "BindSwitchPhotoGraphFuncBtn.LongRangeModeConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
