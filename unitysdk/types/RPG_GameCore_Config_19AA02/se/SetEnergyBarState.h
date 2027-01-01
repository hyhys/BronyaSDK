#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BoolEx.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnergyBarState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETENERGYBARSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB691F0)
#define RPG_GAMECORE_SETENERGYBARSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB691B0)
#define RPG_GAMECORE_SETENERGYBARSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB69340)

namespace RPG::GameCore {
namespace offsets {
struct SetEnergyBarState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23807u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Active = 0x20u;
    static constexpr ::std::size_t kField_BarType = 0x24u;
    static constexpr ::std::size_t kField_CurrentState = 0x28u;
    static constexpr ::std::size_t kField_CD = 0x30u;
    static constexpr ::std::size_t kField_IconPath = 0x38u;
    static constexpr ::std::size_t kField_MaxCount = 0x40u;
    static constexpr ::std::size_t kField_CurrentCount = 0x48u;
    static constexpr ::std::size_t kField_ActiveCount = 0x50u;
    static constexpr ::std::size_t kField_PrefabPath = 0x58u;
    static constexpr ::std::size_t kField_EnergyDotPrefabPaths = 0x60u;
    static constexpr ::std::size_t kField_SkipInCharmAction = 0x68u;
    static constexpr ::std::size_t kField_ShowEnhancedTextColor = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB691F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB691B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB69340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetEnergyBarState_TypeDefinitionIndex = 23807u;
#pragma pack(push, 1)
class SetEnergyBarState : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::BoolEx Active; // 0x20
    ::System::Int32 BarType; // 0x24
    ::RPG::GameCore::EnergyBarState CurrentState; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::DynamicFloat* CD; // 0x30
    ::System::String* IconPath; // 0x38
    ::RPG::GameCore::DynamicFloat* MaxCount; // 0x40
    ::RPG::GameCore::DynamicFloat* CurrentCount; // 0x48
    ::RPG::GameCore::DynamicFloat* ActiveCount; // 0x50
    ::System::String* PrefabPath; // 0x58
    ::Il2CppArray<::System::String*>* EnergyDotPrefabPaths; // 0x60
    ::System::Boolean SkipInCharmAction; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::RPG::GameCore::BoolEx ShowEnhancedTextColor; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB691F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETENERGYBARSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETENERGYBARSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEnergyBarState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB691B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetEnergyBarState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETENERGYBARSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEnergyBarState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETENERGYBARSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEnergyBarState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB69340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetEnergyBarState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETENERGYBARSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEnergyBarState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETENERGYBARSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetEnergyBarState) == 0x70, "SetEnergyBarState size mismatch");
static_assert(offsetof(SetEnergyBarState, TargetType) == 0x18, "SetEnergyBarState.TargetType offset mismatch");
static_assert(offsetof(SetEnergyBarState, Active) == 0x20, "SetEnergyBarState.Active offset mismatch");
static_assert(offsetof(SetEnergyBarState, BarType) == 0x24, "SetEnergyBarState.BarType offset mismatch");
static_assert(offsetof(SetEnergyBarState, CurrentState) == 0x28, "SetEnergyBarState.CurrentState offset mismatch");
static_assert(offsetof(SetEnergyBarState, CD) == 0x30, "SetEnergyBarState.CD offset mismatch");
static_assert(offsetof(SetEnergyBarState, IconPath) == 0x38, "SetEnergyBarState.IconPath offset mismatch");
static_assert(offsetof(SetEnergyBarState, MaxCount) == 0x40, "SetEnergyBarState.MaxCount offset mismatch");
static_assert(offsetof(SetEnergyBarState, CurrentCount) == 0x48, "SetEnergyBarState.CurrentCount offset mismatch");
static_assert(offsetof(SetEnergyBarState, ActiveCount) == 0x50, "SetEnergyBarState.ActiveCount offset mismatch");
static_assert(offsetof(SetEnergyBarState, PrefabPath) == 0x58, "SetEnergyBarState.PrefabPath offset mismatch");
static_assert(offsetof(SetEnergyBarState, EnergyDotPrefabPaths) == 0x60, "SetEnergyBarState.EnergyDotPrefabPaths offset mismatch");
static_assert(offsetof(SetEnergyBarState, SkipInCharmAction) == 0x68, "SetEnergyBarState.SkipInCharmAction offset mismatch");
static_assert(offsetof(SetEnergyBarState, ShowEnhancedTextColor) == 0x6C, "SetEnergyBarState.ShowEnhancedTextColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
