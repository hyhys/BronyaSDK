#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PREDICATETASKLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA2FA80)
#define RPG_GAMECORE_PREDICATETASKLIST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA2FA50)
#define RPG_GAMECORE_PREDICATETASKLIST_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA2FA90)
#define RPG_GAMECORE_PREDICATETASKLIST_GEBHFIJADFO_OFFSET UNITYSDK_OFFSET(0x1FA2FE60)

namespace RPG::GameCore {
namespace offsets {
struct PredicateTaskList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24922u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Predicate = 0x18u;
    static constexpr ::std::size_t kField_SuccessTaskList = 0x20u;
    static constexpr ::std::size_t kField_FailedTaskList = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA2FA80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA2FA50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA2FA90u;
    static constexpr ::std::uintptr_t kRva_GEBHFIJADFO = 0x1FA2FE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PredicateTaskList_TypeDefinitionIndex = 24922u;
#pragma pack(push, 1)
class PredicateTaskList : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::PredicateConfig* Predicate; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* SuccessTaskList; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* FailedTaskList; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA2FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PREDICATETASKLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PREDICATETASKLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PredicateTaskList**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA2FA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PredicateTaskList** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PREDICATETASKLIST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PredicateTaskList**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PREDICATETASKLIST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PredicateTaskList*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA2FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PredicateTaskList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PREDICATETASKLIST_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PredicateTaskList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PREDICATETASKLIST_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GEBHFIJADFO = ::System::Int32 (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_GEBHFIJADFO { static constexpr ::std::uintptr_t rva = 0x1FA2FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEBHFIJADFO"; using Fn = Fn_GEBHFIJADFO; };
    static ::System::Int32 GEBHFIJADFO(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PREDICATETASKLIST_GEBHFIJADFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PREDICATETASKLIST_GEBHFIJADFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PredicateTaskList) == 0x30, "PredicateTaskList size mismatch");
static_assert(offsetof(PredicateTaskList, Predicate) == 0x18, "PredicateTaskList.Predicate offset mismatch");
static_assert(offsetof(PredicateTaskList, SuccessTaskList) == 0x20, "PredicateTaskList.SuccessTaskList offset mismatch");
static_assert(offsetof(PredicateTaskList, FailedTaskList) == 0x28, "PredicateTaskList.FailedTaskList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
