#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnumStatusTypeMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_REMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA73A70)
#define RPG_GAMECORE_REMODIFIER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA739E0)
#define RPG_GAMECORE_REMODIFIER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA73AE0)

namespace RPG::GameCore {
namespace offsets {
struct Remodifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24725u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_IncludeLimbo = 0x20u;
    static constexpr ::std::size_t kField_PredicateFilter = 0x28u;
    static constexpr ::std::size_t kField_CasterFilter = 0x30u;
    static constexpr ::std::size_t kField_BehaviorFlagFilter = 0x38u;
    static constexpr ::std::size_t kField_StatusTypeMask = 0x40u;
    static constexpr ::std::size_t kField_ModifierName = 0x48u;
    static constexpr ::std::size_t kField_ByRandom = 0x50u;
    static constexpr ::std::size_t kField_MaxNumber = 0x58u;
    static constexpr ::std::size_t kField_TaskList = 0x60u;
    static constexpr ::std::size_t kField_FailedTaskList = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA73A70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA739E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA73AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Remodifier_TypeDefinitionIndex = 24725u;
#pragma pack(push, 1)
class Remodifier : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean IncludeLimbo; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::PredicateConfig* PredicateFilter; // 0x28
    ::RPG::GameCore::TargetEvaluator* CasterFilter; // 0x30
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* BehaviorFlagFilter; // 0x38
    ::RPG::GameCore::EnumStatusTypeMask StatusTypeMask; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::System::String* ModifierName; // 0x48
    ::System::Boolean ByRandom; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::RPG::GameCore::DynamicFloat* MaxNumber; // 0x58
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* TaskList; // 0x60
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* FailedTaskList; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA73A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REMODIFIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Remodifier**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA739E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Remodifier** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REMODIFIER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Remodifier**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REMODIFIER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Remodifier*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA73AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::Remodifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REMODIFIER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Remodifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REMODIFIER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Remodifier) == 0x70, "Remodifier size mismatch");
static_assert(offsetof(Remodifier, TargetType) == 0x18, "Remodifier.TargetType offset mismatch");
static_assert(offsetof(Remodifier, IncludeLimbo) == 0x20, "Remodifier.IncludeLimbo offset mismatch");
static_assert(offsetof(Remodifier, PredicateFilter) == 0x28, "Remodifier.PredicateFilter offset mismatch");
static_assert(offsetof(Remodifier, CasterFilter) == 0x30, "Remodifier.CasterFilter offset mismatch");
static_assert(offsetof(Remodifier, BehaviorFlagFilter) == 0x38, "Remodifier.BehaviorFlagFilter offset mismatch");
static_assert(offsetof(Remodifier, StatusTypeMask) == 0x40, "Remodifier.StatusTypeMask offset mismatch");
static_assert(offsetof(Remodifier, ModifierName) == 0x48, "Remodifier.ModifierName offset mismatch");
static_assert(offsetof(Remodifier, ByRandom) == 0x50, "Remodifier.ByRandom offset mismatch");
static_assert(offsetof(Remodifier, MaxNumber) == 0x58, "Remodifier.MaxNumber offset mismatch");
static_assert(offsetof(Remodifier, TaskList) == 0x60, "Remodifier.TaskList offset mismatch");
static_assert(offsetof(Remodifier, FailedTaskList) == 0x68, "Remodifier.FailedTaskList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
