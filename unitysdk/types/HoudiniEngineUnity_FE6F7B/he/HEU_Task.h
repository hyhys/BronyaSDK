#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_Task__TaskResult.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_Task__TaskStatus.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define HOUDINIENGINEUNITY_HEU_TASK_CTOR_OFFSET UNITYSDK_OFFSET(0x1D92CDF0)
#define HOUDINIENGINEUNITY_HEU_TASK_GET_TASKGUID_OFFSET UNITYSDK_OFFSET(0x1D92CDE0)
#define HOUDINIENGINEUNITY_HEU_TASK_UPDATETASK_OFFSET UNITYSDK_OFFSET(0x1D92CE20)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_Task_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42232u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__taskCompletedDelegate = 0x10u;
    static constexpr ::std::size_t kField__guid = 0x18u;
    static constexpr ::std::size_t kField__result = 0x28u;
    static constexpr ::std::size_t kField__status = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D92CDF0u;
    static constexpr ::std::uintptr_t kRva_get_TaskGuid = 0x1D92CDE0u;
    static constexpr ::std::uintptr_t kRva_UpdateTask = 0x1D92CE20u;
    static constexpr int kSlot_UpdateTask = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_Task_TypeDefinitionIndex = 42232u;
#pragma pack(push, 1)
class HEU_Task : public ::Il2CppObject {
public:
    using TaskStatus = ::HoudiniEngineUnity::HEU_Task__TaskStatus;
    using TaskResult = ::HoudiniEngineUnity::HEU_Task__TaskResult;
    using TaskCallback = ::HoudiniEngineUnity::HEU_Task__TaskCallback;
    ::HoudiniEngineUnity::HEU_Task__TaskCallback* _taskCompletedDelegate; // 0x10
    ::System::Guid _guid; // 0x18
    ::HoudiniEngineUnity::HEU_Task__TaskResult _result; // 0x28
    ::HoudiniEngineUnity::HEU_Task__TaskStatus _status; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D92CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TaskGuid = ::System::Guid (*)(void*, const ::MethodInfo*);
    struct Hook_get_TaskGuid { static constexpr ::std::uintptr_t rva = 0x1D92CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TaskGuid"; using Fn = Fn_get_TaskGuid; };
    ::System::Guid get_TaskGuid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TASK_GET_TASKGUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TASK_GET_TASKGUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTask = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTask { static constexpr ::std::uintptr_t rva = 0x1D92CE20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UpdateTask"; using Fn = Fn_UpdateTask; };
    ::System::Void UpdateTask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TASK_UPDATETASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TASK_UPDATETASK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateTask() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_Task) == 0x30, "HEU_Task size mismatch");
static_assert(offsetof(HEU_Task, _taskCompletedDelegate) == 0x10, "HEU_Task._taskCompletedDelegate offset mismatch");
static_assert(offsetof(HEU_Task, _guid) == 0x18, "HEU_Task._guid offset mismatch");
static_assert(offsetof(HEU_Task, _result) == 0x28, "HEU_Task._result offset mismatch");
static_assert(offsetof(HEU_Task, _status) == 0x2C, "HEU_Task._status offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
