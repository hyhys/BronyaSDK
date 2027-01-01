#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterHUDType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterSomatoType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cr/CrosshairLayoutType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cr/CrosshairType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/ResilienceEnum.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpecialSkillButtonGroupType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CHANGECHARACTERCONFIGPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6249B0)
#define RPG_GAMECORE_CHANGECHARACTERCONFIGPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F624740)
#define RPG_GAMECORE_CHANGECHARACTERCONFIGPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F624A50)

namespace RPG::GameCore {
namespace offsets {
struct ChangeCharacterConfigParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24783u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_IsReset = 0x20u;
    static constexpr ::std::size_t kField_Resilience = 0x24u;
    static constexpr ::std::size_t kField_BuffPanelOffset = 0x28u;
    static constexpr ::std::size_t kField_Location = 0x38u;
    static constexpr ::std::size_t kField_VisualRadius = 0x40u;
    static constexpr ::std::size_t kField_HitBox = 0x48u;
    static constexpr ::std::size_t kField_SomatoType = 0x50u;
    static constexpr ::std::size_t kField_EffectAdaptionList = 0x58u;
    static constexpr ::std::size_t kField_GraphEmotionAsset = 0x60u;
    static constexpr ::std::size_t kField_AnimEventConfigList = 0x68u;
    static constexpr ::std::size_t kField_AnimEventPreloadTag = 0x70u;
    static constexpr ::std::size_t kField_HudOffset = 0x78u;
    static constexpr ::std::size_t kField_CustomHUDAttachPointName = 0x88u;
    static constexpr ::std::size_t kField_HudOffsetBlendTime = 0x90u;
    static constexpr ::std::size_t kField_ViewModeExtraEffectID = 0x94u;
    static constexpr ::std::size_t kField_CrosshairType = 0x98u;
    static constexpr ::std::size_t kField_CrosshairLayout = 0x9Cu;
    static constexpr ::std::size_t kField_MainCrosshairType = 0xA0u;
    static constexpr ::std::size_t kField_SpecialSkillButtonGroupType = 0xA4u;
    static constexpr ::std::size_t kField_HUDType = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6249B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F624740u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F624A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChangeCharacterConfigParam_TypeDefinitionIndex = 24783u;
#pragma pack(push, 1)
class ChangeCharacterConfigParam : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean IsReset; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::GameCore::ResilienceEnum Resilience; // 0x24
    ::RPG::MVector3 BuffPanelOffset; // 0x28
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::LocationConfig* Location; // 0x38
    ::System::Single VisualRadius; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::GameCore::HitBoxConfig* HitBox; // 0x48
    ::RPG::GameCore::CharacterSomatoType SomatoType; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::Il2CppArray<::RPG::GameCore::EffectAdaptionConfig*>* EffectAdaptionList; // 0x58
    ::System::String* GraphEmotionAsset; // 0x60
    ::Il2CppArray<::System::String*>* AnimEventConfigList; // 0x68
    ::System::String* AnimEventPreloadTag; // 0x70
    ::RPG::MVector3 HudOffset; // 0x78
    ::std::uint8_t _pad_0x84[0x4];
    ::System::String* CustomHUDAttachPointName; // 0x88
    ::System::Single HudOffsetBlendTime; // 0x90
    ::System::Int32 ViewModeExtraEffectID; // 0x94
    ::RPG::GameCore::CrosshairType CrosshairType; // 0x98
    ::RPG::GameCore::CrosshairLayoutType CrosshairLayout; // 0x9C
    ::RPG::GameCore::CrosshairType MainCrosshairType; // 0xA0
    ::RPG::GameCore::SpecialSkillButtonGroupType SpecialSkillButtonGroupType; // 0xA4
    ::RPG::GameCore::CharacterHUDType HUDType; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6249B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGECHARACTERCONFIGPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGECHARACTERCONFIGPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeCharacterConfigParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F624740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChangeCharacterConfigParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGECHARACTERCONFIGPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeCharacterConfigParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGECHARACTERCONFIGPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeCharacterConfigParam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F624A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChangeCharacterConfigParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGECHARACTERCONFIGPARAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeCharacterConfigParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGECHARACTERCONFIGPARAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChangeCharacterConfigParam) == 0xB0, "ChangeCharacterConfigParam size mismatch");
static_assert(offsetof(ChangeCharacterConfigParam, TargetType) == 0x18, "ChangeCharacterConfigParam.TargetType offset mismatch");
static_assert(offsetof(ChangeCharacterConfigParam, IsReset) == 0x20, "ChangeCharacterConfigParam.IsReset offset mismatch");
static_assert(offsetof(ChangeCharacterConfigParam, Resilience) == 0x24, "ChangeCharacterConfigParam.Resilience offset mismatch");
static_assert(offsetof(ChangeCharacterConfigParam, BuffPanelOffset) == 0x28, "ChangeCharacterConfigParam.BuffPanelOffset offset mismatch");
static_assert(offsetof(ChangeCharacterConfigParam, Location) == 0x38, "ChangeCharacterConfigParam.Location offset mismatch");
static_assert(offsetof(ChangeCharacterConfigParam, VisualRadius) == 0x40, "ChangeCharacterConfigParam.VisualRadius offset mismatch");
static_assert(offsetof(ChangeCharacterConfigParam, HitBox) == 0x48, "ChangeCharacterConfigParam.HitBox offset mismatch");
static_assert(offsetof(ChangeCharacterConfigParam, SomatoType) == 0x50, "ChangeCharacterConfigParam.SomatoType offset mismatch");
static_assert(offsetof(ChangeCharacterConfigParam, EffectAdaptionList) == 0x58, "ChangeCharacterConfigParam.EffectAdaptionList offset mismatch");
static_assert(offsetof(ChangeCharacterConfigParam, GraphEmotionAsset) == 0x60, "ChangeCharacterConfigParam.GraphEmotionAsset offset mismatch");
static_assert(offsetof(ChangeCharacterConfigParam, AnimEventConfigList) == 0x68, "ChangeCharacterConfigParam.AnimEventConfigList offset mismatch");
static_assert(offsetof(ChangeCharacterConfigParam, AnimEventPreloadTag) == 0x70, "ChangeCharacterConfigParam.AnimEventPreloadTag offset mismatch");
static_assert(offsetof(ChangeCharacterConfigParam, HudOffset) == 0x78, "ChangeCharacterConfigParam.HudOffset offset mismatch");
static_assert(offsetof(ChangeCharacterConfigParam, CustomHUDAttachPointName) == 0x88, "ChangeCharacterConfigParam.CustomHUDAttachPointName offset mismatch");
static_assert(offsetof(ChangeCharacterConfigParam, HudOffsetBlendTime) == 0x90, "ChangeCharacterConfigParam.HudOffsetBlendTime offset mismatch");
static_assert(offsetof(ChangeCharacterConfigParam, ViewModeExtraEffectID) == 0x94, "ChangeCharacterConfigParam.ViewModeExtraEffectID offset mismatch");
static_assert(offsetof(ChangeCharacterConfigParam, CrosshairType) == 0x98, "ChangeCharacterConfigParam.CrosshairType offset mismatch");
static_assert(offsetof(ChangeCharacterConfigParam, CrosshairLayout) == 0x9C, "ChangeCharacterConfigParam.CrosshairLayout offset mismatch");
static_assert(offsetof(ChangeCharacterConfigParam, MainCrosshairType) == 0xA0, "ChangeCharacterConfigParam.MainCrosshairType offset mismatch");
static_assert(offsetof(ChangeCharacterConfigParam, SpecialSkillButtonGroupType) == 0xA4, "ChangeCharacterConfigParam.SpecialSkillButtonGroupType offset mismatch");
static_assert(offsetof(ChangeCharacterConfigParam, HUDType) == 0xA8, "ChangeCharacterConfigParam.HUDType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
