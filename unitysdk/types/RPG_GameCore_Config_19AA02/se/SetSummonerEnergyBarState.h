#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BoolEx.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/su/SummonerEnergyBarType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETSUMMONERENERGYBARSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7D0A0)
#define RPG_GAMECORE_SETSUMMONERENERGYBARSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB7D060)
#define RPG_GAMECORE_SETSUMMONERENERGYBARSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB7D190)

namespace RPG::GameCore {
namespace offsets {
struct SetSummonerEnergyBarState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23803u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Active = 0x20u;
    static constexpr ::std::size_t kField_BarType = 0x24u;
    static constexpr ::std::size_t kField_MaxCount = 0x28u;
    static constexpr ::std::size_t kField_CurrentCount = 0x30u;
    static constexpr ::std::size_t kField_ShowCount = 0x38u;
    static constexpr ::std::size_t kField_DotBarTypeConfig = 0x40u;
    static constexpr ::std::size_t kField_ProgressBarTypeConfig = 0x48u;
    static constexpr ::std::size_t kField_NumBarTypeConfig = 0x50u;
    static constexpr ::std::size_t kField_SkipInCharmAction = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB7D0A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB7D060u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB7D190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetSummonerEnergyBarState_TypeDefinitionIndex = 23803u;
#pragma pack(push, 1)
class SetSummonerEnergyBarState : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::BoolEx Active; // 0x20
    ::RPG::GameCore::SummonerEnergyBarType BarType; // 0x24
    ::RPG::GameCore::DynamicFloat* MaxCount; // 0x28
    ::RPG::GameCore::DynamicFloat* CurrentCount; // 0x30
    ::RPG::GameCore::DynamicFloat* ShowCount; // 0x38
    ::RPG::GameCore::DotBarTypeConfig* DotBarTypeConfig; // 0x40
    ::RPG::GameCore::ProgressBarTypeConfig* ProgressBarTypeConfig; // 0x48
    ::RPG::GameCore::NumBarTypeConfig* NumBarTypeConfig; // 0x50
    ::System::Boolean SkipInCharmAction; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB7D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSUMMONERENERGYBARSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSUMMONERENERGYBARSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSummonerEnergyBarState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB7D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetSummonerEnergyBarState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSUMMONERENERGYBARSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSummonerEnergyBarState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSUMMONERENERGYBARSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSummonerEnergyBarState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB7D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetSummonerEnergyBarState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSUMMONERENERGYBARSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSummonerEnergyBarState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSUMMONERENERGYBARSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetSummonerEnergyBarState) == 0x60, "SetSummonerEnergyBarState size mismatch");
static_assert(offsetof(SetSummonerEnergyBarState, TargetType) == 0x18, "SetSummonerEnergyBarState.TargetType offset mismatch");
static_assert(offsetof(SetSummonerEnergyBarState, Active) == 0x20, "SetSummonerEnergyBarState.Active offset mismatch");
static_assert(offsetof(SetSummonerEnergyBarState, BarType) == 0x24, "SetSummonerEnergyBarState.BarType offset mismatch");
static_assert(offsetof(SetSummonerEnergyBarState, MaxCount) == 0x28, "SetSummonerEnergyBarState.MaxCount offset mismatch");
static_assert(offsetof(SetSummonerEnergyBarState, CurrentCount) == 0x30, "SetSummonerEnergyBarState.CurrentCount offset mismatch");
static_assert(offsetof(SetSummonerEnergyBarState, ShowCount) == 0x38, "SetSummonerEnergyBarState.ShowCount offset mismatch");
static_assert(offsetof(SetSummonerEnergyBarState, DotBarTypeConfig) == 0x40, "SetSummonerEnergyBarState.DotBarTypeConfig offset mismatch");
static_assert(offsetof(SetSummonerEnergyBarState, ProgressBarTypeConfig) == 0x48, "SetSummonerEnergyBarState.ProgressBarTypeConfig offset mismatch");
static_assert(offsetof(SetSummonerEnergyBarState, NumBarTypeConfig) == 0x50, "SetSummonerEnergyBarState.NumBarTypeConfig offset mismatch");
static_assert(offsetof(SetSummonerEnergyBarState, SkipInCharmAction) == 0x58, "SetSummonerEnergyBarState.SkipInCharmAction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
