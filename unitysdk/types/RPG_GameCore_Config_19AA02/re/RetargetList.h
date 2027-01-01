#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_RETARGETLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA88EB0)
#define RPG_GAMECORE_RETARGETLIST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA88E30)
#define RPG_GAMECORE_RETARGETLIST_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA88F10)

namespace RPG::GameCore {
namespace offsets {
struct RetargetList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23983u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Predicate = 0x20u;
    static constexpr ::std::size_t kField_ByRandom = 0x28u;
    static constexpr ::std::size_t kField_IncludeLimbo = 0x29u;
    static constexpr ::std::size_t kField_MaxNumber = 0x30u;
    static constexpr ::std::size_t kField_TaskList = 0x38u;
    static constexpr ::std::size_t kField_FailedTaskList = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA88EB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA88E30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA88F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RetargetList_TypeDefinitionIndex = 23983u;
#pragma pack(push, 1)
class RetargetList : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::PredicateConfig* Predicate; // 0x20
    ::System::Boolean ByRandom; // 0x28
    ::System::Boolean IncludeLimbo; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::RPG::GameCore::DynamicFloat* MaxNumber; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* TaskList; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* FailedTaskList; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA88EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RETARGETLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RETARGETLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RetargetList**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA88E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RetargetList** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RETARGETLIST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RetargetList**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RETARGETLIST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RetargetList*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA88F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RetargetList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RETARGETLIST_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RetargetList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RETARGETLIST_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RetargetList) == 0x48, "RetargetList size mismatch");
static_assert(offsetof(RetargetList, TargetType) == 0x18, "RetargetList.TargetType offset mismatch");
static_assert(offsetof(RetargetList, Predicate) == 0x20, "RetargetList.Predicate offset mismatch");
static_assert(offsetof(RetargetList, ByRandom) == 0x28, "RetargetList.ByRandom offset mismatch");
static_assert(offsetof(RetargetList, IncludeLimbo) == 0x29, "RetargetList.IncludeLimbo offset mismatch");
static_assert(offsetof(RetargetList, MaxNumber) == 0x30, "RetargetList.MaxNumber offset mismatch");
static_assert(offsetof(RetargetList, TaskList) == 0x38, "RetargetList.TaskList offset mismatch");
static_assert(offsetof(RetargetList, FailedTaskList) == 0x40, "RetargetList.FailedTaskList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
