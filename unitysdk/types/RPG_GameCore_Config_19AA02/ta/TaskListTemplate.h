#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TASKLISTTEMPLATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD2780)
#define RPG_GAMECORE_TASKLISTTEMPLATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCD25C0)

namespace RPG::GameCore {
namespace offsets {
struct TaskListTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16171u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_TaskList = 0x18u;
    static constexpr ::std::size_t kField_DynamicValues = 0x20u;
    static constexpr ::std::size_t kField_DynamicStrings = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD2780u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCD25C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TaskListTemplate_TypeDefinitionIndex = 16171u;
#pragma pack(push, 1)
class TaskListTemplate : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* TaskList; // 0x18
    ::ENEIHJJPNPI* DynamicValues; // 0x20
    ::Il2CppDictionary<::System::String*, ::System::String*>* DynamicStrings; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD2780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKLISTTEMPLATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKLISTTEMPLATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TaskListTemplate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCD25C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TaskListTemplate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKLISTTEMPLATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TaskListTemplate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKLISTTEMPLATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TaskListTemplate) == 0x30, "TaskListTemplate size mismatch");
static_assert(offsetof(TaskListTemplate, Name) == 0x10, "TaskListTemplate.Name offset mismatch");
static_assert(offsetof(TaskListTemplate, TaskList) == 0x18, "TaskListTemplate.TaskList offset mismatch");
static_assert(offsetof(TaskListTemplate, DynamicValues) == 0x20, "TaskListTemplate.DynamicValues offset mismatch");
static_assert(offsetof(TaskListTemplate, DynamicStrings) == 0x28, "TaskListTemplate.DynamicStrings offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
