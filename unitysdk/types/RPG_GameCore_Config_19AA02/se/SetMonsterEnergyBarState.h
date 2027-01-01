#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BoolEx.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnergyBarState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterEnergyBarNumColor.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterEnergyBarType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETMONSTERENERGYBARSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB74AC0)
#define RPG_GAMECORE_SETMONSTERENERGYBARSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB74A40)
#define RPG_GAMECORE_SETMONSTERENERGYBARSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB74B20)

namespace RPG::GameCore {
namespace offsets {
struct SetMonsterEnergyBarState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24748u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Active = 0x20u;
    static constexpr ::std::size_t kField_EnableSelectedState = 0x24u;
    static constexpr ::std::size_t kField_State = 0x28u;
    static constexpr ::std::size_t kField_CenterStyle = 0x2Cu;
    static constexpr ::std::size_t kField_OuterState = 0x30u;
    static constexpr ::std::size_t kField_IconPath = 0x38u;
    static constexpr ::std::size_t kField_UIEffectPath = 0x40u;
    static constexpr ::std::size_t kField_MaxCount = 0x48u;
    static constexpr ::std::size_t kField_CurrentCount = 0x50u;
    static constexpr ::std::size_t kField_ShowCount = 0x58u;
    static constexpr ::std::size_t kField_EnergyBarType = 0x60u;
    static constexpr ::std::size_t kField_CustomPrefabPath = 0x68u;
    static constexpr ::std::size_t kField_UITextNodes = 0x70u;
    static constexpr ::std::size_t kField_BossDotStyle = 0x78u;
    static constexpr ::std::size_t kField_EnergyDotPrefabPaths = 0x80u;
    static constexpr ::std::size_t kField_TriggerName = 0x88u;
    static constexpr ::std::size_t kField_SpecialEffPath = 0x90u;
    static constexpr ::std::size_t kField_NumColor = 0x98u;
    static constexpr ::std::size_t kField_CustomColor = 0xA0u;
    static constexpr ::std::size_t kField_ClickConfig = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB74AC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB74A40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB74B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetMonsterEnergyBarState_TypeDefinitionIndex = 24748u;
#pragma pack(push, 1)
class SetMonsterEnergyBarState : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::BoolEx Active; // 0x20
    ::RPG::GameCore::BoolEx EnableSelectedState; // 0x24
    ::RPG::GameCore::EnergyBarState State; // 0x28
    ::System::Int32 CenterStyle; // 0x2C
    ::System::Int32 OuterState; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* IconPath; // 0x38
    ::System::String* UIEffectPath; // 0x40
    ::RPG::GameCore::DynamicFloat* MaxCount; // 0x48
    ::RPG::GameCore::DynamicFloat* CurrentCount; // 0x50
    ::RPG::GameCore::DynamicFloat* ShowCount; // 0x58
    ::RPG::GameCore::MonsterEnergyBarType EnergyBarType; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::System::String* CustomPrefabPath; // 0x68
    ::Il2CppArray<::RPG::GameCore::UITextNode*>* UITextNodes; // 0x70
    ::System::Int32 BossDotStyle; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::Il2CppArray<::System::String*>* EnergyDotPrefabPaths; // 0x80
    ::System::String* TriggerName; // 0x88
    ::System::String* SpecialEffPath; // 0x90
    ::RPG::GameCore::MonsterEnergyBarNumColor NumColor; // 0x98
    ::std::uint8_t _pad_0x9C[0x4];
    ::RPG::GameCore::MonsterEnergyBarCustomColor* CustomColor; // 0xA0
    ::RPG::GameCore::BossInfoBarCustomizedBaseClickConfig* ClickConfig; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB74AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMONSTERENERGYBARSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMONSTERENERGYBARSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMonsterEnergyBarState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB74A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetMonsterEnergyBarState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMONSTERENERGYBARSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMonsterEnergyBarState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMONSTERENERGYBARSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMonsterEnergyBarState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB74B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetMonsterEnergyBarState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMONSTERENERGYBARSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMonsterEnergyBarState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMONSTERENERGYBARSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetMonsterEnergyBarState) == 0xB0, "SetMonsterEnergyBarState size mismatch");
static_assert(offsetof(SetMonsterEnergyBarState, TargetType) == 0x18, "SetMonsterEnergyBarState.TargetType offset mismatch");
static_assert(offsetof(SetMonsterEnergyBarState, Active) == 0x20, "SetMonsterEnergyBarState.Active offset mismatch");
static_assert(offsetof(SetMonsterEnergyBarState, EnableSelectedState) == 0x24, "SetMonsterEnergyBarState.EnableSelectedState offset mismatch");
static_assert(offsetof(SetMonsterEnergyBarState, State) == 0x28, "SetMonsterEnergyBarState.State offset mismatch");
static_assert(offsetof(SetMonsterEnergyBarState, CenterStyle) == 0x2C, "SetMonsterEnergyBarState.CenterStyle offset mismatch");
static_assert(offsetof(SetMonsterEnergyBarState, OuterState) == 0x30, "SetMonsterEnergyBarState.OuterState offset mismatch");
static_assert(offsetof(SetMonsterEnergyBarState, IconPath) == 0x38, "SetMonsterEnergyBarState.IconPath offset mismatch");
static_assert(offsetof(SetMonsterEnergyBarState, UIEffectPath) == 0x40, "SetMonsterEnergyBarState.UIEffectPath offset mismatch");
static_assert(offsetof(SetMonsterEnergyBarState, MaxCount) == 0x48, "SetMonsterEnergyBarState.MaxCount offset mismatch");
static_assert(offsetof(SetMonsterEnergyBarState, CurrentCount) == 0x50, "SetMonsterEnergyBarState.CurrentCount offset mismatch");
static_assert(offsetof(SetMonsterEnergyBarState, ShowCount) == 0x58, "SetMonsterEnergyBarState.ShowCount offset mismatch");
static_assert(offsetof(SetMonsterEnergyBarState, EnergyBarType) == 0x60, "SetMonsterEnergyBarState.EnergyBarType offset mismatch");
static_assert(offsetof(SetMonsterEnergyBarState, CustomPrefabPath) == 0x68, "SetMonsterEnergyBarState.CustomPrefabPath offset mismatch");
static_assert(offsetof(SetMonsterEnergyBarState, UITextNodes) == 0x70, "SetMonsterEnergyBarState.UITextNodes offset mismatch");
static_assert(offsetof(SetMonsterEnergyBarState, BossDotStyle) == 0x78, "SetMonsterEnergyBarState.BossDotStyle offset mismatch");
static_assert(offsetof(SetMonsterEnergyBarState, EnergyDotPrefabPaths) == 0x80, "SetMonsterEnergyBarState.EnergyDotPrefabPaths offset mismatch");
static_assert(offsetof(SetMonsterEnergyBarState, TriggerName) == 0x88, "SetMonsterEnergyBarState.TriggerName offset mismatch");
static_assert(offsetof(SetMonsterEnergyBarState, SpecialEffPath) == 0x90, "SetMonsterEnergyBarState.SpecialEffPath offset mismatch");
static_assert(offsetof(SetMonsterEnergyBarState, NumColor) == 0x98, "SetMonsterEnergyBarState.NumColor offset mismatch");
static_assert(offsetof(SetMonsterEnergyBarState, CustomColor) == 0xA0, "SetMonsterEnergyBarState.CustomColor offset mismatch");
static_assert(offsetof(SetMonsterEnergyBarState, ClickConfig) == 0xA8, "SetMonsterEnergyBarState.ClickConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
