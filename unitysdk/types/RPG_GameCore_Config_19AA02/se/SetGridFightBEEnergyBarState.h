#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BoolEx.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnergyBarState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETGRIDFIGHTBEENERGYBARSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB6E950)
#define RPG_GAMECORE_SETGRIDFIGHTBEENERGYBARSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB6E910)
#define RPG_GAMECORE_SETGRIDFIGHTBEENERGYBARSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB6EA80)

namespace RPG::GameCore {
namespace offsets {
struct SetGridFightBEEnergyBarState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23582u;
    static constexpr ::std::size_t kSize = 0x68u;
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
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB6E950u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB6E910u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB6EA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetGridFightBEEnergyBarState_TypeDefinitionIndex = 23582u;
#pragma pack(push, 1)
class SetGridFightBEEnergyBarState : public ::RPG::GameCore::TaskConfig {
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
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB6E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETGRIDFIGHTBEENERGYBARSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETGRIDFIGHTBEENERGYBARSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetGridFightBEEnergyBarState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB6E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetGridFightBEEnergyBarState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETGRIDFIGHTBEENERGYBARSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetGridFightBEEnergyBarState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETGRIDFIGHTBEENERGYBARSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetGridFightBEEnergyBarState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB6EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetGridFightBEEnergyBarState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETGRIDFIGHTBEENERGYBARSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetGridFightBEEnergyBarState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETGRIDFIGHTBEENERGYBARSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetGridFightBEEnergyBarState) == 0x68, "SetGridFightBEEnergyBarState size mismatch");
static_assert(offsetof(SetGridFightBEEnergyBarState, TargetType) == 0x18, "SetGridFightBEEnergyBarState.TargetType offset mismatch");
static_assert(offsetof(SetGridFightBEEnergyBarState, Active) == 0x20, "SetGridFightBEEnergyBarState.Active offset mismatch");
static_assert(offsetof(SetGridFightBEEnergyBarState, BarType) == 0x24, "SetGridFightBEEnergyBarState.BarType offset mismatch");
static_assert(offsetof(SetGridFightBEEnergyBarState, CurrentState) == 0x28, "SetGridFightBEEnergyBarState.CurrentState offset mismatch");
static_assert(offsetof(SetGridFightBEEnergyBarState, CD) == 0x30, "SetGridFightBEEnergyBarState.CD offset mismatch");
static_assert(offsetof(SetGridFightBEEnergyBarState, IconPath) == 0x38, "SetGridFightBEEnergyBarState.IconPath offset mismatch");
static_assert(offsetof(SetGridFightBEEnergyBarState, MaxCount) == 0x40, "SetGridFightBEEnergyBarState.MaxCount offset mismatch");
static_assert(offsetof(SetGridFightBEEnergyBarState, CurrentCount) == 0x48, "SetGridFightBEEnergyBarState.CurrentCount offset mismatch");
static_assert(offsetof(SetGridFightBEEnergyBarState, ActiveCount) == 0x50, "SetGridFightBEEnergyBarState.ActiveCount offset mismatch");
static_assert(offsetof(SetGridFightBEEnergyBarState, PrefabPath) == 0x58, "SetGridFightBEEnergyBarState.PrefabPath offset mismatch");
static_assert(offsetof(SetGridFightBEEnergyBarState, EnergyDotPrefabPaths) == 0x60, "SetGridFightBEEnergyBarState.EnergyDotPrefabPaths offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
