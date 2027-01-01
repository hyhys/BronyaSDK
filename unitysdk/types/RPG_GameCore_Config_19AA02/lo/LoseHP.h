#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_LOSEHP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8E3DD0)
#define RPG_GAMECORE_LOSEHP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8E3CF0)
#define RPG_GAMECORE_LOSEHP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8E3E80)

namespace RPG::GameCore {
namespace offsets {
struct LoseHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23768u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AttackType = 0x20u;
    static constexpr ::std::size_t kField_DamageType = 0x24u;
    static constexpr ::std::size_t kField_DamageValue = 0x28u;
    static constexpr ::std::size_t kField_Floor = 0x30u;
    static constexpr ::std::size_t kField_DynamicFloatSet = 0x38u;
    static constexpr ::std::size_t kField_ContextScope = 0x40u;
    static constexpr ::std::size_t kField_DisplayData = 0x48u;
    static constexpr ::std::size_t kField_SourceType = 0x50u;
    static constexpr ::std::size_t kField_SourceAsKiller = 0x58u;
    static constexpr ::std::size_t kField_RoundDamage = 0x59u;
    static constexpr ::std::size_t kField_ShowText = 0x5Au;
    static constexpr ::std::size_t kField_ConsumeShield = 0x5Bu;
    static constexpr ::std::size_t kField_PerformanceDelay = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8E3DD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8E3CF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8E3E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoseHP_TypeDefinitionIndex = 23768u;
#pragma pack(push, 1)
class LoseHP : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::AttackType AttackType; // 0x20
    ::RPG::GameCore::AttackDamageType DamageType; // 0x24
    ::RPG::GameCore::DynamicFloat* DamageValue; // 0x28
    ::RPG::GameCore::DynamicFloat* Floor; // 0x30
    ::System::String* DynamicFloatSet; // 0x38
    ::RPG::GameCore::DynamicValueContextScope ContextScope; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::GameCore::DamageDisplayData* DisplayData; // 0x48
    ::RPG::GameCore::TargetEvaluator* SourceType; // 0x50
    ::System::Boolean SourceAsKiller; // 0x58
    ::System::Boolean RoundDamage; // 0x59
    ::System::Boolean ShowText; // 0x5A
    ::System::Boolean ConsumeShield; // 0x5B
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::GameCore::DynamicFloat* PerformanceDelay; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8E3DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOSEHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOSEHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoseHP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8E3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LoseHP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOSEHP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoseHP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOSEHP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoseHP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8E3E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LoseHP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOSEHP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoseHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOSEHP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoseHP) == 0x68, "LoseHP size mismatch");
static_assert(offsetof(LoseHP, TargetType) == 0x18, "LoseHP.TargetType offset mismatch");
static_assert(offsetof(LoseHP, AttackType) == 0x20, "LoseHP.AttackType offset mismatch");
static_assert(offsetof(LoseHP, DamageType) == 0x24, "LoseHP.DamageType offset mismatch");
static_assert(offsetof(LoseHP, DamageValue) == 0x28, "LoseHP.DamageValue offset mismatch");
static_assert(offsetof(LoseHP, Floor) == 0x30, "LoseHP.Floor offset mismatch");
static_assert(offsetof(LoseHP, DynamicFloatSet) == 0x38, "LoseHP.DynamicFloatSet offset mismatch");
static_assert(offsetof(LoseHP, ContextScope) == 0x40, "LoseHP.ContextScope offset mismatch");
static_assert(offsetof(LoseHP, DisplayData) == 0x48, "LoseHP.DisplayData offset mismatch");
static_assert(offsetof(LoseHP, SourceType) == 0x50, "LoseHP.SourceType offset mismatch");
static_assert(offsetof(LoseHP, SourceAsKiller) == 0x58, "LoseHP.SourceAsKiller offset mismatch");
static_assert(offsetof(LoseHP, RoundDamage) == 0x59, "LoseHP.RoundDamage offset mismatch");
static_assert(offsetof(LoseHP, ShowText) == 0x5A, "LoseHP.ShowText offset mismatch");
static_assert(offsetof(LoseHP, ConsumeShield) == 0x5B, "LoseHP.ConsumeShield offset mismatch");
static_assert(offsetof(LoseHP, PerformanceDelay) == 0x60, "LoseHP.PerformanceDelay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
