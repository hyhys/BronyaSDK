#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LogicOperation.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TurnInsertAbilityConditionBase.h"

#define RPG_GAMECORE_TURNINSERTABILITYCONDITIONGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD211A0)
#define RPG_GAMECORE_TURNINSERTABILITYCONDITIONGROUP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD21300)
#define RPG_GAMECORE_TURNINSERTABILITYCONDITIONGROUP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD211B0)

namespace RPG::GameCore {
namespace offsets {
struct TurnInsertAbilityConditionGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19032u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupOperation = 0x10u;
    static constexpr ::std::size_t kField_Conditions = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD211A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD21300u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD211B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TurnInsertAbilityConditionGroup_TypeDefinitionIndex = 19032u;
#pragma pack(push, 1)
class TurnInsertAbilityConditionGroup : public ::RPG::GameCore::TurnInsertAbilityConditionBase {
public:
    ::RPG::GameCore::LogicOperation GroupOperation; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::TurnInsertAbilityCondition*>* Conditions; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD211A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNINSERTABILITYCONDITIONGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNINSERTABILITYCONDITIONGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnInsertAbilityConditionGroup**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD21300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TurnInsertAbilityConditionGroup** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNINSERTABILITYCONDITIONGROUP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnInsertAbilityConditionGroup**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNINSERTABILITYCONDITIONGROUP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnInsertAbilityConditionGroup*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD211B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TurnInsertAbilityConditionGroup* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNINSERTABILITYCONDITIONGROUP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnInsertAbilityConditionGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNINSERTABILITYCONDITIONGROUP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TurnInsertAbilityConditionGroup) == 0x20, "TurnInsertAbilityConditionGroup size mismatch");
static_assert(offsetof(TurnInsertAbilityConditionGroup, GroupOperation) == 0x10, "TurnInsertAbilityConditionGroup.GroupOperation offset mismatch");
static_assert(offsetof(TurnInsertAbilityConditionGroup, Conditions) == 0x18, "TurnInsertAbilityConditionGroup.Conditions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
