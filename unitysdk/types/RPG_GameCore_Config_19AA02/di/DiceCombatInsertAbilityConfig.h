#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatInsertAbilityPriority.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatTarget.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DICECOMBATINSERTABILITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6DC920)
#define RPG_GAMECORE_DICECOMBATINSERTABILITYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6DC6D0)

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatInsertAbilityConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16649u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_AbilityTarget = 0x18u;
    static constexpr ::std::size_t kField_Priority = 0x1Cu;
    static constexpr ::std::size_t kField_OnStart = 0x20u;
    static constexpr ::std::size_t kField_ExecuteWhenOwnerAlive = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6DC920u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6DC6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatInsertAbilityConfig_TypeDefinitionIndex = 16649u;
#pragma pack(push, 1)
class DiceCombatInsertAbilityConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::RPG::GameCore::DiceCombatTarget AbilityTarget; // 0x18
    ::RPG::GameCore::DiceCombatInsertAbilityPriority Priority; // 0x1C
    ::Il2CppArray<::RPG::GameCore::DiceCombatTaskConfig*>* OnStart; // 0x20
    ::System::Boolean ExecuteWhenOwnerAlive; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6DC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATINSERTABILITYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATINSERTABILITYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatInsertAbilityConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6DC6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatInsertAbilityConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATINSERTABILITYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatInsertAbilityConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATINSERTABILITYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatInsertAbilityConfig) == 0x30, "DiceCombatInsertAbilityConfig size mismatch");
static_assert(offsetof(DiceCombatInsertAbilityConfig, Name) == 0x10, "DiceCombatInsertAbilityConfig.Name offset mismatch");
static_assert(offsetof(DiceCombatInsertAbilityConfig, AbilityTarget) == 0x18, "DiceCombatInsertAbilityConfig.AbilityTarget offset mismatch");
static_assert(offsetof(DiceCombatInsertAbilityConfig, Priority) == 0x1C, "DiceCombatInsertAbilityConfig.Priority offset mismatch");
static_assert(offsetof(DiceCombatInsertAbilityConfig, OnStart) == 0x20, "DiceCombatInsertAbilityConfig.OnStart offset mismatch");
static_assert(offsetof(DiceCombatInsertAbilityConfig, ExecuteWhenOwnerAlive) == 0x28, "DiceCombatInsertAbilityConfig.ExecuteWhenOwnerAlive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
