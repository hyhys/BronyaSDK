#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BoolEx.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETMONSTERHITCOUNTENERGYBARSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB75870)
#define RPG_GAMECORE_SETMONSTERHITCOUNTENERGYBARSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB75800)
#define RPG_GAMECORE_SETMONSTERHITCOUNTENERGYBARSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB758B0)

namespace RPG::GameCore {
namespace offsets {
struct SetMonsterHitCountEnergyBarState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24753u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Active = 0x20u;
    static constexpr ::std::size_t kField_LeftCount = 0x28u;
    static constexpr ::std::size_t kField_PastCount = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB75870u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB75800u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB758B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetMonsterHitCountEnergyBarState_TypeDefinitionIndex = 24753u;
#pragma pack(push, 1)
class SetMonsterHitCountEnergyBarState : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::BoolEx Active; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::DynamicFloat* LeftCount; // 0x28
    ::RPG::GameCore::DynamicFloat* PastCount; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB75870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMONSTERHITCOUNTENERGYBARSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMONSTERHITCOUNTENERGYBARSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMonsterHitCountEnergyBarState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB75800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetMonsterHitCountEnergyBarState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMONSTERHITCOUNTENERGYBARSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMonsterHitCountEnergyBarState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMONSTERHITCOUNTENERGYBARSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMonsterHitCountEnergyBarState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB758B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetMonsterHitCountEnergyBarState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMONSTERHITCOUNTENERGYBARSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMonsterHitCountEnergyBarState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMONSTERHITCOUNTENERGYBARSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetMonsterHitCountEnergyBarState) == 0x38, "SetMonsterHitCountEnergyBarState size mismatch");
static_assert(offsetof(SetMonsterHitCountEnergyBarState, TargetType) == 0x18, "SetMonsterHitCountEnergyBarState.TargetType offset mismatch");
static_assert(offsetof(SetMonsterHitCountEnergyBarState, Active) == 0x20, "SetMonsterHitCountEnergyBarState.Active offset mismatch");
static_assert(offsetof(SetMonsterHitCountEnergyBarState, LeftCount) == 0x28, "SetMonsterHitCountEnergyBarState.LeftCount offset mismatch");
static_assert(offsetof(SetMonsterHitCountEnergyBarState, PastCount) == 0x30, "SetMonsterHitCountEnergyBarState.PastCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
