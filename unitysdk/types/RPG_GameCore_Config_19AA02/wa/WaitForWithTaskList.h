#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_WAITFORWITHTASKLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD55780)
#define RPG_GAMECORE_WAITFORWITHTASKLIST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD55750)
#define RPG_GAMECORE_WAITFORWITHTASKLIST_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD55790)

namespace RPG::GameCore {
namespace offsets {
struct WaitForWithTaskList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24900u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Predicate = 0x18u;
    static constexpr ::std::size_t kField_TaskListClientOnly = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD55780u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD55750u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD55790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitForWithTaskList_TypeDefinitionIndex = 24900u;
#pragma pack(push, 1)
class WaitForWithTaskList : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::PredicateConfig* Predicate; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* TaskListClientOnly; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD55780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITFORWITHTASKLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITFORWITHTASKLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitForWithTaskList**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD55750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitForWithTaskList** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITFORWITHTASKLIST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitForWithTaskList**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITFORWITHTASKLIST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitForWithTaskList*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD55790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitForWithTaskList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITFORWITHTASKLIST_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitForWithTaskList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITFORWITHTASKLIST_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitForWithTaskList) == 0x28, "WaitForWithTaskList size mismatch");
static_assert(offsetof(WaitForWithTaskList, Predicate) == 0x18, "WaitForWithTaskList.Predicate offset mismatch");
static_assert(offsetof(WaitForWithTaskList, TaskListClientOnly) == 0x20, "WaitForWithTaskList.TaskListClientOnly offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
