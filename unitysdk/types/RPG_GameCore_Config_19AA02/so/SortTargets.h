#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SORTTARGETS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC4B2B0)
#define RPG_GAMECORE_SORTTARGETS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC4B220)
#define RPG_GAMECORE_SORTTARGETS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC4B310)

namespace RPG::GameCore {
namespace offsets {
struct SortTargets_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24216u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Predicate = 0x20u;
    static constexpr ::std::size_t kField_SortConfig = 0x28u;
    static constexpr ::std::size_t kField_RandomWhenEquals = 0x30u;
    static constexpr ::std::size_t kField_IncludeLimbo = 0x31u;
    static constexpr ::std::size_t kField_MaxNumber = 0x38u;
    static constexpr ::std::size_t kField_TaskList = 0x40u;
    static constexpr ::std::size_t kField_FailedTaskList = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC4B2B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC4B220u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC4B310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SortTargets_TypeDefinitionIndex = 24216u;
#pragma pack(push, 1)
class SortTargets : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::PredicateConfig* Predicate; // 0x20
    ::RPG::GameCore::BaseSortConfig* SortConfig; // 0x28
    ::System::Boolean RandomWhenEquals; // 0x30
    ::System::Boolean IncludeLimbo; // 0x31
    ::std::uint8_t _pad_0x32[0x6];
    ::RPG::GameCore::DynamicFloat* MaxNumber; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* TaskList; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* FailedTaskList; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC4B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SORTTARGETS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SORTTARGETS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SortTargets**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC4B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SortTargets** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SORTTARGETS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SortTargets**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SORTTARGETS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SortTargets*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC4B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SortTargets* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SORTTARGETS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SortTargets*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SORTTARGETS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SortTargets) == 0x50, "SortTargets size mismatch");
static_assert(offsetof(SortTargets, TargetType) == 0x18, "SortTargets.TargetType offset mismatch");
static_assert(offsetof(SortTargets, Predicate) == 0x20, "SortTargets.Predicate offset mismatch");
static_assert(offsetof(SortTargets, SortConfig) == 0x28, "SortTargets.SortConfig offset mismatch");
static_assert(offsetof(SortTargets, RandomWhenEquals) == 0x30, "SortTargets.RandomWhenEquals offset mismatch");
static_assert(offsetof(SortTargets, IncludeLimbo) == 0x31, "SortTargets.IncludeLimbo offset mismatch");
static_assert(offsetof(SortTargets, MaxNumber) == 0x38, "SortTargets.MaxNumber offset mismatch");
static_assert(offsetof(SortTargets, TaskList) == 0x40, "SortTargets.TaskList offset mismatch");
static_assert(offsetof(SortTargets, FailedTaskList) == 0x48, "SortTargets.FailedTaskList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
