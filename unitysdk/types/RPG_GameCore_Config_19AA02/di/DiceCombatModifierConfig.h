#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DICECOMBATMODIFIERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6DD160)
#define RPG_GAMECORE_DICECOMBATMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6DC930)

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatModifierConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16588u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModifierID = 0x10u;
    static constexpr ::std::size_t kField_Flags = 0x18u;
    static constexpr ::std::size_t kField_EventExecutePriority = 0x20u;
    static constexpr ::std::size_t kField_OnAdd = 0x28u;
    static constexpr ::std::size_t kField_OnStack = 0x30u;
    static constexpr ::std::size_t kField_OnRemove = 0x38u;
    static constexpr ::std::size_t kField_OnTurnPrepare = 0x40u;
    static constexpr ::std::size_t kField_OnPreAttackerConfirm = 0x48u;
    static constexpr ::std::size_t kField_OnAttackerConfirm = 0x50u;
    static constexpr ::std::size_t kField_OnDefenderRoll = 0x58u;
    static constexpr ::std::size_t kField_OnPreDefenderConfirm = 0x60u;
    static constexpr ::std::size_t kField_OnDefenderConfirm = 0x68u;
    static constexpr ::std::size_t kField_OnTurnEnd = 0x70u;
    static constexpr ::std::size_t kField_OnBeforeCombat = 0x78u;
    static constexpr ::std::size_t kField_OnAfterCombat = 0x80u;
    static constexpr ::std::size_t kField_OnAfterRoll = 0x88u;
    static constexpr ::std::size_t kField_OnAttackSucc = 0x90u;
    static constexpr ::std::size_t kField_OnAttackFail = 0x98u;
    static constexpr ::std::size_t kField_OnDefendSucc = 0xA0u;
    static constexpr ::std::size_t kField_OnDefendFail = 0xA8u;
    static constexpr ::std::size_t kField_OnDamage = 0xB0u;
    static constexpr ::std::size_t kField_OnTakeDamage = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6DD160u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6DC930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatModifierConfig_TypeDefinitionIndex = 16588u;
#pragma pack(push, 1)
class DiceCombatModifierConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ModifierID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::DiceCombatModifierFlag>* Flags; // 0x18
    ::System::Int32 EventExecutePriority; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::GameCore::DiceCombatTaskConfig*>* OnAdd; // 0x28
    ::Il2CppArray<::RPG::GameCore::DiceCombatTaskConfig*>* OnStack; // 0x30
    ::Il2CppArray<::RPG::GameCore::DiceCombatTaskConfig*>* OnRemove; // 0x38
    ::Il2CppArray<::RPG::GameCore::DiceCombatTaskConfig*>* OnTurnPrepare; // 0x40
    ::Il2CppArray<::RPG::GameCore::DiceCombatTaskConfig*>* OnPreAttackerConfirm; // 0x48
    ::Il2CppArray<::RPG::GameCore::DiceCombatTaskConfig*>* OnAttackerConfirm; // 0x50
    ::Il2CppArray<::RPG::GameCore::DiceCombatTaskConfig*>* OnDefenderRoll; // 0x58
    ::Il2CppArray<::RPG::GameCore::DiceCombatTaskConfig*>* OnPreDefenderConfirm; // 0x60
    ::Il2CppArray<::RPG::GameCore::DiceCombatTaskConfig*>* OnDefenderConfirm; // 0x68
    ::Il2CppArray<::RPG::GameCore::DiceCombatTaskConfig*>* OnTurnEnd; // 0x70
    ::Il2CppArray<::RPG::GameCore::DiceCombatTaskConfig*>* OnBeforeCombat; // 0x78
    ::Il2CppArray<::RPG::GameCore::DiceCombatTaskConfig*>* OnAfterCombat; // 0x80
    ::Il2CppArray<::RPG::GameCore::DiceCombatTaskConfig*>* OnAfterRoll; // 0x88
    ::Il2CppArray<::RPG::GameCore::DiceCombatTaskConfig*>* OnAttackSucc; // 0x90
    ::Il2CppArray<::RPG::GameCore::DiceCombatTaskConfig*>* OnAttackFail; // 0x98
    ::Il2CppArray<::RPG::GameCore::DiceCombatTaskConfig*>* OnDefendSucc; // 0xA0
    ::Il2CppArray<::RPG::GameCore::DiceCombatTaskConfig*>* OnDefendFail; // 0xA8
    ::Il2CppArray<::RPG::GameCore::DiceCombatTaskConfig*>* OnDamage; // 0xB0
    ::Il2CppArray<::RPG::GameCore::DiceCombatTaskConfig*>* OnTakeDamage; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6DD160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATMODIFIERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATMODIFIERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatModifierConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6DC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatModifierConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatModifierConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatModifierConfig) == 0xC0, "DiceCombatModifierConfig size mismatch");
static_assert(offsetof(DiceCombatModifierConfig, ModifierID) == 0x10, "DiceCombatModifierConfig.ModifierID offset mismatch");
static_assert(offsetof(DiceCombatModifierConfig, Flags) == 0x18, "DiceCombatModifierConfig.Flags offset mismatch");
static_assert(offsetof(DiceCombatModifierConfig, EventExecutePriority) == 0x20, "DiceCombatModifierConfig.EventExecutePriority offset mismatch");
static_assert(offsetof(DiceCombatModifierConfig, OnAdd) == 0x28, "DiceCombatModifierConfig.OnAdd offset mismatch");
static_assert(offsetof(DiceCombatModifierConfig, OnStack) == 0x30, "DiceCombatModifierConfig.OnStack offset mismatch");
static_assert(offsetof(DiceCombatModifierConfig, OnRemove) == 0x38, "DiceCombatModifierConfig.OnRemove offset mismatch");
static_assert(offsetof(DiceCombatModifierConfig, OnTurnPrepare) == 0x40, "DiceCombatModifierConfig.OnTurnPrepare offset mismatch");
static_assert(offsetof(DiceCombatModifierConfig, OnPreAttackerConfirm) == 0x48, "DiceCombatModifierConfig.OnPreAttackerConfirm offset mismatch");
static_assert(offsetof(DiceCombatModifierConfig, OnAttackerConfirm) == 0x50, "DiceCombatModifierConfig.OnAttackerConfirm offset mismatch");
static_assert(offsetof(DiceCombatModifierConfig, OnDefenderRoll) == 0x58, "DiceCombatModifierConfig.OnDefenderRoll offset mismatch");
static_assert(offsetof(DiceCombatModifierConfig, OnPreDefenderConfirm) == 0x60, "DiceCombatModifierConfig.OnPreDefenderConfirm offset mismatch");
static_assert(offsetof(DiceCombatModifierConfig, OnDefenderConfirm) == 0x68, "DiceCombatModifierConfig.OnDefenderConfirm offset mismatch");
static_assert(offsetof(DiceCombatModifierConfig, OnTurnEnd) == 0x70, "DiceCombatModifierConfig.OnTurnEnd offset mismatch");
static_assert(offsetof(DiceCombatModifierConfig, OnBeforeCombat) == 0x78, "DiceCombatModifierConfig.OnBeforeCombat offset mismatch");
static_assert(offsetof(DiceCombatModifierConfig, OnAfterCombat) == 0x80, "DiceCombatModifierConfig.OnAfterCombat offset mismatch");
static_assert(offsetof(DiceCombatModifierConfig, OnAfterRoll) == 0x88, "DiceCombatModifierConfig.OnAfterRoll offset mismatch");
static_assert(offsetof(DiceCombatModifierConfig, OnAttackSucc) == 0x90, "DiceCombatModifierConfig.OnAttackSucc offset mismatch");
static_assert(offsetof(DiceCombatModifierConfig, OnAttackFail) == 0x98, "DiceCombatModifierConfig.OnAttackFail offset mismatch");
static_assert(offsetof(DiceCombatModifierConfig, OnDefendSucc) == 0xA0, "DiceCombatModifierConfig.OnDefendSucc offset mismatch");
static_assert(offsetof(DiceCombatModifierConfig, OnDefendFail) == 0xA8, "DiceCombatModifierConfig.OnDefendFail offset mismatch");
static_assert(offsetof(DiceCombatModifierConfig, OnDamage) == 0xB0, "DiceCombatModifierConfig.OnDamage offset mismatch");
static_assert(offsetof(DiceCombatModifierConfig, OnTakeDamage) == 0xB8, "DiceCombatModifierConfig.OnTakeDamage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
